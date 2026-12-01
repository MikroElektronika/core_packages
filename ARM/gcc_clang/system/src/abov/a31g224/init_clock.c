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
 * A31G22x clock initialization (generated for MikroE implementation, gen_abov, V-type SCU 1.x).
 *
 *   FIN  = HSI (32 MHz internal RC) or HSE, each / 2^n (SCU_CSCR), selected by SCU_SCCR.FINSEL
 *   PLL  = FIN x N1 x D / (R x N2 x P)  (SCU_PLLCON: R = PREDIV + 1, N1 = POSTDIV1 + 1, N2 = POSTDIV2 + 1,
 *          P = OUTDIV + 1, D = PLLMODE + 1), VCO = FIN / R x N1 <= 200 MHz
 *   MCLK (= HCLK, core clock) = LSI (500 kHz), LSE, FIN or PLL (SCU_SCCR.MCLKSEL)
 *   Maximum MCLK: 48 MHz. Flash wait states (FMC CFG.WAIT): 0 up to 20 MHz, 1 up to 40 MHz, 2 above.
 *
 * Sequence (as the ABOV startup PRV_CHIPSET_Init and HAL_SCU_CLK_SetMClk / SetPLLConfig / SCUCLK_SetFlashLatency):
 * stop the watchdog, which runs after reset; enable port access (PCU PORTEN); run from LSI with the safe flash
 * wait setting; enable the oscillators the settings need and wait for them (the SCU has no oscillator stable
 * flags); program and lock the PLL; switch MCLK, set the flash wait states for the new clock and turn off the
 * oscillators the settings leave disabled. If the PLL does not lock MCLK falls back to FIN.
 * The SCU registers need their write keys (CSCR 0xA507, SCCR 0x570A, FMC CFG 0x7858, WDT CR 0x5A69).
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define SCU_CSCR               (*(volatile uint32_t *)0x40000040UL)
#define SCU_SCCR               (*(volatile uint32_t *)0x40000044UL)
#define SCU_PLLCON             (*(volatile uint32_t *)0x40000060UL)
#define FMC_MR                 (*(volatile uint32_t *)0x40000104UL)
#define FMC_CFG                (*(volatile uint32_t *)0x40000130UL)
#define DFMC_MR                (*(volatile uint32_t *)0x40000204UL)
#define DFMC_CFG               (*(volatile uint32_t *)0x40000230UL)
#define PCU_PORTEN             (*(volatile uint32_t *)0x40001FF0UL)
#define WDT_CR                 (*(volatile uint32_t *)0x40001A00UL)

#define CSCR_KEY               (0xA507UL << 16)
#define SCCR_KEY               (0x570AUL << 16)
#define FMC_CFG_KEY            (0x7858UL << 16)
#define WDT_CR_DISABLE         ((0x5A69UL << 16) | (0x25UL << 10) | (0x1AUL << 4))

/* SCU_CSCR: one 4-bit field per oscillator, bit 3 = enable, bits 2:0 = divider (/ 2^n) */
#define CSCR_HSE_EN            (1UL << 3)
#define CSCR_HSI_EN            (1UL << 7)
#define CSCR_LSI_EN            (1UL << 11)
#define CSCR_LSE_EN            (1UL << 15)
#define CSCR_EN_Msk            (CSCR_HSE_EN | CSCR_HSI_EN | CSCR_LSI_EN | CSCR_LSE_EN)
#define SCCR_MCLKSEL_Msk       (0x3UL)
#define SCCR_FINSEL_Msk        (0x4UL)
#define MCLK_LSI               (0UL)
#define MCLK_LSE               (1UL)
#define MCLK_FIN               (2UL)
#define MCLK_PLL               (3UL)

#define PLLCON_LOCK            (1UL << 31)
#define PLLCON_READY           (1UL << 30)
#define PLLCON_PLLRSTB         (1UL << 23)
#define PLLCON_PLLEN           (1UL << 22)
#define PLLCON_BYPASSB         (1UL << 21)
#define PLLCON_CFG_Msk         (0x0017FFFFUL)          /* PLLMODE, PREDIV, POSTDIV1, POSTDIV2, OUTDIV */
#define PLLCON_KEEP_Msk        (0x0F000000UL)          /* current / VCO bias trim: keep the reset value */

