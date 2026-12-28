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
 * i.MX RT1150 / RT1160 / RT1170 clock initialization (generated for MikroE implementation).
 * Cortex-M7 = Arm PLL from the 24 MHz crystal, Cortex-M4 and buses = PLL3 (480 MHz). The Cortex-M7 configures everything
 * and starts the Cortex-M4 when the flash holds an image for it.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (system_MIMXRT117x.c, fsl_clock.c, fsl_pmu.c, fsl_anatop_ai.c, fsl_dcdc.c, clock_config.c of the EVK / FRDM boards):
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

#define RTWDOG_KEY             (0xD928C520UL)

/* Clock root numbers */
#define ROOT_M7                (0UL)
#define ROOT_M4                (1UL)
#define ROOT_BUS               (2UL)
#define ROOT_BUS_LPSR          (3UL)
#define ROOT_FIELDS            (CCM_CLOCK_ROOT_CONTROL_MUX_MASK | CCM_CLOCK_ROOT_CONTROL_DIV_MASK)
#define ROOT_MUX(v)            (((v) & CCM_CLOCK_ROOT_CONTROL_MUX_MASK) >> CCM_CLOCK_ROOT_CONTROL_MUX_SHIFT)
#define ROOT_DIV(v)            (((v) & CCM_CLOCK_ROOT_CONTROL_DIV_MASK) + 1UL)

#if defined(VALUE_CCM_ROOT_M4)
/* Cortex-M4 clock */
#define M4_SOURCE_KHZ          ((ROOT_MUX(VALUE_CCM_ROOT_M4) == 5UL) ? 480000UL : \
                                (ROOT_MUX(VALUE_CCM_ROOT_M4) == 4UL) ? (8640000UL / ((VALUE_ANADIG_PLL_SYS_PLL3_PFD & ANADIG_PLL_SYS_PLL3_PFD_PFD3_FRAC_MASK) >> 24)) : \
                                (ROOT_MUX(VALUE_CCM_ROOT_M4) == 2UL) ? 400000UL : 24000UL)
#define M4_CLOCK               ((M4_SOURCE_KHZ / ROOT_DIV(VALUE_CCM_ROOT_M4)) * 1000UL)
#else
#define M4_CLOCK               (0UL)
#endif

#if defined(CORE_CM4)

uint32_t SystemCoreClock = M4_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* Cortex-M4: the Cortex-M7 configures the clocks and starts this core; only the two bus caches are switched on here */
void SystemInit(void)
{
    SysTick->CTRL = 0UL;
    if (0UL == (LMEM->PCCCR & LMEM_PCCCR_ENCACHE_MASK)) {
        LMEM->PCCCR |= LMEM_PCCCR_INVW1_MASK | LMEM_PCCCR_INVW0_MASK | LMEM_PCCCR_GO_MASK;
        while (0UL != (LMEM->PCCCR & LMEM_PCCCR_GO_MASK)) {
        }
        LMEM->PCCCR |= LMEM_PCCCR_ENWRBUF_MASK | LMEM_PCCCR_ENCACHE_MASK;
    }
    if (0UL == (LMEM->PSCCR & LMEM_PSCCR_ENCACHE_MASK)) {
        LMEM->PSCCR |= LMEM_PSCCR_INVW1_MASK | LMEM_PSCCR_INVW0_MASK | LMEM_PSCCR_GO_MASK;
        while (0UL != (LMEM->PSCCR & LMEM_PSCCR_GO_MASK)) {
        }
        LMEM->PSCCR |= LMEM_PSCCR_ENWRBUF_MASK | LMEM_PSCCR_ENCACHE_MASK;
    }
    SCB->CCR |= SCB_CCR_DIV_0_TRP_Msk;
    __DSB();
    __ISB();
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = M4_CLOCK;
}

#else

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

