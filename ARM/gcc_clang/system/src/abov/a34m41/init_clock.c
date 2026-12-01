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
 * A34M41x clock initialization (generated for MikroE implementation, gen_abov, V-type SCU 2.x).
 *
 *   FIN  = HSI (32 MHz internal RC) or HSE (SCU_SCCR.PLLCLKSEL) / 2^PLLPREDIV
 *   PLL  = FIN x N1 x D / (R x N2 x P)  (SCU_PLLCON: R = PREDIV + 1, N1 = POSTDIV1 + 1, N2 = POSTDIV2 + 1,
 *          P = OUTDIV + 1, D = PLLMODE + 1)
 *   MCLK = LSI (500 kHz), LSE (32.768 kHz), HSI, HSE or PLL (SCU_SCCR.MCLKSEL)
 *   HCLK (core clock) = MCLK / 2^HCLKDIV, PCLK = HCLK / 2^PCLKDIV
 *   Maximum HCLK: 120 MHz. Flash latency (CFMC CONF): 0 up to 28 MHz, 1 up to 56 MHz, 2 up to 84 MHz, 3 up to 112 MHz, 4 up to 120 MHz, 5 above.
 *
 * Sequence (as the ABOV startup PRV_CHIPSET_Init, the series pack SystemInit / SystemClock examples and the DFP
 * HAL_SCU_CLK_SetMClk / SetPLLConfig / SCUCLK_SetFlashLatency): stop the watchdog, which runs after reset; enable
 * SCU register access (SYSTEN 0x57, 0x75) and port access (PORTEN 0x15, 0x51); set the longest flash latency, enable the flash caches;
 * run from HSI with HCLK = MCLK / 1; enable the oscillators the settings need and wait for a crystal to start
 * (fixed delays); program and lock the PLL; set the dividers and switch MCLK, set the flash latency for the new
 * clock and turn off the oscillators the settings leave disabled. If the PLL does not lock MCLK stays on HSI.
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define SCU_CSCR               (*(volatile uint32_t *)0x40000040UL)
#define SCU_SCCR               (*(volatile uint32_t *)0x40000044UL)
#define SCU_PLLCON             (*(volatile uint32_t *)0x40000060UL)
#define SCU_SYSTEN             (*(volatile uint32_t *)0x400000F0UL)
#define WDT_CON                (*(volatile uint32_t *)0x40000208UL)
#define WDT_AEN                (*(volatile uint32_t *)0x400002F0UL)
#define CFMC_CONF              (*(volatile uint32_t *)0x41000000UL)

#define PORTEN_EN              (*(volatile uint32_t *)0x40001FF0UL)

#define CSCR_HSE_EN            (1UL << 1)
#define CSCR_HSI_EN            (1UL << 3)
#define CSCR_LSI_EN            (1UL << 5)
#define CSCR_LSE_EN            (1UL << 7)
#define CSCR_EN_Msk            (CSCR_HSE_EN | CSCR_HSI_EN | CSCR_LSI_EN | CSCR_LSE_EN)
#define SCCR_MCLKSEL_Msk       (0x7UL)
#define SCCR_PLLIN_Msk         ((1UL << 12) | (0x3UL << 8))   /* PLLCLKSEL, PLLPREDIV */
#define SCCR_DIV_Msk           (0x0F070000UL)                  /* HCLKDIV, PCLKDIV */
#define MCLK_LSI               (0UL)
#define MCLK_LSE               (1UL)
#define MCLK_HSI               (2UL)
#define MCLK_HSE               (6UL)
#define MCLK_PLL               (7UL)
#define PLLCON_LOCK            (1UL << 31)
#define PLLCON_PLLRSTB         (1UL << 23)
#define PLLCON_PLLEN           (1UL << 22)
#define PLLCON_BYPASSB         (1UL << 21)
#define PLLCON_CFG_Msk         (0x0017FFFFUL)          /* PLLMODE, PREDIV, POSTDIV1, POSTDIV2, OUTDIV */
#define PLLCON_KEEP_Msk        (0xFF000000UL & ~PLLCON_LOCK) /* charge pump / VCO trim: keep the reset value */
#define CFMC_LATENCY_Msk       (0xFUL)

