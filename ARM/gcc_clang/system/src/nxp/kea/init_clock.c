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
 * NXP KEA (S9KEAZN8, S9KEAZN16 / 32 / 64, S9KEAZ64 / 128) clock initialization (generated for MikroE implementation).
 * ICS: factory trimmed internal reference (31.25 or 37.5 kHz) x FLL (1024 or 1280) / BDIV, or the internal reference itself.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (KE02 / KE04 / KE06 fsl_clock.c; SKEAZN84, SKEAZN642, SKEAZ1284 system files of the Keil Kinetis KEAxx pack):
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

#define WDOG_CNT16             (*(volatile uint16_t *)(WDOG_BASE + 2UL))
#define WDOG_TOVAL16           (*(volatile uint16_t *)(WDOG_BASE + 4UL))
#define CFG_CLKS               (VALUE_ICS_C1 & ICS_C1_CLKS_MASK)

void SystemInit(void)
{
    /* Watchdog off: unlock, timeout, disable; the CS2 write ends the update (SDK system file) */
    WDOG_CNT16 = 0x20C5U;
    WDOG_CNT16 = 0x28D9U;
    WDOG_TOVAL16 = 0xFFFFU;
    WDOG->CS1 = (uint8_t)((WDOG->CS1 & (uint8_t)~WDOG_CS1_EN_MASK) | WDOG_CS1_UPDATE_MASK);
    WDOG->CS2 = WDOG->CS2;

    /* Dividers first: the bus clock stays in range during the change */
#if defined(VALUE_SIM_BUSDIV)
    SIM->BUSDIV = VALUE_SIM_BUSDIV;
#else
    SIM->CLKDIV = VALUE_SIM_CLKDIV;
#endif

    /* ICS source (FLL or internal reference; FLL reference = internal reference), then the output divider */
    ICS->C1 = (uint8_t)VALUE_ICS_C1;
    WAIT_WHILE((CFG_CLKS >> 4) != (ICS->S & ICS_S_CLKST_MASK));
    ICS->C2 = (uint8_t)((ICS->C2 & (uint8_t)~ICS_C2_BDIV_MASK) | (VALUE_ICS_C2 & ICS_C2_BDIV_MASK));
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
