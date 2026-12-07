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
 * HC32F072/HC32F170/HC32F176/HC32F190/HC32F196/HC32L072/HC32L073/HC32L170/HC32L176/HC32L190/HC32L196 clock initialization (generated for MikroE implementation, gen_hdsc).
 *
 * SYSCLK = RCH (4, 8, 16, 22.12 or 24 MHz, factory trimmed), XTH crystal (4-32 MHz, PF00/PF01), RCL (38.4 or 32.768 kHz),
 *          XTL crystal (32.768 kHz, PC14/PC15) or PLL  (SYSCTRL0.CLKSW)
 * PLL = F_IN x DIVN, F_IN = XTH crystal, XTH clock input or RCH (PLL_CR.REFSEL), 4 MHz <= F_IN <= 24 MHz,
 * PLL <= 48 MHz; FRSEL and FOSC must name the input and output ranges.
 * HCLK = SYSCLK / 2^HCLK_PRS, PCLK = HCLK / 2^PCLK_PRS. Flash: 1 wait state when HCLK > 24 MHz.
 * Default: PLL from RCH 4 MHz x 12: HCLK = 48 MHz.
 *
 * Sequence (as the HDSC DDL sysctrl driver): RCH trim (stepped from the reset 4 MHz), start the sources the
 * settings use and wait for them, set the flash wait state, the prescalers and the clock switch
 * (SYSCTRL0 writes are unlocked with 0x5A5A/0xA5A5 in SYSCTRL2). The values come from the MCU settings
 * (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SYSCTRL0               (*(volatile uint32_t *)0x40002000UL)
#define SYSCTRL2               (*(volatile uint32_t *)0x40002008UL)
#define RCH_CR                 (*(volatile uint32_t *)0x4000200CUL)
#define XTH_CR                 (*(volatile uint32_t *)0x40002010UL)
#define RCL_CR                 (*(volatile uint32_t *)0x40002014UL)
#define XTL_CR                 (*(volatile uint32_t *)0x40002018UL)
#define PERI_CLKEN0            (*(volatile uint32_t *)0x40002020UL)
#define PLL_CR                 (*(volatile uint32_t *)0x4000203CUL)
#define BGR_CR                 (*(volatile uint32_t *)0x40002400UL)
#define FLASH_CR               (*(volatile uint32_t *)0x40020020UL)
#define FLASH_BYPASS           (*(volatile uint32_t *)0x4002002CUL)
#define GPIO_XTH_ADS           (*(volatile uint32_t *)0x40021D4CUL)  /* PF00/PF01 analog */
#define GPIO_PCADS             (*(volatile uint32_t *)0x40020D8CUL)  /* PC14/PC15 analog */
#define RCH_TRIM(_i)           (*(volatile uint16_t *)(0x00100C00UL + 2UL * (_i)))
#define RCL_TRIM(_i)           (*(volatile uint16_t *)(0x00100C20UL + 2UL * (_i)))

#define XTH_EN                 (1UL << 1)
#define RCL_EN                 (1UL << 2)
#define XTL_EN                 (1UL << 3)
#define PLL_EN                 (1UL << 4)
#define CLKSW_Pos              (5U)
#define CLKSW_Msk              (0x7UL << CLKSW_Pos)
#define PRS_Msk                ((0x7UL << 8) | (0x3UL << 11))
#define FLASH_WAIT_Msk         (0x3UL << 2)
#define FLASH_WAIT_1           (0x1UL << 2)
#define RCH_STABLE             (1UL << 11)
#define XTH_STABLE             (1UL << 6)
#define RCL_STABLE             (1UL << 12)
#define XTL_STABLE             (1UL << 6)
#define PLL_STABLE             (1UL << 18)
#define PERI_ADC               (1UL << 16)
#define PERI_GPIO              (1UL << 28)

#define SRC_RCH                (0UL)
#define SRC_XTH                (1UL)
#define SRC_RCL                (2UL)
#define SRC_XTL                (3UL)
#define SRC_PLL                (4UL)

/* Settings */
#define CFG_CLKSW              ((VALUE_SYSCTRL0 & CLKSW_Msk) >> CLKSW_Pos)
#define CFG_RCH_FREQ           (VALUE_RCH_CR & 0x7UL)
#define CFG_RCL_FREQ           (VALUE_RCL_CR & 0x1UL)
#define CFG_PLL_ON             ((CFG_CLKSW == SRC_PLL) || (VALUE_SYSCTRL0 & PLL_EN))
#define CFG_PLL_REF            (VALUE_PLL_CR & 0x3UL)
#define CFG_XTH_ON             ((CFG_CLKSW == SRC_XTH) || (VALUE_SYSCTRL0 & XTH_EN) || (CFG_PLL_ON && (CFG_PLL_REF == 0UL)))
#define CFG_XTL_ON             ((CFG_CLKSW == SRC_XTL) || (VALUE_SYSCTRL0 & XTL_EN))
#define CFG_RCL_ON             ((CFG_CLKSW == SRC_RCL) || (VALUE_SYSCTRL0 & RCL_EN))
/* Flash: 1 wait state when HCLK > 24 MHz */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE > 24000UL) ? FLASH_WAIT_1 : 0UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void sysctrl_unlock(void)
{
    SYSCTRL2 = 0x5A5AUL;
    SYSCTRL2 = 0xA5A5UL;
}

