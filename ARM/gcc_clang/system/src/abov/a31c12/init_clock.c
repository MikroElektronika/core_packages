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
 * A31C12x clock initialization (generated for MikroE implementation, gen_abov, V-type SCU 4.x).
 *
 *   MCLK = LSE (32.768 kHz), HSI (32 MHz internal RC) or HSE (SCU_SCCR.MCLKSEL)
 *   HCLK (core clock) = MCLK / 2^HCLKDIV, PCLK = HCLK / 2^PCLKDIV (SCU_SCCR)
 *   Maximum HCLK: 32 MHz. Flash latency: 1 wait state at every clock (ABOV PRV_CHIPSET_Init / SetFlashLatency).
 *
 * Sequence (as the ABOV startup PRV_CHIPSET_Init and HAL_SCU_CLK_SetMClk): stop the watchdog, which runs after
 * reset (WDT AEN 0xA55A, CON = 0); enable SCU register access (SYSTEN 0x57, 0x75); set the flash latency; run
 * from HSI with HCLK = MCLK / 1 (the reset divider is / 8); enable the oscillators the settings need and wait
 * for a crystal to start (fixed delays); set the dividers and switch MCLK, then turn off the oscillators the
 * settings leave disabled. The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define SCU_CSCR               (*(volatile uint32_t *)0x40000040UL)
#define SCU_SCCR               (*(volatile uint32_t *)0x40000044UL)
#define SCU_SYSTEN             (*(volatile uint32_t *)0x400000F0UL)
#define WDT_CON                (*(volatile uint32_t *)0x40000208UL)
#define WDT_AEN                (*(volatile uint32_t *)0x400002F0UL)
#define CFMC_CONF              (*(volatile uint32_t *)0x40080000UL)

#define CSCR_HSE_EN            (1UL << 1)
#define CSCR_HSI_EN            (1UL << 3)
#define CSCR_LSI_EN            (1UL << 5)
#define CSCR_LSE_EN            (1UL << 7)
#define CSCR_EN_Msk            (CSCR_HSE_EN | CSCR_HSI_EN | CSCR_LSI_EN | CSCR_LSE_EN)
#define SCCR_MCLKSEL_Msk       (0x7UL)
#define SCCR_DIV_Msk           (0x0F070000UL)          /* HCLKDIV, PCLKDIV */
#define SCCR_HCLKDIV_Msk       (0x0F000000UL)
#define MCLK_LSI               (0UL)
#define MCLK_LSE               (1UL)
#define MCLK_HSI               (2UL)
#define MCLK_HSE               (6UL)

/* Settings */
#define CFG_MCLKSEL            (VALUE_SCU_SCCR & SCCR_MCLKSEL_Msk)
#define CFG_EN_NEEDED          ((CFG_MCLKSEL == MCLK_HSE) ? CSCR_HSE_EN : (CFG_MCLKSEL == MCLK_LSE) ? CSCR_LSE_EN : \
                                (CFG_MCLKSEL == MCLK_LSI) ? CSCR_LSI_EN : CSCR_HSI_EN)
#define CFG_EN                 ((VALUE_SCU_CSCR & CSCR_EN_Msk) | CFG_EN_NEEDED)

/* Delays while running from HSI 32 MHz with HCLK = MCLK / 1 (the loop takes about 4 cycles) */
#define WAIT_LOOPS(ms)         ((32000000UL / 1000UL / 4UL) * (ms))

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _wait(uint32_t loops)
{
    while (loops--) {
        __asm volatile ("nop");
    }
}

void SystemInit(void)
{
    uint32_t cscr;

    /* The watchdog runs after reset: stop it. Enable write access to the SCU registers. */
    WDT_AEN = 0xA55AUL;
    WDT_CON = 0UL;
    SCU_SYSTEN = 0x57UL;
    SCU_SYSTEN = 0x75UL;
    /* Flash latency: 1 wait state */
    CFMC_CONF = (CFMC_CONF & ~0xFUL) | 1UL;

    /* MCLK from HSI with HCLK = MCLK / 1, then enable the oscillators the settings need. */
    cscr = SCU_CSCR;
    SCU_CSCR = cscr | CFG_EN | CSCR_HSI_EN;
    SCU_SCCR = (SCU_SCCR & ~(SCCR_MCLKSEL_Msk | SCCR_HCLKDIV_Msk)) | MCLK_HSI;
    if (CFG_EN & CSCR_HSE_EN & ~cscr) {
        _wait(WAIT_LOOPS(10UL));
    }
    if (CFG_EN & CSCR_LSE_EN & ~cscr) {
        _wait(WAIT_LOOPS(500UL));
    }

    /* Dividers and MCLK source */
    SCU_SCCR = (SCU_SCCR & ~(SCCR_MCLKSEL_Msk | SCCR_DIV_Msk)) | (VALUE_SCU_SCCR & SCCR_DIV_Msk) | CFG_MCLKSEL;

    /* Turn off the oscillators the settings leave disabled. */
    SCU_CSCR = (SCU_CSCR & ~CSCR_EN_Msk) | CFG_EN;
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
