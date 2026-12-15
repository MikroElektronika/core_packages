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
 * NXP LPC86x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK LPC865 fsl_clock.c.
 * FRO oscillator 36 / 48 / 60 MHz (ROM set_fro_frequency at 0x0F001B5D, FROOSCCTRL.FREQ
 * here), FRO = oscillator direct or / 2 (FROOSCCTRL.FRO_DIRECT), FRO_DIV = FRO / 2.
 * Main clock (pre-PLL) = FRO, external clock (system oscillator, crystal) or FRO_DIV (MAINCLKSEL);
 * main clock = pre-PLL clock or system PLL output (MAINCLKPLLSEL).
 * System PLL: input FRO, external clock or FRO_DIV; output = input x M, FCCO = 2 x P x output in 156-320 MHz.
 * System clock = main clock / SYSAHBCLKDIV, at most 60 MHz. FLASHCFG.FLASHTIM: 0 wait states up to 24 MHz, 1 up to 48 MHz, 2 above (SDK).
 * Sequence: run from the FRO, flash timing, FRO frequency, crystal start (when used), PLL lock (stay on the
 * FRO if it does not lock), divider, main clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SYSCON_SYSPLLCTRL      (*(volatile uint32_t *)0x40048008UL)
#define SYSCON_SYSPLLSTAT      (*(volatile uint32_t *)0x4004800CUL)
#define SYSCON_SYSOSCCTRL      (*(volatile uint32_t *)0x40048020UL)
#define SYSCON_FROOSCCTRL      (*(volatile uint32_t *)0x40048028UL)
#define SYSCON_FRODIRECTCLKUEN (*(volatile uint32_t *)0x40048030UL)
#define SYSCON_SYSPLLCLKSEL    (*(volatile uint32_t *)0x40048040UL)
#define SYSCON_SYSPLLCLKUEN    (*(volatile uint32_t *)0x40048044UL)
#define SYSCON_MAINCLKPLLSEL   (*(volatile uint32_t *)0x40048048UL)
#define SYSCON_MAINCLKPLLUEN   (*(volatile uint32_t *)0x4004804CUL)
#define SYSCON_MAINCLKSEL      (*(volatile uint32_t *)0x40048050UL)
#define SYSCON_MAINCLKUEN      (*(volatile uint32_t *)0x40048054UL)
#define SYSCON_SYSAHBCLKDIV    (*(volatile uint32_t *)0x40048058UL)
#define SYSCON_EXTCLKSEL       (*(volatile uint32_t *)0x40048074UL)
#define SYSCON_SYSAHBCLKCTRL0  (*(volatile uint32_t *)0x40048080UL)
#define SYSCON_PDRUNCFG        (*(volatile uint32_t *)0x40048238UL)
#define FLASH_FLASHCFG         (*(volatile uint32_t *)0x40040010UL)
#define IOCON_PIO0_9           (*(volatile uint32_t *)0x40044034UL)
#define IOCON_PIO0_8           (*(volatile uint32_t *)0x40044038UL)
#define SWM_PINENABLE0         (*(volatile uint32_t *)0x4000C1C0UL)

/* ROM FRO setting API (SDK CLOCK_SetFroOscFreq), argument in kHz */
#define ROM_SET_FRO_FREQUENCY  ((void (*)(uint32_t))0x0F001B5DUL)

#define PD_SYSOSC              (1UL << 5)
#define PD_SYSPLL              (1UL << 7)
#define AHBCLK_IOCON_SWM       ((1UL << 18) | (1UL << 7))
#define FRO_DIRECT             (1UL << 17)
#define SRC_EXT                (1UL)

