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
 * Toshiba TMPM061 (TX00) clock initialization (MikroE implementation, gen_c).
 * Sequence of the Keil TMPM0 DFP system_TMPM061.c SystemInit, with the values of the MCU settings
 * (VALUE_ macros, core_header.h):
 *   - Watchdog disabled (WDMOD<WDTE> = 0, WDCR = disable code).
 *   - fsys = fc / GEAR (CGSYSCR<GEAR>).
 *   - fc = fosc (no PLL): the internal 10 MHz oscillator or the external high-speed oscillator (crystal on X1/X2, up to
 *     16 MHz) after its warm-up (CGOSCCR<OSCSEL>; HOSCON, XEN1, warm-up counter on the external oscillator).
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is fsys.
 */

#define CGX_SYSCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x00UL))
#define CGX_OSCCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x04UL))
#define WDX_MOD                (*(volatile uint32_t *)(TSB_WD0_BASE + 0x00UL))
#define WDX_CR                 (*(volatile uint32_t *)(TSB_WD0_BASE + 0x04UL))
#define WDCR_DISABLE_CODE      (0x000000B1UL)

#define SYSCR_GEAR_Msk         (7UL)
#define OSCCR_WUEON            (1UL << 0)
#define OSCCR_WUEF             (1UL << 1)
#define OSCCR_WUPSEL1          (1UL << 3)
#define OSCCR_RSV_Msk          (3UL << 4)    /* written 1 by the Toshiba system file */
#define OSCCR_XEN1             (1UL << 8)
#define OSCCR_XEN2             (1UL << 16)
#define OSCCR_OSCSEL           (1UL << 17)
#define OSCCR_HOSCON           (1UL << 18)
#define OSCCR_WUPSEL2          (1UL << 19)
#define OSCCR_WUODR_Msk        (0xFFFUL << 20)
#define OSCCR_WUODR(n)         ((uint32_t)(n) << 20)

/* External oscillator warm-up: the maximum count, as the DFP (4.1 ms at 16 MHz). */
#define WUODR_EXT              (0xFFFUL)

#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)
#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)

/** fc (generated from the top-level "clock" value, MHz) and the core clock fsys = fc / GEAR (0: /1, 4-7: /2-/16). */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __GEAR_SHIFT           (((CFG_SYSCR & SYSCR_GEAR_Msk) >= 4UL) ? ((CFG_SYSCR & SYSCR_GEAR_Msk) - 3UL) : 0UL)
#define __SYSTEM_CLOCK         (__FC_CLOCK >> __GEAR_SHIFT)

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* Watchdog disable */
    WDX_MOD = 0UL;
    WDX_CR = WDCR_DISABLE_CODE;

    /* fsys = fc / GEAR */
    CGX_SYSCR = (CGX_SYSCR & ~SYSCR_GEAR_Msk) | (CFG_SYSCR & SYSCR_GEAR_Msk);

    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        /* fosc: external high-speed oscillator */
        CGX_OSCCR = (CGX_OSCCR & ~OSCCR_WUODR_Msk) | OSCCR_WUODR(WUODR_EXT);
        CGX_OSCCR |= (OSCCR_HOSCON | OSCCR_XEN1 | OSCCR_WUPSEL2);
        CGX_OSCCR &= ~OSCCR_WUPSEL1;
        CGX_OSCCR |= OSCCR_WUEON;
        while ((CGX_OSCCR & OSCCR_WUEF) != 0UL) {
        }
        CGX_OSCCR |= (OSCCR_OSCSEL | (CFG_OSCCR & OSCCR_RSV_Msk));
        CGX_OSCCR &= ~OSCCR_XEN2;
    } else {
        /* fosc: internal high-speed oscillator (reset state) */
        CGX_OSCCR |= (CFG_OSCCR & OSCCR_RSV_Msk);
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
