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
 * A33G53x clock initialization (generated for MikroE implementation, gen_abov, V-type SCU 3.x / PMU).
 *
 *   PLL  = FIN / R x N1 x D / (N2 x P), FIN = HSI (IOSC16, 16 MHz) or HSE (PMU_BCCR.PLLCLKSEL)
 *          (PMU_PLLCON: R = PREDIV + 1, N1 = MULT + 1, N2 = DIV + 1, P = POSTDIV + 1, D = VCOMODE + 1),
 *          VCO = FIN / R x N1 <= 200 MHz (ABOV series pack PMU_SetPLLFreq)
 *   MCLK = LSI (1 MHz ring oscillator), LSE, PLL or FIN (PLL bypass) (PMU_BCCR.MCLKSEL)
 *   HCLK (core clock) = MCLK / 1, 2 or 4, PCLK = HCLK / 1 or 2 (PMU_BCCR)
 *   Maximum HCLK: 75 MHz. Flash wait (FMC CFG): 0 up to 38 MHz, 1 up to 57 MHz, 2 up to 75 MHz.
 *
 * Sequence (as the ABOV startup PRV_CHIPSET_Init and the series pack SystemCoreClockUpdate / PMU_SetPLLFreq /
 * PMU_PLLEnable): leave the PMU legacy mode, stop the watchdog, which runs after reset, set the flash wait to 3;
 * from the ring oscillator (1 MHz after reset) enable the oscillators the settings need and wait for them
 * (fixed delays), program the PLL, wait for the lock and enable its output; set the dividers and switch MCLK,
 * set the flash wait for the new clock and turn off the oscillators the settings leave disabled. If the PLL does
 * not lock MCLK uses FIN (PLL bypass). The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define PMU_LEGACY             (*(volatile uint32_t *)0x400000F8UL)
#define PMU_CCR                (*(volatile uint32_t *)0x40000030UL)
#define PMU_BCCR               (*(volatile uint32_t *)0x4000003CUL)
#define PMU_PLLCON             (*(volatile uint32_t *)0x40000050UL)
#define WDT_CON                (*(volatile uint32_t *)0x40000408UL)
#define FMC_CFG                (*(volatile uint32_t *)0x40000100UL)

#define CCR_HSE_Msk            (0x3UL << 0)
#define CCR_LSE_Msk            (0x3UL << 2)
#define CCR_HSI_Msk            (0x3UL << 4)
#define CCR_LSI_Msk            (0x3UL << 6)
#define CCR_HSE_ON             (0x2UL << 0)
#define CCR_LSE_ON             (0x2UL << 2)
#define CCR_HSI_ON             (0x2UL << 4)
#define CCR_LSI_ON             (0x2UL << 6)
#define CCR_EN_Msk             (CCR_HSE_Msk | CCR_LSE_Msk | CCR_HSI_Msk | CCR_LSI_Msk)
#define BCCR_MCLKSEL_Msk       (0x3UL)
#define BCCR_PLLCLKSEL         (0x10UL)
#define BCCR_CFG_Msk           (0x713UL)               /* PCLKDIV, HCLKDIV, PLLCLKSEL, MCLKSEL */
#define MCLK_LSI               (0UL)
#define MCLK_LSE               (1UL)
#define MCLK_PLL               (2UL)
#define MCLK_FIN               (3UL)
#define PLLCON_LOCKSTS         (1UL << 12)
#define PLLCON_BYPASS_DISABLE  (1UL << 13)
#define PLLCON_PLLEN           (1UL << 14)
#define PLLCON_PLLRESB         (1UL << 15)
#define PLLCON_CFG_Msk         (0x1FFF070FUL)          /* VCOMODE, MULT, DIV, PREDIV, POSTDIV */
#define FMC_WAIT_Msk           (0x1F1FUL)              /* DWAIT, CWAIT */

/* Settings */
#define CFG_MCLKSEL            (VALUE_PMU_BCCR & BCCR_MCLKSEL_Msk)
#define CFG_USES_FIN           ((CFG_MCLKSEL == MCLK_PLL) || (CFG_MCLKSEL == MCLK_FIN))
#define CFG_EN_NEEDED          (((CFG_MCLKSEL == MCLK_LSI) ? CCR_LSI_ON : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_LSE) ? CCR_LSE_ON : 0UL) | \
                                (CFG_USES_FIN ? ((VALUE_PMU_BCCR & BCCR_PLLCLKSEL) ? CCR_HSE_ON : CCR_HSI_ON) : 0UL))
