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

#include <stdint.h>
#include "core_header.h"

/*
 * NXP LPC546xx (LPC54605 - LPC54628) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK LPC54608 / LPC54628 fsl_clock.c, fsl_power.c (POWER_SetVoltageForFreq).
 * Main clock A = FRO 12 MHz, external clock (system oscillator) or FRO_HF 48 / 96 MHz (MAINCLKSELA); main clock = main clock A, PLL input or
 * PLL output (MAINCLKSELB); system clock = main clock / AHBCLKDIV, at most 180 MHz.
 * System PLL: input = FRO 12 MHz or system oscillator (SYSPLLCLKSEL); FCCO = 2 x M x input / N, 275-550 MHz;
 * output = FCCO (DIRECTO) or FCCO / (2 x P). N, M and P are LFSR-encoded in the settings (NDEC / MDEC / PDEC),
 * SELP / SELI follow M (SDK pllFindSel, written by the clock graph).
 * Sequence: FPU on (Cortex-M4F builds), main clock from the FRO, voltage and flash timing for the target clock,
 * FRO_HF, system oscillator, PLL setup with the SDK lock acceleration (stay on the FRO if it does not lock),
 * system clock divider, main clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (LPC54608 / LPC54628 fsl_clock.c, fsl_power.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SYSCON_MAINCLKSELA     (*(volatile uint32_t *)0x40000280UL)
#define SYSCON_MAINCLKSELB     (*(volatile uint32_t *)0x40000284UL)
#define SYSCON_SYSPLLCLKSEL    (*(volatile uint32_t *)0x40000290UL)
#define SYSCON_AHBCLKDIV       (*(volatile uint32_t *)0x40000380UL)
#define SYSCON_FLASHCFG        (*(volatile uint32_t *)0x40000400UL)
#define SYSCON_FROCTRL         (*(volatile uint32_t *)0x40000500UL)
#define SYSCON_SYSOSCCTRL      (*(volatile uint32_t *)0x40000504UL)
#define SYSCON_SYSPLLCTRL      (*(volatile uint32_t *)0x40000580UL)
#define SYSCON_SYSPLLSTAT      (*(volatile uint32_t *)0x40000584UL)
#define SYSCON_SYSPLLNDEC      (*(volatile uint32_t *)0x40000588UL)
#define SYSCON_SYSPLLPDEC      (*(volatile uint32_t *)0x4000058CUL)
#define SYSCON_SYSPLLMDEC      (*(volatile uint32_t *)0x40000590UL)
#define SYSCON_PDRUNCFGSET     (*(volatile uint32_t *)0x40000620UL)
#define SYSCON_PDRUNCFGCLR     (*(volatile uint32_t *)0x40000630UL)
#define SYSCON_PDRUNCFGCLR1    (*(volatile uint32_t *)0x40000634UL)
#define POWER_VDCTRL(n)        (*(volatile uint32_t *)(0x40020000UL + ((uint32_t)(n) * 4UL)))
#define POWER_MREG_VDOK        (*(volatile uint32_t *)0x40020054UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define PDRUNCFG_PD_VD2_ANA    (1UL << 9)
#define PDRUNCFG_PD_VD3        (1UL << 26)
#define PDRUNCFG1_PD_SYSOSC    (1UL << 3)
#define VD3_OK                 (1UL << 5)
#define ROM_SET_FRO_FREQUENCY  (0x030091DFUL)
#define PDRUNCFG_PD_FRO        (1UL << 4)
#define PDRUNCFG_PD_SYS_PLL    (1UL << 22)
#define FLASHTIM_Msk           (0xFUL << 12)
#define FROCTRL_TRIM_Msk       (0x3FFFUL)
#define FROCTRL_FREQTRIM_Msk   (0xFF0000UL)
#define FROCTRL_SEL            (1UL << 14)
#define FROCTRL_USBCLKADJ      (1UL << 24)
#define FROCTRL_HSPDCLK        (1UL << 30)
#define FROCTRL_WRTRIM         (1UL << 31)
#define NDEC_NREQ              (1UL << 10)
#define PDEC_PREQ              (1UL << 7)
#define MDEC_MREQ              (1UL << 17)
#define PLL_MAX_CCO            ((1UL << 18) | 0x5DD2UL)   /* SDK lock acceleration: CCO 1.6 GHz, MDEC enabled */

/* Settings */
#define CFG_MAINA              (VALUE_SYSCON_MAINCLKSELA & 0x3UL)
#define CFG_MAINB              (VALUE_SYSCON_MAINCLKSELB & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x7UL)
#define CFG_PLL_USED           (CFG_MAINB == 2UL)
#define CFG_PLLIN_USED         ((CFG_MAINB == 1UL) || (CFG_MAINB == 2UL))
#define CFG_FROHF_USED         ((CFG_MAINB == 0UL) && (CFG_MAINA == 3UL))
#define CFG_FROHF_96           ((VALUE_SYSCON_FROCTRL & FROCTRL_SEL) != 0UL)
#define CFG_OSC_USED           (((CFG_MAINB == 0UL) && (CFG_MAINA == 1UL)) || (CFG_PLLIN_USED && (CFG_PLLSRC == 1UL)))

#define RC_VALUE               (12000000UL)
#define LOCK_TIMEOUT           (0x40000UL)
#define LOCK_DELAY             (400UL)      /* at least 72 us at 12 MHz */
#define OSC_DELAY              (3000UL)
#define VD3_TIMEOUT            (0x10000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _delay(uint32_t n)
{
    volatile uint32_t i;

    for (i = 0UL; i < n; i++) {
    }
}

