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
 * APM32A091/APM32E030/APM32F030/APM32F035/APM32F051/APM32F070/APM32F071/APM32F072/APM32F091/APM32M3514 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * SYSCLK = HSI (8 MHz), HSE (crystal 4-32 MHz or external clock), PLL or HSI48 (48 MHz, APM32F07x/F09x/A091)
 *          (RCM_CFG1.SCLKSEL)
 * PLL    = PLL input x PLLMULCFG (2..16); PLL input = HSI / 2, or HSE / PLLDIV
 *          (HSI / PLLDIV, HSI48 / PLLDIV on the parts with a 2-bit PLLSRCSEL and HSI48)
 * HCLK (core clock) = SYSCLK / AHBPSC, PCLK = HCLK / APB1PSC.
 * Maximum HCLK: 48 MHz (APM32F030/F051/F07x/F091/A091), 72 MHz (APM32E030/F035/M3514).
 * Flash: one wait state per 24 MHz of HCLK (FMC_CTRL1.WS), prefetch buffer on.
 * Default: PLL from HSI / 2 (4 MHz) x 12 = 48 MHz, or x 16 = 64 MHz on the 72 MHz parts (72 MHz needs HSE).
 *
 * Sequence (as the Geehy system_*.c / RCM driver reset): run from HSI and reset the clock configuration; set
 * the flash wait states; start HSE / HSI48 if the settings use them (stay on HSI if HSE does not start);
 * program the PLL and wait for it to lock; set the prescalers and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCM_CTRL1              (*(volatile uint32_t *)0x40021000UL)
#define RCM_CFG1               (*(volatile uint32_t *)0x40021004UL)
#define RCM_INT                (*(volatile uint32_t *)0x40021008UL)
#define RCM_CFG2               (*(volatile uint32_t *)0x4002102CUL)
#define RCM_CTRL2              (*(volatile uint32_t *)0x40021034UL)
#define FMC_CTRL1              (*(volatile uint32_t *)0x40022000UL)

#define CTRL1_HSIEN            (1UL << 0)
#define CTRL1_HSIRDY           (1UL << 1)
#define CTRL1_HSEEN            (1UL << 16)
#define CTRL1_HSERDY           (1UL << 17)
#define CTRL1_HSEBCFG          (1UL << 18)
#define CTRL1_CSSEN            (1UL << 19)
#define CTRL1_PLLEN            (1UL << 24)
#define CTRL1_PLLRDY           (1UL << 25)
#define CTRL2_HSI48EN          (1UL << 16)
#define CTRL2_HSI48RDY         (1UL << 17)
#define CFG1_SCLKSEL_Msk       (0x3UL)
#define CFG1_SCLKSWSTS_Pos     (2U)
#define CFG1_SCLKSWSTS_Msk     (0x3UL << CFG1_SCLKSWSTS_Pos)
#define CFG1_PSC_Msk           ((0xFUL << 4) | (0x7UL << 8))   /* AHBPSC, APB1PSC */
#define CFG1_PLL_Msk           ((0x3UL << 15) | (0xFUL << 18)) /* PLLSRCSEL, PLLMULCFG */
#define CFG1_PLLSRC_Pos        (15U)
#define FMC_WS_Msk             (0x7UL)
#define FMC_PBEN               (1UL << 4)

#define SCLK_HSI               (0UL)
#define SCLK_HSE               (1UL)
#define SCLK_PLL               (2UL)
#define SCLK_HSI48             (3UL)

/* Settings */
#define CFG_SCLK               (VALUE_RCM_CFG1 & CFG1_SCLKSEL_Msk)
#define CFG_PLL_SRC            ((VALUE_RCM_CFG1 >> CFG1_PLLSRC_Pos) & 0x3UL)   /* 1-bit field: 0 or 2 (HSE) */
#define CFG_PLL_HSE            (CFG_PLL_SRC == 0x2UL)
#define CFG_HSE_NEEDED         ((CFG_SCLK == SCLK_HSE) || ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HSE) || \
                                ((VALUE_RCM_CTRL1 & CTRL1_HSEEN) != 0UL))
#ifdef VALUE_RCM_CTRL2
#define CFG_HSI48_NEEDED       ((CFG_SCLK == SCLK_HSI48) || ((CFG_SCLK == SCLK_PLL) && (CFG_PLL_SRC == 0x3UL)) || \
                                ((VALUE_RCM_CTRL2 & CTRL2_HSI48EN) != 0UL))
#endif
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE - 1UL) / 24000UL)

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
    RCM_CTRL1 |= CTRL1_HSIEN;
    while ((RCM_CTRL1 & CTRL1_HSIRDY) == 0UL) {
    }
    RCM_CFG1 &= ~CFG1_SCLKSEL_Msk;
    while ((RCM_CFG1 & CFG1_SCLKSWSTS_Msk) != 0UL) {
    }
    RCM_CTRL1 &= ~(CTRL1_PLLEN | CTRL1_CSSEN | CTRL1_HSEEN);
    while ((RCM_CTRL1 & CTRL1_PLLRDY) != 0UL) {
    }
    RCM_CTRL1 &= ~CTRL1_HSEBCFG;
    RCM_CFG1 &= ~(CFG1_PSC_Msk | CFG1_PLL_Msk);
    RCM_CFG2 = 0UL;
    RCM_INT = 0UL;

    /* Flash wait states for the target clock (kept while running slower from HSI), prefetch buffer on. */
    FMC_CTRL1 = (FMC_CTRL1 & ~FMC_WS_Msk) | FMC_PBEN | CFG_FLASH_WAIT;

    /* HSE */
    if (CFG_HSE_NEEDED) {
        RCM_CTRL1 |= (VALUE_RCM_CTRL1 & CTRL1_HSEBCFG);
        RCM_CTRL1 |= CTRL1_HSEEN;
        if (!_wait_set(&RCM_CTRL1, CTRL1_HSERDY)) {
            RCM_CTRL1 &= ~(CTRL1_HSEEN | CTRL1_HSEBCFG);
            SystemCoreClock = HSI_VALUE;
            return;   /* no crystal: stay on HSI */
        }
    }
#ifdef VALUE_RCM_CTRL2
    /* HSI48 */
    if (CFG_HSI48_NEEDED) {
        RCM_CTRL2 |= CTRL2_HSI48EN;
        while ((RCM_CTRL2 & CTRL2_HSI48RDY) == 0UL) {
        }
    }
#endif

    /* Prescalers and PLL configuration */
    RCM_CFG2 = VALUE_RCM_CFG2 & 0xFUL;
    RCM_CFG1 = (RCM_CFG1 & ~(CFG1_PSC_Msk | CFG1_PLL_Msk)) | (VALUE_RCM_CFG1 & (CFG1_PSC_Msk | CFG1_PLL_Msk));

    /* PLL */
    if (CFG_SCLK == SCLK_PLL) {
        RCM_CTRL1 |= CTRL1_PLLEN;
        if (!_wait_set(&RCM_CTRL1, CTRL1_PLLRDY)) {
            RCM_CTRL1 &= ~CTRL1_PLLEN;
            SystemCoreClock = HSI_VALUE;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    /* System clock switch */
    RCM_CFG1 = (RCM_CFG1 & ~CFG1_SCLKSEL_Msk) | CFG_SCLK;
    while ((RCM_CFG1 & CFG1_SCLKSWSTS_Msk) != (CFG_SCLK << CFG1_SCLKSWSTS_Pos)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
