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
 * NXP LPC540xx / LPC54S0xx clock initialization (generated for MikroE implementation).
 * Main clock = FRO 12 MHz, FRO_HF 48 / 96 MHz, system oscillator or system PLL; system clock = main clock / AHBCLKDIV (180 MHz maximum).
 * The core voltages are set for the target clock first.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (LPC54S018: system file, fsl_clock.c, fsl_power.c; LPCXpresso54S018 clock_config.c):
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

#define PDRUNCFG_PD_FRO        (1UL << 4)
#define PDRUNCFG_PD_VD2_ANA    (1UL << 9)
#define PDRUNCFG_PD_SYS_PLL    (1UL << 22)
#define PDRUNCFG_PD_VD3        (1UL << 26)
#define PDRUNCFG1_PD_SYSOSC    (1UL << 3)
#define POWER_VDCTRL(n)        (*(volatile uint32_t *)(0x40020000UL + ((uint32_t)(n) * 4UL)))   /* POWER->VDCTRL (fsl_power.c) */
#define POWER_MREG_VDOK        (*(volatile uint32_t *)0x40020054UL)
#define VD3_OK                 (1UL << 5)
#define VD_1V20                (0xBUL)
#define VD_1V25                (0xCUL)
#define VD_1V30                (0xDUL)
#define FROCTRL_SEL            (1UL << 14)
#define PLL_MAX_CCO            ((1UL << 18) | 0x5DD2UL)   /* SDK lock acceleration: CCO at the maximum, MDEC enabled */
#define LOCK_DELAY             (400UL)                    /* at least 72 us at 12 MHz */
#define OSC_DELAY              (3000UL)
#define CFG_MAINA              (VALUE_SYSCON_MAINCLKSELA & SYSCON_MAINCLKSELA_SEL_MASK)
#define CFG_MAINB              (VALUE_SYSCON_MAINCLKSELB & SYSCON_MAINCLKSELB_SEL_MASK)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & SYSCON_SYSPLLCLKSEL_SEL_MASK)
#define CFG_PLLIN_USED         ((1UL == CFG_MAINB) || (2UL == CFG_MAINB))
#define CFG_OSC_USED           (((0UL == CFG_MAINB) && (1UL == CFG_MAINA)) || (CFG_PLLIN_USED && (1UL == CFG_PLLSRC)))

static void _delay(uint32_t n)
{
    volatile uint32_t i;

    for (i = 0UL; i < n; i++) {
    }
}

/* POWER_SetVoltageForFreq */
static void _set_voltage(uint32_t hz)
{
    uint32_t vd = (hz <= 100000000UL) ? VD_1V20 : VD_1V30;

    POWER_VDCTRL(0UL) = vd;
    POWER_VDCTRL(1UL) = VD_1V25;
    POWER_VDCTRL(2UL) = VD_1V20;
    POWER_VDCTRL(3UL) = vd;
    POWER_VDCTRL(4UL) = VD_1V20;
    POWER_VDCTRL(5UL) = vd;
}

/* CLOCK_SetupFROClocking: ROM function, its address depends on the ROM version (read with IAP command 55) */
static uint32_t _fro_hf(void)
{
    uint32_t command[5] = {55UL, 0UL, 0UL, 0UL, 0UL};
    uint32_t result[4] = {0UL, 0UL, 0UL, 0UL};
    uint32_t address = FSL_ROM_VERSION_0A_FRO_SETTING_ADDR;

    ((void (*)(uint32_t *, uint32_t *))FSL_FEATURE_SYSCON_IAP_ENTRY_LOCATION)(command, result);
    if (0UL != result[0]) {
        return 0UL;
    }
    if (FSL_ROM_VERSION_1B == (result[1] & 0xFFUL)) {
        address = FSL_ROM_VERSION_1B_FRO_SETTING_ADDR;
    }
    ((void (*)(uint32_t))address)((0UL != (VALUE_SYSCON_FROCTRL & FROCTRL_SEL)) ? 96000000UL : 48000000UL);
    return 1UL;
}

