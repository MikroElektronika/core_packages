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
 * NXP Kinetis K10 / K20 / K30 / K40 / K50 / K60 (D, F), K11 / K12 / K21 / K22 (D), K21F, KW21D / KW24D, KV10 / KV11, KV46 (MCG FLL) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK MK22D5 / MK60D10 / MKV11Z7 fsl_clock.c (CLOCK_BootToFeiMode), system_MK60D10.c (WDOG); HVP-KV11Z75M BOARD_BootClockRUN.
 * MCG FEI: MCGOUTCLK = slow IRC 32.768 kHz (factory trimmed) x FLL (DRS / DMX32: 640, 732, 1280, 1464, 1920,
 * 2197, 2560, 2929); the SIM dividers set the core, bus, FlexBus and flash clocks.
 * Sequence (SDK CLOCK_BootToFeiMode): watchdog off, FPU, final dividers (the reset FEI clock is 20.97 MHz, so
 * they are safe at once), FLL range, 1 ms FLL settle time.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back from MCG_S.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The clock sequences below are ported from the NXP MCUXpresso SDK
 * (MK22D5 / MK60D10 / MKV11Z7 fsl_clock.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SIM_CLKDIV1            (*(volatile uint32_t *)0x40048044UL)
#define WDOG_STCTRLH           (*(volatile uint16_t *)0x40052000UL)
#define WDOG_UNLOCK            (*(volatile uint16_t *)0x4005200EUL)
#define MCG_C1                 (*(volatile uint8_t *)0x40064000UL)
#define MCG_C2                 (*(volatile uint8_t *)0x40064001UL)
#define MCG_C4                 (*(volatile uint8_t *)0x40064003UL)
#define MCG_S                  (*(volatile uint8_t *)0x40064006UL)
#define MCG_SC                 (*(volatile uint8_t *)0x40064008UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define S_CLKST(x)             (((uint32_t)(x) >> 2) & 0x3UL)
#define S_IREFST               (0x10UL)
#define S_PLLST                (0x20UL)
#define S_LOCK0                (0x40UL)
#define OUTDIV1(x)             ((((uint32_t)(x) >> 28) & 0xFUL) + 1UL)
#define C4_DRS_DMX_Msk         (0xE0UL)
#define C4_DRS_LSB             (0x20UL)
#define WDOG_UNLOCK_KEY1       (0xC520U)
#define WDOG_UNLOCK_KEY2       (0xD928U)
#define WDOG_STCTRLH_OFF       (0x01D2U)   /* WDOGEN = 0, ALLOWUPDATE, CLKSRC, STOPEN, WAITEN (SDK system file) */
#define TIMEOUT                (0x40000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* Wait for MCG_S & mask == value; 0 on timeout */
static int _wait_s(uint32_t mask, uint32_t value)
{
    uint32_t timeout = TIMEOUT;

    while (((MCG_S & mask) != value) && (timeout != 0UL)) {
        timeout--;
    }
    return ((MCG_S & mask) == value);
}

/* CLOCK_FllStableDelay: at least 1 ms (the core runs at 100 MHz at most here) */
static void _delay(uint32_t loops)
{
    volatile uint32_t i = loops;

    while (i != 0UL) {
        i--;
    }
}

/* Called by the startup before .data / .bss are initialized: no RAM is written here. */
void SystemInit(void)
{
    /* Watchdog off: unlock, then STCTRLH within the WCT window */
    WDOG_UNLOCK = WDOG_UNLOCK_KEY1;
    WDOG_UNLOCK = WDOG_UNLOCK_KEY2;
    WDOG_STCTRLH = WDOG_STCTRLH_OFF;

#if defined(__ARM_FP)
    /* FPU: CP10 / CP11 full access */
    SCB_CPACR |= (0xFUL << 20);
#endif

    /* final dividers first: they suit the final clock and every clock on the way */
    SIM_CLKDIV1 = VALUE_SIM_CLKDIV1;

    /* FEI (reset mode): FLL range from the settings, trims kept */
    MCG_C4 = (uint8_t)((MCG_C4 & ~C4_DRS_DMX_Msk) | (VALUE_MCG_C4 & C4_DRS_DMX_Msk));
    _delay(30000UL);
    (void)_wait_s(0x0CUL, 0x00UL);
}

/* Core clock from the MCG state: the configured clock, or the FLL / internal / external fallback */
void SystemCoreClockUpdate(void)
{
    static const uint16_t fll[8] = { 640U, 1280U, 1920U, 2560U, 732U, 1464U, 2197U, 2929U };
    uint32_t clkst = S_CLKST(MCG_S);
    uint32_t hz;

    if (clkst == 0UL) {
        SystemCoreClock = __SYSTEM_CLOCK;
        return;
    }
    if (clkst == 0UL) {
        /* FLL: slow IRC x factor */
        uint32_t ref = ((MCG_S & S_IREFST) != 0UL) ? 32768UL : 0UL;
        hz = ref * fll[((MCG_C4 >> 5) & 0x3UL) | ((MCG_C4 >> 5) & 0x4UL)];
    } else if (clkst == 1UL) {
        hz = ((MCG_C2 & 0x01UL) != 0UL) ? (4000000UL >> ((MCG_SC >> 1) & 0x7UL)) : 32768UL;
    } else {
        hz = 0UL;
    }
    SystemCoreClock = hz / OUTDIV1(SIM_CLKDIV1);
}
