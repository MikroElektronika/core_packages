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
 * HC32F451/HC32F452/HC32F460 clock initialization (generated for MikroE implementation, gen_hdsc4).
 *
 * SYSCLK = HRC (16 MHz, ICG default), MRC (8 MHz), LRC (32.768 kHz), XTAL (4-25 MHz, PH00/PH01) or PLL
 * (CMU_CKSWR.CKSW). PLL = F_IN / M x N / P, F_IN = XTAL or HRC (PLLSRC), 1-25 MHz after M, VCO 240-480 MHz,
 * P output <= 200 MHz. HCLK and the bus clocks = SYSCLK / 2^n (CMU_SCFGR).
 * Default: PLL from HRC, M = 2, N = 50, P = 2: HCLK = 200 MHz.
 *
 * Sequence (as the XHSC LL clk driver and the EV board SystemClock_Config): unlock (PWC_FPRC, EFM_FAPRT,
 * GPIO_PWPR, SRAMC_WTPR), bus dividers, HRC / XTAL / PLL when used, SRAM wait cycles, flash and GPIO read wait cycles for the HCLK,
 * high-performance power mode (HCLK > 168 MHz), clock switch, lock. Flash wait: HCLK <= 33/66/99/132/166 MHz -> 0, 1, ...; GPIO read wait: <= 42/84/126 MHz -> 0, 1, ...
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define PWC_FPRC               (*(volatile uint16_t *)0x400543FEUL)
#define CMU_SCFGR              (*(volatile uint32_t *)0x40054020UL)
#define CMU_CKSWR              (*(volatile uint8_t *)0x40054026UL)
#define CMU_PLLCR              (*(volatile uint8_t *)0x4005402AUL)
#define CMU_XTALCR             (*(volatile uint8_t *)0x40054032UL)
#define CMU_HRCCR              (*(volatile uint8_t *)0x40054036UL)
#define CMU_OSCSTBSR           (*(volatile uint8_t *)0x4005403CUL)
#define CMU_XTALSTBCR          (*(volatile uint8_t *)0x400540A2UL)
#define CMU_PLLCFGR            (*(volatile uint32_t *)0x40054100UL)
#define CMU_XTALCFGR           (*(volatile uint8_t *)0x40054410UL)
#define EFM_FAPRT              (*(volatile uint32_t *)0x40010400UL)
#define EFM_FRMC               (*(volatile uint32_t *)0x40010408UL)
#define GPIO_PCCR              (*(volatile uint16_t *)0x40053BF8UL)
#define GPIO_PWPR              (*(volatile uint16_t *)0x40053BFCUL)
#define GPIO_PCR_XTAL_IN       (*(volatile uint16_t *)0x40053D40UL)
#define GPIO_PCR_XTAL_OUT      (*(volatile uint16_t *)0x40053D44UL)
#define SRAMC_WTCR             (*(volatile uint32_t *)0x40050800UL)
#define SRAMC_WTPR             (*(volatile uint32_t *)0x40050804UL)
#define PWC_PWRC2              (*(volatile uint8_t *)0x40054402UL)
#define PWC_MDSWCR             (*(volatile uint8_t *)0x4005440FUL)

#define HRCSTBF                (0x01U)
#define XTALSTBF               (0x08U)
#define PLLSTBF                (0x20U)
#define FLWT_Pos               (4U)
#define FLWT_Msk               (0xFUL << FLWT_Pos)
#define RDWT_Pos               (14U)
#define RDWT_Msk               (0x3U << RDWT_Pos)
#define PCR_DDIS               (0x8000U)
#define SRC_HRC                (0U)
#define SRC_XTAL               (3U)
#define SRC_PLL                (5U)

