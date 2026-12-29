/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** Commercial License Usage
**
** Licensees holding valid commercial NECTO compilers AI licenses may use this
** file in accordance with the commercial license agreement provided with the
** Software or, alternatively, in accordance with the terms contained in
** a written agreement between you and The MikroElektronika Company.
** For licensing terms and conditions see
** https://www.mikroe.com/legal/software-license-agreement.
** For further information use the contact form at
** https://www.mikroe.com/contact.
**
**
** GNU Lesser General Public License Usage
**
** Alternatively, this file may be used for
** non-commercial projects under the terms of the GNU Lesser
** General Public License version 3 as published by the Free Software
** Foundation: https://www.gnu.org/licenses/lgpl-3.0.html.
**
** The above copyright notice and this permission notice shall be
** included in all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,
** EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES
** OF MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
 * @file  init_clock.c
 * @brief Mikroe clock initialization API.
 */

#include "core_header.h"
#include "mcu.h"

/*
 * i.MX RT1010 - RT1064 clock initialization (generated for MikroE implementation).
 * Core clock = 24 MHz crystal (needed by the boot ROM and the PLLs), PLL2 (528 MHz), one of its fractional dividers,
 * the Arm PLL (RT104x - RT106x) or the 500 MHz PLL6 (RT101x, RT102x).
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (system_MIMXRT10xx.c, fsl_clock.c, clock_config.c of the EVK boards):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2026 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define TIMEOUT                (0x100000UL)
#define WAIT_WHILE(cond)       do { uint32_t t_ = TIMEOUT; while ((cond) && (0UL != t_)) { t_--; } } while (0)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

#define RTWDOG_KEY             (0xD928C520UL)

/* Core voltage: the datasheets ask for 1.25 V above this frequency, at or below it the boot value (1.15 V) is right */
#if defined(CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK)
#define OVERDRIVE_ABOVE_KHZ    (528000UL)
#else
#define OVERDRIVE_ABOVE_KHZ    (396000UL)
#endif
/* DCDC target of the NXP board files, 0x12 = 1.25 V, 0x13 = 1.275 V. RT1040 allows 1.26 V at most */
#if defined(CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK) && !defined(MIKROE_RT104X)
#define OVERDRIVE_TRG          (0x13UL)
#else
#define OVERDRIVE_TRG          (0x12UL)
#endif

#define HANDSHAKE()            WAIT_WHILE(0UL != CCM->CDHIPR)

static void _watchdogs_off(void)
{
    WDOG1->WMCR &= (uint16_t)~WDOG_WMCR_PDE_MASK;
    WDOG2->WMCR &= (uint16_t)~WDOG_WMCR_PDE_MASK;
    if (0U != (WDOG1->WCR & WDOG_WCR_WDE_MASK)) {
        WDOG1->WCR &= (uint16_t)~WDOG_WCR_WDE_MASK;
    }
    if (0U != (WDOG2->WCR & WDOG_WCR_WDE_MASK)) {
        WDOG2->WCR &= (uint16_t)~WDOG_WCR_WDE_MASK;
    }
    if (0UL != (RTWDOG->CS & RTWDOG_CS_CMD32EN_MASK)) {
        RTWDOG->CNT = RTWDOG_KEY;
    } else {
        RTWDOG->CNT = RTWDOG_KEY & 0xFFFFUL;
        RTWDOG->CNT = RTWDOG_KEY >> 16;
    }
    RTWDOG->TOVAL = 0xFFFFUL;
    RTWDOG->CS = (RTWDOG->CS & ~RTWDOG_CS_EN_MASK) | RTWDOG_CS_UPDATE_MASK;
}

/* Raises the core supply (internal DC-DC converter) before the frequency; it is never lowered */
static void _core_voltage(void)
{
    if ((__SYSTEM_CLOCK / 1000UL) > OVERDRIVE_ABOVE_KHZ) {
        CCM->CCGR6 |= CCM_CCGR6_CG3_MASK;                               /* DCDC registers clock */
        if ((DCDC->REG3 & DCDC_REG3_TRG_MASK) < DCDC_REG3_TRG(OVERDRIVE_TRG)) {
            DCDC->REG3 = (DCDC->REG3 & ~DCDC_REG3_TRG_MASK) | DCDC_REG3_TRG(OVERDRIVE_TRG);
            while (0UL == (DCDC->REG0 & DCDC_REG0_STS_DC_OK_MASK)) {
            }
        }
    }
}

