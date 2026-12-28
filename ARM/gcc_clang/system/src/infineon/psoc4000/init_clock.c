/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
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
 * @brief Mikroe clock initialization API for the Infineon PSoC 4000 devices.
 *
 * System library group: psoc4000
 *
 * Clock tree (configured by NECTO through the config registers of the def file):
 *
 *   IMO (24, 32 or 48 MHz) --> HFCLK_DIV --> HFCLK (max 16 MHz) --> SYSCLK_DIV --> SYSCLK (CPU, max 16 MHz)
 *
 * Default configuration: IMO 32 MHz / 2 = 16 MHz, the maximum CPU frequency.
 *
 * SystemInit() sequence:
 *   1. Disable the watchdog, which runs out of reset (WDT_DISABLE_KEY).
 *   2. Run with HFCLK = IMO / 4, so no intermediate frequency is above 16 MHz.
 *   3. IMO frequency with the factory trims from SFLASH.
 *   4. HFCLK and SYSCLK dividers.
 * The flash needs no wait states up to 16 MHz.
 *
 * Written from the Infineon documents architecture TRM 001-89309 and registers TRM 001-90002 Rev. *F.
 * The IMO sequence is a re-implementation of Cy_SysClk_ImoSetFrequency() of the
 * Infineon mtb-pdl-cat2 (cy_sysclk.c, same SRSS-Lite block):
 *
 *   (c) 2016-2026, Infineon Technologies AG or an affiliate of
 *   Infineon Technologies AG.
 *
 *   SPDX-License-Identifier: Apache-2.0
 *
 *   Licensed under the Apache License, Version 2.0 (the "License");
 *   you may not use this file except in compliance with the License.
 *   You may obtain a copy of the License at
 *
 *       http://www.apache.org/licenses/LICENSE-2.0
 *
 *   Unless required by applicable law or agreed to in writing, software
 *   distributed under the License is distributed on an "AS IS" BASIS,
 *   WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 *   See the License for the specific language governing permissions and
 *   limitations under the License.
 *
 * Note: Changed for MikroE implementation (register level, no PDL dependency,
 * configuration taken from the NECTO VALUE_* macros).
 */

#include "core_header.h"
#include "mcu.h"

/* CLK_IMO_SELECT: FREQ [2:0], 0 = 24 MHz, 2 = 32 MHz, 6 = 48 MHz */
#define CFG_IMO_SEL                 ((VALUE_CLK_IMO_SELECT) & 0x7UL)
#if (CFG_IMO_SEL != 0) && (CFG_IMO_SEL != 2) && (CFG_IMO_SEL != 6)
    #error "init_clock.c: invalid IMO frequency selection"
#endif

/* CLK_SELECT: HFCLK_SEL [1:0] = 0 (IMO), HFCLK_DIV [3:2], SYSCLK_DIV [7:6] */
#define CFG_HFCLK_DIV               (((VALUE_CLK_SELECT) >> 2) & 0x3UL)
#define CFG_SYSCLK_DIV              (((VALUE_CLK_SELECT) >> 6) & 0x3UL)
#define CFG_HFCLK_HZ                ((24000000UL + (CFG_IMO_SEL * 4000000UL)) >> CFG_HFCLK_DIV)
#if (((VALUE_CLK_SELECT) & 0x3UL) != 0)
    #error "init_clock.c: only the IMO is supported as HFCLK source"
#endif
#if (CFG_HFCLK_HZ > SYSCLK_MAX_HZ)
    #error "init_clock.c: HFCLK exceeds the maximum frequency of the device"
#endif

#define WDT_DISABLE_VALUE           0xACED8865UL
#define CLK_SELECT_CLOCK_Msk        0x000000CFUL
#define CLK_SELECT_IMO_DIV4         0x00000008UL
#define IMO_SELECT_Msk              0x7UL

/* Factory trims in SFLASH, one entry per MHz from 24 MHz */
#define SFLASH_IMO_TRIM_TAB         ((const volatile uint8_t *)0x0FFFF1E5UL)    /* SFLASH_IMO_TRIM_LT0 */
#define SFLASH_IMO_TCTRIM_TAB       ((const volatile uint8_t *)0x0FFFF1CCUL)    /* SFLASH_IMO_TCTRIM_LT0 */

/* System clock frequency (Core clock) */
uint32_t SystemCoreClock = 6000000UL;

/* Busy wait of at least the given number of CPU cycles (>= 4 cycles per loop). */
static void delay_cycles(uint32_t cycles)
{
    volatile uint32_t count = (cycles + 3UL) / 4UL;

    while (count != 0UL) {
        count--;
    }
}

/* IMO frequency change: select 24 MHz, load the trims of the target frequency,
 * then step to the target frequency through the nearby one. */
static void imo_set_frequency(uint32_t sel)
{
    CLK_IMO_SELECT = 0UL;
    CLK_IMO_TRIM1 = SFLASH_IMO_TRIM_TAB[sel * 4UL];     /* coarse trim */
    CLK_IMO_TRIM2 = 0UL;                                /* fine trim */
    CLK_IMO_TRIM3 = SFLASH_IMO_TCTRIM_TAB[sel * 4UL];   /* temperature compensation trim */
    delay_cycles(50UL);

    if (sel != 0UL) {
        CLK_IMO_SELECT = sel - 1UL;
        delay_cycles(50UL);
        CLK_IMO_SELECT = sel;
    }
}

/**
 * Update SystemCoreClock from the clock registers.
 */
void SystemCoreClockUpdate(void)
{
    uint32_t sel = CLK_SELECT;
    uint32_t hz = 24000000UL + ((CLK_IMO_SELECT & IMO_SELECT_Msk) * 4000000UL);

    hz >>= (sel >> 2) & 0x3UL;
    hz >>= (sel >> 6) & 0x3UL;
    SystemCoreClock = hz;
}

/**
 * Clock system initialization, called by the startup code before main().
 */
void SystemInit(void)
{
    /* 1. Watchdog */
    WDT_DISABLE_KEY = WDT_DISABLE_VALUE;

    /* 2. HFCLK = IMO / 4 while the IMO is changed */
    CLK_SELECT = (CLK_SELECT & ~CLK_SELECT_CLOCK_Msk) | CLK_SELECT_IMO_DIV4;

    /* 3. IMO frequency */
    imo_set_frequency(CFG_IMO_SEL);

    /* 4. Dividers */
    CLK_SELECT = (CLK_SELECT & ~CLK_SELECT_CLOCK_Msk) | (CFG_HFCLK_DIV << 2) | (CFG_SYSCLK_DIV << 6);

    SystemCoreClockUpdate();
}

// ------------------------------------------------------------------------- END