/* Settings */
#ifndef VALUE_SCU_PLLCON
#define VALUE_SCU_PLLCON       (0UL)                    /* no PLL settings: the PLL is not used */
#endif
#define CFG_MCLKSEL            (VALUE_SCU_SCCR & SCCR_MCLKSEL_Msk)
#define CFG_PLLHSE             (VALUE_SCU_SCCR & (1UL << 12))
#define CFG_EN_NEEDED          (((CFG_MCLKSEL == MCLK_HSE) ? CSCR_HSE_EN : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_LSE) ? CSCR_LSE_EN : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_LSI) ? CSCR_LSI_EN : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_HSI) ? CSCR_HSI_EN : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_PLL) ? (CFG_PLLHSE ? CSCR_HSE_EN : CSCR_HSI_EN) : 0UL))
#define CFG_EN                 ((VALUE_SCU_CSCR & CSCR_EN_Msk) | CFG_EN_NEEDED)
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 28000UL) ? 0UL : (FOSC_KHZ_VALUE <= 56000UL) ? 1UL : (FOSC_KHZ_VALUE <= 84000UL) ? 2UL : (FOSC_KHZ_VALUE <= 112000UL) ? 3UL : (FOSC_KHZ_VALUE <= 120000UL) ? 4UL : 5UL)

/* Delays while running from HSI 32 MHz with HCLK = MCLK / 1 (the loop takes about 4 cycles) */
#define WAIT_LOOPS(us)         ((32000000UL / 4000000UL) * (us))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _wait(uint32_t loops)
{
    while (loops--) {
        __asm volatile ("nop");
    }
}

static void _flash_latency(uint32_t wait)
{
    CFMC_CONF = (CFMC_CONF & ~CFMC_LATENCY_Msk) | wait;
}

void SystemInit(void)
{
    uint32_t cscr;
    uint32_t mclk = CFG_MCLKSEL;

    /* The watchdog runs after reset: stop it. Enable SCU and port register access. */
    WDT_AEN = 0xA55AUL;
    WDT_CON = 0UL;
    WDT_AEN = 0UL;
    SCU_SYSTEN = 0x57UL;
    SCU_SYSTEN = 0x75UL;
    PORTEN_EN = 0x15UL;
    PORTEN_EN = 0x51UL;

    /* Longest flash latency while the clocks change, enable the flash caches. */
    _flash_latency(7UL);
    /* Flash caches: reset, then instruction and data cache on (ABOV series pack SystemInit). */
    CFMC_CONF &= ~0x30300UL;
    CFMC_CONF |= 0x30000UL;
    CFMC_CONF |= 0x00300UL;

    /* HSI on, MCLK = HSI with HCLK = MCLK / 1 (after reset MCLK is LSI or HSI / 8). */
    cscr = SCU_CSCR;
    SCU_CSCR = cscr | CSCR_HSI_EN;
    _wait(WAIT_LOOPS(100UL));
    SCU_SCCR = (SCU_SCCR & ~(SCCR_MCLKSEL_Msk | SCCR_DIV_Msk)) | MCLK_HSI;

    /* Oscillators the settings need, crystals get a start-up delay. */
    SCU_CSCR = SCU_CSCR | CFG_EN;
    if (CFG_EN & CSCR_HSE_EN & ~cscr) {
        _wait(WAIT_LOOPS(10000UL));
    }
    if (CFG_EN & CSCR_LSE_EN & ~cscr) {
        _wait(WAIT_LOOPS(1000000UL));
    }

    if (CFG_MCLKSEL == MCLK_PLL) {
        uint32_t timeout = WAIT_LOOPS(10000UL);

        SCU_SCCR = (SCU_SCCR & ~SCCR_PLLIN_Msk) | (VALUE_SCU_SCCR & SCCR_PLLIN_Msk);
        SCU_PLLCON = (SCU_PLLCON & PLLCON_KEEP_Msk) | PLLCON_PLLRSTB | PLLCON_BYPASSB | PLLCON_PLLEN |
                     (VALUE_SCU_PLLCON & PLLCON_CFG_Msk);
        _wait(WAIT_LOOPS(500UL));
        while (0UL == (SCU_PLLCON & PLLCON_LOCK)) {
            if (0UL == --timeout) {
                /* No lock: stay on HSI. */
                mclk = MCLK_HSI;
                SCU_PLLCON &= ~PLLCON_PLLEN;
                break;
            }
        }
    }

    /* Dividers and MCLK source, then the flash latency for the new clock. */
    SCU_SCCR = (SCU_SCCR & ~(SCCR_MCLKSEL_Msk | SCCR_DIV_Msk)) | (VALUE_SCU_SCCR & SCCR_DIV_Msk) | mclk;
    if (mclk == CFG_MCLKSEL) {
        _flash_latency(CFG_FLASH_WAIT);
        SystemCoreClock = __SYSTEM_CLOCK;
        /* Turn off the oscillators the settings leave disabled. */
        SCU_CSCR = (SCU_CSCR & ~CSCR_EN_Msk) | CFG_EN;
    } else {
        SystemCoreClock = 32000000UL >> ((VALUE_SCU_SCCR >> 24) & 0xFUL);
    }
}

void SystemCoreClockUpdate(void)
{
    /* SystemInit sets SystemCoreClock; it only differs from the setting if the PLL failed to lock. */
}