#if defined(CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK)
/* PLL1 = 24 MHz x DIV_SELECT / 2 */
static void _pll_arm(void)
{
    CCM_ANALOG->PLL_ARM = (CCM_ANALOG->PLL_ARM & ~CCM_ANALOG_PLL_ARM_BYPASS_CLK_SRC_MASK) | CCM_ANALOG_PLL_ARM_BYPASS_MASK;
    CCM_ANALOG->PLL_ARM = (CCM_ANALOG->PLL_ARM & ~(CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK | CCM_ANALOG_PLL_ARM_POWERDOWN_MASK)) |
                          CCM_ANALOG_PLL_ARM_ENABLE_MASK | (VALUE_CCM_ANALOG_PLL_ARM & CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK);
    while (0UL == (CCM_ANALOG->PLL_ARM & CCM_ANALOG_PLL_ARM_LOCK_MASK)) {
    }
    CCM_ANALOG->PLL_ARM &= ~CCM_ANALOG_PLL_ARM_BYPASS_MASK;
}
#else
/* PLL6 = 500 MHz */
static void _pll_enet(void)
{
    CCM_ANALOG->PLL_ENET = (CCM_ANALOG->PLL_ENET & ~CCM_ANALOG_PLL_ENET_BYPASS_CLK_SRC_MASK) | CCM_ANALOG_PLL_ENET_BYPASS_MASK;
    CCM_ANALOG->PLL_ENET = (CCM_ANALOG->PLL_ENET & ~CCM_ANALOG_PLL_ENET_POWERDOWN_MASK) | CCM_ANALOG_PLL_ENET_ENET_500M_REF_EN_MASK;
    while (0UL == (CCM_ANALOG->PLL_ENET & CCM_ANALOG_PLL_ENET_LOCK_MASK)) {
    }
    CCM_ANALOG->PLL_ENET &= ~CCM_ANALOG_PLL_ENET_BYPASS_MASK;
}
#endif

/* PLL2 = 24 MHz x 22 = 528 MHz. Not touched when the boot ROM left it running like this: other clocks may use it */
static void _pll_sys(void)
{
    uint32_t mask = CCM_ANALOG_PLL_SYS_LOCK_MASK | CCM_ANALOG_PLL_SYS_ENABLE_MASK | CCM_ANALOG_PLL_SYS_DIV_SELECT_MASK |
                    CCM_ANALOG_PLL_SYS_BYPASS_MASK | CCM_ANALOG_PLL_SYS_POWERDOWN_MASK;
    uint32_t good = CCM_ANALOG_PLL_SYS_LOCK_MASK | CCM_ANALOG_PLL_SYS_ENABLE_MASK | CCM_ANALOG_PLL_SYS_DIV_SELECT_MASK;

    if ((good == (CCM_ANALOG->PLL_SYS & mask)) && (0UL == CCM_ANALOG->PLL_SYS_NUM)) {
        return;
    }
    CCM_ANALOG->PLL_SYS = (CCM_ANALOG->PLL_SYS & ~CCM_ANALOG_PLL_SYS_BYPASS_CLK_SRC_MASK) | CCM_ANALOG_PLL_SYS_BYPASS_MASK;
    CCM_ANALOG->PLL_SYS = (CCM_ANALOG->PLL_SYS & ~CCM_ANALOG_PLL_SYS_POWERDOWN_MASK) | CCM_ANALOG_PLL_SYS_ENABLE_MASK | CCM_ANALOG_PLL_SYS_DIV_SELECT_MASK;
    CCM_ANALOG->PLL_SYS_NUM = 0UL;
    CCM_ANALOG->PLL_SYS_DENOM = 1UL;
    CCM_ANALOG->PLL_SYS_SS = 0UL;
    while (0UL == (CCM_ANALOG->PLL_SYS & CCM_ANALOG_PLL_SYS_LOCK_MASK)) {
    }
    CCM_ANALOG->PLL_SYS &= ~CCM_ANALOG_PLL_SYS_BYPASS_MASK;
}

/* PLL2 fractional divider n (0 - 3): gate off, new fraction, gate on */
static void _pfd(uint32_t n)
{
    uint32_t mask = (CCM_ANALOG_PFD_528_PFD0_CLKGATE_MASK | CCM_ANALOG_PFD_528_PFD0_FRAC_MASK) << (8UL * n);
    uint32_t rest = CCM_ANALOG->PFD_528 & ~mask;

    CCM_ANALOG->PFD_528 = rest | (CCM_ANALOG_PFD_528_PFD0_CLKGATE_MASK << (8UL * n));
    CCM_ANALOG->PFD_528 = rest | (VALUE_CCM_ANALOG_PFD_528 & (CCM_ANALOG_PFD_528_PFD0_FRAC_MASK << (8UL * n)));
}

