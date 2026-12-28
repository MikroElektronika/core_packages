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
 * G32F037 clock initialization (MikroE implementation).
 *
 * SYSCLK = HSI (8 MHz internal RC), HSE (4-32 MHz) or PLL (RCC_CFG.SWSEL)
 * PLL    = (HSI or HSE) / PLLPREDIV (1..8) x PLLMUL (4..63) / PLLOUTDIV (2..30, even)
 *          PLL input 4-32 MHz, VCO 96-192 MHz.
 * HCLK (core clock) = SYSCLK / AHBCLKDIV (1..128), PCLK = HCLK / APBCLKDIV (1, 2, 4, 8).
 * Flash latency (as DDL_SetFlashLatency of the Geehy pack): 0 up to 24 MHz, 1 below 48 MHz, 2 at 48 MHz, 3 above.
 * Maximum and default HCLK: 72 MHz (HSI 8 MHz x 18 / 2).
 */

#define RCC_KEY                (*(volatile uint32_t *)0x40020400UL)
#define RCC_CR                 (*(volatile uint32_t *)0x40020404UL)
#define RCC_PLLCFG             (*(volatile uint32_t *)0x40020408UL)
#define RCC_CFG                (*(volatile uint32_t *)0x4002040CUL)
#define FLASH_WKEY             (*(volatile uint32_t *)0x40020800UL)
#define FLASH_CR1              (*(volatile uint32_t *)0x40020824UL)

#define RCC_KEY_VALUE          (0x87E4UL)
#define RCC_KEY_LOCK           (1UL << 16)
#define FLASH_WKEY_UNLOCK      (0x3399AA55UL)
#define CR_HSIEN               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CR_HSEEN               (1UL << 16)
#define CR_HSERDY              (1UL << 17)
#define CR_HSEBYPASSEN         (1UL << 18)
#define CR_PLLEN               (1UL << 24)
#define CR_PLLRDY              (1UL << 25)
#define PLLCFG_SRC             (1UL << 0)
#define PLLCFG_Msk             (PLLCFG_SRC | (0xFUL << 8) | (0x3FUL << 16) | (0xFUL << 24))
#define CFG_SWSEL_Msk          (0x3UL)
#define CFG_SWSTS_Pos          (2U)
#define CFG_SWSTS_Msk          (0x3UL << CFG_SWSTS_Pos)
#define CFG_DIV_Msk            ((0x7UL << 4) | (0x3UL << 8))
#define FLASH_LATENCY_Msk      (0x3UL)

#define SW_HSI                 (0UL)
#define SW_HSE                 (1UL)
#define SW_PLL                 (2UL)

/* Settings */
#define SET_SW                 (VALUE_RCC_CFG & CFG_SWSEL_Msk)
#define SET_HSE_NEEDED         ((SET_SW == SW_HSE) || ((SET_SW == SW_PLL) && ((VALUE_RCC_PLLCFG & PLLCFG_SRC) != 0UL)) || \
                                ((VALUE_RCC_CR & CR_HSEEN) != 0UL))
#define SET_LATENCY            ((FOSC_KHZ_VALUE > 48000UL) ? 3UL : ((FOSC_KHZ_VALUE == 48000UL) ? 2UL : \
                                ((FOSC_KHZ_VALUE > 24000UL) ? 1UL : 0UL)))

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

    /* Run from HSI and stop the PLL: it must be off while it is configured. */
    RCC_CR |= CR_HSIEN;
    while ((RCC_CR & CR_HSIRDY) == 0UL) {
    }
    RCC_CFG &= ~CFG_SWSEL_Msk;
    while ((RCC_CFG & CFG_SWSTS_Msk) != 0UL) {
    }
    RCC_CR &= ~CR_PLLEN;
    RCC_CFG &= ~CFG_DIV_Msk;
    SystemCoreClock = HSI_VALUE;

    /* Flash latency for the target clock (kept while running slower from HSI). */
    FLASH_WKEY = FLASH_WKEY_UNLOCK;
    FLASH_CR1 = (FLASH_CR1 & ~FLASH_LATENCY_Msk) | SET_LATENCY;
    while ((FLASH_CR1 & FLASH_LATENCY_Msk) != SET_LATENCY) {
    }
    FLASH_WKEY = 0UL;

    if (SET_HSE_NEEDED) {
        RCC_CR = (RCC_CR & ~CR_HSEBYPASSEN) | (VALUE_RCC_CR & CR_HSEBYPASSEN);
        RCC_CR |= CR_HSEEN;
        if (!_wait_set(&RCC_CR, CR_HSERDY)) {
            RCC_CR &= ~CR_HSEEN;
            RCC_KEY = RCC_KEY_LOCK;
            return;   /* no crystal: stay on HSI */
        }
    }

    if (SET_SW == SW_PLL) {
        RCC_PLLCFG = (RCC_PLLCFG & ~PLLCFG_Msk) | (VALUE_RCC_PLLCFG & PLLCFG_Msk);
        RCC_CR |= CR_PLLEN;
        if (!_wait_set(&RCC_CR, CR_PLLRDY)) {
            RCC_CR &= ~CR_PLLEN;
            RCC_KEY = RCC_KEY_LOCK;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    RCC_CFG = (RCC_CFG & ~CFG_DIV_Msk) | (VALUE_RCC_CFG & CFG_DIV_Msk);
    RCC_CFG = (RCC_CFG & ~CFG_SWSEL_Msk) | SET_SW;
    while ((RCC_CFG & CFG_SWSTS_Msk) != (SET_SW << CFG_SWSTS_Pos)) {
    }

    RCC_KEY = RCC_KEY_LOCK;
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
