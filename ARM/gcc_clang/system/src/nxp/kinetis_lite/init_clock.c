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
 * NXP Kinetis KL03 / KL13 / KL17 / KL27 / KL33 / KL43, K32 L2B, MCX C (MCG_Lite) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK MKL27Z644 / K32L2B31A fsl_clock.c (CLOCK_SetMcgliteConfig), FRDM-KL27Z / FRDM-K32L2B / FRDM-MCXC242 BOARD_BootClockRUN (HIRC 48 MHz, bus 24 MHz).
 * MCG_Lite: MCGOUTCLK = HIRC 48 MHz (default) or LIRC 8 / 2 MHz / LIRC_DIV1; core = MCGOUTCLK / OUTDIV1,
 * bus / flash = core / OUTDIV4.
 * Sequence (SDK CLOCK_SetMcgliteConfig): COP off, safe dividers, HIRC on and selected, LIRC settings and
 * LIRC selected when configured, final dividers.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back from MCG_S.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The clock sequences below are ported from the NXP MCUXpresso SDK
 * (K32L2B31A / MKL27Z644 fsl_clock.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SIM_CLKDIV1            (*(volatile uint32_t *)0x40048044UL)
#define SIM_COPC               (*(volatile uint32_t *)0x40048100UL)
#define MCG_C1                 (*(volatile uint8_t *)0x40064000UL)
#define MCG_C2                 (*(volatile uint8_t *)0x40064001UL)
#define MCG_S                  (*(volatile uint8_t *)0x40064006UL)
#define MCG_SC                 (*(volatile uint8_t *)0x40064008UL)
#define MCG_MC                 (*(volatile uint8_t *)0x40064018UL)

#define S_CLKST(x)             (((uint32_t)(x) >> 2) & 0x3UL)
#define S_IREFST               (0x10UL)
#define S_PLLST                (0x20UL)
#define S_LOCK0                (0x40UL)
#define OUTDIV1(x)             ((((uint32_t)(x) >> 28) & 0xFUL) + 1UL)
#define C1_CLKS_Msk            (0xC0UL)
#define CLKS_HIRC              (0x00UL)
#define CLKS_LIRC              (0x40UL)
#define MC_HIRCEN              (0x80UL)
#define SAFE_CLKDIV1           (0x00010000UL)   /* core / 1, bus / 2 (reset value) */
#define CFG_CLKS               (VALUE_MCG_C1 & C1_CLKS_Msk)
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

/* Called by the startup before .data / .bss are initialized: no RAM is written here. */
void SystemInit(void)
{
    /* COP off (SIM_COPC is write once) */
    SIM_COPC = 0UL;

    /* HIRC as the clock (safe dividers while it is switched in) */
    SIM_CLKDIV1 = SAFE_CLKDIV1;
    MCG_MC |= MC_HIRCEN;
    MCG_C1 = (uint8_t)((MCG_C1 & ~C1_CLKS_Msk) | CLKS_HIRC);
    if (!_wait_s(0x0CUL, 0x00UL)) {
        /* no HIRC: stay on the LIRC */
        return;
    }

    if (CFG_CLKS == CLKS_LIRC) {
        /* LIRC range and divider are changed while the HIRC is the clock */
        MCG_C2 = (uint8_t)((MCG_C2 & ~0x01UL) | (VALUE_MCG_C2 & 0x01UL));
        MCG_SC = (uint8_t)((MCG_SC & ~0x0EUL) | (VALUE_MCG_SC & 0x0EUL));
        MCG_C1 = (uint8_t)((MCG_C1 & ~C1_CLKS_Msk) | CLKS_LIRC);
        (void)_wait_s(0x0CUL, 0x04UL);
        MCG_MC &= (uint8_t)~MC_HIRCEN;
    }

    SIM_CLKDIV1 = VALUE_SIM_CLKDIV1;
}

/* Core clock from the MCG_Lite state: the configured clock, or the HIRC / LIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t clkst = S_CLKST(MCG_S);
    uint32_t hz;

    if ((clkst << 6) == CFG_CLKS) {
        SystemCoreClock = __SYSTEM_CLOCK;
        return;
    }
    if (clkst == 0UL) {
        hz = 48000000UL;
    } else {
        hz = ((MCG_C2 & 0x01UL) != 0UL) ? 8000000UL : 2000000UL;
        hz >>= (MCG_SC >> 1) & 0x7UL;
    }
    SystemCoreClock = hz / OUTDIV1(SIM_CLKDIV1);
}
