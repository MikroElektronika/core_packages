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
 * A31L12x clock initialization (generated for MikroE implementation, gen_abov, F-type SCU).
 *
 *   MCLK = HSI (32 MHz internal RC / 2^HSISEL), HSE, LSE (32.768 kHz) or LSI (40 kHz WDT RC)  (SCCR.MCLKSEL)
 *   HCLK (core clock) = MCLK / 2^(4 - SCDIVR1.HDIV), PCLK = HCLK / 2^SCDIVR2.PDIV
 *   Maximum HCLK: 32 MHz. The F-type flash needs no wait-state setting (ABOV HAL SCUCLK_SetFlashLatency).
 *
 * Sequence (as the ABOV HAL PRV_CHIPSET_Init / HAL_SCU_CLK_SetMClk): stop the watchdog, which runs after
 * reset; enable the oscillators the settings need and run HCLK from HSI / 1; wait for a crystal to start
 * (the SCU has no oscillator stable flags), set the HCLK / PCLK dividers and switch MCLK to its source, then
 * turn off the oscillators the settings leave disabled. The SCU registers need their write keys
 * (CLKSRCR 0xA507, SCCR 0x570A, WDT CR 0x5A69) in bits 31:16.
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define SCUCG_SCCR             (*(volatile uint32_t *)0x40001800UL)
#define SCUCG_CLKSRCR          (*(volatile uint32_t *)0x40001804UL)
#define SCUCG_SCDIVR1          (*(volatile uint32_t *)0x40001808UL)
#define SCUCG_SCDIVR2          (*(volatile uint32_t *)0x4000180CUL)
#define WDT_CR                 (*(volatile uint32_t *)0x40001A00UL)

#define SCCR_KEY               (0x570AUL << 16)
#define CLKSRCR_KEY            (0xA507UL << 16)
#define WDT_CR_KEY             (0x5A69UL << 16)
/* WDT CR: reset and counter disabled (RSTEN = 0x25, CNTEN = 0x1A), as the ABOV startup PRV_CHIPSET_Init */
#define WDT_CR_DISABLE         (WDT_CR_KEY | (0x25UL << 10) | (0x1AUL << 4))

#define OSC_LSE                (1UL << 0)
#define OSC_HSE                (1UL << 1)
#define OSC_HSI                (1UL << 2)
#define OSC_LSI                (1UL << 3)
#define OSC_EN_Msk             (OSC_LSE | OSC_HSE | OSC_HSI | OSC_LSI)
#define HSISEL_Msk             (0x3UL << 12)
#define MCLKSEL_Msk            (0x3UL)
#define HDIV_Msk               (0x7UL)
#define PDIV_Msk               (0x3UL)

#define MCLK_HSI               (0UL)
#define MCLK_HSE               (1UL)
#define MCLK_LSE               (2UL)
#define MCLK_LSI               (3UL)

/* Settings */
#define CFG_MCLKSEL            (VALUE_SCUCG_SCCR & MCLKSEL_Msk)
#define CFG_HSISEL             (VALUE_SCUCG_CLKSRCR & HSISEL_Msk)
#define CFG_OSC_NEEDED         ((CFG_MCLKSEL == MCLK_HSE) ? OSC_HSE : (CFG_MCLKSEL == MCLK_LSE) ? OSC_LSE : \
                                (CFG_MCLKSEL == MCLK_LSI) ? OSC_LSI : OSC_HSI)
#define CFG_OSC                ((VALUE_SCUCG_CLKSRCR & OSC_EN_Msk) | CFG_OSC_NEEDED)

/* Core clock while the crystals start: HSI / 2^HSISEL with HCLK = MCLK / 1 */
#define HSI_RUN_HZ             (32000000UL >> (CFG_HSISEL >> 12))
/* Crystal start-up waits (no stable flags): HSE 10 ms, LSE 500 ms; the delay loop takes about 4 cycles */
#define WAIT_LOOPS(ms)         ((HSI_RUN_HZ / 1000UL / 4UL) * (ms))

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
    uint32_t srcr;

    /* The watchdog runs after reset: stop it. */
    WDT_CR = WDT_CR_DISABLE;

    /* MCLK from HSI with HCLK = MCLK / 1 while the oscillators change. */
    srcr = SCUCG_CLKSRCR & 0xFFFFUL;
    SCUCG_CLKSRCR = CLKSRCR_KEY | (srcr & ~HSISEL_Msk) | CFG_HSISEL | CFG_OSC | OSC_HSI;
    SCUCG_SCCR = SCCR_KEY | ((SCUCG_SCCR & 0xFFFFUL) & ~MCLKSEL_Msk) | MCLK_HSI;
    SCUCG_SCDIVR1 = (SCUCG_SCDIVR1 & ~HDIV_Msk) | 4UL;

    if (CFG_OSC & OSC_HSE & ~srcr) {
        _wait(WAIT_LOOPS(10UL));
    }
    if (CFG_OSC & OSC_LSE & ~srcr) {
        _wait(WAIT_LOOPS(500UL));
    }

    SCUCG_SCDIVR2 = (SCUCG_SCDIVR2 & ~PDIV_Msk) | (VALUE_SCUCG_SCDIVR2 & PDIV_Msk);
    SCUCG_SCDIVR1 = (SCUCG_SCDIVR1 & ~HDIV_Msk) | (VALUE_SCUCG_SCDIVR1 & HDIV_Msk);
    SCUCG_SCCR = SCCR_KEY | ((SCUCG_SCCR & 0xFFFFUL) & ~MCLKSEL_Msk) | CFG_MCLKSEL;

    /* Turn off the oscillators the settings leave disabled. */
    srcr = SCUCG_CLKSRCR & 0xFFFFUL;
    SCUCG_CLKSRCR = CLKSRCR_KEY | (srcr & ~OSC_EN_Msk) | CFG_OSC;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
