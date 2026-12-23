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
 * MindMotion MM32F3270 (MM32F3273/F3277) clock initialization (generated for MikroE implementation, gen_mm).
 *
 * SYSCLK = HSI / 6 (8 MHz), HSE, PLL or LSI 40 kHz (RCC_CFGR.SW)
 * PLL    = PLL input x (PLL_DN + 1) / (PLL_DP + 1) (RCC_PLLCFGR); PLL input = HSI / 6 (8 MHz) or HSE / 1 or 2
 *          (RCC_PLLCFGR.PLLSRC, PLLXTPRE).
 * HCLK (core clock) = SYSCLK / HPRE, PCLK1 = HCLK / PPRE1, PCLK2 = HCLK / PPRE2.
 * Flash: one wait state per 24 MHz of HCLK (FLASH_ACR.LATENCY), prefetch buffer on.
 * Maximum HCLK: 120 MHz. Default: PLL from HSI / 6 (8 MHz) x 15 = 120 MHz, PCLK1 = PCLK2 = HCLK.
 * Core voltage (PWR_CR.VOS): 2 above 96 MHz, 1 above 48 MHz, else 0 (as the MindMotion SDK).
 *
 * Sequence (as the MindMotion SDK system_*.c): run from HSI / 6 and reset the clock configuration; set the core voltage for
 * HCLK; set the flash wait states; start HSE if the settings use it (stay on HSI if it does not start); program the
 * PLL and wait for it to lock; switch the system clock with HCLK = SYSCLK / 4 and then step HCLK up to SYSCLK / 2
 * and SYSCLK / 1.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCC_CR                 (*(volatile uint32_t *)0x40021000UL)
#define RCC_CFGR               (*(volatile uint32_t *)0x40021004UL)
#define RCC_CIR                (*(volatile uint32_t *)0x40021008UL)
#define RCC_APB1ENR            (*(volatile uint32_t *)0x40021030UL)
#define RCC_CSR                (*(volatile uint32_t *)0x40021038UL)
#define RCC_PLLCFGR            (*(volatile uint32_t *)0x40021048UL)
#define FLASH_ACR              (*(volatile uint32_t *)0x40022000UL)
#define PWR_CR                 (*(volatile uint32_t *)0x40007000UL)

#define CR_HSION               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CR_HSEON               (1UL << 16)
#define CR_HSERDY              (1UL << 17)
#define CR_HSEBYP              (1UL << 18)
#define CR_CSSON               (1UL << 19)
#define CR_PLLON               (1UL << 24)
#define CR_PLLRDY              (1UL << 25)
#define CSR_LSION              (1UL << 0)
#define CSR_LSIRDY             (1UL << 1)
#define CFGR_SW_Msk            (0x3UL)
#define CFGR_SWS_Pos           (2U)
#define CFGR_SWS_Msk           (0x3UL << CFGR_SWS_Pos)
#define CFGR_HPRE_Msk          (0xFUL << 4)
#define CFGR_HPRE_DIV1         (0x0UL << 4)
#define CFGR_HPRE_DIV2         (0x8UL << 4)
#define CFGR_HPRE_DIV4         (0x9UL << 4)
#define CFGR_PPRE_Msk          ((0x7UL << 8) | (0x7UL << 11))                  /* PPRE1, PPRE2 */
#define PLLCFGR_PLLSRC         (1UL << 0)
#define PLLCFGR_PLLXTPRE       (1UL << 1)
#define PLLCFGR_ICTRL_Msk      (0x3UL << 2)
#define PLLCFGR_DP_Msk         (0x7UL << 8)
#define PLLCFGR_DN_Msk         (0x7FUL << 16)
#define PLLCFGR_CFG_Msk        (PLLCFGR_PLLSRC | PLLCFGR_PLLXTPRE | PLLCFGR_DP_Msk | PLLCFGR_DN_Msk)
#define APB1ENR_PWR            (1UL << 28)
#define ACR_LATENCY_Msk        (0x7UL)
#define ACR_PRFTBE             (1UL << 4)

#define SW_HSI                 (0UL)
#define SW_HSE                 (1UL)
#define SW_PLL                 (2UL)
#define SW_LSI                 (3UL)

/* Settings */
#define CFG_SW                 (VALUE_RCC_CFGR & CFGR_SW_Msk)
#define CFG_HPRE               (VALUE_RCC_CFGR & CFGR_HPRE_Msk)
#define CFG_PLL_HSE            ((VALUE_RCC_PLLCFGR & PLLCFGR_PLLSRC) != 0UL)
#define CFG_HSE_NEEDED         ((CFG_SW == SW_HSE) || ((CFG_SW == SW_PLL) && CFG_PLL_HSE) || \
                                ((VALUE_RCC_CR & CR_HSEON) != 0UL))
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz of HCLK */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE - 1UL) / 24000UL)
/* Core voltage (PWR_CR.VOS, bits 15:14) for HCLK */
#define PWR_CR_VOS_Msk         (0x3UL << 14)
#define CFG_VOS                ((FOSC_KHZ_VALUE > 96000UL) ? (2UL << 14) : ((FOSC_KHZ_VALUE > 48000UL) ? (1UL << 14) : 0UL))

