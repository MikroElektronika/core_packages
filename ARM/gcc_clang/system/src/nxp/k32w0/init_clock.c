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
 * NXP K32W0x1 / JN518x / QN90x0 clock initialization (generated for MikroE implementation).
 * Main clock = FRO 1 / 12 / 32 / 48 MHz, system clock = main clock / AHBCLKDIV (48 MHz maximum). The 32 MHz crystal of the radio is not started here.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (K32W061: system_K32W061.c, fsl_clock.c, clock_config.c):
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

#define CFG_SOURCE             (VALUE_SYSCON_MAINCLKSEL & SYSCON_MAINCLKSEL_SEL_MASK)
#define MAIN_FRO32M            (3UL)
#define FRO_OUTPUTS            (0x7UL << PMC_FRO192M_DIVSEL_SHIFT)    /* 12, 32 and 48 MHz outputs */
#define FRO1M_TRIM             (*(volatile uint32_t *)0x0009FCD0UL)   /* factory trim value (NXP system file) */

void SystemInit(void)
{
    uint32_t trim = FRO1M_TRIM;

    if (0UL != (trim & 1UL)) {
        PMC->FRO1M = (PMC->FRO1M & ~PMC_FRO1M_FREQSEL_MASK) | ((trim >> 1) & PMC_FRO1M_FREQSEL_MASK);
    }
    /* main clock = FRO 32 MHz while the divider changes (as the NXP startup) */
    PMC->FRO192M |= FRO_OUTPUTS;
    SYSCON->MAINCLKSEL = MAIN_FRO32M;
    SYSCON->AHBCLKDIV = VALUE_SYSCON_AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK;
    SYSCON->MAINCLKSEL = CFG_SOURCE;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