static void _clocks(void)
{
    uint32_t source = (VALUE_CCM_CBCMR & CCM_CBCMR_PRE_PERIPH_CLK_SEL_MASK) >> CCM_CBCMR_PRE_PERIPH_CLK_SEL_SHIFT;

    /* The core runs from the 24 MHz crystal while the PLL and the dividers change. The USB1 PLL (PLL3) and the FlexSPI
     * clock are not touched: the code runs from the FlexSPI flash. */
    if (0UL == (CCM->CBCDR & CCM_CBCDR_PERIPH_CLK_SEL_MASK)) {
#if defined(CCM_CBCDR_PERIPH_CLK2_PODF_MASK)
        CCM->CBCDR &= ~CCM_CBCDR_PERIPH_CLK2_PODF_MASK;
#endif
        CCM->CBCMR = (CCM->CBCMR & ~CCM_CBCMR_PERIPH_CLK2_SEL_MASK) | CCM_CBCMR_PERIPH_CLK2_SEL(1UL);
        HANDSHAKE();
        CCM->CBCDR |= CCM_CBCDR_PERIPH_CLK_SEL_MASK;
        HANDSHAKE();
    } else {
        CCM->CBCMR = (CCM->CBCMR & ~CCM_CBCMR_PERIPH_CLK2_SEL_MASK) | CCM_CBCMR_PERIPH_CLK2_SEL(1UL);
    }

    _core_voltage();

    /* Dividers */
    CCM->CBCDR = (CCM->CBCDR & ~(CCM_CBCDR_AHB_PODF_MASK | CCM_CBCDR_IPG_PODF_MASK)) | (VALUE_CCM_CBCDR & (CCM_CBCDR_AHB_PODF_MASK | CCM_CBCDR_IPG_PODF_MASK));
    HANDSHAKE();
#if defined(CCM_CBCDR_SEMC_PODF_MASK)
    CCM->CBCDR |= CCM_CBCDR_SEMC_PODF_MASK;                             /* SEMC clock = PLL clock / 8 */
    HANDSHAKE();
#endif
    CCM->CSCMR1 = (CCM->CSCMR1 & ~(CCM_CSCMR1_PERCLK_PODF_MASK | CCM_CSCMR1_PERCLK_CLK_SEL_MASK)) |
                  (VALUE_CCM_CSCMR1 & (CCM_CSCMR1_PERCLK_PODF_MASK | CCM_CSCMR1_PERCLK_CLK_SEL_MASK));

    if (0UL == (VALUE_CCM_CBCDR & CCM_CBCDR_PERIPH_CLK_SEL_MASK)) {
        /* PLL clock */
#if defined(CCM_ANALOG_PLL_ARM_DIV_SELECT_MASK)
        if (3UL == source) {
            CCM->CACRR = VALUE_CCM_CACRR & CCM_CACRR_ARM_PODF_MASK;
            HANDSHAKE();
            _pll_arm();
        } else {
            _pll_sys();
            if (0UL != source) {
                _pfd((1UL == source) ? 2UL : 0UL);
            }
        }
#else
#if defined(CCM_CACRR_ARM_PODF_MASK)
        CCM->CACRR = 0UL;
        HANDSHAKE();
#endif
        if (3UL == source) {
            _pll_enet();
        } else {
            _pll_sys();
            if (0UL != source) {
                _pfd(3UL);
            }
        }
#endif
        CCM->CBCMR = (CCM->CBCMR & ~CCM_CBCMR_PRE_PERIPH_CLK_SEL_MASK) | (VALUE_CCM_CBCMR & CCM_CBCMR_PRE_PERIPH_CLK_SEL_MASK);
        CCM->CBCDR &= ~CCM_CBCDR_PERIPH_CLK_SEL_MASK;
        HANDSHAKE();
    }
}

void SystemInit(void)
{
    _watchdogs_off();
    SysTick->CTRL = 0UL;                                                /* the boot ROM may leave it running */
    if (0UL == (SCB->CCR & SCB_CCR_IC_Msk)) {
        SCB_EnableICache();
    }
    _clocks();
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