#if !defined(MIKROE_RT116X)
/* 1.1 V core supply for the Cortex-M7 above 600 MHz (with forward body bias) and for the Cortex-M4 above 240 MHz (data sheet).
 * RT116x stay at or below 600 / 240 MHz: 1.0 V, the value after reset. */
#define OVERDRIVE              ((__SYSTEM_CLOCK > 600000000UL) || (M4_CLOCK > 240000000UL))
#define VDD1P0_1P125V          (0x15UL)
#define VDD1P0_1P15V           (0x16UL)
#define LPSR_DIG_1P117V        (0x19UL)
#define LPSR_DIG_STEP_50US     (2UL)
#define FUSE_FBB_DISABLE       (0x10UL)
#endif

/* PHY LDO CTRL0 register of the PLL supply (indirect access) */
#define LDO_CTRL0              (0UL)
#define LDO_LINREG_EN          (0x1UL)
#define LDO_LIMIT_EN           (0x4UL)
#define LDO_OUTPUT_TRG         (0x100UL)

/* Busy wait of at least us microseconds at any core clock up to 1 GHz */
static void _wait_us(uint32_t us)
{
    uint32_t n;

    for (n = us * 1000UL; n > 0UL; n--) {
        __NOP();
    }
}

static void _rtwdog_off(RTWDOG_Type *wdog)
{
    if (0UL != (wdog->CS & RTWDOG_CS_CMD32EN_MASK)) {
        wdog->CNT = RTWDOG_KEY;
    } else {
        wdog->CNT = RTWDOG_KEY & 0xFFFFUL;
        wdog->CNT = RTWDOG_KEY >> 16;
    }
    wdog->TOVAL = 0xFFFFUL;
    wdog->CS = (wdog->CS & ~RTWDOG_CS_EN_MASK) | RTWDOG_CS_UPDATE_MASK;
}

static void _watchdogs_off(void)
{
    if (0U != (WDOG1->WCR & WDOG_WCR_WDE_MASK)) {
        WDOG1->WCR &= (uint16_t)~WDOG_WCR_WDE_MASK;
    }
    if (0U != (WDOG2->WCR & WDOG_WCR_WDE_MASK)) {
        WDOG2->WCR &= (uint16_t)~WDOG_WCR_WDE_MASK;
    }
    _rtwdog_off(RTWDOG3);
#if defined(RTWDOG4)
    _rtwdog_off(RTWDOG4);
#endif
}

