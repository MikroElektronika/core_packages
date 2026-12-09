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
 * APM32A407/APM32F405/APM32F407/APM32F415/APM32F417/APM32F423/APM32F425/APM32F427/APM32F465 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * SYSCLK = HSI (16 MHz), HSE (crystal 4-26 MHz or external clock) or PLL (RCM_CFG.SCLKSEL)
 * PLL    = (HSI | HSE) / PLLB x PLL1A / PLL1C (RCM_PLL1CFG); VCO input 0.95-2.1 MHz, VCO 100-480 MHz;
 *          USB OTG FS / SDIO / RNG clock = VCO / PLLD (48 MHz).
 * HCLK (core clock) = SYSCLK / AHBPSC, PCLK1 = HCLK / APB1PSC, PCLK2 = HCLK / APB2PSC.
 * Maximum HCLK: 168 MHz (APM32A407/APM32F405/APM32F407/APM32F415/APM32F417/APM32F465), 192 MHz (APM32F423), 240 MHz (APM32F425/APM32F427).
 * Flash: one wait state per 30 MHz of HCLK (FMC_ACCTRL.WAITP), prefetch, instruction and data cache on;
 * regulator: PMU_CTRL.VOSSEL = 1 (scale 1), as the Geehy system_*.c.
 * Default: PLL from HSI / 8 (2 MHz), HCLK = the maximum clock, PCLK1 = HCLK / 4, PCLK2 = HCLK / 2.
 *
 * Sequence (as the Geehy system_*.c): enable the FPU; run from HSI and reset the clock configuration; set
 * the regulator voltage scaling and the flash wait states; start HSE if the settings use it (stay on HSI if
 * it does not start); program the PLL and wait for it to lock; set the prescalers and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define RCM_CTRL               (*(volatile uint32_t *)0x40023800UL)
#define RCM_PLL1CFG            (*(volatile uint32_t *)0x40023804UL)
#define RCM_CFG                (*(volatile uint32_t *)0x40023808UL)
#define RCM_INT                (*(volatile uint32_t *)0x4002380CUL)
#define RCM_APB1CLKEN          (*(volatile uint32_t *)0x40023840UL)
#define RCM_CFG3               (*(volatile uint32_t *)0x4002387CUL)
#define PMU_CTRL               (*(volatile uint32_t *)0x40007000UL)
#define FMC_ACCTRL             (*(volatile uint32_t *)0x40023C00UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTRL_HSIEN             (1UL << 0)
#define CTRL_HSIRDY            (1UL << 1)
#define CTRL_HSEEN             (1UL << 16)
#define CTRL_HSERDY            (1UL << 17)
#define CTRL_HSEBCFG           (1UL << 18)
#define CTRL_CSSEN             (1UL << 19)
#define CTRL_PLL1EN            (1UL << 24)
#define CTRL_PLL1RDY           (1UL << 25)
#define PLL1CFG_Msk            ((0x3FUL) | (0x1FFUL << 6) | (0x3UL << 16) | (1UL << 22) | (0xFUL << 24))
#define PLL1CFG_PLLCLKS        (1UL << 22)
#define PLL1CFG_RESET          (0x24003010UL)
#define CFG_SCLKSEL_Msk        (0x3UL)
#define CFG_SCLKSTS_Pos        (2U)
#define CFG_SCLKSTS_Msk        (0x3UL << CFG_SCLKSTS_Pos)
#define CFG_PSC_Msk            ((0xFUL << 4) | (0x7UL << 10) | (0x7UL << 13))   /* AHBPSC, APB1PSC, APB2PSC */
#define CFG3_APB3PSC_Msk       (0x7UL)
#define APB1CLKEN_PMUEN        (1UL << 28)
#define PMU_VOSSEL_Msk         (0x4000UL)
#define PMU_VOSSEL             (0x4000UL)
#define FMC_WAITP_Msk          (0xFUL)
#define FMC_PREFEN             (1UL << 8)
#define FMC_ICACHEEN           (1UL << 9)
#define FMC_DCACHEEN           (1UL << 10)

