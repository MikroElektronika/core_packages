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
 * NXP LPC81x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC800_DFP 1.10.2 system_LPC83x.c (the LPC81x/82x files have no clock setup).
 * Main clock = IRC (12 MHz), system PLL input (IRC or crystal) or system PLL output (MAINCLKSEL).
 * System PLL: output = input x M (MSEL), FCCO = 2 x P x output in 156-320 MHz (PSEL), output <= 100 MHz.
 * System clock = main clock / SYSAHBCLKDIV, at most 30 MHz.
 * FLASHCFG.FLASHTIM: 1 clock up to 20 MHz, 2 clocks up to 30 MHz.
 * Sequence: IOCON / SWM clock on (as the Keil files), run from the IRC,
 * flash timing, crystal start (when used), PLL input, PLL lock (stay on the IRC if it does not lock),
 * divider, main clock switch. Without a crystal, "System PLL input" with the crystal selected stops the clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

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
#define FLASH_FLASHCFG         (*(volatile uint32_t *)0x40040010UL)
#define IOCON_PIO0_9           (*(volatile uint32_t *)0x40044034UL)
#define IOCON_PIO0_8           (*(volatile uint32_t *)0x40044038UL)
#define SWM_PINENABLE0         (*(volatile uint32_t *)0x4000C1C0UL)

#define PD_SYSOSC              (1UL << 5)
#define PD_SYSPLL              (1UL << 7)
#define AHBCLK_ON              (0x40080UL)   /* IOCON + SWM clock */
#define MAIN_IRC               (0UL)
#define MAIN_PLLIN             (1UL)
#define MAIN_PLLOUT            (3UL)
#define PLLSRC_SYSOSC          (1UL)

/* Settings */
#define CFG_MAIN               (VALUE_SYSCON_MAINCLKSEL & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x3UL)
#define CFG_XTAL_NEEDED        ((CFG_MAIN != MAIN_IRC) && (CFG_PLLSRC == PLLSRC_SYSOSC))
/* FLASHCFG.FLASHTIM: 1 clock up to 20 MHz, 2 clocks up to 30 MHz */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 20000UL) ? 0UL : 1UL)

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
    /* IOCON / SWM clock: most I/O peripherals need it (Keil system files) */
    SYSCON_SYSAHBCLKCTRL |= AHBCLK_ON;

    /* Run from the IRC while the clocks are changed */
    SYSCON_MAINCLKSEL = MAIN_IRC;
    _update(&SYSCON_MAINCLKUEN);
    SYSCON_SYSAHBCLKDIV = 1UL;

    /* Flash access time for the target clock (kept while running slower) */
    FLASH_FLASHCFG = (FLASH_FLASHCFG & ~0x3UL) | CFG_FLASHTIM;

#if defined(VALUE_SYSCON_SYSOSCCTRL)
    /* System oscillator */
    if (CFG_XTAL_NEEDED) {
        /* XTALIN / XTALOUT (PIO0_8 / PIO0_9): no pull-up / pull-down, fixed-pin functions on */
        IOCON_PIO0_8 &= ~(0x3UL << 3);
        IOCON_PIO0_9 &= ~(0x3UL << 3);
        SWM_PINENABLE0 &= ~((1UL << 4) | (1UL << 5));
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