#if !defined(MIKROE_RT116X)
/* Core supply from the internal DC-DC converter (a board with an external supply needs 1.1 V there), body bias, LPSR supply */
static void _power(void)
{
    uint32_t target;

    if (!(OVERDRIVE)) {
        return;
    }
    DCDC->REG0 = (DCDC->REG0 & ~DCDC_REG0_PWD_CMP_OFFSET_MASK) | DCDC_REG0_PWD_ZCD_MASK;
    DCDC->REG2 = (DCDC->REG2 & ~DCDC_REG2_LOOPCTRL_EN_RCSCALE_MASK) | DCDC_REG2_LOOPCTRL_EN_RCSCALE(3UL);
    target = VDD1P0_1P125V;
    if ((0x57AC5969UL == OCOTP->FUSEN[16].FUSE) && (0x0BUL == (OCOTP->FUSEN[17].FUSE & 0xFFUL))) {
        target = VDD1P0_1P15V;
    }
    DCDC->REG3 &= ~DCDC_REG3_VDD1P0CTRL_DISABLE_STEP_MASK;
    DCDC->CTRL1 = (DCDC->CTRL1 & ~DCDC_CTRL1_VDD1P0CTRL_TRG_MASK) | DCDC_CTRL1_VDD1P0CTRL_TRG(target);
    WAIT_WHILE(0UL == (DCDC->REG0 & DCDC_REG0_STS_DC_OK_MASK));

    /* Forward body bias of the Cortex-M7, unless the fuse says that this device does not need it */
    if (0UL == (OCOTP->FUSEN[7].FUSE & FUSE_FBB_DISABLE)) {
        ANADIG_PMU->PMU_BIAS_CTRL = (ANADIG_PMU->PMU_BIAS_CTRL & ~(0xFF000000UL | ANADIG_PMU_PMU_BIAS_CTRL_WB_CFG_1P8_MASK)) |
                                    0x11000000UL | 0x1000UL | 0x2UL;    /* n / p well level 1, pull down option, low threshold */
        ANADIG_PMU->PMU_BIAS_CTRL2 = (ANADIG_PMU->PMU_BIAS_CTRL2 & ~ANADIG_PMU_PMU_BIAS_CTRL2_WB_PWR_SW_EN_1P8_MASK) |
                                     ANADIG_PMU_PMU_BIAS_CTRL2_WB_PWR_SW_EN_1P8(1UL) | ANADIG_PMU_PMU_BIAS_CTRL2_WB_EN_MASK;
        while (0UL == (ANADIG_PMU->PMU_BIAS_CTRL2 & ANADIG_PMU_PMU_BIAS_CTRL2_WB_OK_MASK)) {
        }
    } else {
        ANADIG_PMU->PMU_BIAS_CTRL2 &= ~(ANADIG_PMU_PMU_BIAS_CTRL2_WB_PWR_SW_EN_1P8_MASK | ANADIG_PMU_PMU_BIAS_CTRL2_WB_EN_MASK);
    }

    if (0UL == (ANADIG_LDO_SNVS->PMU_LDO_LPSR_ANA & ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_BYPASS_MODE_EN_MASK)) {
        ANADIG_LDO_SNVS->PMU_LDO_LPSR_ANA = (ANADIG_LDO_SNVS->PMU_LDO_LPSR_ANA &
                                             ~(ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_REG_LP_EN_MASK | ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_PULL_DOWN_20UA_EN_MASK |
                                               ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_STANDBY_EN_MASK)) |
                                            ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_PULL_DOWN_2MA_EN_MASK | ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_ALWAYS_4MA_PULLDOWN_EN_MASK;
        ANADIG_LDO_SNVS->PMU_LDO_LPSR_ANA &= ~ANADIG_LDO_SNVS_PMU_LDO_LPSR_ANA_REG_DISABLE_MASK;
    }
    if (0UL == (ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG & ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_BYPASS_MODE_MASK)) {
        ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG = (ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG & ~ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_VOLTAGE_SELECT_MASK) |
                                            ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_VOLTAGE_SELECT(LPSR_DIG_1P117V);
        ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG_2 = (ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG_2 & ~ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_2_VOLTAGE_STEP_INC_MASK) |
                                              ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_2_VOLTAGE_STEP_INC(LPSR_DIG_STEP_50US);
        ANADIG_LDO_SNVS->PMU_LDO_LPSR_DIG |= ANADIG_LDO_SNVS_PMU_LDO_LPSR_DIG_REG_EN_MASK;
        _wait_us(125UL);
        ANADIG_PMU->PMU_POWER_DETECT_CTRL |= ANADIG_PMU_PMU_POWER_DETECT_CTRL_CKGB_LPSR1P0_MASK;
    }
}
#endif

static uint32_t _ldo_read(uint32_t reg)
{
    ANADIG_MISC->VDDSOC_AI_CTRL |= ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AIRWB_MASK;
    ANADIG_MISC->VDDSOC_AI_CTRL = (ANADIG_MISC->VDDSOC_AI_CTRL & ~ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AI_ADDR_MASK) | ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AI_ADDR(reg);
    ANADIG_PMU->PMU_LDO_PLL ^= ANADIG_PMU_PMU_LDO_PLL_LDO_PLL_AI_TOGGLE_MASK;
    return ANADIG_MISC->VDDSOC_AI_RDATA;
}

