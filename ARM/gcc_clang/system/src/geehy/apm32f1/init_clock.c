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
 * APM32A103/APM32E103/APM32F103/APM32F105/APM32F107/APM32S103 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * SYSCLK = HSI (8 MHz), HSE or PLL (RCM_CFG.SCLKSEL)
 * PLL    = PLL input x PLLMULCFG; PLL input = HSI / 2, or (RCM_CFG.PLLSRCSEL):
 *          APM32F103/E103/A103/S103: HSE / 1 or 2 (PLLHSEPSC), PLL x 2..16
 *          APM32F105/F107 (connectivity line): HSE or PLL2 (PLLPSC1SRC) / PLLPSC1, PLL x 4..9 or 6.5;
 *          PLL2 = HSE / PLLPSC2 x PLL2MUL (8..14, 16, 20)
 * HCLK (core clock) = SYSCLK / AHBPSC, PCLK1 = HCLK / APB1PSC, PCLK2 = HCLK / APB2PSC.
 * Maximum HCLK: 96 MHz (APM32F103/F105/F107/S103, APM32A103CB), 120 MHz (APM32E103, APM32A103RE/VE);
 * PCLK1 at most HCLK maximum / 2.
 * Flash: one wait state per 24 MHz of HCLK, at most 3 (FMC_CTRL1.WS), prefetch buffer on.
 * Default: PLL from HSI / 2 (4 MHz) x 16 = 64 MHz, PCLK1 = 32 MHz (APM32F105/F107: x 9 = 36 MHz); the
 * maximum clock needs HSE.
 *
 * Sequence (as the Geehy system_*.c / RCM driver reset): run from HSI and reset the clock configuration; set
 * the flash wait states; start HSE if the settings use it (stay on HSI if it does not start); start PLL2
 * (connectivity line); program the PLL and wait for it to lock; set the prescalers and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCM_CTRL               (*(volatile uint32_t *)0x40021000UL)
#define RCM_CFG                (*(volatile uint32_t *)0x40021004UL)
#define RCM_INT                (*(volatile uint32_t *)0x40021008UL)
#define RCM_CFG2               (*(volatile uint32_t *)0x4002102CUL)
#define FMC_CTRL1              (*(volatile uint32_t *)0x40022000UL)

#define CTRL_HSIEN             (1UL << 0)
#define CTRL_HSIRDY            (1UL << 1)
#define CTRL_HSEEN             (1UL << 16)
#define CTRL_HSERDY            (1UL << 17)
#define CTRL_HSEBCFG           (1UL << 18)
#define CTRL_CSSEN             (1UL << 19)
#define CTRL_PLLEN             (1UL << 24)
#define CTRL_PLLRDY            (1UL << 25)
#define CTRL_PLL2EN            (1UL << 26)
#define CTRL_PLL2RDY           (1UL << 27)
#define CTRL_PLL3EN            (1UL << 28)
#define CFG_SCLKSEL_Msk        (0x3UL)
#define CFG_SCLKSTS_Pos        (2U)
#define CFG_SCLKSTS_Msk        (0x3UL << CFG_SCLKSTS_Pos)
#define CFG_PSC_Msk            ((0xFUL << 4) | (0x7UL << 8) | (0x7UL << 11))   /* AHBPSC, APB1PSC, APB2PSC */
#define CFG_PLLSRC             (1UL << 16)
#define CFG_PLLHSEPSC          (1UL << 17)                                     /* PLLPSC1 bit 0 on the CL parts */
#define CFG_PLL_Msk            (CFG_PLLSRC | CFG_PLLHSEPSC | (0xFUL << 18))
#define CFG2_PLLPSC1SRC        (1UL << 16)
#define FMC_WS_Msk             (0x7UL)
#define FMC_PBEN               (1UL << 4)

#define SCLK_HSI               (0UL)
#define SCLK_HSE               (1UL)
#define SCLK_PLL               (2UL)

/* Settings */
#define CFG_SCLK               (VALUE_RCM_CFG & CFG_SCLKSEL_Msk)
#define CFG_PLL_HSE            ((VALUE_RCM_CFG & CFG_PLLSRC) != 0UL)
#define CFG_HSE_NEEDED         ((CFG_SCLK == SCLK_HSE) || ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HSE) || \
                                ((VALUE_RCM_CTRL & CTRL_HSEEN) != 0UL))
