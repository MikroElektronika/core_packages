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
 * Holtek HT32F49153/HT32F49163 clock initialization (generated for MikroE implementation, gen_holtek).
 * The HT32F49153/HT32F49163 CRM, FLASH and PWC registers and the reset sequence of the Holtek HT32F491x3_DFP 1.0.6
 * system file are identical to the Artery AT32F423: this is the MikroE AT32F423 implementation (gen_artery).
 *
 *   PLL input = HICK (8 MHz) or HEXT (CRM_PLLCFG PLLRCS)
 *   PLL       = PLL input x PLLNS / PLLMS / PLLFR / 2  (31 <= NS <= 500, 1 <= MS <= 15,
 *               2 MHz <= input / MS <= 16 MHz, 500 MHz <= input x NS / MS <= 1000 MHz)
 *   SCLK      = HICK (8 MHz), HEXT or PLL (CRM_CFG SCLKSEL)
 *   HCLK (core clock) = SCLK / AHBDIV, PCLK1 = HCLK / APB1DIV, PCLK2 = HCLK / APB2DIV
 *   Maximum HCLK: 150 MHz.
 *
 * Sequence (as the Artery firmware library crm_reset and the template system_clock_config, re-based on HICK):
 * enable the FPU; run from HICK and reset the clock configuration; set the flash wait states and the LDO voltage; enable HEXT
 * if the settings use it (fall back to HICK if it does not start); program the PLL and wait for it to lock (fall
 * back to HICK if it does not lock); set the bus dividers and switch the system clock in auto step mode.
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define CRM_CTRL               (*(volatile uint32_t *)0x40023800UL)
#define CRM_PLLCFG             (*(volatile uint32_t *)0x40023804UL)
#define CRM_CFG                (*(volatile uint32_t *)0x40023808UL)
#define CRM_CLKINT             (*(volatile uint32_t *)0x4002380CUL)
#define CRM_APB1EN             (*(volatile uint32_t *)0x40023840UL)
#define CRM_MISC1              (*(volatile uint32_t *)0x400238A0UL)
#define CRM_MISC2              (*(volatile uint32_t *)0x400238A4UL)
#define FLASH_PSR              (*(volatile uint32_t *)0x40023C00UL)
#define PWC_LDOOV              (*(volatile uint32_t *)0x40007010UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTRL_HICKEN            (1UL << 0)
#define CTRL_HICKSTBL          (1UL << 1)
#define CTRL_HEXTEN            (1UL << 16)
#define CTRL_HEXTSTBL          (1UL << 17)
#define CTRL_HEXTBYPS          (1UL << 18)
#define CTRL_PLLEN             (1UL << 24)
#define CTRL_PLLSTBL           (1UL << 25)
#define CTRL_RESET_Msk         (0x010D0000UL)          /* PLLEN, CFDEN, HEXTBYPS, HEXTEN */
#define CFG_SCLKSEL_Msk        (0x3UL)
#define CFG_SCLKSTS_Pos        (2U)
#define CFG_SCLKSTS_Msk        (0x3UL << CFG_SCLKSTS_Pos)
#define CFG_AHBDIV_Msk         (0xFUL << 4)
#define CFG_APBDIV_Msk         (0x3FUL << 10)          /* APB1DIV, APB2DIV */
#define CFG_RESET              (0x40000000UL)
#define PLLCFG_RESET           (0x00033002UL)
#define PLLCFG_PLLRCS          (1UL << 22)
#define PLLCFG_Msk             ((1UL << 22) | (0x7UL << 16) | (0x1FFUL << 6) | 0xFUL)  /* PLLRCS, PLLFR, PLLNS, PLLMS */
#define MISC1_HICKDIV          (1UL << 12)
#define MISC1_HICK_TO_SCLK     (1UL << 14)
#define MISC2_AUTO_STEP        (0x3UL << 4)
#define MISC2_APB3DIV_Msk      (0x7UL << 12)
#define MISC2_HICK_SCLK_DIV_Msk (0x7UL << 16)
#define APB1EN_PWCEN           (1UL << 28)
#define PSR_WTCYC_Msk          (0x7UL)
#define LDOOV_Msk              (0x3UL)
#define LDOOV_1V3              (0x3UL)                /* LDO 1.3 V (template, maximum clock) */
#define SCLK_HICK              (0UL)
#define SCLK_HEXT              (1UL)
#define SCLK_PLL               (2UL)

/* Settings */
#define CFG_SCLK               (VALUE_CRM_CFG & CFG_SCLKSEL_Msk)
#define CFG_PLL_HEXT           ((VALUE_CRM_PLLCFG & PLLCFG_PLLRCS) != 0UL)
#define CFG_HEXT_NEEDED        ((CFG_SCLK == SCLK_HEXT) || ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HEXT) || \
                                ((VALUE_CRM_CTRL & CTRL_HEXTEN) != 0UL))