/* Settings */
#define CFG_CKSW               (VALUE_CMU_CKSWR & 0x7UL)
#define CFG_PLL_ON             (CFG_CKSW == SRC_PLL)
#define CFG_PLL_HRC            ((VALUE_CMU_PLLCFGR & (1UL << 7)) != 0UL)
#define CFG_XTAL_ON            ((CFG_CKSW == SRC_XTAL) || (CFG_PLL_ON && !CFG_PLL_HRC) || ((VALUE_CMU_XTALCR & 0x1UL) == 0UL))
#define CFG_HRC_ON             ((CFG_CKSW == SRC_HRC) || (CFG_PLL_ON && CFG_PLL_HRC))
#define CFG_FLWT               ((FOSC_KHZ_VALUE <= 33000UL) ? 0UL : (FOSC_KHZ_VALUE <= 66000UL) ? 1UL : (FOSC_KHZ_VALUE <= 99000UL) ? 2UL : (FOSC_KHZ_VALUE <= 132000UL) ? 3UL : (FOSC_KHZ_VALUE <= 166000UL) ? 4UL : 5UL)
#define CFG_RDWT               ((FOSC_KHZ_VALUE <= 42000UL) ? 0UL : (FOSC_KHZ_VALUE <= 84000UL) ? 1UL : (FOSC_KHZ_VALUE <= 126000UL) ? 2UL : 3UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* About 30 us at the highest HCLK (CLK_SYSCLK_SW_STB / PWC_MD_SWITCH_TIMEOUT of the LL drivers). */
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

    /* Unlock: CMU and PWC registers, EFM, GPIO, SRAMC. */
    PWC_FPRC = (uint16_t)(0xA500U | (PWC_FPRC & 0xFFU) | 0x03U);
    EFM_FAPRT = 0x0123UL;
    EFM_FAPRT = 0x3210UL;
    GPIO_PWPR = 0xA501U;
    SRAMC_WTPR = 0x77UL;

    /* Bus clock dividers (the system clock is still the reset MRC 8 MHz). */
    CMU_SCFGR = VALUE_CMU_SCFGR & 0x0777777UL;
    clk_delay();

    if (CFG_HRC_ON) {
        CMU_HRCCR = 0U;
        while ((CMU_OSCSTBSR & HRCSTBF) == 0U) {
        }
    }

    if (CFG_XTAL_ON) {
        GPIO_PCR_XTAL_IN |= PCR_DDIS;   /* PH00/PH01 analog */
        GPIO_PCR_XTAL_OUT |= PCR_DDIS;
        CMU_XTALSTBCR = 0x05U;          /* about 2 ms */
        CMU_XTALCFGR = (uint8_t)(VALUE_CMU_XTALCFGR & 0x70UL);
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

    /* SRAMH: 0 wait cycles, the other SRAMs: 1 read / 1 write wait cycle. */
    SRAMC_WTCR = 0x11001111UL;
    /* Flash and GPIO read wait cycles for the HCLK */
    EFM_FRMC = (EFM_FRMC & ~FLWT_Msk) | (CFG_FLWT << FLWT_Pos);
    while ((EFM_FRMC & FLWT_Msk) != (CFG_FLWT << FLWT_Pos)) {
    }
    GPIO_PCCR = (uint16_t)((GPIO_PCCR & ~RDWT_Msk) | (CFG_RDWT << RDWT_Pos));

    if (FOSC_KHZ_VALUE > 168000UL) {
        /* High-speed -> high-performance mode (PWC_HighSpeedToHighPerformance) */
        PWC_PWRC2 = (uint8_t)((PWC_PWRC2 & ~0x3FU) | 0x0FU);
        PWC_MDSWCR = 0x10U;
        clk_delay();
    }

    CMU_CKSWR = (uint8_t)CFG_CKSW;
    clk_delay();

    /* Lock */
    SRAMC_WTPR = 0x76UL;
    GPIO_PWPR = 0xA500U;
    EFM_FAPRT = 0UL;
    PWC_FPRC = (uint16_t)(0xA500U | (PWC_FPRC & 0xFCU));

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
