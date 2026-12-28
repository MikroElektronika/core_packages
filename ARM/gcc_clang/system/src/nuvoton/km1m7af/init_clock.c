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
 * KM1M7AF clock initialization (MikroE implementation).
 *
 * BASECLK = HRCCLK (5 MHz), HXOCLK (4-20 MHz crystal) or PLLCLK (CHIPCKSEL.BASESEL)
 * PLLCLK  = HXOCLK / PLLIDIV (1, 2, 3) x PLLMUL (10-63) / PLLODIV (1, 2): PLL input 4-20 MHz, output 120-240 MHz, PLLCLK 60-160 MHz.
 * CPUCLK (core clock) = BASECLK / CPUCKDIV (1, 2, 4, 8), IOCLK = CPUCLK / IOCKDIV (2, 4, 8, 16).
 * Maximum CPUCLK 160 MHz, default 5 MHz (the PLL takes only the crystal).
 * The watchdog runs after reset; WDTCTR1 can be written once after reset when the flash option FLOP_WDT[6:4] is 2 (set in the startup file) and is used to stop it.
 */

#define CLK_CHIPCKCTR          (*(volatile uint32_t *)0x40000000UL)
#define CLK_CHIPCKSEL          (*(volatile uint32_t *)0x40000004UL)
#define CLK_CHIPCPUCKCTR       (*(volatile uint32_t *)0x40000008UL)
#define CLK_CHIPCKWAIT         (*(volatile uint32_t *)0x4000000CUL)
#define CLK_CHIPPLLCTR1        (*(volatile uint32_t *)0x40000010UL)
#define CLK_CHIPPLLCTR2        (*(volatile uint32_t *)0x40000014UL)
#define CLK_CHIPCKSTAT         (*(volatile uint16_t *)0x40000018UL)
#define WDT_WDTCTR1            (*(volatile uint32_t *)0x40004000UL)

/** Write permission codes (upper half word). */
#define CLK_KEY                (0xA53C0000UL)
#define WDTCTR1_STOP           (0xC3A50000UL)   /* key 0xC3A5, WDCEN = 0 */

#define LOW_HALF_Msk           (0xFFFFUL)
#define CKCTR_HXOEN            (0x2UL)
#define CKSEL_BASESEL_Msk      (0x3UL)
#define CPUCKCTR_Msk           (0x33UL)
#define CKWAIT_HXOWAIT_Msk     (0xFUL)
#define PLLCTR1_PLLEN          (1UL << 0)
#define PLLCTR2_Msk            (0x37FUL)
#define CKSTAT_HXOOK           (1UL << 1)
#define CKSTAT_PLLOK           (1UL << 2)
#define CKSTAT_BASEST_Msk      (0x700UL)
#define BASEST_HRC             (0x1UL << 8)
#define BASEST_HXO             (0x2UL << 8)
#define BASEST_PLL             (0x4UL << 8)
#define SEL_HRC                (0UL)
#define SEL_HXO                (1UL)
#define SEL_PLL                (2UL)
/** Flash access wait control: I-Flash WAITREG >= 18.75 ns / Tcyc - 1, D-Flash WAITREG >= 56.25 ns / Tcyc - 1 (minimum 1). */
#define FMC_FIFIWAIT           (*(volatile uint32_t *)0x4001C0A0UL)
#define FMC_FIFDWAIT           (*(volatile uint32_t *)0x4001C0D0UL)
#define FIFIWAIT_KEY           (0x3CUL << 8)
#define FIFDWAIT_KEY           (0x2DUL << 8)
#define WAIT_I_MAX             (2UL)
#define WAIT_D_MAX             (8UL)
#define WAIT_I_CALC            ((((FOSC_KHZ_VALUE * 1875UL) + 99999999UL) / 100000000UL) - 1UL)
#define WAIT_D_CALC            ((((FOSC_KHZ_VALUE * 5625UL) + 99999999UL) / 100000000UL) - 1UL)
#define WAIT_I                 ((WAIT_I_CALC < 1UL) ? 1UL : WAIT_I_CALC)
#define WAIT_D                 ((WAIT_D_CALC < 1UL) ? 1UL : WAIT_D_CALC)

