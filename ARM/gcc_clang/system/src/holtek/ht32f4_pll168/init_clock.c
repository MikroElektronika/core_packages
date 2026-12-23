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
 * Holtek HT32F42366, HT32F42386 clock initialization (generated for MikroE implementation, gen_holtek).
 *
 * Reference: Holtek HT32_DFP 1.0.81 system_ht32f4xxxx_01.c.
 * CK_SYS = PLL, HSE (crystal 4-16 MHz), HSI (8 MHz) or LSI (32 kHz) (CKCU_GCCR.SW)
 * PLL    = (HSE or HSI (CKCU_GCFGR.PLLSRC) / REFDIV (1 or 2)) x NF2 / NO2 (CKCU_PLLCFGR); PLL input 4-16 MHz, VCO 128-168 MHz,
 *          PLL output 16-168 MHz.
 * CK_AHB (HCLK, core clock) = CK_SYS / AHBPRE (CKCU_AHBCFGR).
 * CK_APB0 / CK_APB1 = CK_AHB / APB0PRE / APB1PRE (CKCU_GCFGR), at most 84 MHz.
 * Flash wait states: one per 24 MHz of CK_AHB, at most 6 (FLASH_WSCR, value = wait states + 1).
 * Flash address wait state (FLASH_WSCR.ADDWS) from 72 MHz of CK_AHB.
 * FPU: CP10 / CP11 full access (Holtek system file).
 * Boost mode (PWRCU_CR bits 5:4) for CK_AHB above 144 MHz: 1 (backup domain access needed).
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
#define FLASH_CFCR             (*(volatile uint32_t *)0x40080200UL)   /* FLASH_WSCR on these parts */
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define PWRCU_CR               (*(volatile uint32_t *)0x4006A104UL)
#define PWRCU_TEST             (*(volatile uint32_t *)0x4006A108UL)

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
#define CFCR_WS_Msk            (0xFUL)
#define CFCR_PFBE              (1UL << 4)
#define WSCR_ADDWS             (1UL << 18)
#define APBCCR1_WDTEN          (1UL << 4)
#define APBCCR1_BKPREN         (1UL << 6)
#define APBPRST1_WDTRST        (1UL << 4)

/* Settings */
#define CFG_SW                 (VALUE_CKCU_GCCR & GCCR_SW_Msk)
#define CFG_PLL_HSE            ((VALUE_CKCU_GCFGR & (1UL << 8)) == 0UL)
#define CFG_HSE_NEEDED         ((CFG_SW == SW_HSE) || ((CFG_SW == SW_PLL) && CFG_PLL_HSE))
/* Flash wait states: 0 up to 24 MHz, one more per 24 MHz, at most 6 */
#define CFG_WS_CALC            ((FOSC_KHZ_VALUE - 1UL) / 24000UL)
#define CFG_WS                 ((CFG_WS_CALC > 6UL) ? 6UL : CFG_WS_CALC)

/* Oscillator / PLL ready timeout (loop count) */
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

static void _ldo_mode(uint32_t mode)
{
    do {
        PWRCU_CR = (PWRCU_CR & ~(3UL << 4)) | (mode << 4);
    } while (((PWRCU_CR >> 4) & 3UL) != mode);
}

void SystemInit(void)
{
    /* Watchdog: reset the WDT (Holtek system file, WDT not configured). */
    RSTCU_APBPRST1 = APBPRST1_WDTRST;

    /* FPU: CP10 / CP11 full access */
    SCB_CPACR |= (0xFUL << 20);

    /* Backup domain register access (boost mode). */
    CKCU_APBCCR1 |= APBCCR1_BKPREN;

    /* Run from HSI and reset the clock configuration. */
    CKCU_GCCR |= GCCR_HSIEN;
    while ((CKCU_GCSR & GCSR_HSIRDY) == 0UL) {
    }
    CKCU_GCCR = (CKCU_GCCR & ~GCCR_SW_Msk) | SW_HSI;
    while (SW_NOW() != SW_HSI) {
    }
    CKCU_GCCR &= ~GCCR_PLLEN;

    /* Flash wait states for the target clock (kept while running slower from HSI). */
    FLASH_CFCR = (FLASH_CFCR & ~CFCR_WS_Msk) | (CFG_WS + 1UL);
    if (FOSC_KHZ_VALUE >= 72000UL) {
        FLASH_CFCR |= WSCR_ADDWS;
    } else {
        FLASH_CFCR &= ~WSCR_ADDWS;
    }

    /* HSE */
    if (CFG_HSE_NEEDED) {
        CKCU_GCCR |= GCCR_HSEEN;
        if (!_wait_set(&CKCU_GCSR, GCSR_HSERDY)) {
            CKCU_GCCR &= ~GCCR_HSEEN;
            CKCU_AHBCFGR = VALUE_CKCU_AHBCFGR;
            SystemCoreClock = HSI_VALUE >> VALUE_CKCU_AHBCFGR;
            CKCU_APBCCR1 &= ~APBCCR1_BKPREN;
            return;   /* no crystal: stay on HSI */
        }
    }

    /* LSI */
    if (CFG_SW == SW_LSI) {
        while ((CKCU_GCSR & GCSR_LSIRDY) == 0UL) {
        }
    }

    /* PLL */
    if (CFG_SW == SW_PLL) {
        CKCU_GCFGR = (CKCU_GCFGR & ~(1UL << 8)) | (VALUE_CKCU_GCFGR & (1UL << 8));
        CKCU_PLLCFGR = VALUE_CKCU_PLLCFGR;
        CKCU_GCCR |= GCCR_PLLEN;
        while ((CKCU_GCSR & GCSR_PLLRDY) == 0UL) {
        }
    }

    /* Boost mode for the higher clocks (Holtek system file) */
    if (FOSC_KHZ_VALUE > 144000UL) {
        _ldo_mode(1UL);
    }

    /* APB prescalers */
    CKCU_GCFGR = (CKCU_GCFGR & ~(0x3FUL << 16)) | (VALUE_CKCU_GCFGR & (0x3FUL << 16));

    /* Prescaler and system clock switch */
    CKCU_AHBCFGR = VALUE_CKCU_AHBCFGR;
    CKCU_GCCR = (CKCU_GCCR & ~GCCR_SW_Msk) | CFG_SW;
    while (SW_NOW() != CFG_SW) {
    }

    if (FOSC_KHZ_VALUE <= 144000UL) {
        _ldo_mode(0UL);
    }
    CKCU_APBCCR1 &= ~APBCCR1_BKPREN;
}
