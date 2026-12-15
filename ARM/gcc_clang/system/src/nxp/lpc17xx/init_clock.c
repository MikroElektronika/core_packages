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
 * NXP LPC175x, LPC176x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC1700_DFP 2.7.2 system_LPC17xx.c.
 * sysclk = IRC (4 MHz) or main oscillator (crystal, CLKSRCSEL); PLL0: FCCO = 2 x M x sysclk / N in
 * 275-550 MHz (PLL0CFG MSEL / NSEL); CPU clock = FCCO / CCLKCFG divider (PLL0 connected, at least / 2) or
 * sysclk / divider (PLL0 off); at most 100 MHz (LPC1759 / LPC1769: 120 MHz).
 * Flash: FLASHCFG.FLASHTIM 1 clock up to 20 MHz, 2 up to 40, 3 up to 60, 4 up to 80, 5 above (UM10360).
 * PCLKSEL0 / PCLKSEL1 keep the reset value (peripheral clocks = CPU clock / 4).
 * Sequence (UM10360 PLL0 setup): PLL0 disconnected and off, CPU from the IRC, flash timing, crystal start
 * (stay on the IRC if it does not start), clock source, PLL0 configuration and enable, divider, lock
 * (stay on the IRC if it does not lock), PLL0 connect.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SC_FLASHCFG            (*(volatile uint32_t *)0x400FC000UL)
#define SC_PLL0CON             (*(volatile uint32_t *)0x400FC080UL)
#define SC_PLL0CFG             (*(volatile uint32_t *)0x400FC084UL)
#define SC_PLL0STAT            (*(volatile uint32_t *)0x400FC088UL)
#define SC_PLL0FEED            (*(volatile uint32_t *)0x400FC08CUL)
#define SC_CCLKCFG             (*(volatile uint32_t *)0x400FC104UL)
#define SC_CLKSRCSEL           (*(volatile uint32_t *)0x400FC10CUL)
#define SC_SCS                 (*(volatile uint32_t *)0x400FC1A0UL)

#define SCS_OSCRANGE           (1UL << 4)
#define SCS_OSCEN              (1UL << 5)
#define SCS_OSCSTAT            (1UL << 6)
#define PLL0STAT_PLLE          (1UL << 24)
#define PLL0STAT_PLLC          (1UL << 25)
#define PLL0STAT_PLOCK         (1UL << 26)
#define CLKSRC_MAINOSC         (1UL)

/* Settings */
#define CFG_CLKSRC             (VALUE_SC_CLKSRCSEL & 0x3UL)
#define CFG_PLL                ((VALUE_SC_PLL0CON & 0x3UL) == 0x3UL)
#define CFG_CCLKDIV            ((VALUE_SC_CCLKCFG & 0xFFUL) + 1UL)
/* FLASHCFG.FLASHTIM (bits 15:12): 1 clock up to 20 MHz, 2 up to 40, 3 up to 60, 4 up to 80, 5 above */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 20000UL) ? 0UL : (FOSC_KHZ_VALUE <= 40000UL) ? 1UL : (FOSC_KHZ_VALUE <= 60000UL) ? 2UL : (FOSC_KHZ_VALUE <= 80000UL) ? 3UL : 4UL)

#define IRC_VALUE              (4000000UL)
#define LOCK_TIMEOUT           (0x10000UL)
#define OSC_TIMEOUT            (0x10000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _feed(void)
{
    SC_PLL0FEED = 0xAAUL;
    SC_PLL0FEED = 0x55UL;
}

static void _on_irc(void)
{
    SC_CLKSRCSEL = 0UL;
    SC_CCLKCFG = VALUE_SC_CCLKCFG & 0xFFUL;
    SystemCoreClock = IRC_VALUE / CFG_CCLKDIV;
}

void SystemInit(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

    /* PLL0 disconnected, then off (it may run after a debugger reset) */
    if ((SC_PLL0STAT & PLL0STAT_PLLC) != 0UL) {
        SC_PLL0CON = 1UL;
        _feed();
    }
    SC_PLL0CON = 0UL;
    _feed();
    SC_CCLKCFG = 0UL;
    SC_CLKSRCSEL = 0UL;

    /* Flash access time for the target clock (kept while running slower) */
    SC_FLASHCFG = (SC_FLASHCFG & ~(0xFUL << 12)) | (CFG_FLASHTIM << 12);

    /* Main oscillator (crystal on XTAL1 / XTAL2) */
    if (CFG_CLKSRC == CLKSRC_MAINOSC) {
        uint32_t osc_wait = OSC_TIMEOUT;

        SC_SCS = (VALUE_SC_SCS & SCS_OSCRANGE) | SCS_OSCEN;
        while (((SC_SCS & SCS_OSCSTAT) == 0UL) && (osc_wait != 0UL)) {
            osc_wait--;
        }
        if ((SC_SCS & SCS_OSCSTAT) == 0UL) {
            /* no crystal: stay on the IRC */
            _on_irc();
            return;
        }
    }

    SC_CLKSRCSEL = CFG_CLKSRC;

    if (!CFG_PLL) {
        SC_CCLKCFG = VALUE_SC_CCLKCFG;
        return;
    }

    /* PLL0 configuration and enable, CPU clock divider, lock, connect */
    SC_PLL0CFG = VALUE_SC_PLL0CFG;
    _feed();
    SC_PLL0CON = 1UL;
    _feed();
    SC_CCLKCFG = VALUE_SC_CCLKCFG;
    while (((SC_PLL0STAT & PLL0STAT_PLOCK) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    if ((SC_PLL0STAT & PLL0STAT_PLOCK) == 0UL) {
        /* no lock: PLL0 off, stay on the IRC */
        SC_PLL0CON = 0UL;
        _feed();
        _on_irc();
        return;
    }
    SC_PLL0CON = 3UL;
    _feed();
    while ((SC_PLL0STAT & (PLL0STAT_PLLE | PLL0STAT_PLLC)) != (PLL0STAT_PLLE | PLL0STAT_PLLC)) {
    }
}
