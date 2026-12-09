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
 * Holtek HT32F50020, HT32F50030, HT32F61030, HT32F61031, HT32F61630, HT32F61730 and 1 more clock initialization (generated for MikroE implementation, gen_holtek).
 *
 * Reference: Holtek HT32_DFP 1.0.81 system_ht32f5xxxx_13.c.
 * CK_SYS = HSI (16 MHz), HSE (crystal) or LSI (32 kHz) (CKCU_GCCR.SW), no PLL.
 * CK_AHB (HCLK, core clock) = CK_SYS / AHBPRE (CKCU_AHBCFGR).
 * Sequence as the Holtek system file: watchdog reset (WDT stopped), run from HSI, start HSE if used (stay
 * on HSI if it does not start), program and lock the PLL, flash wait states, prescaler, switch CK_SYS.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define CKCU_GCFGR             (*(volatile uint32_t *)0x40088000UL)
#define CKCU_GCCR              (*(volatile uint32_t *)0x40088004UL)
#define CKCU_GCSR              (*(volatile uint32_t *)0x40088008UL)
#define CKCU_PLLCFGR           (*(volatile uint32_t *)0x40088018UL)
#define CKCU_AHBCFGR           (*(volatile uint32_t *)0x40088020UL)
#define CKCU_APBCCR1           (*(volatile uint32_t *)0x40088030UL)
#define CKCU_CKST              (*(volatile uint32_t *)0x40088034UL)
#define RSTCU_APBPRST1         (*(volatile uint32_t *)0x4008810CUL)
#define FLASH_CFCR             (*(volatile uint32_t *)0x40080200UL)

#define GCCR_PLLEN             (1UL << 9)
#define GCCR_HSEEN             (1UL << 10)
#define GCCR_HSIEN             (1UL << 11)
#define GCSR_PLLRDY            (1UL << 1)
#define GCSR_HSERDY            (1UL << 2)
#define GCSR_HSIRDY            (1UL << 3)
#define GCSR_LSIRDY            (1UL << 5)
#define GCCR_SW_Msk            (0x7UL)
#define SW_NOW()               (CKCU_CKST & 0x7UL)
#define SW_PLL                 (1UL)
#define SW_HSE                 (2UL)
#define SW_HSI                 (3UL)
#define SW_LSI                 (7UL)
#define CFCR_WS_Msk            (0x7UL)
#define CFCR_PFBE              (1UL << 4)
#define APBCCR1_WDTEN          (1UL << 4)
#define APBCCR1_BKPREN         (1UL << 6)
#define APBPRST1_WDTRST        (1UL << 4)

/* Settings */
#define CFG_SW                 (VALUE_CKCU_GCCR & GCCR_SW_Msk)
#define CFG_HSE_NEEDED         (CFG_SW == SW_HSE)

/* Oscillator / PLL ready timeout (loop count) */
#define READY_TIMEOUT          (0x80000UL)
#define HSI_VALUE              (16000000UL)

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
    /* Watchdog: reset the WDT (Holtek system file, WDT not configured). */
    RSTCU_APBPRST1 = APBPRST1_WDTRST;

    /* Run from HSI and reset the clock configuration. */
    CKCU_GCCR |= GCCR_HSIEN;
    while ((CKCU_GCSR & GCSR_HSIRDY) == 0UL) {
    }
    CKCU_GCCR = (CKCU_GCCR & ~GCCR_SW_Msk) | SW_HSI;
    while (SW_NOW() != SW_HSI) {
    }

    /* HSE */
    if (CFG_HSE_NEEDED) {
        CKCU_GCCR |= GCCR_HSEEN;
        if (!_wait_set(&CKCU_GCSR, GCSR_HSERDY)) {
            CKCU_GCCR &= ~GCCR_HSEEN;
            CKCU_AHBCFGR = VALUE_CKCU_AHBCFGR;
            SystemCoreClock = HSI_VALUE >> VALUE_CKCU_AHBCFGR;
            return;   /* no crystal: stay on HSI */
        }
    }

    /* LSI */
    if (CFG_SW == SW_LSI) {
        while ((CKCU_GCSR & GCSR_LSIRDY) == 0UL) {
        }
    }

    /* Prescaler and system clock switch */
    CKCU_AHBCFGR = VALUE_CKCU_AHBCFGR;
    CKCU_GCCR = (CKCU_GCCR & ~GCCR_SW_Msk) | CFG_SW;
    while (SW_NOW() != CFG_SW) {
    }
}