#define SCLK_HSI               (0UL)
#define SCLK_HSE               (1UL)
#define SCLK_PLL               (2UL)

/* Settings */
#define CFG_SCLK               (VALUE_RCM_CFG & CFG_SCLKSEL_Msk)
#define CFG_PLL_HSE            ((VALUE_RCM_PLL1CFG & PLL1CFG_PLLCLKS) != 0UL)
#define CFG_HSE_NEEDED         ((CFG_SCLK == SCLK_HSE) || ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HSE) || \
                                ((VALUE_RCM_CTRL & CTRL_HSEEN) != 0UL))
/* Flash wait states: 0 up to 30 MHz, one more per 30 MHz */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE - 1UL) / 30000UL)

/* Oscillator / PLL ready timeout (loop count, about 0.25 s at HSI 16 MHz) */
#define READY_TIMEOUT          (0x100000UL)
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
    /* Enable the FPU (CP10, CP11 full access): the code is built for the hard-float ABI. */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb\n\tisb" ::: "memory");

    /* Run from HSI and reset the clock configuration. */
    RCM_CTRL |= CTRL_HSIEN;
    while ((RCM_CTRL & CTRL_HSIRDY) == 0UL) {
    }
    RCM_CFG = 0UL;
    while ((RCM_CFG & CFG_SCLKSTS_Msk) != 0UL) {
    }
    RCM_CTRL &= ~(CTRL_PLL1EN | CTRL_CSSEN | CTRL_HSEEN);
    while ((RCM_CTRL & CTRL_PLL1RDY) != 0UL) {
    }
    RCM_PLL1CFG = PLL1CFG_RESET;
    RCM_CTRL &= ~CTRL_HSEBCFG;
    RCM_INT = 0UL;

    /* Regulator voltage scaling, flash wait states for the target clock (kept while running slower from HSI),
       prefetch and caches on. */
    RCM_APB1CLKEN |= APB1CLKEN_PMUEN;
    PMU_CTRL = (PMU_CTRL & ~PMU_VOSSEL_Msk) | PMU_VOSSEL;
    FMC_ACCTRL = (FMC_ACCTRL & ~FMC_WAITP_Msk) | FMC_PREFEN | FMC_ICACHEEN | FMC_DCACHEEN | CFG_FLASH_WAIT;

    /* HSE */
    if (CFG_HSE_NEEDED) {
        RCM_CTRL |= (VALUE_RCM_CTRL & CTRL_HSEBCFG);
        RCM_CTRL |= CTRL_HSEEN;
        if (!_wait_set(&RCM_CTRL, CTRL_HSERDY)) {
            RCM_CTRL &= ~(CTRL_HSEEN | CTRL_HSEBCFG);
            SystemCoreClock = HSI_VALUE;
            return;   /* no crystal: stay on HSI */
        }
    }

    /* Prescalers and PLL configuration */
    RCM_CFG = (RCM_CFG & ~CFG_PSC_Msk) | (VALUE_RCM_CFG & CFG_PSC_Msk);
#ifdef VALUE_RCM_CFG3
    RCM_CFG3 = (RCM_CFG3 & ~CFG3_APB3PSC_Msk) | (VALUE_RCM_CFG3 & CFG3_APB3PSC_Msk);
#endif
    RCM_PLL1CFG = (RCM_PLL1CFG & ~PLL1CFG_Msk) | (VALUE_RCM_PLL1CFG & PLL1CFG_Msk);

    /* PLL */
    if (CFG_SCLK == SCLK_PLL) {
        RCM_CTRL |= CTRL_PLL1EN;
        if (!_wait_set(&RCM_CTRL, CTRL_PLL1RDY)) {
            RCM_CTRL &= ~CTRL_PLL1EN;
            SystemCoreClock = HSI_VALUE;
            return;   /* PLL did not lock: stay on HSI */
        }
    }

    /* System clock switch */
    RCM_CFG = (RCM_CFG & ~CFG_SCLKSEL_Msk) | CFG_SCLK;
    while ((RCM_CFG & CFG_SCLKSTS_Msk) != (CFG_SCLK << CFG_SCLKSTS_Pos)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
