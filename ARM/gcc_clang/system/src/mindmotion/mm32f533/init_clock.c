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
 * MindMotion MM32F5330 clock initialization (generated for MikroE implementation, gen_f5).
 *
 * SYSCLK = HSI (8 MHz), HSE, PLL1 or LSI 40 kHz (RCC_CFGR.SW)
 * PLL1   = PLL1 input / (PLL1PDIV + 1) / (PLL1DIV + 1) x (PLL1MUL + 1) (RCC_PLL1CFGR); PLL1 input = HSI (8 MHz) or
 *          HSE / 1 or 2 (RCC_PLL1CFGR.PLL1SRC, PLL1XTPRE).
 * HCLK (core clock) = SYSCLK / HPRE, PCLK1 = HCLK / PPRE1, PCLK2 = HCLK / PPRE2.
 * Flash: one wait state per 24 MHz of HCLK (FLASH_ACR.LATENCY, at most 7).
 * SRAM: one read latency cycle and a write wait state (SRAM_CFGR.RDLAT, WRWT) above 100 MHz HCLK.
 * Regulator: VOSL = 3 (PWR_CR1.VOSL, as the SDK "Set VOS as 1.4V"), set before the clock switch as the SDK does.
 * Maximum HCLK: 120 MHz (MM32F5330xxV). Default: PLL1 from HSI; the PLL1 charge pump current is set as the MindMotion SDK does
 * for an 8 MHz or faster PLL input (RCC_PLL1CFGR.PLL1ICTRL = 3), the HSE drive (RCC_CR.HSEIB) comes from the settings.
 * FPU: CP10/CP11 full access (-mfloat-abi=hard). The SDK's MPU / I-cache / D-cache setup is not done (caches off,
 * as after reset).
 *
 * Sequence (as the MindMotion SDK system_*.c): run from HSI and reset the clock configuration; set the regulator
 * voltage, the flash wait states and the SRAM latency; start HSE / LSI if the settings use them; program PLL1 and wait
 * for it to lock; switch the system clock with HCLK = SYSCLK / 8 and then step HCLK up to SYSCLK / 4, / 2 and / 1.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define RCC_CR                 (*(volatile uint32_t *)0x40021000UL)
#define RCC_CFGR               (*(volatile uint32_t *)0x40021004UL)
#define RCC_CIR                (*(volatile uint32_t *)0x40021008UL)
#define RCC_APB1ENR            (*(volatile uint32_t *)0x40021030UL)
#define RCC_CSR                (*(volatile uint32_t *)0x40021038UL)
#define RCC_PLL1CFGR           (*(volatile uint32_t *)0x40021048UL)
#define FLASH_ACR              (*(volatile uint32_t *)0x40022000UL)
#define PWR_CR1                (*(volatile uint32_t *)0x40007000UL)
#define SRAM_CFGR              (*(volatile uint32_t *)0x4002B000UL)

#define CR_HSION               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CR_HSEON               (1UL << 16)
#define CR_HSERDY              (1UL << 17)
#define CR_HSEBYP              (1UL << 18)
#define CR_CSSON               (1UL << 19)
#define CR_HSEIB_Msk           (0x3UL << 22)
#define CR_PLL1ON              (1UL << 24)
#define CR_PLL1RDY             (1UL << 25)
#define CSR_LSION              (1UL << 0)
#define CSR_LSIRDY             (1UL << 1)
#define APB1ENR_PWR            (1UL << 28)
#define PWR_CR1_VOS_Msk        (0x3UL << 14)
#define CFGR_SW_Msk            (0x3UL)
#define CFGR_SWS_Pos           (2U)
#define CFGR_SWS_Msk           (0x3UL << CFGR_SWS_Pos)
#define CFGR_HPRE_Msk          (0xFUL << 4)
#define CFGR_HPRE_DIV1         (0x0UL << 4)
#define CFGR_HPRE_DIV2         (0x8UL << 4)
#define CFGR_HPRE_DIV4         (0x9UL << 4)
#define CFGR_HPRE_DIV8         (0xAUL << 4)
#define CFGR_PPRE_Msk          ((0x7UL << 8) | (0x7UL << 11))                  /* PPRE1, PPRE2 */
#define CFGR_MCO_Msk           (0xFUL << 24)
#define PLL1CFGR_SRC           (1UL << 0)
#define PLL1CFGR_XTPRE         (1UL << 1)
#define PLL1CFGR_ICTRL_Msk     (0x3UL << 2)
#define PLL1CFGR_DIV_Msk       (0x7UL << 8)
#define PLL1CFGR_MUL_Msk       (0xFFUL << 16)
#define PLL1CFGR_PDIV_Msk      (0x7UL << 24)
#define PLL1CFGR_CFG_Msk       (PLL1CFGR_SRC | PLL1CFGR_XTPRE | PLL1CFGR_ICTRL_Msk | PLL1CFGR_DIV_Msk | \
                                PLL1CFGR_MUL_Msk | PLL1CFGR_PDIV_Msk)
