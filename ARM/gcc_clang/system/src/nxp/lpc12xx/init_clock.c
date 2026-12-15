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
 * NXP LPC122x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC1200_DFP 1.0.2 system_LPC122x.c.
 * Main clock = IRC (12 MHz), system PLL input (IRC or crystal) or system PLL output (MAINCLKSEL).
 * System PLL: output = input x M (MSEL), FCCO = 2 x P x output in 156-320 MHz (PSEL), output <= 100 MHz.
 * System clock = main clock / SYSAHBCLKDIV, at most 45 MHz.
 * Flash: multi-cycle read mode (PRESETCTRL.FLASH_OVERRIDE = 0) from 30 MHz.
 * Sequence: watchdog stopped (it runs after reset), IOCON clock on (as the Keil files), run from the IRC,
 * flash timing, crystal start (when used), PLL input, PLL lock (stay on the IRC if it does not lock),
 * divider, main clock switch. Without a crystal, "System PLL input" with the crystal selected stops the clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SYSCON_PRESETCTRL      (*(volatile uint32_t *)0x40048004UL)
#define SYSCON_SYSPLLCTRL      (*(volatile uint32_t *)0x40048008UL)
#define SYSCON_SYSPLLSTAT      (*(volatile uint32_t *)0x4004800CUL)
#define SYSCON_SYSOSCCTRL      (*(volatile uint32_t *)0x40048020UL)
#define SYSCON_SYSPLLCLKSEL    (*(volatile uint32_t *)0x40048040UL)
#define SYSCON_SYSPLLCLKUEN    (*(volatile uint32_t *)0x40048044UL)
#define SYSCON_MAINCLKSEL      (*(volatile uint32_t *)0x40048070UL)
#define SYSCON_MAINCLKUEN      (*(volatile uint32_t *)0x40048074UL)
#define SYSCON_SYSAHBCLKDIV    (*(volatile uint32_t *)0x40048078UL)
#define SYSCON_SYSAHBCLKCTRL   (*(volatile uint32_t *)0x40048080UL)
#define SYSCON_PDRUNCFG        (*(volatile uint32_t *)0x40048238UL)
#define WWDT_MOD               (*(volatile uint32_t *)0x40004000UL)
#define WWDT_FEED              (*(volatile uint32_t *)0x40004008UL)

#define PD_SYSOSC              (1UL << 5)
#define PD_SYSPLL              (1UL << 7)
#define AHBCLK_ON              (0x10000UL)   /* IOCON clock */
#define AHBCLK_WDT             (1UL << 15)
#define PRESETCTRL_FLASH_OVERRIDE (1UL << 15)
#define MAIN_IRC               (0UL)
#define MAIN_PLLIN             (1UL)
#define MAIN_PLLOUT            (3UL)
#define PLLSRC_SYSOSC          (1UL)

/* Settings */
#define CFG_MAIN               (VALUE_SYSCON_MAINCLKSEL & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x3UL)
#define CFG_XTAL_NEEDED        ((CFG_MAIN != MAIN_IRC) && (CFG_PLLSRC == PLLSRC_SYSOSC))
/* Flash: multi-cycle read mode (PRESETCTRL.FLASH_OVERRIDE = 0) from 30 MHz, as system_LPC122x.c */
#define CFG_FLASH_MULTI        (FOSC_KHZ_VALUE >= 30000UL)

#define IRC_VALUE              (12000000UL)
#define LOCK_TIMEOUT           (0x8000UL)
#define XTAL_DELAY             (1500UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _update(volatile uint32_t *uen)
{
    *uen = 0UL;
    *uen = 1UL;
    while ((*uen & 1UL) == 0UL) {
    }
}

static int _pll_lock(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

    while (((SYSCON_SYSPLLSTAT & 1UL) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((SYSCON_SYSPLLSTAT & 1UL) != 0UL);
}

static void _xtal_delay(void)
{
    volatile uint32_t i;

    /* about 500 us at 12 MHz before the oscillator is used */
    for (i = 0UL; i < XTAL_DELAY; i++) {
    }
}

void SystemInit(void)
{
    uint32_t ahbclk = SYSCON_SYSAHBCLKCTRL;

    /* Watchdog: enabled at reset on LPC12xx, stop it (system_LPC122x.c WD_SETUP) */
    SYSCON_SYSAHBCLKCTRL = ahbclk | AHBCLK_WDT;
    WWDT_MOD &= ~1UL;
    WWDT_FEED = 0xAAUL;
    WWDT_FEED = 0x55UL;
    SYSCON_SYSAHBCLKCTRL = ahbclk;

    /* IOCON clock: most I/O peripherals need it (Keil system files) */
    SYSCON_SYSAHBCLKCTRL |= AHBCLK_ON;

    /* Run from the IRC while the clocks are changed */
    SYSCON_MAINCLKSEL = MAIN_IRC;
    _update(&SYSCON_MAINCLKUEN);
    SYSCON_SYSAHBCLKDIV = 1UL;

    /* Flash read mode for the target clock (kept while running slower from the IRC) */
    if (CFG_FLASH_MULTI) {
        SYSCON_PRESETCTRL &= ~PRESETCTRL_FLASH_OVERRIDE;
    } else {
        SYSCON_PRESETCTRL |= PRESETCTRL_FLASH_OVERRIDE;
    }

#if defined(VALUE_SYSCON_SYSOSCCTRL)
    /* System oscillator */
    if (CFG_XTAL_NEEDED) {
        SYSCON_SYSOSCCTRL = VALUE_SYSCON_SYSOSCCTRL;
        SYSCON_PDRUNCFG &= ~PD_SYSOSC;
        _xtal_delay();
    }
#endif

    /* System PLL input */
    if (CFG_MAIN != MAIN_IRC) {
        SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
        _update(&SYSCON_SYSPLLCLKUEN);
    }

    /* System PLL */
    if (CFG_MAIN == MAIN_PLLOUT) {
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
    SYSCON_MAINCLKSEL = CFG_MAIN;
    _update(&SYSCON_MAINCLKUEN);
}