static void _ldo_write(uint32_t reg, uint32_t value)
{
    ANADIG_MISC->VDDSOC_AI_CTRL &= ~ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AIRWB_MASK;
    ANADIG_MISC->VDDSOC_AI_CTRL = (ANADIG_MISC->VDDSOC_AI_CTRL & ~ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AI_ADDR_MASK) | ANADIG_MISC_VDDSOC_AI_CTRL_VDDSOC_AI_ADDR(reg);
    ANADIG_MISC->VDDSOC_AI_WDATA = value;
    ANADIG_PMU->PMU_LDO_PLL ^= ANADIG_PMU_PMU_LDO_PLL_LDO_PLL_AI_TOGGLE_MASK;
}

/* 1.0 V supply of the PLLs */
static void _pll_ldo(void)
{
    if ((LDO_OUTPUT_TRG | LDO_LINREG_EN) != _ldo_read(LDO_CTRL0)) {
        _ldo_write(LDO_CTRL0, LDO_OUTPUT_TRG | LDO_LINREG_EN | LDO_LIMIT_EN);
        _wait_us(100UL);
        _ldo_write(LDO_CTRL0, LDO_OUTPUT_TRG | LDO_LINREG_EN);
        ANADIG_PMU->PMU_REF_CTRL |= ANADIG_PMU_PMU_REF_CTRL_EN_PLL_VOL_REF_BUFFER_MASK;
    }
}

/* Arm PLL = 24 MHz x DIV_SELECT / 2 / output divider */
static void _pll_arm(void)
{
    const uint32_t fields = ANADIG_PLL_ARM_PLL_CTRL_DIV_SELECT_MASK | ANADIG_PLL_ARM_PLL_CTRL_POST_DIV_SEL_MASK;
    uint32_t reg = ANADIG_PLL->ARM_PLL_CTRL;

    if ((0UL != (reg & ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK)) && ((VALUE_ANADIG_PLL_ARM_PLL_CTRL & fields) == (reg & fields))) {
        ANADIG_PLL->ARM_PLL_CTRL |= ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK;
        ANADIG_PLL->ARM_PLL_CTRL &= ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
        return;
    }
    _pll_ldo();
    reg = ANADIG_PLL->ARM_PLL_CTRL & ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_STABLE_MASK;
    if (0UL != (reg & (ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK | ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK))) {
        reg &= ~(ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK | ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK);
        reg |= ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
        ANADIG_PLL->ARM_PLL_CTRL = reg;
    }
    reg = (reg & ~fields) | (VALUE_ANADIG_PLL_ARM_PLL_CTRL & fields) | ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK |
          ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK | ANADIG_PLL_ARM_PLL_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->ARM_PLL_CTRL = reg;
    __DSB();
    __ISB();
    _wait_us(30UL);
    reg &= ~ANADIG_PLL_ARM_PLL_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->ARM_PLL_CTRL = reg;
    while (0UL == (ANADIG_PLL->ARM_PLL_CTRL & ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_STABLE_MASK)) {
    }
    reg |= ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK;
    reg &= ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
    ANADIG_PLL->ARM_PLL_CTRL = reg;
}