/* Settings */
#define SET_SEL                (VALUE_CLK_CHIPCKSEL & CKSEL_BASESEL_Msk)
#define SET_PLL                ((SET_SEL == SEL_PLL) || ((VALUE_CLK_CHIPPLLCTR1 & PLLCTR1_PLLEN) != 0UL))
#define SET_HXO                (((SET_SEL == SEL_HXO) || ((VALUE_CLK_CHIPCKCTR & CKCTR_HXOEN) != 0UL) || \
                                SET_PLL))
#define SET_BASEST             (((SET_SEL == SEL_PLL) ? BASEST_PLL : ((SET_SEL == SEL_HXO) ? BASEST_HXO : BASEST_HRC)))

/* Oscillator / PLL ready timeout (loop count, more than 0.2 s) */
#define READY_TIMEOUT          (0x100000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _flash_wait(uint32_t wait_i, uint32_t wait_d)
{
    FMC_FIFIWAIT = (uint32_t)(FIFIWAIT_KEY | wait_i);
    FMC_FIFDWAIT = (uint32_t)(FIFDWAIT_KEY | wait_d);
    __asm volatile ("dsb");
}

static void _write(volatile uint32_t *reg, uint32_t mask, uint32_t value)
{
    *reg = CLK_KEY | (*reg & LOW_HALF_Msk & ~mask) | (value & mask);
}

static int _ready(uint32_t mask, uint32_t value)
{
    uint32_t timeout = READY_TIMEOUT;

    while (((CLK_CHIPCKSTAT & mask) != value) && (timeout != 0UL)) {
        timeout--;
    }
    return ((CLK_CHIPCKSTAT & mask) == value);
}

void SystemInit(void)
{
    /* Stop the watchdog. */
    WDT_WDTCTR1 = WDTCTR1_STOP;

    /* Highest flash wait while the clock is changed. */
    _flash_wait(WAIT_I_MAX, WAIT_D_MAX);

    /* Run from the internal oscillator: the PLL can only be changed while it is not BASECLK. */
    _write(&CLK_CHIPCKSEL, CKSEL_BASESEL_Msk, SEL_HRC);
    (void)_ready(CKSTAT_BASEST_Msk, BASEST_HRC);
    _write(&CLK_CHIPPLLCTR1, PLLCTR1_PLLEN, 0UL);
    _write(&CLK_CHIPCPUCKCTR, CPUCKCTR_Msk, VALUE_CLK_CHIPCPUCKCTR);
    SystemCoreClock = 5000000UL;

    if (SET_HXO) {
        _write(&CLK_CHIPCKWAIT, CKWAIT_HXOWAIT_Msk, VALUE_CLK_CHIPCKWAIT);
        _write(&CLK_CHIPCKCTR, CKCTR_HXOEN, CKCTR_HXOEN);
        if (!_ready(CKSTAT_HXOOK, CKSTAT_HXOOK)) {
            _write(&CLK_CHIPCKCTR, CKCTR_HXOEN, 0UL);
            return;   /* no crystal: stay on the internal oscillator */
        }
    }

    if (SET_PLL) {
        _write(&CLK_CHIPPLLCTR2, PLLCTR2_Msk, VALUE_CLK_CHIPPLLCTR2);
        _write(&CLK_CHIPPLLCTR1, PLLCTR1_PLLEN, PLLCTR1_PLLEN);
        if (!_ready(CKSTAT_PLLOK, CKSTAT_PLLOK)) {
            _write(&CLK_CHIPPLLCTR1, PLLCTR1_PLLEN, 0UL);
            return;   /* PLL did not lock: stay on the internal oscillator */
        }
    }

    _write(&CLK_CHIPCKSEL, CKSEL_BASESEL_Msk, SET_SEL);
    if (!_ready(CKSTAT_BASEST_Msk, SET_BASEST)) {
        return;
    }
    _flash_wait(WAIT_I, WAIT_D);
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