/* Settings */
#define CFG_MAIN               (VALUE_SYSCON_MAINCLKSEL & 0x3UL)
#define CFG_MAINPLL            (VALUE_SYSCON_MAINCLKPLLSEL & 0x3UL)
#define CFG_PLLSRC             (VALUE_SYSCON_SYSPLLCLKSEL & 0x3UL)
#define CFG_FREQ               (VALUE_SYSCON_FROOSCCTRL & 0x3UL)
#define CFG_FRO_KHZ            ((CFG_FREQ == 0UL) ? 36000UL : (CFG_FREQ == 1UL) ? 48000UL : 60000UL)
#define CFG_FRO_HZ             (((VALUE_SYSCON_FROOSCCTRL & FRO_DIRECT) != 0UL) ? (CFG_FRO_KHZ * 1000UL) : (CFG_FRO_KHZ * 500UL))
#define CFG_XTAL_NEEDED        ((CFG_MAIN == SRC_EXT) || ((CFG_MAINPLL == 1UL) && (CFG_PLLSRC == SRC_EXT)))
/* FLASHCFG.FLASHTIM: 0 wait states up to 24 MHz, 1 up to 48 MHz, 2 above (SDK) */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 24000UL) ? 0UL : (FOSC_KHZ_VALUE <= 48000UL) ? 1UL : 2UL)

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
    /* Run from the FRO while the clocks are changed */
    SYSCON_MAINCLKSEL = 0UL;
    _update(&SYSCON_MAINCLKUEN);
    SYSCON_MAINCLKPLLSEL = 0UL;
    _update(&SYSCON_MAINCLKPLLUEN);
    SYSCON_SYSAHBCLKDIV = 1UL;

    /* Flash access time for the target clock (kept while running slower) */
    FLASH_FLASHCFG = (FLASH_FLASHCFG & ~0x3UL) | CFG_FLASHTIM;

    /* FRO oscillator frequency (ROM API) and FRO divider */
    ROM_SET_FRO_FREQUENCY(CFG_FRO_KHZ);
    SYSCON_FROOSCCTRL = (SYSCON_FROOSCCTRL & ~FRO_DIRECT) | (VALUE_SYSCON_FROOSCCTRL & FRO_DIRECT);
    _update(&SYSCON_FRODIRECTCLKUEN);

#if defined(VALUE_SYSCON_SYSOSCCTRL)
    /* System oscillator (external clock) */
    if (CFG_XTAL_NEEDED) {
        SYSCON_SYSAHBCLKCTRL0 |= AHBCLK_IOCON_SWM;
        /* XTALIN / XTALOUT (PIO0_8 / PIO0_9): no pull-up / pull-down, fixed-pin functions on */
        IOCON_PIO0_8 &= ~(0x3UL << 3);
        IOCON_PIO0_9 &= ~(0x3UL << 3);
        SWM_PINENABLE0 &= ~((1UL << 10) | (1UL << 11));
        SYSCON_SYSOSCCTRL = VALUE_SYSCON_SYSOSCCTRL;
        SYSCON_EXTCLKSEL = 0UL;   /* system oscillator */
        SYSCON_PDRUNCFG &= ~PD_SYSOSC;
        _xtal_delay();
    }
#endif

    /* System PLL */
    if (CFG_MAINPLL == 1UL) {
        SYSCON_PDRUNCFG |= PD_SYSPLL;
        SYSCON_SYSPLLCLKSEL = VALUE_SYSCON_SYSPLLCLKSEL;
        _update(&SYSCON_SYSPLLCLKUEN);
        SYSCON_SYSPLLCTRL = VALUE_SYSCON_SYSPLLCTRL;
        SYSCON_PDRUNCFG &= ~PD_SYSPLL;
        if (!_pll_lock()) {
            /* no lock (no crystal): stay on the FRO */
            SYSCON_PDRUNCFG |= PD_SYSPLL;
            SYSCON_SYSAHBCLKDIV = VALUE_SYSCON_SYSAHBCLKDIV;
            SystemCoreClock = CFG_FRO_HZ / VALUE_SYSCON_SYSAHBCLKDIV;
            return;
        }
    }

    /* Divider and main clock switch */
    SYSCON_SYSAHBCLKDIV = VALUE_SYSCON_SYSAHBCLKDIV;
    SYSCON_MAINCLKSEL = CFG_MAIN;
    _update(&SYSCON_MAINCLKUEN);
    SYSCON_MAINCLKPLLSEL = CFG_MAINPLL;
    _update(&SYSCON_MAINCLKPLLUEN);
}