/* Oscillator / PLL ready timeout (loop count, about 0.25 s at 8 MHz) */
#define READY_TIMEOUT          (0x80000UL)
#define HSI_CLK_VALUE          (8000000UL)    /* HSI / 6, system clock after reset */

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

static void _settle(void)
{
    volatile uint32_t i;

    for (i = 0UL; i < 1000UL; i++) {
    }
}

void SystemInit(void)
{
    uint32_t hpre;

    /* Run from HSI / 6 and reset the clock configuration. */
    RCC_CR |= CR_HSION;
    while ((RCC_CR & CR_HSIRDY) == 0UL) {
    }
    RCC_CFGR &= ~CFGR_SW_Msk;
    while ((RCC_CFGR & CFGR_SWS_Msk) != 0UL) {
    }
    RCC_CFGR &= ~(CFGR_HPRE_Msk | CFGR_PPRE_Msk);
    RCC_CR &= ~(CR_PLLON | CR_CSSON | CR_HSEON);
    while ((RCC_CR & CR_PLLRDY) != 0UL) {
    }
    RCC_CR &= ~CR_HSEBYP;
    RCC_CIR = 0x009F0000UL;

    /* Flash wait states for the target clock (kept while running slower), prefetch buffer on. */
    FLASH_ACR = (FLASH_ACR & ~ACR_LATENCY_Msk) | ACR_PRFTBE | (CFG_FLASH_WAIT & ACR_LATENCY_Msk);

    /* HSE */
    if (CFG_HSE_NEEDED) {
        RCC_CR |= (VALUE_RCC_CR & CR_HSEBYP);
        RCC_CR |= CR_HSEON;
        if (!_wait_set(&RCC_CR, CR_HSERDY)) {
            RCC_CR &= ~(CR_HSEON | CR_HSEBYP);
            SystemCoreClock = HSI_CLK_VALUE;
            return;   /* no crystal: stay on HSI */
        }
    }
    /* LSI */
    if (CFG_SW == SW_LSI) {
        RCC_CSR |= CSR_LSION;
        if (!_wait_set(&RCC_CSR, CSR_LSIRDY)) {
            SystemCoreClock = HSI_CLK_VALUE;
            return;
        }
    }

    /* Core voltage for the target clock */
    RCC_APB1ENR |= APB1ENR_PWR;
    PWR_CR = (PWR_CR & ~PWR_CR_VOS_Msk) | CFG_VOS;

    /* Prescalers: with the PLL, HCLK starts at SYSCLK / 4 and steps up after the switch (as the MindMotion SDK). */
    hpre = ((CFG_SW == SW_PLL) && (CFG_HPRE == CFGR_HPRE_DIV1)) ? CFGR_HPRE_DIV4 : CFG_HPRE;
    RCC_CFGR = (RCC_CFGR & ~(CFGR_HPRE_Msk | CFGR_PPRE_Msk)) | hpre | (VALUE_RCC_CFGR & CFGR_PPRE_Msk);

    /* PLL */
    if (CFG_SW == SW_PLL) {
        RCC_APB1ENR |= APB1ENR_PWR;
        RCC_PLLCFGR = (RCC_PLLCFGR & ~PLLCFGR_CFG_Msk) | (VALUE_RCC_PLLCFGR & PLLCFGR_CFG_Msk);
        if ((VALUE_RCC_PLLCFGR & PLLCFGR_ICTRL_Msk) != 0UL) {
            RCC_PLLCFGR = (RCC_PLLCFGR & ~PLLCFGR_ICTRL_Msk) | (VALUE_RCC_PLLCFGR & PLLCFGR_ICTRL_Msk);
        }
        RCC_CR |= CR_PLLON;
        if (!_wait_set(&RCC_CR, CR_PLLRDY)) {
            RCC_CR &= ~CR_PLLON;
            RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFG_HPRE;
            SystemCoreClock = HSI_CLK_VALUE;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    /* System clock switch */
    RCC_CFGR = (RCC_CFGR & ~CFGR_SW_Msk) | CFG_SW;
    while ((RCC_CFGR & CFGR_SWS_Msk) != (CFG_SW << CFGR_SWS_Pos)) {
    }

    /* HCLK steps SYSCLK / 4 -> / 2 -> / 1 */
    if (hpre != CFG_HPRE) {
        _settle();
        RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFGR_HPRE_DIV2;
        _settle();
        RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFG_HPRE;
        _settle();
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