#define ACR_LATENCY_Msk        (0xFUL)
#define SRAM_CFGR_RDLAT        (1UL << 0)
#define SRAM_CFGR_WRWT         (1UL << 3)

#define SW_HSI                 (0UL)
#define SW_HSE                 (1UL)
#define SW_PLL                 (2UL)
#define SW_LSI                 (3UL)

/* Settings */
#define CFG_SW                 (VALUE_RCC_CFGR & CFGR_SW_Msk)
#define CFG_HPRE               (VALUE_RCC_CFGR & CFGR_HPRE_Msk)
#define CFG_PLL_HSE            ((VALUE_RCC_PLL1CFGR & PLL1CFGR_SRC) != 0UL)
#define CFG_HSE_NEEDED         ((CFG_SW == SW_HSE) || ((CFG_SW == SW_PLL) && CFG_PLL_HSE) || \
                                ((VALUE_RCC_CR & CR_HSEON) != 0UL))
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz of HCLK */
#define CFG_FLASH_WAIT_RAW     ((FOSC_KHZ_VALUE - 1UL) / 24000UL)
#define CFG_FLASH_WAIT         ((CFG_FLASH_WAIT_RAW > 7UL) ? 7UL : CFG_FLASH_WAIT_RAW)

/* Oscillator / PLL ready timeout (loop count, about 0.25 s at 8 MHz) */
#define READY_TIMEOUT          (0x80000UL)
#define HSI_CLK_VALUE          (8000000UL)    /* HSI, system clock after reset */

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

    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* Run from HSI and reset the clock configuration. */
    RCC_CR |= CR_HSION;
    while ((RCC_CR & CR_HSIRDY) == 0UL) {
    }
    RCC_CFGR &= ~CFGR_SW_Msk;
    while ((RCC_CFGR & CFGR_SWS_Msk) != 0UL) {
    }
    RCC_CFGR &= ~(CFGR_HPRE_Msk | CFGR_PPRE_Msk | CFGR_MCO_Msk);
    RCC_CR &= ~(CR_PLL1ON | CR_CSSON | CR_HSEON);
    while ((RCC_CR & CR_PLL1RDY) != 0UL) {
    }
    RCC_CR &= ~CR_HSEBYP;
    RCC_PLL1CFGR &= ~PLL1CFGR_CFG_Msk;
    RCC_CIR = 0xFFFFFFFFUL;
    RCC_CIR = 0UL;

    /* Regulator output voltage (as the MindMotion SDK SystemInit). */
    RCC_APB1ENR |= APB1ENR_PWR;
    PWR_CR1 |= PWR_CR1_VOS_Msk;

    /* Flash wait states for the target clock (kept while running slower). */
    FLASH_ACR = (FLASH_ACR & ~ACR_LATENCY_Msk) | (CFG_FLASH_WAIT & ACR_LATENCY_Msk);
#if (FOSC_KHZ_VALUE > 100000UL)
    /* SRAM read latency and write wait state above 100 MHz. */
    SRAM_CFGR |= (SRAM_CFGR_RDLAT | SRAM_CFGR_WRWT);
#endif

    /* HSE (drive current RCC_CR.HSEIB from the settings) */
    if (CFG_HSE_NEEDED) {
        RCC_CR = (RCC_CR & ~CR_HSEIB_Msk) | (VALUE_RCC_CR & CR_HSEIB_Msk);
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

    /* Prescalers: with PLL1, HCLK starts at SYSCLK / 8 and steps up after the switch (as the MindMotion SDK). */
    hpre = ((CFG_SW == SW_PLL) && (CFG_HPRE == CFGR_HPRE_DIV1)) ? CFGR_HPRE_DIV8 : CFG_HPRE;
    RCC_CFGR = (RCC_CFGR & ~(CFGR_HPRE_Msk | CFGR_PPRE_Msk)) | hpre | (VALUE_RCC_CFGR & CFGR_PPRE_Msk);

    /* PLL1 */
    if (CFG_SW == SW_PLL) {
        RCC_PLL1CFGR = (RCC_PLL1CFGR & ~PLL1CFGR_CFG_Msk) | (VALUE_RCC_PLL1CFGR & PLL1CFGR_CFG_Msk);
        RCC_CR |= CR_PLL1ON;
        if (!_wait_set(&RCC_CR, CR_PLL1RDY)) {
            RCC_CR &= ~CR_PLL1ON;
            RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFG_HPRE;
            SystemCoreClock = HSI_CLK_VALUE;
            return;   /* PLL1 did not lock: stay on HSI */
        }
    }

    /* System clock switch */
    RCC_CFGR = (RCC_CFGR & ~CFGR_SW_Msk) | CFG_SW;
    while ((RCC_CFGR & CFGR_SWS_Msk) != (CFG_SW << CFGR_SWS_Pos)) {
    }

    /* HCLK steps SYSCLK / 8 -> / 4 -> / 2 -> / 1 */
    if (hpre != CFG_HPRE) {
        _settle();
        RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFGR_HPRE_DIV4;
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
