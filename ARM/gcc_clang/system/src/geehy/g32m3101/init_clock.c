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
 * G32M3101 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * SYSCLK = HSI (64 MHz internal RC) or LSI (32.768 kHz internal RC) (SCU_SCCR.SW)
 * HCLK (core clock) = SYSCLK / HDIV (1..128), PCLK = HCLK / PDIV (1..128).
 * Flash: the reset latency (FLASH_CR.LATENCY = 3 wait states) covers 64 MHz and is kept.
 * Maximum HCLK: 64 MHz. Default: HSI 64 MHz, no division: HCLK = PCLK = 64 MHz.
 *
 * Sequence (as the Geehy system_*.c): unlock the clock registers (KEY = 0x87E4), make sure the selected
 * oscillator runs, write the dividers and the system clock switch, wait for the switch status and lock the
 * registers again (KEY = 0x10000).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SCU_KEY                (*(volatile uint32_t *)0x40020400UL)
#define SCU_RCCR               (*(volatile uint32_t *)0x40020404UL)
#define SCU_SCCR               (*(volatile uint32_t *)0x40020408UL)

#define KEY_VALUE              (0x87E4UL)
#define KEY_LOCK               (1UL << 16)
#define CR_HSIEN               (1UL << 0)
#define CR_HSIRDY              (1UL << 1)
#define CR_LSIEN               (1UL << 2)
#define CR_LSIRDY              (1UL << 3)
#define CFG_SW_Msk             (1UL << 0)
#define CFG_SWST_Msk           (1UL << 1)
#define CFG_DIV_Msk            ((0x7UL << 4) | (0x7UL << 8))

/* Settings */
#define CFG_VALUE              (VALUE_SCU_SCCR & (CFG_SW_Msk | CFG_DIV_Msk))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    SCU_KEY = KEY_VALUE;

    /* Oscillators */
    SCU_RCCR |= CR_HSIEN;
    while ((SCU_RCCR & CR_HSIRDY) == 0UL) {
    }
    if ((CFG_VALUE & CFG_SW_Msk) != 0UL) {
        SCU_RCCR |= CR_LSIEN;
        while ((SCU_RCCR & CR_LSIRDY) == 0UL) {
        }
    }

    /* Dividers and system clock switch */
    SCU_SCCR = (SCU_SCCR & ~(CFG_SW_Msk | CFG_DIV_Msk)) | CFG_VALUE;
    while (((SCU_SCCR & CFG_SWST_Msk) != 0UL) != ((CFG_VALUE & CFG_SW_Msk) != 0UL)) {
    }

    SCU_KEY = KEY_LOCK;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
