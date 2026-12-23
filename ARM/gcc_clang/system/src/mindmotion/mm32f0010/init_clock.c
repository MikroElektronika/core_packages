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
 * MindMotion MM32F0010 clock initialization (generated for MikroE implementation, gen_mm). No PLL.
 *
 * SYSCLK = HSI / 6 (8 MHz), HSE, HSI (48 MHz) or LSI 40 kHz (RCC_CFGR.SW).
 * HCLK (core clock) = SYSCLK / HPRE, PCLK = HCLK / PPRE1.
 * Flash: one wait state per 24 MHz of HCLK (FLASH_ACR.LATENCY), prefetch buffer on.
 * Maximum HCLK: 48 MHz. Default: SYSCLK = HSI 48 MHz.
 *
 * Sequence (as the MindMotion system_mm32f0010.c): run from HSI / 6 and reset the clock configuration; set the flash
 * wait states; start HSE if the settings use it (stay on HSI / 6 if it does not start); set the prescalers and switch
 * the system clock. As in the MindMotion code, HSI (48 MHz) is selected only on silicon revisions that support it
 * (SCB->CPUID revision 0 and DBGMCU IDCODE 0xCC4350D1 or 0x8C4350D1); otherwise the part stays on HSI / 6.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCC_CR                 (*(volatile uint32_t *)0x40021000UL)
#define RCC_CFGR               (*(volatile uint32_t *)0x40021004UL)
#define RCC_CIR                (*(volatile uint32_t *)0x40021008UL)
#define RCC_CSR                (*(volatile uint32_t *)0x40021024UL)
#define FLASH_ACR              (*(volatile uint32_t *)0x40022000UL)

#define CR_HSION               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CR_HSITEN              (1UL << 2)
#define CR_HSEON               (1UL << 16)
#define CR_HSERDY              (1UL << 17)
#define CR_HSEBYP              (1UL << 18)
#define CR_CSSON               (1UL << 19)
#define CR_HSI_72M             (1UL << 20)
#define CSR_LSION              (1UL << 0)
#define CSR_LSIRDY             (1UL << 1)
#define CFGR_SW_Msk            (0x3UL)
#define CFGR_SWS_Pos           (2U)
#define CFGR_SWS_Msk           (0x3UL << CFGR_SWS_Pos)
#define CFGR_PRE_Msk           ((0xFUL << 4) | (0x7UL << 8) | (0x7UL << 11))   /* HPRE, PPRE1, PPRE2 */
#define ACR_LATENCY_Msk        (0x7UL)
#define ACR_PRFTBE             (1UL << 4)

#define SW_HSI_DIV6            (0UL)
#define SW_HSE                 (1UL)
#define SW_HSI                 (2UL)
#define SW_LSI                 (3UL)

/* Settings */
#define CFG_SW                 (VALUE_RCC_CFGR & CFGR_SW_Msk)
#define CFG_HSE_NEEDED         ((CFG_SW == SW_HSE) || ((VALUE_RCC_CR & CR_HSEON) != 0UL))
#define CFG_HSI_72M            (VALUE_RCC_CR & CR_HSI_72M)
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz of HCLK */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE - 1UL) / 24000UL)

/* Oscillator ready timeout (loop count, about 0.25 s at 8 MHz) */
#define READY_TIMEOUT          (0x80000UL)
#define HSI_DIV6_VALUE         (8000000UL)    /* HSI 48 MHz / 6, system clock after reset */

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

#define SCB_CPUID              (*(volatile uint32_t *)0xE000ED00UL)
#define DBGMCU_IDCODE          (*(volatile uint32_t *)0x40013400UL)

static int _hsi48_supported(void)
{
    return ((SCB_CPUID & 0x00000070UL) == 0UL) &&
           ((DBGMCU_IDCODE == 0xCC4350D1UL) || (DBGMCU_IDCODE == 0x8C4350D1UL));
}

void SystemInit(void)
{
    /* Run from HSI / 6 and reset the clock configuration. */
    RCC_CR |= CR_HSION;
    while ((RCC_CR & CR_HSIRDY) == 0UL) {
    }
    RCC_CFGR &= ~CFGR_SW_Msk;
    while ((RCC_CFGR & CFGR_SWS_Msk) != 0UL) {
    }
    RCC_CFGR &= ~CFGR_PRE_Msk;
    RCC_CR &= ~(CR_HSEON | CR_CSSON);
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
            SystemCoreClock = HSI_DIV6_VALUE;
            return;   /* no crystal: stay on HSI / 6 */
        }
    }
    /* LSI */
    if (CFG_SW == SW_LSI) {
        RCC_CSR |= CSR_LSION;
        if (!_wait_set(&RCC_CSR, CSR_LSIRDY)) {
            SystemCoreClock = HSI_DIV6_VALUE;
            return;
        }
    }

    /* HSI frequency (48 or 72 MHz), HSI temperature trimming off (as the MindMotion system_*.c). */
    RCC_CR = (RCC_CR & ~(CR_HSI_72M | CR_HSITEN)) | CFG_HSI_72M;

    /* Prescalers */
    RCC_CFGR = (RCC_CFGR & ~CFGR_PRE_Msk) | (VALUE_RCC_CFGR & CFGR_PRE_Msk);

    /* System clock switch */
    if ((CFG_SW == SW_HSI) && !_hsi48_supported()) {
        SystemCoreClock = HSI_DIV6_VALUE;
        return;   /* this silicon revision runs from HSI / 6 only */
    }
    RCC_CFGR = (RCC_CFGR & ~CFGR_SW_Msk) | CFG_SW;
    while ((RCC_CFGR & CFGR_SWS_Msk) != (CFG_SW << CFGR_SWS_Pos)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