static void flash_wait(uint32_t wait)
{
    FLASH_BYPASS = 0x5A5AUL;
    FLASH_BYPASS = 0xA5A5UL;
    FLASH_CR = (FLASH_CR & ~FLASH_WAIT_Msk) | wait;
}

static void sysctrl0_set(uint32_t bits)
{
    sysctrl_unlock();
    SYSCTRL0 |= bits;
}

void SystemInit(void)
{
    uint32_t i;

    /* Run from RCH (the reset clock) with the slow flash setting while the clocks change. */
    flash_wait(FLASH_WAIT_1);
    sysctrl0_set(1UL);
    sysctrl_unlock();
    SYSCTRL0 &= ~CLKSW_Msk;

    /* RCH frequency: factory trim, stepped one frequency at a time from the reset 4 MHz. */
    for (i = 4UL; i > CFG_RCH_FREQ; i--) {
        RCH_CR = RCH_TRIM(i - 1UL);
        while ((RCH_CR & RCH_STABLE) == 0UL) {
        }
    }
    if (CFG_RCH_FREQ == 4UL) {
        RCH_CR = RCH_TRIM(4UL);
        while ((RCH_CR & RCH_STABLE) == 0UL) {
        }
    }

    if (CFG_XTH_ON) {
        PERI_CLKEN0 |= PERI_GPIO;
        GPIO_XTH_ADS |= 0x3UL;
        XTH_CR = (XTH_CR & ~(0x3UL << 2)) | (VALUE_XTH_CR & (0x3UL << 2));
        sysctrl0_set(XTH_EN);
        while ((XTH_CR & XTH_STABLE) == 0UL) {
        }
    }

    if (CFG_XTL_ON) {
        PERI_CLKEN0 |= PERI_GPIO;
        GPIO_PCADS |= 0xC000UL;
        sysctrl0_set(XTL_EN);
        while ((XTL_CR & XTL_STABLE) == 0UL) {
        }
    }

    if (CFG_RCL_ON) {
        RCL_CR = (RCL_CR & ~0x3FFUL) | RCL_TRIM(CFG_RCL_FREQ);
        sysctrl0_set(RCL_EN);
        while ((RCL_CR & RCL_STABLE) == 0UL) {
        }
    }

    if (CFG_PLL_ON) {
        /* The PLL needs the band-gap reference (BGR, ADC clock gate), then about 200 us. */
        uint32_t clken = PERI_CLKEN0;
        PERI_CLKEN0 = clken | PERI_ADC;
        BGR_CR |= 1UL;
        for (i = 0UL; i < 2000UL; i++) {
            __asm volatile ("nop");
        }
        PERI_CLKEN0 = clken;
        /* REFSEL, FOSC, DIVN, FRSEL from the settings, stable time 16384 cycles */
        PLL_CR = (VALUE_PLL_CR & ((0x3UL << 13) | (0xFUL << 5) | (0x7UL << 2) | 0x3UL)) | (0x7UL << 15);
        sysctrl0_set(PLL_EN);
        while ((PLL_CR & PLL_STABLE) == 0UL) {
        }
    }

    /* Prescalers, then the clock switch. */
    sysctrl_unlock();
    SYSCTRL0 = (SYSCTRL0 & ~PRS_Msk) | (VALUE_SYSCTRL0 & PRS_Msk);
    sysctrl_unlock();
    SYSCTRL0 = (SYSCTRL0 & ~CLKSW_Msk) | (CFG_CLKSW << CLKSW_Pos);
    flash_wait(CFG_FLASH_WAIT);

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
