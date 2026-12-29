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
 * i.MX RT5xx / RT6xx clock initialization (generated for MikroE implementation).
 * Main clock = internal oscillator or system PLL fed by the internal oscillator: no crystal is needed.
 * The default clocks (198 / 264 MHz) fit the core voltage after boot (1.0 V or more).
 * The startup calls SystemInit after .data / .bss are initialized: the clock change runs from RAM.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (system_MIMXRT595S_cm33.c, system_MIMXRT685S_cm33.c, fsl_clock.c; board.c and clock_config.c of the EVK boards):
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

#if defined(FLEXSPI0)
/* i.MX RT5xx: PLL reference = FRO 192 MHz / 8 */
#define XIP_FLEXSPI            FLEXSPI0
#define XIP_FCLKSEL            FLEXSPI0FCLKSEL
#define XIP_FCLKDIV            FLEXSPI0FCLKDIV
#define XIP_CLOCK              CLKCTL0_PSCCTL0_SET_FLEXSPI0_OTFAD_CLK_MASK
#define XIP_SAFE_DIV           (2UL)       /* FRO 192 MHz / 2 */
#define CACHE_CTRL             CACHE64_CTRL0
#define CACHE_SEL              CACHE64_POLSEL0
#define PLL_SOURCE             (0UL)
#else
/* i.MX RT6xx: PLL reference = FFRO 48 MHz / 2 */
#define XIP_FLEXSPI            FLEXSPI
#define XIP_FCLKSEL            FLEXSPIFCLKSEL
#define XIP_FCLKDIV            FLEXSPIFCLKDIV
#define XIP_CLOCK              CLKCTL0_PSCCTL0_SET_FLEXSPI_OTFAD_CLK_MASK
#define XIP_SAFE_DIV           (1UL)       /* FFRO 48 MHz */
#define CACHE_CTRL             CACHE64
#define CACHE_SEL              CACHE64_POLSEL
#define PLL_SOURCE             (2UL)
/* Boot ROM functions and fuse numbers of the FFRO trim values (SDK fsl_clock.c) */
#define ROM_OTP_INIT           ((void (*)(uint32_t))0x13009FF9UL)
#define ROM_OTP_DEINIT         ((void (*)(void))0x1300A047UL)
#define ROM_OTP_READ           ((void (*)(uint32_t, uint32_t *))0x1300A057UL)
#define FUSE_FFRO_STABLE       (12UL)
#define FUSE_FFRO48_TEMPCO     (48UL)
#define FUSE_FFRO48_COARSE     (49UL)
#define FUSE_FFRO48_FINE       (50UL)
#endif
#define XIP_SOURCE_FRO         (3UL)
#define IN_FLASH(p)            ((((uint32_t)(p)) >> 27) == 1UL)    /* 0x08000000 - 0x0FFFFFFF */

/* At least us microseconds at any core clock up to 300 MHz (runs from RAM) */
#define WAIT_US(us)            do { uint32_t n_ = (us) * 300UL; while (0UL != n_) { n_--; __NOP(); } } while (0)