/* POWER_SetVoltageForFreq (fsl_power.c): VD1 / VD4 1.20 V up to 100 MHz, 1.30 V up to 180 MHz, 1.40 V above;
 * VD2 1.25 V, VD3 / VD5 / VD6 1.20 V. CLOCK_SetFLASHAccessCyclesForFreq: FLASHTIM = clocks - 1 (12, 24, 36, 60,
 * 96, 120, 144, 168 MHz steps). Levels: 11 = 1.20 V ... 15 = 1.40 V. */
static void _set_voltage(uint32_t khz)
{
    static const uint32_t steps[8] = {12000UL, 24000UL, 36000UL, 60000UL, 96000UL, 120000UL, 144000UL, 168000UL};
    uint32_t vd = (khz <= 100000UL) ? 11UL : ((khz <= 180000UL) ? 13UL : 15UL);
    uint32_t tim = 0UL;

    POWER_VDCTRL(0UL) = vd;
    POWER_VDCTRL(1UL) = 12UL;
    POWER_VDCTRL(2UL) = 11UL;
    POWER_VDCTRL(3UL) = vd;
    POWER_VDCTRL(4UL) = 11UL;
    POWER_VDCTRL(5UL) = 11UL;
    while ((tim < 8UL) && (khz > steps[tim])) {
        tim++;
    }
    SYSCON_FLASHCFG = (SYSCON_FLASHCFG & ~FLASHTIM_Msk) | (tim << 12);
}

/* CLOCK_SetupFROClocking: FRO_HF trim through the ROM API (set_fro_frequency), then SEL / WRTRIM / HSPDCLK */
static void _fro_hf(void)
{
    SYSCON_PDRUNCFGCLR = PDRUNCFG_PD_FRO;
    (*(void (*)(uint32_t))ROM_SET_FRO_FREQUENCY)(CFG_FROHF_96 ? 96000000UL : 48000000UL);
    SYSCON_FROCTRL |= (VALUE_SYSCON_FROCTRL & FROCTRL_SEL) | FROCTRL_WRTRIM | FROCTRL_HSPDCLK;
}

/* CLOCK_SetPLLFreq: PLL off, setup written and latched, lock acceleration, wait for lock */
static int _pll_start(void)
{
    uint32_t timeout = LOCK_TIMEOUT;
    uint32_t cur;
    uint32_t vd3 = VD3_TIMEOUT;

    /* POWER_SetPLL: VD3 on for the PLL */
    SYSCON_PDRUNCFGCLR = PDRUNCFG_PD_VD3;
    while (((POWER_MREG_VDOK & VD3_OK) == 0UL) && (vd3 != 0UL)) {
        vd3--;
    }

    SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    SYSCON_PDRUNCFGSET = PDRUNCFG_PD_SYS_PLL;
    SYSCON_SYSPLLCTRL = VALUE_SYSCON_SYSPLLCTRL;
    SYSCON_SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC;
    SYSCON_SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC | NDEC_NREQ;
    SYSCON_SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC;
    SYSCON_SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC | PDEC_PREQ;
    SYSCON_SYSPLLMDEC = VALUE_SYSCON_SYSPLLMDEC;
    SYSCON_SYSPLLMDEC = VALUE_SYSCON_SYSPLLMDEC | MDEC_MREQ;

    cur = SYSCON_SYSPLLMDEC & ~MDEC_MREQ;
    SYSCON_SYSPLLMDEC = PLL_MAX_CCO;
    SYSCON_PDRUNCFGCLR = PDRUNCFG_PD_SYS_PLL;
    SYSCON_SYSPLLMDEC = PLL_MAX_CCO | MDEC_MREQ;
    _delay(LOCK_DELAY);
    SYSCON_SYSPLLMDEC = cur;
    SYSCON_SYSPLLMDEC = cur | MDEC_MREQ;

    while (((SYSCON_SYSPLLSTAT & 1UL) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((SYSCON_SYSPLLSTAT & 1UL) != 0UL);
}

void SystemInit(void)
{
#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    /* main clock from the FRO while the clocks are changed */
    SYSCON_MAINCLKSELA = 0UL;
    SYSCON_MAINCLKSELB = 0UL;

    /* voltage and flash timing for the target clock (kept when the PLL does not lock) */
    _set_voltage(FOSC_KHZ_VALUE);

    if (CFG_FROHF_USED) {
        _fro_hf();
    }

    /* CLOCK_Enable_SysOsc: system oscillator (VD2_ANA and SYSOSC on) */
    if (CFG_OSC_USED) {
        SYSCON_SYSOSCCTRL = VALUE_SYSCON_SYSOSCCTRL & 0x3UL;
        SYSCON_PDRUNCFGCLR = PDRUNCFG_PD_VD2_ANA;
        SYSCON_PDRUNCFGCLR1 = PDRUNCFG1_PD_SYSOSC;
        _delay(OSC_DELAY);
    }

    if (CFG_PLLIN_USED) {
        SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    }
    if (CFG_PLL_USED) {
        if (!_pll_start()) {
            /* no lock: PLL off, stay on the FRO */
            SYSCON_PDRUNCFGSET = PDRUNCFG_PD_SYS_PLL;
            SYSCON_AHBCLKDIV = 0UL;
            SystemCoreClock = RC_VALUE;
            return;
        }
    }

    /* system clock divider, then the main clock */
    SYSCON_AHBCLKDIV = VALUE_SYSCON_AHBCLKDIV;
    SYSCON_MAINCLKSELA = VALUE_SYSCON_MAINCLKSELA;
    SYSCON_MAINCLKSELB = VALUE_SYSCON_MAINCLKSELB;
}
