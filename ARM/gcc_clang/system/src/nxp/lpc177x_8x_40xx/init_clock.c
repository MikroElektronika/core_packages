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
 * NXP LPC177x, LPC178x, LPC407x, LPC408x clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC4000_DFP 2.2.2 system_LPC407x_8x_177x_8x.c (same as LPC1700_DFP system_LPC177x_8x.c).
 * sysclk = IRC (12 MHz) or main oscillator (crystal, CLKSRCSEL); PLL0: output = sysclk x M, FCCO =
 * 2 x P x output in 156-320 MHz (PLL0CFG); CPU clock = sysclk or PLL0 output / CCLKDIV (CCLKSEL), at most
 * 120 MHz; APB peripheral clock = the same source / PCLKDIV (PCLKSEL).
 * Flash: FLASHCFG.FLASHTIM 1 clock up to 20 MHz, 2 up to 40, 3 up to 60, 4 up to 80, 5 up to 100, 6 above.
 * PBOOST on (needed above 100 MHz, the Keil file sets it always). FPU on for the LPC407x/8x parts with FPU.
 * Sequence: CPU from the IRC, PLL0 off, power boost, flash timing, crystal start (stay on the IRC if it
 * does not start), clock source, PLL0 lock (stay on the IRC if it does not lock), peripheral and CPU clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define SC_FLASHCFG            (*(volatile uint32_t *)0x400FC000UL)
#define SC_PLL0CON             (*(volatile uint32_t *)0x400FC080UL)
#define SC_PLL0CFG             (*(volatile uint32_t *)0x400FC084UL)
#define SC_PLL0STAT            (*(volatile uint32_t *)0x400FC088UL)
#define SC_PLL0FEED            (*(volatile uint32_t *)0x400FC08CUL)
#define SC_CCLKSEL             (*(volatile uint32_t *)0x400FC104UL)
#define SC_CLKSRCSEL           (*(volatile uint32_t *)0x400FC10CUL)
#define SC_SCS                 (*(volatile uint32_t *)0x400FC1A0UL)
#define SC_PCLKSEL             (*(volatile uint32_t *)0x400FC1A8UL)
#define SC_PBOOST              (*(volatile uint32_t *)0x400FC1B0UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define SCS_OSCRANGE           (1UL << 4)
#define SCS_OSCEN              (1UL << 5)
#define SCS_OSCSTAT            (1UL << 6)
#define PLL0STAT_PLOCK         (1UL << 10)
#define CCLKSEL_PLL            (1UL << 8)
#define CLKSRC_MAINOSC         (1UL)

/* Settings */
#define CFG_CLKSRC             (VALUE_SC_CLKSRCSEL & 0x1UL)
#define CFG_PLL                ((VALUE_SC_CCLKSEL & CCLKSEL_PLL) != 0UL)
#define CFG_CCLKDIV            (VALUE_SC_CCLKSEL & 0x1FUL)
/* FLASHCFG.FLASHTIM (bits 15:12): 1 clock up to 20 MHz, 2 up to 40, 3 up to 60, 4 up to 80, 5 up to 100, 6 above */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 20000UL) ? 0UL : (FOSC_KHZ_VALUE <= 40000UL) ? 1UL : (FOSC_KHZ_VALUE <= 60000UL) ? 2UL : (FOSC_KHZ_VALUE <= 80000UL) ? 3UL : (FOSC_KHZ_VALUE <= 100000UL) ? 4UL : 5UL)

#define IRC_VALUE              (12000000UL)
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
    SC_PCLKSEL = VALUE_SC_PCLKSEL;
    SC_CCLKSEL = CFG_CCLKDIV;
    SystemCoreClock = IRC_VALUE / CFG_CCLKDIV;
}

void SystemInit(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 (Keil fpu_init) */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    /* CPU from the IRC, PLL0 off (it may run after a debugger reset) */
    SC_CCLKSEL = 1UL;
    SC_CLKSRCSEL = 0UL;
    SC_PLL0CON = 0UL;
    _feed();

    /* Power boost (needed above 100 MHz) */
    SC_PBOOST |= 0x3UL;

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

    /* PLL0 */
    if (CFG_PLL) {
        SC_PLL0CFG = VALUE_SC_PLL0CFG;
        SC_PLL0CON = 1UL;
        _feed();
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
    }

    /* Peripheral and CPU clock */
    SC_PCLKSEL = VALUE_SC_PCLKSEL;
    SC_CCLKSEL = VALUE_SC_CCLKSEL;
}
