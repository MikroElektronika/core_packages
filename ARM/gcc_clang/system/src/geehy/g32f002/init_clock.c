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
 * G32F002 clock initialization (MikroE implementation).
 *
 * SYSCLK = HSI (48 MHz internal RC) / HSIDIV (1, 2, 4, 8) or LSI (32.768 kHz) (SCU_RCCFG.SWSEL)
 * HCLK (core clock) = SYSCLK / AHBCLKDIV (1, 2, 4, 8), PCLK = HCLK / APBCLKDIV (1, 2, 4, 8).
 * Flash latency (as DDL_SetFlashLatency of the Geehy pack): 0 below 24 MHz, 1 from 24 MHz, 2 from 48 MHz.
 * Maximum and default HCLK: 48 MHz (HSI, no division).
 */

#define SCU_KEY                (*(volatile uint32_t *)0x40020000UL)
#define SCU_RCCR               (*(volatile uint32_t *)0x40020004UL)
#define SCU_RCCFG              (*(volatile uint32_t *)0x40020008UL)
#define FLASH_WKEY             (*(volatile uint32_t *)0x40020400UL)
#define FLASH_CR1              (*(volatile uint32_t *)0x4002041CUL)

#define SCU_KEY_VALUE          (0x87E4UL)
#define SCU_KEY_LOCK           (1UL << 16)
#define FLASH_WKEY_UNLOCK      (0x3399AA55UL)
#define RCCR_HSIEN             (1UL << 0)
#define RCCR_HSIRDY            (1UL << 1)
#define RCCR_LSIEN             (1UL << 2)
#define RCCR_LSIRDY            (1UL << 3)
#define RCCFG_SWSEL            (1UL << 0)
#define RCCFG_SWSTS            (1UL << 1)
#define RCCFG_DIV_Msk          ((0x3UL << 12) | (0x3UL << 4) | (0x3UL << 8))
#define FLASH_LATENCY_Msk      (0x3UL)

#define CFG_LATENCY            ((FOSC_KHZ_VALUE >= 48000UL) ? 2UL : ((FOSC_KHZ_VALUE >= 24000UL) ? 1UL : 0UL))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _flash_latency(uint32_t latency)
{
    FLASH_WKEY = FLASH_WKEY_UNLOCK;
    FLASH_CR1 = (FLASH_CR1 & ~FLASH_LATENCY_Msk) | latency;
    while ((FLASH_CR1 & FLASH_LATENCY_Msk) != latency) {
    }
    FLASH_WKEY = 0UL;
}

void SystemInit(void)
{
    /* Highest latency while the clock is changed. */
    _flash_latency(2UL);

    SCU_KEY = SCU_KEY_VALUE;

    /* Run from HSI while the dividers are changed. */
    SCU_RCCR |= RCCR_HSIEN;
    while ((SCU_RCCR & RCCR_HSIRDY) == 0UL) {
    }
    SCU_RCCFG &= ~RCCFG_SWSEL;
    while ((SCU_RCCFG & RCCFG_SWSTS) != 0UL) {
    }
    SCU_RCCFG = (SCU_RCCFG & ~RCCFG_DIV_Msk) | (VALUE_SCU_RCCFG & RCCFG_DIV_Msk);

    if ((VALUE_SCU_RCCFG & RCCFG_SWSEL) != 0UL) {
        SCU_RCCR |= RCCR_LSIEN;
        while ((SCU_RCCR & RCCR_LSIRDY) == 0UL) {
        }
        SCU_RCCFG |= RCCFG_SWSEL;
        while ((SCU_RCCFG & RCCFG_SWSTS) == 0UL) {
        }
    }

    SCU_KEY = SCU_KEY_LOCK;

    _flash_latency(CFG_LATENCY);
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
