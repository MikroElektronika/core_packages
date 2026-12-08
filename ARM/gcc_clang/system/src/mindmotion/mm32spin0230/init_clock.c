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
 * MindMotion MM32SPIN0230 clock initialization (generated for MikroE implementation, gen_mm). No PLL, no HSE.
 *
 * SYSCLK = HSI 60 MHz or LSI 40 kHz (RCC_CFGR.SW).
 * HCLK (core clock) = SYSCLK / HPRE, PCLK = HCLK / PPRE1.
 * Flash: one wait state per 30 MHz of HCLK (FLASH_ACR.LATENCY, at most 1), prefetch buffer on.
 * Maximum HCLK: 60 MHz. Default: SYSCLK = HSI 60 MHz, HCLK = SYSCLK.
 *
 * Sequence (as the MindMotion system_mm32spin0230.c): reset the clock configuration to HSI with HCLK = SYSCLK / 8; set
 * the flash wait states; start LSI if the settings use it; set the prescalers (HCLK = SYSCLK steps through / 4 and
 * / 2, as the MindMotion code) and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCC_CR                 (*(volatile uint32_t *)0x40021000UL)
#define RCC_CFGR               (*(volatile uint32_t *)0x40021004UL)
#define RCC_CIR                (*(volatile uint32_t *)0x40021008UL)
#define RCC_CSR                (*(volatile uint32_t *)0x40021038UL)
#define FLASH_ACR              (*(volatile uint32_t *)0x40022000UL)

#define CR_HSION               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CSR_LSION              (1UL << 0)
#define CSR_LSIRDY             (1UL << 1)
#define CFGR_SW_Msk            (0x3UL)
#define CFGR_SWS_Pos           (2U)
#define CFGR_SWS_Msk           (0x3UL << CFGR_SWS_Pos)
#define CFGR_HPRE_Msk          (0xFUL << 4)
#define CFGR_HPRE_DIV1         (0x0UL << 4)
#define CFGR_HPRE_DIV2         (0x8UL << 4)
#define CFGR_HPRE_DIV4         (0x9UL << 4)
#define CFGR_PPRE_Msk          (0x7UL << 8)                                     /* PPRE1 */
#define CFGR_RESET             (0x000000A0UL)                                   /* HSI, HCLK = SYSCLK / 8 */
#define ACR_LATENCY_Msk        (0x7UL)
#define ACR_PRFTBE             (1UL << 4)

#define SW_HSI                 (0UL)
#define SW_LSI                 (3UL)

/* Settings */
#define CFG_SW                 (VALUE_RCC_CFGR & CFGR_SW_Msk)
#define CFG_HPRE               (VALUE_RCC_CFGR & CFGR_HPRE_Msk)
/* Flash wait states: 0 up to 30 MHz, one more above (at most 1) */
#define CFG_FLASH_WAIT_RAW     ((FOSC_KHZ_VALUE - 1UL) / 30000UL)
#define CFG_FLASH_WAIT         ((CFG_FLASH_WAIT_RAW > 1UL) ? 1UL : CFG_FLASH_WAIT_RAW)

/* Oscillator ready timeout (loop count) */
#define READY_TIMEOUT          (0x80000UL)
#define RESET_CLK_VALUE        (7500000UL)    /* HSI 60 MHz / 8 after the reset of the clock configuration */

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
    /* Run from HSI with HCLK = SYSCLK / 8 (the MindMotion reset configuration). */
    RCC_CR |= CR_HSION;
    while ((RCC_CR & CR_HSIRDY) == 0UL) {
    }
    RCC_CFGR = CFGR_RESET;
    while ((RCC_CFGR & CFGR_SWS_Msk) != 0UL) {
    }
    RCC_CIR = 0xFFFFFFFFUL;
    RCC_CIR = 0UL;

    /* Flash wait states for the target clock (kept while running slower), prefetch buffer on. */
    FLASH_ACR = (FLASH_ACR & ~ACR_LATENCY_Msk) | ACR_PRFTBE | (CFG_FLASH_WAIT & ACR_LATENCY_Msk);

    /* LSI */
    if (CFG_SW == SW_LSI) {
        RCC_CSR |= CSR_LSION;
        if (!_wait_set(&RCC_CSR, CSR_LSIRDY)) {
            SystemCoreClock = RESET_CLK_VALUE;
            return;
        }
    }

    /* Prescalers: HCLK = HSI steps / 4 -> / 2 -> / 1 (as the MindMotion code) */
    RCC_CFGR = (RCC_CFGR & ~CFGR_PPRE_Msk) | (VALUE_RCC_CFGR & CFGR_PPRE_Msk);
    if ((CFG_SW == SW_HSI) && (CFG_HPRE == CFGR_HPRE_DIV1)) {
        RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFGR_HPRE_DIV4;
        _settle();
        RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFGR_HPRE_DIV2;
        _settle();
    }
    RCC_CFGR = (RCC_CFGR & ~CFGR_HPRE_Msk) | CFG_HPRE;
    _settle();

    /* System clock switch */
    RCC_CFGR = (RCC_CFGR & ~CFGR_SW_Msk) | CFG_SW;
    while ((RCC_CFGR & CFGR_SWS_Msk) != (CFG_SW << CFGR_SWS_Pos)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
