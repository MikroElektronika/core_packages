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
 * NXP LPC15xx clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC1500_DFP 1.2.2 system_LPC15xx.c, LPCOpen chip_15xx sysinit_15xx.c / clock_15xx.h.
 * Main clock A = IRC (12 MHz), system oscillator (crystal) or watchdog oscillator (MAINCLKSELA);
 * main clock = main clock A, system PLL input or system PLL output (MAINCLKSELB).
 * System PLL: input IRC or crystal; output = input x M (MSEL, 6 bits), FCCO = 2 x P x output in 156-320 MHz
 * (PSEL, bits 7:6; UM10736 / LPCOpen: 72 MHz = 12 MHz x 6 with P = 2, FCCO 288 MHz).
 * System clock = main clock / SYSAHBCLKDIV, at most 72 MHz.
 * Flash: FLASHCFG.FLASHTIM 1 clock up to 25 MHz, 2 up to 55 MHz, 3 up to 72 MHz (LPCOpen SYSCTL_FLASHTIM_T).
 * No clock update-enable registers: a selection takes effect when written.
 * Sequence: run from the IRC, flash timing, crystal / watchdog oscillator start (when used), PLL input,
 * PLL lock (stay on the IRC if it does not lock), divider, main clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SYSCON_MAINCLKSELA     (*(volatile uint32_t *)0x40074080UL)
#define SYSCON_MAINCLKSELB     (*(volatile uint32_t *)0x40074084UL)
#define SYSCON_SYSPLLCLKSEL    (*(volatile uint32_t *)0x400740A0UL)
#define SYSCON_SYSAHBCLKDIV    (*(volatile uint32_t *)0x400740C0UL)
#define SYSCON_FLASHCFG        (*(volatile uint32_t *)0x40074124UL)
#define SYSCON_SYSOSCCTRL      (*(volatile uint32_t *)0x40074188UL)
#define SYSCON_SYSPLLCTRL      (*(volatile uint32_t *)0x40074198UL)
#define SYSCON_SYSPLLSTAT      (*(volatile uint32_t *)0x4007419CUL)
#define SYSCON_PDRUNCFG        (*(volatile uint32_t *)0x40074208UL)

#define PD_WDTOSC              (1UL << 20)
#define PD_SYSOSC              (1UL << 21)
#define PD_SYSPLL              (1UL << 22)
#define MAINA_SYSOSC           (1UL)
#define MAINA_WDTOSC           (2UL)
#define MAINB_A                (0UL)
#define MAINB_PLLOUT           (2UL)
#define PLLSRC_SYSOSC          (1UL)

/* Settings */
#define CFG_MAINA              (VALUE_SYSCON_MAINCLKSELA & 0x3UL)
#define CFG_MAINB              (VALUE_SYSCON_MAINCLKSELB & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x3UL)
#define CFG_XTAL_NEEDED        (((CFG_MAINB == MAINB_A) && (CFG_MAINA == MAINA_SYSOSC)) || \
                                ((CFG_MAINB != MAINB_A) && (CFG_PLLSRC == PLLSRC_SYSOSC)))
/* FLASHCFG.FLASHTIM (bits 13:12): 1 clock up to 25 MHz, 2 up to 55 MHz, 3 up to 72 MHz */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 25000UL) ? 0UL : (FOSC_KHZ_VALUE <= 55000UL) ? 1UL : 2UL)

#define IRC_VALUE              (12000000UL)
#define LOCK_TIMEOUT           (0x8000UL)
#define XTAL_DELAY             (1500UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _pll_lock(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

    while (((SYSCON_SYSPLLSTAT & 1UL) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((SYSCON_SYSPLLSTAT & 1UL) != 0UL);
}

static void _osc_delay(void)
{
    volatile uint32_t i;

    /* about 500 us at 12 MHz before the oscillator is used */
    for (i = 0UL; i < XTAL_DELAY; i++) {
    }
}

void SystemInit(void)
{
    /* Run from the IRC while the clocks are changed */
    SYSCON_MAINCLKSELA = 0UL;
    SYSCON_MAINCLKSELB = MAINB_A;
    SYSCON_SYSAHBCLKDIV = 1UL;

    /* Flash access time for the target clock (kept while running slower) */
    SYSCON_FLASHCFG = (SYSCON_FLASHCFG & ~(0x3UL << 12)) | (CFG_FLASHTIM << 12);

    /* System oscillator (crystal on the dedicated XTALIN / XTALOUT pins) */
    if (CFG_XTAL_NEEDED) {
        SYSCON_SYSOSCCTRL = VALUE_SYSCON_SYSOSCCTRL;
        SYSCON_PDRUNCFG &= ~PD_SYSOSC;
        _osc_delay();
    }

    /* Watchdog oscillator as main clock A */
    if ((CFG_MAINB == MAINB_A) && (CFG_MAINA == MAINA_WDTOSC)) {
        SYSCON_PDRUNCFG &= ~PD_WDTOSC;
        _osc_delay();
    }

    /* System PLL input */
    if (CFG_MAINB != MAINB_A) {
        SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
    }

    /* System PLL (powered down while the dividers change) */
    if (CFG_MAINB == MAINB_PLLOUT) {
        SYSCON_PDRUNCFG |= PD_SYSPLL;
        SYSCON_SYSPLLCTRL = VALUE_SYSCON_SYSPLLCTRL;
        SYSCON_PDRUNCFG &= ~PD_SYSPLL;
        if (!_pll_lock()) {
            /* no lock (no crystal): stay on the IRC */
            SYSCON_PDRUNCFG |= PD_SYSPLL;
            SYSCON_SYSAHBCLKDIV = VALUE_SYSCON_SYSAHBCLKDIV;
            SystemCoreClock = IRC_VALUE / VALUE_SYSCON_SYSAHBCLKDIV;
            return;
        }
    }

    /* Divider and main clock switch */
    SYSCON_SYSAHBCLKDIV = VALUE_SYSCON_SYSAHBCLKDIV;
    SYSCON_MAINCLKSELA = CFG_MAINA;
    SYSCON_MAINCLKSELB = CFG_MAINB;
}