/* CLOCK_SetPLLFreq with POWERUP and WAITLOCK */
static uint32_t _pll_start(void)
{
    uint32_t mdec;

    SYSCON->PDRUNCFGCLR[0] = PDRUNCFG_PD_VD3;               /* POWER_SetPLL */
    WAIT_WHILE(0UL == (POWER_MREG_VDOK & VD3_OK));

    SYSCON->PDRUNCFGSET[0] = PDRUNCFG_PD_SYS_PLL;
    SYSCON->SYSPLLCTRL = VALUE_SYSCON_SYSPLLCTRL;
    SYSCON->SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC;
    SYSCON->SYSPLLNDEC = VALUE_SYSCON_SYSPLLNDEC | SYSCON_SYSPLLNDEC_NREQ_MASK;
    SYSCON->SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC;
    SYSCON->SYSPLLPDEC = VALUE_SYSCON_SYSPLLPDEC | SYSCON_SYSPLLPDEC_PREQ_MASK;
    SYSCON->SYSPLLMDEC = VALUE_SYSCON_SYSPLLMDEC;
    SYSCON->SYSPLLMDEC = VALUE_SYSCON_SYSPLLMDEC | SYSCON_SYSPLLMDEC_MREQ_MASK;

    mdec = VALUE_SYSCON_SYSPLLMDEC;
    SYSCON->SYSPLLMDEC = PLL_MAX_CCO;
    SYSCON->PDRUNCFGCLR[0] = PDRUNCFG_PD_SYS_PLL;
    SYSCON->SYSPLLMDEC = PLL_MAX_CCO | SYSCON_SYSPLLMDEC_MREQ_MASK;
    _delay(LOCK_DELAY);
    SYSCON->SYSPLLMDEC = mdec;
    SYSCON->SYSPLLMDEC = mdec | SYSCON_SYSPLLMDEC_MREQ_MASK;
    WAIT_WHILE(0UL == (SYSCON->SYSPLLSTAT & SYSCON_SYSPLLSTAT_LOCK_MASK));
    return SYSCON->SYSPLLSTAT & SYSCON_SYSPLLSTAT_LOCK_MASK;
}

void SystemInit(void)
{
    uint32_t ready = 1UL;

    SYSCON->ARMTRACECLKDIV = 0UL;                           /* SDK system file */
    SYSCON->AHBCLKCTRLSET[0] = SYSCON_AHBCLKCTRL_SRAM1_MASK | SYSCON_AHBCLKCTRL_SRAM2_MASK | SYSCON_AHBCLKCTRL_SRAM3_MASK;

    /* main clock = FRO 12 MHz while the settings change */
    SYSCON->PDRUNCFGCLR[0] = PDRUNCFG_PD_FRO;
    SYSCON->MAINCLKSELA = 0UL;
    SYSCON->MAINCLKSELB = 0UL;
    _set_voltage(__SYSTEM_CLOCK);

    if (CFG_OSC_USED) {
        SYSCON->SYSOSCCTRL = VALUE_SYSCON_SYSOSCCTRL;
        SYSCON->PDRUNCFGCLR[0] = PDRUNCFG_PD_VD2_ANA;
        SYSCON->PDRUNCFGCLR[1] = PDRUNCFG1_PD_SYSOSC;
        _delay(OSC_DELAY);
    }
    if (CFG_PLLIN_USED) {
        SYSCON->SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    }
    if (2UL == CFG_MAINB) {
        ready = _pll_start();
    } else if ((0UL == CFG_MAINB) && (3UL == CFG_MAINA)) {
        ready = _fro_hf();
    } else {
        /* FRO 12 MHz or external clock */
    }
    if (0UL == ready) {
        return;                                             /* PLL or FRO_HF does not start: stay on the FRO 12 MHz */
    }

    SYSCON->AHBCLKDIV = VALUE_SYSCON_AHBCLKDIV;
    WAIT_WHILE(0UL != (SYSCON->AHBCLKDIV & SYSCON_AHBCLKDIV_REQFLAG_MASK));
    SYSCON->MAINCLKSELA = VALUE_SYSCON_MAINCLKSELA;
    SYSCON->MAINCLKSELB = VALUE_SYSCON_MAINCLKSELB;
}

/* The configured clock, or the FRO 12 MHz fallback */
void SystemCoreClockUpdate(void)
{
    if ((CFG_MAINA == (SYSCON->MAINCLKSELA & SYSCON_MAINCLKSELA_SEL_MASK)) && (CFG_MAINB == (SYSCON->MAINCLKSELB & SYSCON_MAINCLKSELB_SEL_MASK))) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = 12000000UL;
    }
}