/* Flash wait states: 0 up to 32 MHz, one more per 32 MHz (flash_psr_set) */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE - 1UL) / 32000UL)

/* Oscillator / PLL ready timeout (loop count, about 0.25 s at HICK 8 MHz) */
#define READY_TIMEOUT          (0x80000UL)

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
    /* Enable the FPU (CP10, CP11 full access). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* Run from HICK and reset the clock configuration (crm_reset). */
    CRM_MISC2 |= MISC2_AUTO_STEP;
    CRM_CTRL |= CTRL_HICKEN;
    while ((CRM_CTRL & CTRL_HICKSTBL) == 0UL) {
    }
    CRM_CFG &= ~CFG_SCLKSEL_Msk;
    while ((CRM_CFG & CFG_SCLKSTS_Msk) != (SCLK_HICK << CFG_SCLKSTS_Pos)) {
    }
    CRM_CTRL &= ~CTRL_RESET_Msk;
    CRM_CFG = CFG_RESET;
    CRM_PLLCFG = PLLCFG_RESET;
    /* HICK routing reset (crm_reset): HICK / 16 to SCLK while restoring HICK 8 MHz */
    FLASH_PSR = (FLASH_PSR & ~PSR_WTCYC_Msk) | 1UL;
    CRM_MISC2 = (CRM_MISC2 & ~MISC2_HICK_SCLK_DIV_Msk) | (0x4UL << 16);
    __asm volatile ("isb" ::: "memory");
    CRM_MISC1 |= MISC1_HICK_TO_SCLK;
    __asm volatile ("isb" ::: "memory");
    CRM_MISC1 &= ~MISC1_HICKDIV;
    __asm volatile ("isb" ::: "memory");
    CRM_MISC1 = 0x000F0000UL;
    __asm volatile ("isb" ::: "memory");
    CRM_MISC2 &= ~MISC2_HICK_SCLK_DIV_Msk;
    __asm volatile ("isb" ::: "memory");
    FLASH_PSR = (FLASH_PSR & ~PSR_WTCYC_Msk);
    CRM_CLKINT = 0x009F0000UL;
    CRM_MISC2 &= ~MISC2_AUTO_STEP;

    /* Flash wait states and the LDO voltage for the target clock (template system_clock_config). */
    FLASH_PSR = (FLASH_PSR & ~PSR_WTCYC_Msk) | CFG_FLASH_WAIT;
    CRM_APB1EN |= APB1EN_PWCEN;
    PWC_LDOOV = (PWC_LDOOV & ~LDOOV_Msk) | LDOOV_1V3;

    /* HEXT */
    if (CFG_HEXT_NEEDED) {
        CRM_CTRL |= (VALUE_CRM_CTRL & CTRL_HEXTBYPS);
        CRM_CTRL |= CTRL_HEXTEN;
        if (!_wait_set(&CRM_CTRL, CTRL_HEXTSTBL)) {
            CRM_CTRL &= ~(CTRL_HEXTEN | CTRL_HEXTBYPS);
            return;   /* no crystal: stay on HICK */
        }
    }

    /* PLL */
    if (CFG_SCLK == SCLK_PLL) {
        if (!CFG_PLL_HEXT) {
            CRM_MISC1 |= MISC1_HICKDIV;   /* crm_pll_config (HICK) */
        }
        CRM_PLLCFG = (CRM_PLLCFG & ~PLLCFG_Msk) | (VALUE_CRM_PLLCFG & PLLCFG_Msk);
        CRM_CTRL |= CTRL_PLLEN;
        if (!_wait_set(&CRM_CTRL, CTRL_PLLSTBL)) {
            CRM_CTRL &= ~CTRL_PLLEN;
            return;   /* PLL not locked: stay on HICK */
        }
    }

    /* Bus dividers and system clock switch (auto step mode) */
    CRM_CFG = (CRM_CFG & ~CFG_APBDIV_Msk) | (VALUE_CRM_CFG & CFG_APBDIV_Msk);
    CRM_CFG = (CRM_CFG & ~CFG_AHBDIV_Msk) | (VALUE_CRM_CFG & CFG_AHBDIV_Msk);
    CRM_MISC2 |= MISC2_AUTO_STEP;
    CRM_CFG = (CRM_CFG & ~CFG_SCLKSEL_Msk) | CFG_SCLK;
    while ((CRM_CFG & CFG_SCLKSTS_Msk) != (CFG_SCLK << CFG_SCLKSTS_Pos)) {
    }
    CRM_MISC2 &= ~MISC2_AUTO_STEP;
}