/* PLL3 = 480 MHz. It is only started when the boot ROM left it off */
static void _pll_sys3(void)
{
    if (0UL != (ANADIG_PLL->SYS_PLL3_CTRL & ANADIG_PLL_SYS_PLL3_CTRL_POWERUP_MASK)) {
        ANADIG_PLL->SYS_PLL3_CTRL |= ANADIG_PLL_SYS_PLL3_CTRL_ENABLE_CLK_MASK;
        ANADIG_PLL->SYS_PLL3_CTRL &= ~ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
        return;
    }
    _pll_ldo();
    ANADIG_PLL->SYS_PLL3_PFD |= ANADIG_PLL_SYS_PLL3_PFD_PFD0_DIV1_CLKGATE_MASK | ANADIG_PLL_SYS_PLL3_PFD_PFD1_DIV1_CLKGATE_MASK |
                                ANADIG_PLL_SYS_PLL3_PFD_PFD2_DIV1_CLKGATE_MASK | ANADIG_PLL_SYS_PLL3_PFD_PFD3_DIV1_CLKGATE_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL |= ANADIG_PLL_SYS_PLL3_CTRL_PLL_REG_EN_MASK | ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
    _wait_us(30UL);
    ANADIG_PLL->SYS_PLL3_CTRL |= ANADIG_PLL_SYS_PLL3_CTRL_POWERUP_MASK | ANADIG_PLL_SYS_PLL3_CTRL_HOLD_RING_OFF_MASK;
    _wait_us(30UL);
    ANADIG_PLL->SYS_PLL3_CTRL &= ~ANADIG_PLL_SYS_PLL3_CTRL_HOLD_RING_OFF_MASK;
    while (0UL == (ANADIG_PLL->SYS_PLL3_CTRL & ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_STABLE_MASK)) {
    }
    ANADIG_PLL->SYS_PLL3_CTRL |= ANADIG_PLL_SYS_PLL3_CTRL_ENABLE_CLK_MASK | ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_DIV2_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL &= ~ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
}

#if defined(VALUE_ANADIG_PLL_SYS_PLL3_PFD)
/* PLL3 PFD3 = 480 MHz x 18 / N */
static void _pfd3(void)
{
    uint32_t reg = ANADIG_PLL->SYS_PLL3_PFD;
    uint32_t stable = reg & ANADIG_PLL_SYS_PLL3_PFD_PFD3_STABLE_MASK;
    uint32_t frac = VALUE_ANADIG_PLL_SYS_PLL3_PFD & ANADIG_PLL_SYS_PLL3_PFD_PFD3_FRAC_MASK;

    if ((frac == (reg & ANADIG_PLL_SYS_PLL3_PFD_PFD3_FRAC_MASK)) && (0UL == (reg & ANADIG_PLL_SYS_PLL3_PFD_PFD3_DIV1_CLKGATE_MASK))) {
        return;
    }
    ANADIG_PLL->SYS_PLL3_PFD |= ANADIG_PLL_SYS_PLL3_PFD_PFD3_DIV1_CLKGATE_MASK;
    ANADIG_PLL->SYS_PLL3_PFD = (ANADIG_PLL->SYS_PLL3_PFD & ~ANADIG_PLL_SYS_PLL3_PFD_PFD3_FRAC_MASK) | frac;
    __DSB();
    ANADIG_PLL->SYS_PLL3_UPDATE ^= ANADIG_PLL_SYS_PLL3_UPDATE_PFD3_UPDATE_MASK;
    ANADIG_PLL->SYS_PLL3_PFD &= ~ANADIG_PLL_SYS_PLL3_PFD_PFD3_DIV1_CLKGATE_MASK;
    while (stable == (ANADIG_PLL->SYS_PLL3_PFD & ANADIG_PLL_SYS_PLL3_PFD_PFD3_STABLE_MASK)) {
    }
}
#endif

static void _root(uint32_t root, uint32_t value)
{
    CCM->CLOCK_ROOT[root].CONTROL = value & ROOT_FIELDS;
    __DSB();
    __ISB();
    (void)CCM->CLOCK_ROOT[root].CONTROL;
}

