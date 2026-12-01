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
 * AT32F403x clock initialization (generated for MikroE implementation, gen_artery).
 *
 *   PLL input = HICK / 2 (4 MHz), or HEXT [/ 2] (CRM_CFG PLLRCS, PLLHEXTDIV)
 *   PLL       = PLL input x PLLMULT (2..64, CRM_CFG PLLMULT_L / PLLMULT_H), PLLRANGE set above 72 MHz
 *   SCLK      = HICK (8 MHz), HEXT or PLL (CRM_CFG SCLKSEL)
 *   HCLK (core clock) = SCLK / AHBDIV, PCLK1 = HCLK / APB1DIV, PCLK2 = HCLK / APB2DIV
 *   Maximum HCLK: 200 MHz, maximum PCLK1 / PCLK2: 100 MHz.
 *
 * Sequence (as the Artery firmware library crm_reset and the template system_clock_config, re-based on HICK):
 * enable the FPU; run from HICK and reset the clock configuration; enable HEXT if the settings use it
 * (fall back to HICK if it does not start); program the PLL and wait for it to lock (fall back to HICK if it does
 * not lock); set the bus dividers and switch the system clock with the AHB divider steps (HCLK / 8, / 2).
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define CRM_CTRL               (*(volatile uint32_t *)0x40021000UL)
#define CRM_CFG                (*(volatile uint32_t *)0x40021004UL)
#define CRM_CLKINT             (*(volatile uint32_t *)0x40021008UL)
#define CRM_MISC1              (*(volatile uint32_t *)0x40021030UL)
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
#define CFG_APBDIV_Msk         (0x3FUL << 8)           /* APB1DIV, APB2DIV */
#define CFG_PLLRCS             (1UL << 16)
#define CFG_PLL_Msk            ((1UL << 16) | (1UL << 17) | (0xFUL << 18) | (0x3UL << 29) | (1UL << 31))
#define SCLK_HICK              (0UL)
#define SCLK_HEXT              (1UL)
#define SCLK_PLL               (2UL)
#define AHBDIV_2               (8UL << 4)
#define AHBDIV_8               (10UL << 4)
#define AHBDIV_512             (15UL << 4)
#define PLL_STABLE_DELAY       (500UL)               /* system_at32f403.h */

/* Settings */
#define CFG_SCLK               (VALUE_CRM_CFG & CFG_SCLKSEL_Msk)
#define CFG_PLL_HEXT           ((VALUE_CRM_CFG & CFG_PLLRCS) != 0UL)
#define CFG_HEXT_NEEDED        ((CFG_SCLK == SCLK_HEXT) || ((CFG_SCLK == SCLK_PLL) && CFG_PLL_HEXT) || \
                                ((VALUE_CRM_CTRL & CTRL_HEXTEN) != 0UL))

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

static void _delay(uint32_t loops)
{
    while (loops--) {
        __asm volatile ("nop");
    }
}

void SystemInit(void)
{
    /* Enable the FPU (CP10, CP11 full access). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* Run from HICK and reset the clock configuration (crm_reset). */
    CRM_CTRL |= CTRL_HICKEN;
    while ((CRM_CTRL & CTRL_HICKSTBL) == 0UL) {
    }
    CRM_CFG = (CRM_CFG & ~CFG_AHBDIV_Msk) | AHBDIV_512;
    CRM_CFG &= ~CFG_SCLKSEL_Msk;
    while ((CRM_CFG & CFG_SCLKSTS_Msk) != (SCLK_HICK << CFG_SCLKSTS_Pos)) {
    }
    CRM_CTRL &= ~CTRL_RESET_Msk;
    CRM_CFG = 0UL;
    CRM_MISC1 = 0x00000000UL;
    CRM_CLKINT = 0x009F0000UL;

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
        CRM_CFG |= (VALUE_CRM_CFG & CFG_PLL_Msk);
        CRM_CTRL |= CTRL_PLLEN;
        if (!_wait_set(&CRM_CTRL, CTRL_PLLSTBL)) {
            CRM_CTRL &= ~CTRL_PLLEN;
            return;   /* PLL not locked: stay on HICK */
        }
    }

    /* Bus dividers and system clock switch */
    CRM_CFG |= (VALUE_CRM_CFG & CFG_APBDIV_Msk);
    if (CFG_SCLK == SCLK_PLL) {
        /* AHB divider steps (template system_clock_config): HCLK = PLL / 8, then / 2, then the setting. */
        CRM_CFG |= AHBDIV_8;
        CRM_CFG |= CFG_SCLK;
        while ((CRM_CFG & CFG_SCLKSTS_Msk) != (CFG_SCLK << CFG_SCLKSTS_Pos)) {
        }
        _delay(PLL_STABLE_DELAY);
        CRM_CFG = (CRM_CFG & ~CFG_AHBDIV_Msk) | AHBDIV_2;
        _delay(PLL_STABLE_DELAY);
        CRM_CFG = (CRM_CFG & ~CFG_AHBDIV_Msk) | (VALUE_CRM_CFG & CFG_AHBDIV_Msk);
    } else {
        CRM_CFG |= (VALUE_CRM_CFG & CFG_AHBDIV_Msk);
        CRM_CFG |= CFG_SCLK;
        while ((CRM_CFG & CFG_SCLKSTS_Msk) != (CFG_SCLK << CFG_SCLKSTS_Pos)) {
        }
    }
}
