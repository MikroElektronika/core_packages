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
 * AC30M1x64 clock initialization (generated for MikroE implementation, gen_abov).
 *
 *   MCLK (= HCLK, core clock) = LSI (40 kHz ring oscillator), LSE (32.768 kHz), HSI (40 MHz internal RC,
 *          optionally / 2) or HSE (SCU_SCCR.MCLKSEL); no PLL. Maximum: 40 MHz.
 *   Flash access cycles (FM CFG.WAIT): 0 up to 20 MHz, 2 above (ABOV SystemInit).
 *
 * Sequence (as the ABOV AC30M1x64 series pack SystemInit and SystemClock examples): stop the watchdog, which
 * runs after reset; set the flash access cycles (FM MR 0x81, 0x28, CFG key 0x7858); from the ring oscillator
 * (after reset) enable the oscillators the settings need and wait for them; switch MCLK, set the flash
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
#define LSE_LSB                (6)
#define SCCR_MCLKSEL_Msk       (0x7UL)
#define MCLK_LSI               (0UL)
#define MCLK_LSE               (1UL)
#define MCLK_HSI               (4UL)
#define MCLK_HSE               (6UL)
#define CMR_MCLKMNT            (1UL << 7)
#define CFG_MCLKSEL            (VALUE_SCU_SCCR & SCCR_MCLKSEL_Msk)
#define CFG_NEEDED_Msk         ((CFG_MCLKSEL == MCLK_HSE) ? CSCR_Msk(HSE_LSB) : (CFG_MCLKSEL == MCLK_HSI) ? CSCR_Msk(HSI_LSB) : \
                                (CFG_MCLKSEL == MCLK_LSE) ? CSCR_Msk(LSE_LSB) : CSCR_Msk(LSI_LSB))
/* An oscillator the MCLK needs is on even if the settings say "stopped" */
#define CFG_CSCR_FINAL         (CFG_CSCR | (((CFG_CSCR & CFG_NEEDED_Msk) == 0UL) ? (0xAAUL & CFG_NEEDED_Msk) : 0UL))
/* Delays while running from the 40 kHz ring oscillator after reset (about 4 cycles per loop) */
#define WAIT_LOOPS(ms)         ((ms) * 10UL + 1UL)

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

    /* MCLK monitoring off while the clock changes (ABOV example), ring oscillator kept on. */
    SCU_CMR &= ~CMR_MCLKMNT;
    SCU_CSCR = CFG_CSCR_FINAL | CSCR_ON(LSI_LSB);
    _wait(WAIT_LOOPS(1UL));
    if (CFG_CSCR_FINAL & CSCR_ON(HSE_LSB)) {
        _wait(WAIT_LOOPS(10UL));
    }
    if (CFG_CSCR_FINAL & CSCR_ON(LSE_LSB)) {
        _wait(WAIT_LOOPS(1000UL));
    }
    SCU_SCCR = (SCU_SCCR & ~SCCR_MCLKSEL_Msk) | mclk;
    _flash_wait(CFG_FLASH_WAIT);
    SCU_CMR |= CMR_MCLKMNT;
    SCU_CSCR = CFG_CSCR_FINAL;
    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    /* SystemInit sets SystemCoreClock; it only differs from the setting if an oscillator or the PLL failed. */
}
