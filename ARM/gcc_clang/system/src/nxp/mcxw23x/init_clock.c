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
 * NXP MCX W235 / W236 clock initialization (generated for MikroE implementation).
 * Main clock = FRO 12 / 24 / 32 MHz, system clock = main clock / AHBCLKDIV (32 MHz maximum). The 32 MHz crystal of the radio is not started here.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (MCXW236: system_MCXW236.c, fsl_clock.c; MCXW23-EVK clock_config.c):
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

#define SELA_FRO12M            (0UL)
#define SELA_FRO32M            (3UL)
#define SELB_FRO24M            (1UL)

void SystemInit(void)
{
    SYSCON->TRACECLKDIV = 0UL;                 /* SDK system file */
    SYSCON->AHBCLKCTRLSET[0] = SYSCON_AHBCLKCTRL0_SRAM_CTRL1_MASK | SYSCON_AHBCLKCTRL0_SRAM_CTRL2_MASK;

    /* main clock = FRO 12 MHz (reset default) while the settings change */
    PMC->PDRUNCFGCLR0 = PMC_PDRUNCFG0_PDEN_FRO192M_MASK;
    SYSCON->AHBCLKCTRLSET[2] = SYSCON_AHBCLKCTRL2_ANALOG_CTRL_MASK;
    ANACTRL->FRO192M_CTRL |= ANACTRL_FRO192M_CTRL_ENA_12MHZCLK_MASK;
    SYSCON->MAINCLKSELA = SELA_FRO12M;
    SYSCON->MAINCLKSELB = 0UL;

    /* CLOCK_SetupFROClocking */
    if (SELB_FRO24M == (VALUE_SYSCON_MAINCLKSELB & SYSCON_MAINCLKSELB_SEL_MASK)) {
        ANACTRL->FRO192M_CTRL |= ANACTRL_FRO192M_CTRL_ENA_24MHZCLK_MASK;
    } else if (SELA_FRO32M == (VALUE_SYSCON_MAINCLKSELA & SYSCON_MAINCLKSELA_SEL_MASK)) {
        ANACTRL->FRO192M_CTRL |= ANACTRL_FRO192M_CTRL_ENA_32MHZCLK_MASK;
    } else {
        /* FRO 12 MHz */
    }
    __ISB();
    __DSB();

    /* CLOCK_SetFLASHAccessCyclesForFreq: one wait state above 14.4 MHz, set before the faster clock */
    if (__SYSTEM_CLOCK >= 14400000UL) {
        FMU0->FCTRL = (FMU0->FCTRL & ~FMU_FCTRL_RWSC_MASK) | FMU_FCTRL_RWSC(1U);
    }
    SYSCON->AHBCLKDIV = VALUE_SYSCON_AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK;
    WAIT_WHILE(0UL != (SYSCON->AHBCLKDIV & SYSCON_AHBCLKDIV_REQFLAG_MASK));
    SYSCON->MAINCLKSELA = VALUE_SYSCON_MAINCLKSELA;
    SYSCON->MAINCLKSELB = VALUE_SYSCON_MAINCLKSELB;
    if (__SYSTEM_CLOCK < 14400000UL) {
        FMU0->FCTRL = FMU0->FCTRL & ~FMU_FCTRL_RWSC_MASK;
    }
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