static void _clocks(void)
{
    /* RC oscillators (48 MHz / 2 is the clock during the switch) and the 24 MHz crystal */
    ANADIG_OSC->OSC_400M_CTRL1 &= ~ANADIG_OSC_OSC_400M_CTRL1_PWD_MASK;
    ANADIG_OSC->OSC_400M_CTRL2 |= ANADIG_OSC_OSC_400M_CTRL2_ENABLE_CLK_MASK;
    ANADIG_OSC->OSC_48M_CTRL |= ANADIG_OSC_OSC_48M_CTRL_TEN_MASK;
    ANADIG_OSC->OSC_48M_CTRL |= ANADIG_OSC_OSC_48M_CTRL_RC_48M_DIV2_EN_MASK;
    ANADIG_OSC->OSC_24M_CTRL |= ANADIG_OSC_OSC_24M_CTRL_OSC_EN_MASK | ANADIG_OSC_OSC_24M_CTRL_LP_EN_MASK;
    while (0UL == (ANADIG_OSC->OSC_24M_CTRL & ANADIG_OSC_OSC_24M_CTRL_OSC_24M_STABLE_MASK)) {
    }

    /* The core runs from 24 MHz while the PLLs change. The FlexSPI clock is not touched: the code runs from the flash */
    _root(ROOT_M7, 0UL);
    _root(ROOT_BUS, 0UL);
    _root(ROOT_BUS_LPSR, 0UL);

    _pll_arm();
    _pll_sys3();
#if defined(VALUE_CCM_ROOT_M4)
    _pfd3();
    _root(ROOT_M4, VALUE_CCM_ROOT_M4);
#endif
    _root(ROOT_BUS, VALUE_CCM_ROOT_BUS);
    _root(ROOT_BUS_LPSR, VALUE_CCM_ROOT_BUS_LPSR);
    _root(ROOT_M7, VALUE_CCM_ROOT_M7);
}

#if defined(VALUE_CCM_ROOT_M4)
/* Image of the second core, from the linker script (0 on the single-core parts) */
extern const uint32_t __core1_image[] __attribute__((weak));
extern const uint32_t __core1_flash_end[] __attribute__((weak));
extern const uint32_t __core1_ram_start[] __attribute__((weak));
extern const uint32_t __core1_ram_end[] __attribute__((weak));

/* Vector table address of the second core, 0 when the flash holds no image for it (it stays in reset then) */
static uint32_t _core1_image(void)
{
    uint32_t image = (uint32_t)__core1_image;
    uint32_t sp, pc;

    if (0UL == image) {
        return 0UL;
    }
    sp = *(volatile uint32_t *)image;
    pc = *(volatile uint32_t *)(image + 4UL);
    if ((sp <= (uint32_t)__core1_ram_start) || (sp > (uint32_t)__core1_ram_end) || (0UL != (sp & 7UL)) ||
        (pc <= image) || (pc >= (uint32_t)__core1_flash_end) || (0UL == (pc & 1UL))) {
        return 0UL;
    }
    return image;
}

/* Starts the Cortex-M4 at its vector table in the flash */
static void _start_core1(void)
{
    uint32_t image = _core1_image();

    if (0UL != image) {
        IOMUXC_LPSR_GPR->GPR0 = IOMUXC_LPSR_GPR_GPR0_CM4_INIT_VTOR_LOW((image & 0xFFFFUL) >> 3);
        IOMUXC_LPSR_GPR->GPR1 = IOMUXC_LPSR_GPR_GPR1_CM4_INIT_VTOR_HIGH(image >> 16);
        __DSB();
        if (0UL == (SRC->SCR & SRC_SCR_BT_RELEASE_M4_MASK)) {
            SRC->SCR |= SRC_SCR_BT_RELEASE_M4_MASK;
        } else {
            SRC->CTRL_M4CORE |= SRC_CTRL_M4CORE_SW_RESET_MASK;          /* it runs already (debugger restart): reset it */
        }
    }
}
#endif

void SystemInit(void)
{
    _watchdogs_off();
    SysTick->CTRL = 0UL;                                                /* the boot ROM may leave it running */
    if (0UL == (SCB->CCR & SCB_CCR_IC_Msk)) {
        SCB_EnableICache();
    }
    IOMUXC_GPR->GPR28 &= ~IOMUXC_GPR_GPR28_CACHE_USB_MASK;              /* the boot ROM may set it */
#if !defined(MIKROE_RT116X)
    _power();
#endif
    _clocks();
#if defined(VALUE_CCM_ROOT_M4)
    _start_core1();
#endif
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}

#endif /* CORE_CM4 */
