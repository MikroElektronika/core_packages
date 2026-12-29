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
 * G32F401 / G32M4115 clock initialization (MikroE implementation).
 *
 * SYSCLK = HSI (8 MHz), HSE (4-26 MHz) or PLL (RCC_CFG.SCLKSEL)
 * PLL    = HSI, or HSE / 1 or 2 (PLLSRCSEL, PLLHSEPSC), x PLLMUL (2..32)
 * HCLK (core clock) = SYSCLK / AHBPSC, PCLK1 = HCLK / APB1PSC, PCLK2 = HCLK / APB2PSC.
 * Flash latency (as DDL_SetFlashLatency of the Geehy pack): one wait state above each of 32, 64 and 96 MHz.
 * Maximum and default HCLK: 120 MHz (HSI 8 MHz x 15).
 */

#define RCC_CTRL               (*(volatile uint32_t *)0x40021000UL)
#define RCC_CFG                (*(volatile uint32_t *)0x40021004UL)
#define RCC_INT                (*(volatile uint32_t *)0x4002100CUL)
#define RCC_KEY                (*(volatile uint32_t *)0x40021060UL)
#define FLASH_ACR              (*(volatile uint32_t *)0x40022000UL)

#define RCC_KEY_VALUE          (0x55AAAA55UL)
#define CTRL_HSIEN             (1UL << 0)
#define CTRL_HSIRDY            (1UL << 1)
#define CTRL_HSEEN             (1UL << 16)
#define CTRL_HSERDY            (1UL << 17)
#define CTRL_HSEBCFG           (1UL << 18)
#define CTRL_CSSEN             (1UL << 19)
#define CTRL_PLLEN             (1UL << 24)
#define CTRL_PLLRDY            (1UL << 25)
#define CFG_SCLKSEL_Msk        (0x3UL)
#define CFG_SCLKSTS_Pos        (2U)
#define CFG_SCLKSTS_Msk        (0x3UL << CFG_SCLKSTS_Pos)
#define CFG_PSC_Msk            ((0xFUL << 4) | (0x7UL << 8) | (0x7UL << 11))   /* AHBPSC, APB1PSC, APB2PSC */
#define CFG_PLLSRC             (1UL << 16)
#define CFG_PLL_Msk            (CFG_PLLSRC | (1UL << 17) | (0x1FUL << 18))
#define ACR_LATENCY_Msk        (0x3UL)
#define ACR_PRFTEN             (1UL << 4)

#define SCLK_HSE               (1UL)
#define SCLK_PLL               (2UL)

/* Settings */
#define SET_SCLK               (VALUE_RCC_CFG & CFG_SCLKSEL_Msk)
#define SET_HSE_NEEDED         ((SET_SCLK == SCLK_HSE) || ((SET_SCLK == SCLK_PLL) && ((VALUE_RCC_CFG & CFG_PLLSRC) != 0UL)) || \
                                ((VALUE_RCC_CTRL & CTRL_HSEEN) != 0UL))
#define SET_LATENCY            ((FOSC_KHZ_VALUE > 96000UL) ? 3UL : ((FOSC_KHZ_VALUE > 64000UL) ? 2UL : \
                                ((FOSC_KHZ_VALUE > 32000UL) ? 1UL : 0UL)))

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
    RCC_KEY = RCC_KEY_VALUE;

    /* Run from HSI and reset the clock configuration. */
    RCC_CTRL |= CTRL_HSIEN;
    while ((RCC_CTRL & CTRL_HSIRDY) == 0UL) {
    }
    RCC_CFG &= ~CFG_SCLKSEL_Msk;
    while ((RCC_CFG & CFG_SCLKSTS_Msk) != 0UL) {
    }
    RCC_CTRL &= ~(CTRL_HSEEN | CTRL_CSSEN | CTRL_PLLEN | CTRL_HSEBCFG);
    while ((RCC_CTRL & CTRL_PLLRDY) != 0UL) {
    }
    RCC_CFG &= ~(CFG_PSC_Msk | CFG_PLL_Msk);
    RCC_INT = 0UL;
    SystemCoreClock = HSI_VALUE;

    /* Flash latency for the target clock (kept while running slower from HSI), prefetch buffer on. */
    FLASH_ACR = (FLASH_ACR & ~ACR_LATENCY_Msk) | ACR_PRFTEN | SET_LATENCY;
    while ((FLASH_ACR & ACR_LATENCY_Msk) != SET_LATENCY) {
    }

    if (SET_HSE_NEEDED) {
        RCC_CTRL |= VALUE_RCC_CTRL & CTRL_HSEBCFG;
        RCC_CTRL |= CTRL_HSEEN;
        if (!_wait_set(&RCC_CTRL, CTRL_HSERDY)) {
            RCC_CTRL &= ~(CTRL_HSEEN | CTRL_HSEBCFG);
            RCC_KEY = 0UL;
            return;   /* no crystal: stay on HSI */
        }
    }

    RCC_CFG = (RCC_CFG & ~(CFG_PSC_Msk | CFG_PLL_Msk)) | (VALUE_RCC_CFG & (CFG_PSC_Msk | CFG_PLL_Msk));
    if (SET_SCLK == SCLK_PLL) {
        RCC_CTRL |= CTRL_PLLEN;
        if (!_wait_set(&RCC_CTRL, CTRL_PLLRDY)) {
            RCC_CTRL &= ~CTRL_PLLEN;
            RCC_KEY = 0UL;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    RCC_CFG = (RCC_CFG & ~CFG_SCLKSEL_Msk) | SET_SCLK;
    while ((RCC_CFG & CFG_SCLKSTS_Msk) != (SET_SCLK << CFG_SCLKSTS_Pos)) {
    }

    RCC_KEY = 0UL;
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
