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
#include "mcu.h"

/*
 * Toshiba TX03 M390 / M395 clock initialization (MikroE implementation).
 * Sequence of the Toshiba system files (system_TMPM390.c, system_TMPM395.c, Keil TMPM3 DFP) SystemInit, with the
 * values of the MCU settings (VALUE_ macros, core_header.h):
 *   - Watchdog disabled (WDMOD<WDTE> = 0, WDCR = disable code).
 *   - fc = fosc = internal high-speed oscillator (about 9.91 MHz, Toshiba system files); these parts have no PLL.
 *     CGOSCCR is written with the Toshiba system file value (internal oscillator on and selected).
 *   - fsys = fc / GEAR (CGSYSCR<GEAR>), CGSTBYCR and CGCKSEL (fsys = high-speed clock) as the Toshiba system files.
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is fsys.
 */

#define CGX_SYSCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x00UL))
#define CGX_OSCCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x04UL))
#define CGX_STBYCR             (*(volatile uint32_t *)(TSB_CG_BASE + 0x08UL))
#define CGX_CKSEL              (*(volatile uint32_t *)(TSB_CG_BASE + 0x0CUL))
#define WDX_MOD                (*(volatile uint32_t *)(TSB_WD_BASE + 0x00UL))
#define WDX_CR                 (*(volatile uint32_t *)(TSB_WD_BASE + 0x04UL))
#define WDCR_DISABLE_CODE      (0x000000B1UL)

#define SYSCR_GEAR_Msk         (7UL)
#define SYSCR_TOSHIBA_Val      (0x00010000UL)   /* system_TMPM39x.c SYSCR_Val (GEAR from the settings) */
#define OSCCR_TOSHIBA_Val      (0x00010230UL)   /* system_TMPM39x.c OSCCR_Val: internal oscillator */
#define STBYCR_TOSHIBA_Val     (0x00000303UL)   /* system_TMPM39x.c STBYCR_Val */
#define CKSEL_TOSHIBA_Val      (0x00000000UL)   /* system_TMPM39x.c CKSEL_Val: fsys = high-speed clock */

#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)

/** fc (generated from the top-level "clock" value, MHz) and the core clock fsys = fc / GEAR (0: /1, 4-6: /2-/8). */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __GEAR_SHIFT           (((CFG_SYSCR & SYSCR_GEAR_Msk) >= 4UL) ? ((CFG_SYSCR & SYSCR_GEAR_Msk) - 3UL) : 0UL)
#define __SYSTEM_CLOCK         (__FC_CLOCK >> __GEAR_SHIFT)

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* Watchdog disable */
    WDX_MOD = 0UL;
    WDX_CR = WDCR_DISABLE_CODE;

    CGX_SYSCR = (SYSCR_TOSHIBA_Val & ~SYSCR_GEAR_Msk) | (CFG_SYSCR & SYSCR_GEAR_Msk);
    CGX_OSCCR = OSCCR_TOSHIBA_Val;
    CGX_STBYCR = STBYCR_TOSHIBA_Val;
    CGX_CKSEL = CKSEL_TOSHIBA_Val;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