/* The clocks change while the flash is not readable: this function runs from RAM and calls nothing */
__attribute__((section(".RamFunc"), noinline)) static void _clocks(uint32_t xip)
{
    uint32_t lock;
    uint32_t i;

    /* FlexSPI clock = free running oscillator, so that it does not depend on the PLL and the main clock */
    if ((0UL != xip) && ((XIP_SOURCE_FRO != CLKCTL0->XIP_FCLKSEL) || ((XIP_SAFE_DIV - 1UL) != (CLKCTL0->XIP_FCLKDIV & 0xFFUL)))) {
        CLKCTL0->PSCCTL0_SET = XIP_CLOCK;
        XIP_FLEXSPI->MCR0 &= ~FLEXSPI_MCR0_MDIS_MASK;
        while ((FLEXSPI_STS0_ARBIDLE_MASK | FLEXSPI_STS0_SEQIDLE_MASK) != (XIP_FLEXSPI->STS0 & (FLEXSPI_STS0_ARBIDLE_MASK | FLEXSPI_STS0_SEQIDLE_MASK))) {
        }
        XIP_FLEXSPI->MCR0 |= FLEXSPI_MCR0_MDIS_MASK;
        CLKCTL0->PSCCTL0_CLR = XIP_CLOCK;
        CLKCTL0->XIP_FCLKSEL = XIP_SOURCE_FRO;
        CLKCTL0->XIP_FCLKDIV |= 0x20000000UL;                           /* RESET: restart the divider */
        CLKCTL0->XIP_FCLKDIV = XIP_SAFE_DIV - 1UL;
        while (0UL != (CLKCTL0->XIP_FCLKDIV & 0x80000000UL)) {          /* REQFLAG */
        }
        CLKCTL0->PSCCTL0_SET = XIP_CLOCK;
#if defined(FLEXSPI0)
        XIP_FLEXSPI->DLLCR[0] = 1UL;
#endif
        XIP_FLEXSPI->MCR0 &= ~FLEXSPI_MCR0_MDIS_MASK;
        XIP_FLEXSPI->MCR0 |= FLEXSPI_MCR0_SWRESET_MASK;
        while (0UL != (XIP_FLEXSPI->MCR0 & FLEXSPI_MCR0_SWRESET_MASK)) {
        }
        if (0UL != (XIP_FLEXSPI->DLLCR[0] & FLEXSPI_DLLCR_DLLEN_MASK)) {
            for (i = 0UL; (i < 100000UL) && ((FLEXSPI_STS2_AREFLOCK_MASK | FLEXSPI_STS2_ASLVLOCK_MASK) != (XIP_FLEXSPI->STS2 & (FLEXSPI_STS2_AREFLOCK_MASK | FLEXSPI_STS2_ASLVLOCK_MASK))); i++) {
            }
            for (i = 0UL; i < 100UL; i++) {                             /* at least 100 NOPs after the DLL lock */
                __NOP();
            }
        }
        __DSB();
        __ISB();
    }

    /* Main clock = FRO / FFRO during the change */
    CLKCTL0->SYSCPUAHBCLKDIV = 1UL;
    while (0UL != (CLKCTL0->SYSCPUAHBCLKDIV & CLKCTL0_SYSCPUAHBCLKDIV_REQFLAG_MASK)) {
    }
    CLKCTL0->MAINCLKSELA = 3UL;
    CLKCTL0->MAINCLKSELB = 0UL;

#if defined(FLEXSPI0)
    if (1UL == (VALUE_CLKCTL0_MAINCLKSELB & 3UL)) {
#else
    if (2UL == (VALUE_CLKCTL0_MAINCLKSELB & 3UL)) {
#endif
        /* System PLL = 24 MHz x MULT */
        SYSCTL0->PDRUNCFG0_SET = SYSCTL0_PDRUNCFG0_SYSPLLLDO_PD_MASK | SYSCTL0_PDRUNCFG0_SYSPLLANA_PD_MASK;
        CLKCTL0->SYSPLL0CLKSEL = PLL_SOURCE;
        CLKCTL0->SYSPLL0NUM = 0UL;
        CLKCTL0->SYSPLL0DENOM = 1UL;
        CLKCTL0->SYSPLL0CTL0 = (CLKCTL0->SYSPLL0CTL0 & ~CLKCTL0_SYSPLL0CTL0_MULT_MASK) | (VALUE_CLKCTL0_SYSPLL0CTL0 & CLKCTL0_SYSPLL0CTL0_MULT_MASK);
        CLKCTL0->SYSPLL0CTL0 &= ~CLKCTL0_SYSPLL0CTL0_RESET_MASK;
        SYSCTL0->PDRUNCFG0_CLR = SYSCTL0_PDRUNCFG0_SYSPLLLDO_PD_MASK | SYSCTL0_PDRUNCFG0_SYSPLLANA_PD_MASK;
        lock = CLKCTL0->SYSPLL0LOCKTIMEDIV2 & CLKCTL0_SYSPLL0LOCKTIMEDIV2_LOCKTIMEDIV2_MASK;
        WAIT_US(lock / 2UL);
        CLKCTL0->SYSPLL0CTL0 |= CLKCTL0_SYSPLL0CTL0_HOLDRINGOFF_ENA_MASK;
        WAIT_US(lock / 6UL);
        CLKCTL0->SYSPLL0CTL0 &= ~CLKCTL0_SYSPLL0CTL0_HOLDRINGOFF_ENA_MASK;
        WAIT_US(lock / 3UL);

        /* Main PLL clock = PLL x 18 / PFD0 */
        i = CLKCTL0->SYSPLL0PFD & ~(CLKCTL0_SYSPLL0PFD_PFD0_CLKGATE_MASK | CLKCTL0_SYSPLL0PFD_PFD0_MASK);
        CLKCTL0->SYSPLL0PFD = i | CLKCTL0_SYSPLL0PFD_PFD0_CLKGATE_MASK;
        CLKCTL0->SYSPLL0PFD = i | (VALUE_CLKCTL0_SYSPLL0PFD & CLKCTL0_SYSPLL0PFD_PFD0_MASK);
        while (0UL == (CLKCTL0->SYSPLL0PFD & CLKCTL0_SYSPLL0PFD_PFD0_CLKRDY_MASK)) {
        }
        CLKCTL0->SYSPLL0PFD |= CLKCTL0_SYSPLL0PFD_PFD0_CLKRDY_MASK;
    }

    CLKCTL0->SYSCPUAHBCLKDIV = VALUE_CLKCTL0_SYSCPUAHBCLKDIV & CLKCTL0_SYSCPUAHBCLKDIV_DIV_MASK;
    while (0UL != (CLKCTL0->SYSCPUAHBCLKDIV & CLKCTL0_SYSCPUAHBCLKDIV_REQFLAG_MASK)) {
    }
    CLKCTL0->MAINCLKSELB = VALUE_CLKCTL0_MAINCLKSELB & 3UL;
    __DSB();
    __ISB();
}

/* Internal oscillators on */
static void _oscillators(void)
{
#if defined(FLEXSPI0)
    SYSCTL0->PDRUNCFG0_CLR = SYSCTL0_PDRUNCFG0_FFRO_PD_MASK;
    while (0UL == (CLKCTL0->FROCLKSTATUS & CLKCTL0_FROCLKSTATUS_CLK_OK_MASK)) {
    }
    CLKCTL0->FRODIVOEN = 0x1FUL;                                        /* all FRO outputs, / 1 to / 16 */
#else
    uint32_t tempco = 0UL;
    uint32_t coarse = 0UL;
    uint32_t fine = 0UL;
    uint32_t stable = 0UL;

    SYSCTL0->PDRUNCFG0_CLR = SYSCTL0_PDRUNCFG0_FFRO_PD_MASK | SYSCTL0_PDRUNCFG0_SFRO_PD_MASK;
    if (0UL != (CLKCTL0->FFROCTL0 & CLKCTL0_FFROCTL0_TRIM_RANGE_MASK)) {
        /* The boot fuses selected 60 MHz: back to 48 MHz, with the factory trim values */
        CLKCTL0->FFROCTL1 |= CLKCTL0_FFROCTL1_UPDATE_MASK;
        ROM_OTP_INIT(60000000UL);
        ROM_OTP_READ(FUSE_FFRO48_TEMPCO, &tempco);
        ROM_OTP_READ(FUSE_FFRO48_COARSE, &coarse);
        ROM_OTP_READ(FUSE_FFRO48_FINE, &fine);
        ROM_OTP_READ(FUSE_FFRO_STABLE, &stable);
        ROM_OTP_DEINIT();
        CLKCTL0->FFROCTL0 = CLKCTL0_FFROCTL0_TRIM_TEMPCO(tempco) | CLKCTL0_FFROCTL0_TRIM_COARSE(coarse) | CLKCTL0_FFROCTL0_TRIM_FINE(fine);
        CLKCTL0->FFROCTL1 &= ~CLKCTL0_FFROCTL1_UPDATE_MASK;
        WAIT_US(stable);
    }
#endif
}

/* The startup calls this function after .data is copied, because _clocks() runs from RAM */
void SystemInit(void)
{
    SCB->CPACR |= (3UL << 0) | (3UL << 2);                              /* CP0, CP1: PowerQuad (SDK system file) */
    SYSCTL0->DSPSTALL = SYSCTL0_DSPSTALL_DSPSTALL_MASK;                 /* the DSP core stays stopped */
#if defined(FLEXSPI0)
    PMC->CTRL |= PMC_CTRL_CLKDIVEN_MASK;
#endif

    /* SDK system file: flash cache on, whole FlexSPI space write-through */
    if (IN_FLASH(&SystemInit) && (0UL == CACHE_SEL->POLSEL)) {
        CACHE_CTRL->CCR = CACHE64_CTRL_CCR_INVW1_MASK | CACHE64_CTRL_CCR_INVW0_MASK;
        CACHE_CTRL->CCR |= CACHE64_CTRL_CCR_GO_MASK;
        while (0UL != (CACHE_CTRL->CCR & CACHE64_CTRL_CCR_GO_MASK)) {
        }
        CACHE_CTRL->CCR = CACHE64_CTRL_CCR_ENWRBUF_MASK | CACHE64_CTRL_CCR_ENCACHE_MASK;
        CACHE_SEL->REG0_TOP = 0x07FFFC00UL;
        CACHE_SEL->REG1_TOP = 0UL;
        CACHE_SEL->POLSEL = 1UL;
        __ISB();
        __DSB();
    }
    _oscillators();
    _clocks(IN_FLASH(&SystemInit) ? 1UL : 0UL);
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
