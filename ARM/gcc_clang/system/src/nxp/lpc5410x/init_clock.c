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
 * NXP LPC5410x (LPC54101, LPC54102) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: NXP LPC54102_DFP 12.0.1 fsl_clock.c, power library (POWER_SetVoltageForFreq, ROM power API).
 * Main clock A = IRC 12 MHz (MAINCLKSELA); main clock = main clock A, PLL input or
 * PLL output (MAINCLKSELB); system clock = main clock / AHBCLKDIV, at most 100 MHz.
 * System PLL: input = IRC 12 MHz (SYSPLLCLKSEL); FCCO = (input / N) x M x (BYPASSCCODIV2 ? 1 : 2), 75-150 MHz;
 * output = FCCO (DIRECTO) or FCCO / (2 x P). N, M and P are LFSR-encoded in the settings (NDEC / MDEC / PDEC),
 * SELP / SELI follow M (SDK pllFindSel, written by the clock graph).
 * Sequence: FPU on (Cortex-M4F builds), main clock from the IRC, voltage and flash timing for the target clock,
 * PLL setup with the SDK lock acceleration (stay on the IRC if it does not lock),
 * system clock divider, main clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (LPC54102 fsl_clock.c, lib_power POWER_SetVoltageForFreq):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SYSCON_MAINCLKSELA     (*(volatile uint32_t *)0x40000080UL)
#define SYSCON_MAINCLKSELB     (*(volatile uint32_t *)0x40000084UL)
#define SYSCON_SYSPLLCLKSEL    (*(volatile uint32_t *)0x400000A0UL)
#define SYSCON_AHBCLKDIV       (*(volatile uint32_t *)0x40000100UL)
#define SYSCON_FLASHCFG        (*(volatile uint32_t *)0x40000124UL)
#define SYSCON_SYSPLLCTRL      (*(volatile uint32_t *)0x400001B0UL)
#define SYSCON_SYSPLLSTAT      (*(volatile uint32_t *)0x400001B4UL)
#define SYSCON_SYSPLLNDEC      (*(volatile uint32_t *)0x400001B8UL)
#define SYSCON_SYSPLLPDEC      (*(volatile uint32_t *)0x400001BCUL)
#define SYSCON_SYSPLLSSCTRL0   (*(volatile uint32_t *)0x400001C0UL)
#define SYSCON_SYSPLLSSCTRL1   (*(volatile uint32_t *)0x400001C4UL)
#define SYSCON_PDRUNCFGSET     (*(volatile uint32_t *)0x40000214UL)
#define SYSCON_PDRUNCFGCLR     (*(volatile uint32_t *)0x40000218UL)
#define SYSCON_DEVICE_ID1      (*(volatile uint32_t *)0x400003FCUL)
#define ROM_API_TABLE          (*(volatile uint32_t *)0x03000200UL)
#define IAP_ENTRY              (0x03000205UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define PDRUNCFG_LP_ALL        (0x38000004UL)   /* LP_VD1, LP_VD2, LP_VD3, LP_VD8 */
#define PDRUNCFG_PD_FRO        (1UL << 4)
#define PDRUNCFG_PD_SYS_PLL    (1UL << 22)
#define FLASHTIM_Msk           (0xFUL << 12)
#define NDEC_NREQ              (1UL << 10)
#define PDEC_PREQ              (1UL << 7)
#define MDEC_MREQ              (1UL << 17)
#define SSCTRL1_MDREQ          (1UL << 19)
#define SSCTRL1_PD             (1UL << 28)
#define PLL_MAX_CCO            ((1UL << 18) | 0x5DD2UL)   /* SDK lock acceleration: CCO 1.6 GHz, MDEC enabled */

/* Settings */
#define CFG_MAINA              (VALUE_SYSCON_MAINCLKSELA & 0x3UL)
#define CFG_MAINB              (VALUE_SYSCON_MAINCLKSELB & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x7UL)
#define CFG_PLL_USED           (CFG_MAINB == 2UL)
#define CFG_PLLIN_USED         ((CFG_MAINB == 1UL) || (CFG_MAINB == 2UL))

#define RC_VALUE               (12000000UL)
#define LOCK_TIMEOUT           (0x40000UL)
#define LOCK_DELAY             (400UL)      /* at least 72 us at 12 MHz */

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _delay(uint32_t n)
{
    volatile uint32_t i;

    for (i = 0UL; i < n; i++) {
    }
}

/* LPC5410x power library POWER_SetVoltageForFreq: VD1 / VD2 / VD3 / VD8 level and fine level per frequency step
 * (12, 24, 36, 48, 60, 72, 84, 96 MHz, above), set through the ROM power API; bits 27:24 = FLASHCFG.FLASHTIM.
 * Entry: VD1 bits 3:0 (fine 5:4), VD2 9:6 (11:10), VD3 15:12 (17:16), VD8 21:18 (23:22). The second table is
 * used on parts with DEVICE_ID1 = 0x08C1FECE. Boot ROM 17.0 first gets a coarse setting (__set_voltage_17_0). */
static const uint32_t _vd_table[9] = {0x001CB2C7UL, 0x0120B2C8UL, 0x0224B2C9UL, 0x0228B2CAUL, 0x032CB2CBUL,
                                     0x0330C2CCUL, 0x0430C2CCUL, 0x0534D2CDUL, 0x0638E2CDUL};