#define CFG_CCR                ((VALUE_PMU_CCR & CCR_EN_Msk) | CFG_EN_NEEDED)
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 38000) ? 0UL : (FOSC_KHZ_VALUE <= 57000) ? 1UL : 2UL)

/* Delays while running from the 1 MHz ring oscillator after reset (the loop takes about 4 cycles) */
#define WAIT_LOOPS(us)         ((us) / 4UL + 1UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _wait(uint32_t loops)
{
    while (loops--) {
        __asm volatile ("nop");
    }
}

static void _flash_wait(uint32_t wait)
{
    FMC_CFG = (FMC_CFG & ~FMC_WAIT_Msk) | (wait << 8) | wait;
}

void SystemInit(void)
{
    uint32_t ccr;
    uint32_t mclk = CFG_MCLKSEL;
    uint32_t timeout = 100000UL;

    /* PMU legacy mode -> normal mode (ABOV PRV_CHIPSET_Init), then stop the watchdog, which runs after reset. */
    PMU_LEGACY = 0xDADAUL;
    PMU_LEGACY = 0xDAADUL;
    while ((PMU_LEGACY & (1UL << 31)) && --timeout) {
    }
    WDT_CON = 0UL;
    _flash_wait(3UL);

    /* Run from the ring oscillator while the oscillators the settings need start. */
    ccr = PMU_CCR;
    PMU_CCR = (ccr & ~CCR_EN_Msk) | (ccr & CCR_EN_Msk) | CFG_CCR | CCR_LSI_ON;
    PMU_BCCR = (PMU_BCCR & ~BCCR_MCLKSEL_Msk) | MCLK_LSI;
    if (CFG_CCR & CCR_HSI_ON & ~ccr) {
        _wait(WAIT_LOOPS(200UL));
    }
    if (CFG_CCR & CCR_HSE_ON & ~ccr) {
        _wait(WAIT_LOOPS(10000UL));
    }
    if (CFG_CCR & CCR_LSE_ON & ~ccr) {
        _wait(WAIT_LOOPS(1000000UL));
    }
    PMU_BCCR = (PMU_BCCR & ~BCCR_PLLCLKSEL) | (VALUE_PMU_BCCR & BCCR_PLLCLKSEL);

    if (CFG_MCLKSEL == MCLK_PLL) {
        timeout = WAIT_LOOPS(10000UL);
        PMU_PLLCON = PLLCON_PLLRESB | PLLCON_PLLEN | (VALUE_PMU_PLLCON & PLLCON_CFG_Msk);
        while (0UL == (PMU_PLLCON & PLLCON_LOCKSTS)) {
            if (0UL == --timeout) {
                /* No lock: run from FIN (PLL bypass). */
                mclk = MCLK_FIN;
                PMU_PLLCON = 0UL;
                break;
            }
        }
        if (mclk == MCLK_PLL) {
            PMU_PLLCON |= PLLCON_BYPASS_DISABLE;
        }
    }

    /* Dividers and MCLK source, then the flash wait for the new clock. */
    PMU_BCCR = (PMU_BCCR & ~BCCR_CFG_Msk) | (VALUE_PMU_BCCR & BCCR_CFG_Msk & ~BCCR_MCLKSEL_Msk) | mclk;
    if (mclk == CFG_MCLKSEL) {
        _flash_wait(CFG_FLASH_WAIT);
        SystemCoreClock = __SYSTEM_CLOCK;
        /* Turn off the oscillators the settings leave disabled. */
        PMU_CCR = (PMU_CCR & ~CCR_EN_Msk) | CFG_CCR;
    } else {
        SystemCoreClock = (VALUE_PMU_BCCR & BCCR_PLLCLKSEL) ? 0UL : 16000000UL;
    }
}

void SystemCoreClockUpdate(void)
{
    /* SystemInit sets SystemCoreClock; it only differs from the setting if the PLL failed to lock. */
}
