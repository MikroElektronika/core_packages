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
 * NXP LPC43xx (LPC431x - LPC436x, LPC43S3x - LPC43S6x), Cortex-M4 core clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: Keil LPC4300_DFP 2.10.2 system_LPC43xx.c, UM10503.
 * CPU clock = BASE_M4_CLK source: IRC (12 MHz), crystal oscillator or PLL1 (CLK_SEL), at most 204 MHz.
 * PLL1: input IRC or crystal, N = 1..4, M = 1..256, direct (output = M x input / N = FCCO), integer
 * (output = M x input / N, FCCO = 2 x P x output) or non-integer mode (FCCO = M x input / N, output =
 * FCCO / (2 x P)); FCCO 156-320 MHz.
 * Flash: CREG FLASHCFGA / FLASHCFGB FLASHTIM = clocks - 1, one step per 21.5 MHz (Keil table).
 * Sequence (Keil SetClock): FPU on, CPU from the IRC, flash timing, crystal start
 * (when used), PLL1 lock (stay on the IRC if it does not lock); above 110 MHz in direct mode the CPU runs
 * from PLL1 at half speed for about 20 us first (UM: no direct jump above 110 MHz); CPU clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

#define CGU_XTAL_OSC_CTRL      (*(volatile uint32_t *)0x40050018UL)
#define CGU_PLL1_STAT          (*(volatile uint32_t *)0x40050040UL)
#define CGU_PLL1_CTRL          (*(volatile uint32_t *)0x40050044UL)
#define CGU_BASE_CPU_CLK       (*(volatile uint32_t *)0x4005006CUL)   /* BASE_M4_CLK */
#define CREG_FLASHCFGA         (*(volatile uint32_t *)0x40043120UL)
#define CREG_FLASHCFGB         (*(volatile uint32_t *)0x40043124UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define XTAL_BYPASS_HF         (0x6UL)
#define PLL1_PD                (1UL << 0)
#define PLL1_BYPASS            (1UL << 1)
#define PLL1_FBSEL             (1UL << 6)
#define PLL1_DIRECT            (1UL << 7)
#define PLL1_PSEL              (0x3UL << 8)
#define AUTOBLOCK              (1UL << 11)
#define CLK_SEL_Msk            (0x1FUL << 24)
#define SRC_IRC                (0x01UL << 24)
#define SRC_XTAL               (0x06UL << 24)
#define SRC_PLL1               (0x09UL << 24)

/* Settings */
#define CFG_BASE               (VALUE_CGU_BASE_M4_CLK & CLK_SEL_Msk)
#define CFG_PLLSRC             (VALUE_CGU_PLL1_CTRL & CLK_SEL_Msk)
#define CFG_PLL1_DIRECT        ((VALUE_CGU_PLL1_CTRL & PLL1_DIRECT) != 0UL)
#define CFG_XTAL_NEEDED        ((CFG_BASE == SRC_XTAL) || ((CFG_BASE == SRC_PLL1) && (CFG_PLLSRC == SRC_XTAL)))
/* FLASHTIM (bits 15:12) = flash access clocks - 1, Keil table (21, 43, 64, ... 193 MHz) */
#define CFG_FLASHTIM           ((FOSC_KHZ_VALUE <= 21000UL) ? 0UL : (FOSC_KHZ_VALUE <= 43000UL) ? 1UL : (FOSC_KHZ_VALUE <= 64000UL) ? 2UL : (FOSC_KHZ_VALUE <= 86000UL) ? 3UL : (FOSC_KHZ_VALUE <= 107000UL) ? 4UL : (FOSC_KHZ_VALUE <= 129000UL) ? 5UL : (FOSC_KHZ_VALUE <= 150000UL) ? 6UL : (FOSC_KHZ_VALUE <= 172000UL) ? 7UL : (FOSC_KHZ_VALUE <= 193000UL) ? 8UL : 9UL)
#define CFG_RAMP               (CFG_PLL1_DIRECT && (FOSC_KHZ_VALUE > 110000UL))

#define IRC_VALUE              (12000000UL)
#define LOCK_TIMEOUT           (0x20000UL)
#define XTAL_DELAY             (3000UL)
#define RAMP_DELAY             (1050UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _delay(uint32_t n)
{
    volatile uint32_t i;

    for (i = 0UL; i < n; i++) {
    }
}

static int _pll1_lock(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

    while (((CGU_PLL1_STAT & 1UL) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((CGU_PLL1_STAT & 1UL) != 0UL);
}

static void _on_irc(void)
{
    /* no lock (no crystal): PLL1 off, stay on the IRC */
    CGU_BASE_CPU_CLK = AUTOBLOCK | SRC_IRC;
    CGU_PLL1_CTRL |= PLL1_PD;
    SystemCoreClock = IRC_VALUE;
}

void SystemInit(void)
{
#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    /* CPU from the IRC while the clocks are changed */
    CGU_BASE_CPU_CLK = AUTOBLOCK | SRC_IRC;

    /* Flash access time for the target clock (kept while running slower), banks A and B */
    CREG_FLASHCFGA = (CREG_FLASHCFGA & ~(0xFUL << 12)) | (CFG_FLASHTIM << 12);
    CREG_FLASHCFGB = (CREG_FLASHCFGB & ~(0xFUL << 12)) | (CFG_FLASHTIM << 12);

    /* Crystal oscillator: pad enabled (ENABLE = 0), mode and range from the settings */
    if (CFG_XTAL_NEEDED) {
        CGU_XTAL_OSC_CTRL = VALUE_CGU_XTAL_OSC_CTRL & XTAL_BYPASS_HF;
        _delay(XTAL_DELAY);   /* about 250 us at 12 MHz */
    }

    if (CFG_BASE == SRC_PLL1) {
        CGU_PLL1_CTRL |= PLL1_PD;
        if (CFG_RAMP) {
            /* intermediate step: non-integer mode, P = 1 -> output = FCCO / 2 */
            CGU_PLL1_CTRL = VALUE_CGU_PLL1_CTRL & ~(PLL1_PD | PLL1_BYPASS | PLL1_DIRECT | PLL1_FBSEL | PLL1_PSEL);
            if (!_pll1_lock()) {
                _on_irc();
                return;
            }
            CGU_BASE_CPU_CLK = AUTOBLOCK | SRC_PLL1;
            _delay(RAMP_DELAY);   /* at least 2100 cycles (about 20 us) */
        }
        CGU_PLL1_CTRL = (VALUE_CGU_PLL1_CTRL & ~(PLL1_PD | PLL1_BYPASS)) | AUTOBLOCK;
        if (!_pll1_lock()) {
            _on_irc();
            return;
        }
    }

    /* CPU clock source */
    CGU_BASE_CPU_CLK = AUTOBLOCK | CFG_BASE;
}