/* Settings */
#define CFG_CSCR               (VALUE_SCU_CSCR & 0xFFFFUL)
#define CFG_MCLKSEL            (VALUE_SCU_SCCR & SCCR_MCLKSEL_Msk)
#define CFG_FINSEL             (VALUE_SCU_SCCR & SCCR_FINSEL_Msk)
#define CFG_USES_FIN           ((CFG_MCLKSEL == MCLK_FIN) || (CFG_MCLKSEL == MCLK_PLL))
#define CFG_EN_NEEDED          (((CFG_MCLKSEL == MCLK_LSI) ? CSCR_LSI_EN : 0UL) | \
                                ((CFG_MCLKSEL == MCLK_LSE) ? CSCR_LSE_EN : 0UL) | \
                                (CFG_USES_FIN ? (CFG_FINSEL ? CSCR_HSE_EN : CSCR_HSI_EN) : 0UL))
#define CFG_CSCR_FINAL         ((CFG_CSCR & ~CSCR_EN_Msk) | (CFG_CSCR & CSCR_EN_Msk) | CFG_EN_NEEDED)
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 20000) ? 0UL : (FOSC_KHZ_VALUE <= 40000) ? 1UL : 2UL)

/* Delays while running from LSI after reset (the loop takes about 4 cycles) */
#define LSI_HZ                 (500000UL)
#define WAIT_LOOPS(us)         (((LSI_HZ / 4000UL) * (us)) / 1000UL + 1UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _wait(uint32_t loops)
{
    while (loops--) {
        __asm volatile ("nop");
    }
}

static void _flash_wait(uint32_t wait)
{
    FMC_MR = 0x81UL;
    FMC_MR = 0x28UL;
    FMC_CFG = FMC_CFG_KEY | ((FMC_CFG & 0xFFFFUL) & ~(0x7UL << 8)) | (wait << 8);
    FMC_MR = 0UL;
    DFMC_MR = 0x81UL;
    DFMC_MR = 0x28UL;
    DFMC_CFG = FMC_CFG_KEY | ((DFMC_CFG & 0xFFFFUL) & ~(0x7UL << 8)) | (wait << 8);
    DFMC_MR = 0UL;
}

void SystemInit(void)
{
    uint32_t mclk = CFG_MCLKSEL;
    uint32_t timeout;

    /* The watchdog runs after reset: stop it. Enable access to the port registers. */
    WDT_CR = WDT_CR_DISABLE;
    PCU_PORTEN = 0x15UL;
    PCU_PORTEN = 0x51UL;

    /* Run from LSI with the safe flash wait setting while the clocks change. */
    _flash_wait(2UL);
    SCU_CSCR = CSCR_KEY | (SCU_CSCR & 0xFFFFUL) | CSCR_LSI_EN;
    SCU_SCCR = SCCR_KEY | MCLK_LSI;

    /* Enable the oscillators (with their dividers) and wait for them to start. */
    SCU_CSCR = CSCR_KEY | CFG_CSCR_FINAL | CSCR_LSI_EN;
    if (CFG_CSCR_FINAL & (CSCR_HSI_EN | CSCR_HSE_EN)) {
        _wait(WAIT_LOOPS((CFG_CSCR_FINAL & CSCR_HSE_EN) ? 10000UL : 1000UL));
    }
    if (CFG_CSCR_FINAL & CSCR_LSE_EN) {
        _wait(WAIT_LOOPS(500000UL));
    }
    SCU_SCCR = SCCR_KEY | CFG_FINSEL | MCLK_LSI;

    if (CFG_MCLKSEL == MCLK_PLL) {
        uint32_t keep = SCU_PLLCON & PLLCON_KEEP_Msk;

        SCU_PLLCON = keep | PLLCON_PLLEN;
        _wait(WAIT_LOOPS(2UL));
        SCU_PLLCON = keep | PLLCON_PLLEN | PLLCON_PLLRSTB | PLLCON_BYPASSB | (VALUE_SCU_PLLCON & PLLCON_CFG_Msk);
        _wait(WAIT_LOOPS(500UL));
        timeout = WAIT_LOOPS(10000UL);
        while ((SCU_PLLCON & PLLCON_LOCK) != (PLLCON_LOCK)) {
            if (0UL == --timeout) {
                /* No lock: run from FIN instead. */
                mclk = MCLK_FIN;
                break;
            }
        }
    }

    SCU_SCCR = SCCR_KEY | CFG_FINSEL | mclk;
    if (mclk == CFG_MCLKSEL) {
        _flash_wait(CFG_FLASH_WAIT);
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SCU_PLLCON &= ~PLLCON_PLLEN;
        SystemCoreClock = (CFG_FINSEL ? 0UL : (32000000UL >> ((CFG_CSCR >> 4) & 0x7UL)));
    }

    /* Turn off the oscillators the settings leave disabled. */
    SCU_CSCR = CSCR_KEY | CFG_CSCR_FINAL;
}

void SystemCoreClockUpdate(void)
{
    /* SystemInit sets SystemCoreClock; it only differs from the setting if the PLL failed to lock. */
}
