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
 * HC32M423 clock initialization (MikroE implementation).
 *
 * SYSCLK = HRC (16 MHz, set by the ICG words in the startup), MRC (8 MHz), LRC (32.768 kHz), XTAL (4-25 MHz) or PLL (CMU_CKSWR.CKSW).
 * PLL    = F_IN / M x N / P; F_IN = XTAL, or the 64 MHz HRC output for the PLL; 4-12.5 MHz after M, VCO 120-240 MHz, PLL output 30-80 MHz.
 * HCLK, PCLK1 and PCLK4 = SYSCLK / 2^n (CMU_SCFGR), maximum 80 MHz.
 * Default: PLL from HRC, M = 8, N = 20, P = 2: HCLK = 80 MHz.
 *
 * Sequence and values as the HDSC DDL (clk driver, clk_switch_sysclk example). Flash read wait cycles: 3, the value HDSC gives for 80 MHz; it is kept
 * for lower clocks, for which HDSC publishes no table. PWC_PWRC.DVS is cleared from 72 MHz (as CLK_SetSysclkSrc).
 */

#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define EFM_FAPRT              (*(volatile uint32_t *)0x40010400UL)
#define EFM_FRMC               (*(volatile uint32_t *)0x40010408UL)
#define PWC_PWRC               (*(volatile uint16_t *)0x40054004UL)
#define PWC_FPRC               (*(volatile uint16_t *)0x40054020UL)
#define CMU_SCFGR              (*(volatile uint32_t *)0x40054408UL)
#define CMU_CKSWR              (*(volatile uint8_t *)0x4005440CUL)
#define CMU_XTALCR             (*(volatile uint8_t *)0x40054410UL)
#define CMU_XTALCFGR           (*(volatile uint8_t *)0x40054414UL)
#define CMU_XTALSTBCR          (*(volatile uint8_t *)0x40054415UL)
#define CMU_HRCCR              (*(volatile uint8_t *)0x40054418UL)
#define CMU_OSCSTBSR           (*(volatile uint8_t *)0x40054420UL)
#define CMU_LRCCR              (*(volatile uint8_t *)0x4005443CUL)
#define CMU_PLLCFGR            (*(volatile uint32_t *)0x40054444UL)
#define CMU_PLLCR              (*(volatile uint8_t *)0x40054448UL)

#define HRCSTBF                (0x01U)
#define XTALSTBF               (0x08U)
#define PLLSTBF                (0x20U)
#define PWRC_DVS               (0x0080U)
#define FRMC_FLWT_Msk          (0x7UL)
#define FLWT                   (3UL)
#define SRC_HRC                (0U)
#define SRC_LRC                (2U)
#define SRC_XTAL               (3U)
#define SRC_PLL                (5U)

/* Settings */
#define CFG_CKSW               (VALUE_CMU_CKSWR & 0x7UL)
#define CFG_PLL_ON             (CFG_CKSW == SRC_PLL)
#define CFG_PLL_HRC            ((VALUE_CMU_PLLCFGR & (1UL << 7)) != 0UL)
#define CFG_XTAL_ON            ((CFG_CKSW == SRC_XTAL) || (CFG_PLL_ON && !CFG_PLL_HRC) || ((VALUE_CMU_XTALCR & 0x1UL) == 0UL))
#define CFG_HRC_ON             ((CFG_CKSW == SRC_HRC) || (CFG_PLL_ON && CFG_PLL_HRC))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void clk_delay(void)
{
    volatile uint32_t i;
    for (i = 0UL; i < 3000UL; i++) {
    }
}

void SystemInit(void)
{
    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* Unlock: CMU and PWC registers, EFM. */
    PWC_FPRC = (uint16_t)(0xA500U | (PWC_FPRC & 0xFFU) | 0x03U);
    EFM_FAPRT = 0x0123UL;
    EFM_FAPRT = 0x3210UL;

    /* Flash wait cycles first: the system clock is still the 8 MHz MRC. */
    EFM_FRMC = (EFM_FRMC & ~FRMC_FLWT_Msk) | FLWT;
    while ((EFM_FRMC & FRMC_FLWT_Msk) != FLWT) {
    }

    /* Bus clock dividers */
    CMU_SCFGR = VALUE_CMU_SCFGR & 0x07007007UL;
    clk_delay();

    if (CFG_HRC_ON) {
        CMU_HRCCR = 0U;
        while ((CMU_OSCSTBSR & HRCSTBF) == 0U) {
        }
    }

    if (CFG_CKSW == SRC_LRC) {
        CMU_LRCCR = 0U;
        clk_delay();
    }

    if (CFG_XTAL_ON) {
        CMU_XTALSTBCR = 0x05U;          /* 2^15 crystal cycles */
        CMU_XTALCFGR = (uint8_t)(VALUE_CMU_XTALCFGR & 0xF0UL);
        CMU_XTALCR = 0U;
        while ((CMU_OSCSTBSR & XTALSTBF) == 0U) {
        }
    }

    if (CFG_PLL_ON) {
        CMU_PLLCR = 1U;
        CMU_PLLCFGR = VALUE_CMU_PLLCFGR;
        CMU_PLLCR = 0U;
        while ((CMU_OSCSTBSR & PLLSTBF) == 0U) {
        }
    }

    if (FOSC_KHZ_VALUE >= 72000UL) {
        PWC_PWRC &= (uint16_t)~PWRC_DVS;
        clk_delay();
    }

    CMU_CKSWR = (uint8_t)CFG_CKSW;
    clk_delay();

    /* Lock */
    EFM_FAPRT = 0UL;
    PWC_FPRC = (uint16_t)(0xA500U | (PWC_FPRC & 0xFCU));

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
