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
 * CMS32M6510/CMS32M6512/CMS32M6513/CMS32M6524/CMS32M6526/CMS32M6534/CMS32M6536 clock initialization (generated for MikroE implementation, gen_cms).
 *
 * fCLK = fIH, the high-speed on-chip oscillator (HOCO) output selected by the user option byte at flash
 * + 0xC2 (FRQSEL). The option bytes are read by the MCU at reset, so they are generated here (section
 * .option_bytes, placed at flash + 0xC0 by the linker script):
 *   0xC0 = 0xEF watchdog off, 0xC1 = 0xFF LVD off, 0xC2 = FRQSEL (VALUE_OPT_HOCO), 0xC3 = 0xFF debugger
 *   enabled.
 * FRQSEL encoding (vendor system_CMS32M6510.c): 0xE8 = 64 MHz, 0xE0 = 48 MHz, 0xE9 = 32 MHz, 0xE1 = 24 MHz.
 * SystemInit as the vendor system_*.c: RAM parity error reset off (SAF.RPECTL), watchdog configuration
 * registers unlocked (CGC.WDTCFG0-3, where present), watchdog restarted (WDT.WDTE, where present).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); fCLK is the "clock" value.
 */

#define SAF_RPECTL             (*(volatile uint8_t *)0x40020425UL)
#define CGC_WDTCFG0            (*(volatile uint8_t *)0x4002040CUL)
#define CGC_WDTCFG1            (*(volatile uint8_t *)0x4002040DUL)
#define CGC_WDTCFG2            (*(volatile uint8_t *)0x4002040EUL)
#define CGC_WDTCFG3            (*(volatile uint8_t *)0x4002040FUL)
#define WDT_WDTE               (*(volatile uint8_t *)0x40021001UL)

/* User option bytes (flash + 0xC0) */
const uint8_t mikroe_option_bytes[4] __attribute__((section(".option_bytes"), used)) = {
    0xEFU,                         /* C0H: watchdog off */
    0xFFU,                         /* C1H: LVD off */
    (uint8_t)(VALUE_OPT_HOCO & 0xFFUL), /* C2H: HOCO frequency (FRQSEL) */
    0xFFU                         /* C3H: on-chip debugging enabled */
};

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* RAM parity error reset disable */
    SAF_RPECTL = 0x80U;
    /* Watchdog configuration registers unlock (vendor SystemInit) */
    CGC_WDTCFG0 = 0x1AU;
    CGC_WDTCFG1 = 0x2BU;
    CGC_WDTCFG2 = 0x3CU;
    CGC_WDTCFG3 = 0x4DU;
    /* Restart the watchdog (no effect while it is off) */
    WDT_WDTE = 0xACU;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