static const uint32_t _vd_table_c[9] = {0x0018B2C6UL, 0x011CB2C7UL, 0x0220B2C8UL, 0x0224B2C9UL, 0x0328B2CAUL,
                                       0x032CB2CBUL, 0x042CB2CBUL, 0x0530C2CCUL, 0x0634D2CDUL};

static void _rom_vd(uint32_t domain, uint32_t level, uint32_t fine)
{
    /* ROM API table (0x03000200) -> power API (+12) -> set_vd_level (+16) */
    uint32_t pwr = *(volatile uint32_t *)(ROM_API_TABLE + 12UL);

    (*(void (**)(uint32_t, uint32_t, uint32_t))(pwr + 16UL))(domain, level, fine);
}

static uint32_t _rom_version(void)
{
    uint32_t cmd[5] = {55UL, 0UL, 0UL, 0UL, 0UL};   /* IAP: read boot code version */
    uint32_t res[4] = {0UL, 0UL, 0UL, 0UL};

    (*(void (*)(uint32_t *, uint32_t *))IAP_ENTRY)(cmd, res);
    return res[1];
}

static void _set_voltage(uint32_t khz)
{
    static const uint32_t steps[8] = {12000UL, 24000UL, 36000UL, 48000UL, 60000UL, 72000UL, 84000UL, 96000UL};
    uint32_t i = 0UL;
    uint32_t e;
    uint32_t tim;

    SYSCON_PDRUNCFGCLR = PDRUNCFG_LP_ALL;   /* normal regulation */
    if (_rom_version() == 0x1100UL) {
        /* boot ROM 17.0 */
        if (khz < 20000UL) {
            _rom_vd(0UL, 5UL, 0UL);
            _rom_vd(1UL, 11UL, 0UL);
            _rom_vd(2UL, 11UL, 0UL);
            _rom_vd(3UL, 5UL, 0UL);
        } else if (khz < 80000UL) {
            _rom_vd(0UL, 9UL, 0UL);
            _rom_vd(1UL, 11UL, 0UL);
            _rom_vd(2UL, 11UL, 0UL);
            _rom_vd(3UL, 9UL, 0UL);
        } else if (khz <= 100000UL) {
            _rom_vd(0UL, 11UL, 0UL);
            _rom_vd(1UL, 11UL, 0UL);
            _rom_vd(2UL, 11UL, 0UL);
            _rom_vd(3UL, 11UL, 0UL);
        }
    }
    while ((i < 8UL) && (khz > steps[i])) {
        i++;
    }
    e = (SYSCON_DEVICE_ID1 == 0x08C1FECEUL) ? _vd_table_c[i] : _vd_table[i];
    _rom_vd(0UL, e & 0xFUL, (e >> 4) & 0x3UL);
    _rom_vd(1UL, (e >> 6) & 0xFUL, (e >> 10) & 0x3UL);
    _rom_vd(2UL, (e >> 12) & 0xFUL, (e >> 16) & 0x3UL);
    _rom_vd(3UL, (e >> 18) & 0xFUL, (e >> 22) & 0x3UL);
    tim = (e >> 24) & 0xFUL;
    SYSCON_FLASHCFG = (SYSCON_FLASHCFG & ~FLASHTIM_Msk) | (tim << 12) | ((tim != 0UL) ? 0x20UL : 0UL);
}

/* CLOCK_SetPLLFreq: PLL off, setup written and latched, lock acceleration, wait for lock */
static int _pll_start(void)
{
    uint32_t timeout = LOCK_TIMEOUT;
    uint32_t cur;

    SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    SYSCON_PDRUNCFGSET = PDRUNCFG_PD_SYS_PLL;
    SYSCON_SYSPLLCTRL = VALUE_SYSCON_SYSPLLCTRL;
    SYSCON_SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC;
    SYSCON_SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC | NDEC_NREQ;
    SYSCON_SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC;
    SYSCON_SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC | PDEC_PREQ;
    SYSCON_SYSPLLSSCTRL0 = VALUE_SYSCON_SYSPLLSSCTRL0;
    SYSCON_SYSPLLSSCTRL0 = VALUE_SYSCON_SYSPLLSSCTRL0 | MDEC_MREQ;
    SYSCON_SYSPLLSSCTRL1 = SSCTRL1_PD;   /* no spread spectrum */
    SYSCON_SYSPLLSSCTRL1 = SSCTRL1_PD | SSCTRL1_MDREQ;

    cur = SYSCON_SYSPLLSSCTRL0 & ~MDEC_MREQ;
    SYSCON_SYSPLLSSCTRL0 = PLL_MAX_CCO;
    SYSCON_PDRUNCFGCLR = PDRUNCFG_PD_SYS_PLL;
    SYSCON_SYSPLLSSCTRL0 = PLL_MAX_CCO | MDEC_MREQ;
    _delay(LOCK_DELAY);
    SYSCON_SYSPLLSSCTRL0 = cur;
    SYSCON_SYSPLLSSCTRL0 = cur | MDEC_MREQ;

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

    /* main clock from the IRC while the clocks are changed */
    SYSCON_MAINCLKSELA = 0UL;
    SYSCON_MAINCLKSELB = 0UL;

    /* voltage and flash timing for the target clock (kept when the PLL does not lock) */
    _set_voltage(FOSC_KHZ_VALUE);

    if (CFG_PLLIN_USED) {
        SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    }
    if (CFG_PLL_USED) {
        if (!_pll_start()) {
            /* no lock: PLL off, stay on the IRC */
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