#ifdef VALUE_RCM_CFG2
/* Connectivity line: PLLHSEPSC mirrors PLLPSC1 bit 0 */
#define CFG_PLL_BITS           ((VALUE_RCM_CFG & (CFG_PLLSRC | (0xFUL << 18))) | ((VALUE_RCM_CFG2 & 0x1UL) << 17))
#define CFG_PLL2_NEEDED        ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HSE && ((VALUE_RCM_CFG2 & CFG2_PLLPSC1SRC) != 0UL))
#else
#define CFG_PLL_BITS           (VALUE_RCM_CFG & CFG_PLL_Msk)
#endif
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz, at most 3 */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE > 72000UL) ? 3UL : ((FOSC_KHZ_VALUE - 1UL) / 24000UL))

/* Oscillator / PLL ready timeout (loop count, about 0.25 s at HSI 8 MHz) */
#define READY_TIMEOUT          (0x80000UL)
#define HSI_VALUE              (8000000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = READY_TIMEOUT;

    while (((*reg & mask) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((*reg & mask) != 0UL);
}

void SystemInit(void)
{
    /* Run from HSI and reset the clock configuration. */
    RCM_CTRL |= CTRL_HSIEN;
    while ((RCM_CTRL & CTRL_HSIRDY) == 0UL) {
    }
    RCM_CFG &= ~CFG_SCLKSEL_Msk;
    while ((RCM_CFG & CFG_SCLKSTS_Msk) != 0UL) {
    }
    RCM_CTRL &= ~(CTRL_PLLEN | CTRL_CSSEN | CTRL_HSEEN);
    while ((RCM_CTRL & CTRL_PLLRDY) != 0UL) {
    }
    RCM_CTRL &= ~CTRL_HSEBCFG;
    RCM_CFG &= ~(CFG_PSC_Msk | CFG_PLL_Msk);
#ifdef VALUE_RCM_CFG2
    RCM_CTRL &= ~(CTRL_PLL2EN | CTRL_PLL3EN);
    RCM_CFG2 = 0UL;
#endif
    RCM_INT = 0x009F0000UL;

    /* Flash wait states for the target clock (kept while running slower from HSI), prefetch buffer on. */
    FMC_CTRL1 = (FMC_CTRL1 & ~FMC_WS_Msk) | FMC_PBEN | CFG_FLASH_WAIT;

    /* HSE */
    if (CFG_HSE_NEEDED) {
        RCM_CTRL |= (VALUE_RCM_CTRL & CTRL_HSEBCFG);
        RCM_CTRL |= CTRL_HSEEN;
        if (!_wait_set(&RCM_CTRL, CTRL_HSERDY)) {
            RCM_CTRL &= ~(CTRL_HSEEN | CTRL_HSEBCFG);
            SystemCoreClock = HSI_VALUE;
            return;   /* no crystal: stay on HSI */
        }
    }
#ifdef VALUE_RCM_CFG2
    /* PLLPSC1 / PLL2 (connectivity line) */
    RCM_CFG2 = VALUE_RCM_CFG2 & ((0xFUL) | (0xFUL << 4) | (0xFUL << 8) | CFG2_PLLPSC1SRC);
    if (CFG_PLL2_NEEDED) {
        RCM_CTRL |= CTRL_PLL2EN;
        if (!_wait_set(&RCM_CTRL, CTRL_PLL2RDY)) {
            RCM_CTRL &= ~CTRL_PLL2EN;
            SystemCoreClock = HSI_VALUE;
            return;   /* PLL2 did not lock: stay on HSI */
        }
    }
#endif

    /* Prescalers and PLL configuration */
    RCM_CFG = (RCM_CFG & ~(CFG_PSC_Msk | CFG_PLL_Msk)) | (VALUE_RCM_CFG & CFG_PSC_Msk) | CFG_PLL_BITS;

    /* PLL */
    if (CFG_SCLK == SCLK_PLL) {
        RCM_CTRL |= CTRL_PLLEN;
        if (!_wait_set(&RCM_CTRL, CTRL_PLLRDY)) {
            RCM_CTRL &= ~CTRL_PLLEN;
            SystemCoreClock = HSI_VALUE;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    /* System clock switch */
    RCM_CFG = (RCM_CFG & ~CFG_SCLKSEL_Msk) | CFG_SCLK;
    while ((RCM_CFG & CFG_SCLKSTS_Msk) != (CFG_SCLK << CFG_SCLKSTS_Pos)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
