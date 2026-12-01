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
 * AC33Mx064 clock initialization (generated for MikroE implementation, gen_abov).
 *
 *   FIN  = HSE (external crystal; the AC33Mx064 has no internal HSI) (SCU_SCCR.FINSEL), each optionally / 2 (SCU_CSCR)
 *   PLL  = FIN / (PREDIV ? 2 : 1) x M / N (SCU_PLLCON FBCTRL / POSTDIV codes, ABOV PLLCON_M_x / PLLCON_N_x)
 *   MCLK (= HCLK, core clock) = LSI (1 MHz ring oscillator), FIN or PLL (SCU_SCCR.MCLKSEL). Maximum: 48 MHz.
 *   Flash access cycles (FM CFG.WAIT): 0 up to 20 MHz, 2 above (ABOV SystemClock examples).
 *
 * Sequence (as the ABOV AC33Mx064 series pack SystemInit and SystemClock examples): stop the watchdog, which
 * runs after reset; set the flash access cycles (FM MR 0x81, 0x28, CFG key 0x7858); from the ring oscillator
 * (after reset) enable the oscillators the settings need and wait for them; program and lock the PLL; switch MCLK, set the flash
 * access cycles for the new clock and turn off the oscillators the settings leave disabled.
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 */

#define SCU_CSCR               (*(volatile uint32_t *)0x40000040UL)
#define SCU_SCCR               (*(volatile uint32_t *)0x40000044UL)
#define SCU_CMR                (*(volatile uint32_t *)0x40000048UL)
#define SCU_PLLCON             (*(volatile uint32_t *)0x40000060UL)
#define FM_MR                  (*(volatile uint32_t *)0x40000104UL)
#define FM_CFG                 (*(volatile uint32_t *)0x40000130UL)
#define WDT_CON                (*(volatile uint32_t *)0x40000208UL)

#define CSCR_ON(lsb)           (0x2UL << (lsb))
#define CSCR_Msk(lsb)          (0x3UL << (lsb))
#define HSE_LSB                (0)
#define HSI_LSB                (2)
#define LSI_LSB                (4)
#define SCCR_MCLKSEL_Msk       (0x3UL)
#define SCCR_FINSEL            (0x4UL)
#define MCLK_LSI               (0UL)
#define MCLK_FIN               (2UL)
#define MCLK_PLL               (3UL)
#define CMR_EOSCMNT            (1UL << 3)
#define CMR_EOSCSTS            (1UL << 0)
#define PLLCON_LOCK            (1UL << 12)
#define PLLCON_BYPASS_PLL      (1UL << 13)
#define PLLCON_EN              (1UL << 14)
#define PLLCON_RSTB            (1UL << 15)
#define PLLCON_CFG_Msk         (0x1FFUL)               /* PREDIV, FBCTRL (M), POSTDIV (N) */
#define CFG_MCLKSEL            (VALUE_SCU_SCCR & SCCR_MCLKSEL_Msk)
#define CFG_FINSEL             (VALUE_SCU_SCCR & SCCR_FINSEL)
#define CFG_FIN_Msk            (CFG_FINSEL ? CSCR_Msk(HSE_LSB) : CSCR_Msk(HSI_LSB))
#define CFG_NEEDED_Msk         ((CFG_MCLKSEL == MCLK_LSI) ? CSCR_Msk(LSI_LSB) : CFG_FIN_Msk)
#define CFG_CSCR_FINAL         (CFG_CSCR | (((CFG_CSCR & CFG_NEEDED_Msk) == 0UL) ? (0x2AUL & CFG_NEEDED_Msk) : 0UL))
/* Delays while running from the 1 MHz ring oscillator after reset (about 4 cycles per loop) */
#define WAIT_LOOPS(us)         ((us) / 4UL + 1UL)

/* Settings */
#define CFG_CSCR               (VALUE_SCU_CSCR & 0xFFUL)
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 20000) ? 0UL : 2UL)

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
    FM_MR = 0x81UL;
    FM_MR = 0x28UL;
    FM_CFG = (0x7858UL << 16) | (wait << 8);
    FM_MR = 0UL;
}

void SystemInit(void)
{
    uint32_t mclk = CFG_MCLKSEL;

    /* The watchdog runs after reset: stop it. */
    WDT_CON = 0UL;
    _flash_wait(2UL);

    /* Ring oscillator kept on; enable the oscillators the settings need. */
    SCU_CSCR = CFG_CSCR_FINAL | CSCR_ON(LSI_LSB);
    SCU_SCCR = (SCU_SCCR & ~(SCCR_MCLKSEL_Msk | SCCR_FINSEL)) | CFG_FINSEL | MCLK_LSI;
    _wait(WAIT_LOOPS(200UL));
    if ((mclk != MCLK_LSI) && (CFG_FINSEL != 0UL)) {
        /* HSE: monitor its oscillation (ABOV HAL_SCU_HSE_ClockMonitoring), then a settling delay. */
        uint32_t timeout = WAIT_LOOPS(100000UL);
        SCU_CMR |= CMR_EOSCMNT;
        while (0UL == (SCU_CMR & CMR_EOSCSTS)) {
            if (0UL == --timeout) {
                mclk = MCLK_LSI;
                break;
            }
        }
        _wait(0x800UL);
    }
    if (mclk == MCLK_PLL) {
        uint32_t timeout = WAIT_LOOPS(10000UL);
        SCU_PLLCON = PLLCON_RSTB | PLLCON_EN | PLLCON_BYPASS_PLL | (VALUE_SCU_PLLCON & PLLCON_CFG_Msk);
        while (0UL == (SCU_PLLCON & PLLCON_LOCK)) {
            if (0UL == --timeout) {
                /* No lock: run from FIN. */
                mclk = MCLK_FIN;
                SCU_PLLCON = 0UL;
                break;
            }
        }
    }
    SCU_SCCR = (SCU_SCCR & ~SCCR_MCLKSEL_Msk) | mclk;
    if (mclk == MCLK_PLL) {
        /* MCLK fail auto recovery off with the PLL (ABOV AC33M4064 example) */
        SCU_CMR &= ~(1UL << 15);
    }
    if (mclk == CFG_MCLKSEL) {
        _flash_wait(CFG_FLASH_WAIT);
        SCU_CSCR = CFG_CSCR_FINAL;
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = (mclk == MCLK_LSI) ? 1000000UL : 0UL;
        if (mclk == MCLK_FIN) {
            _flash_wait(CFG_FLASH_WAIT);
        }
    }
}

void SystemCoreClockUpdate(void)
{
    /* SystemInit sets SystemCoreClock; it only differs from the setting if an oscillator or the PLL failed. */
}
