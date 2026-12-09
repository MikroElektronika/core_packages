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
 * Toshiba TX03 M361, M365 clock initialization (generated for MikroE implementation, gen_b).
 * Sequence of the Toshiba system files (system_TMPM361.c - TMPM364.c; system_TMPM365.c / TMPM366.c) SystemInit, with the
 * values of the MCU settings (VALUE_ macros, core_header.h):
 *   - Watchdog disabled (WDMOD<WDTE> = 0, WDCR = disable code).
 *   - fosc: external high-speed oscillator (crystal on X1/X2) after its warm-up, or the internal 10 MHz oscillator
 *     where the part has one (CGOSCCR<OSCSEL>).
 *   - fc = fosc, or fPLL (CGOSCCR<PLLON>, CGPLLSEL<PLLSEL>) with the multiplication constant of the Toshiba system
 *     files (CGPLLSEL<PLLSET>), after the PLL warm-up.
 *   - fsys = fc / GEAR (CGSYSCR<GEAR>).
 * The CG base address comes from mcu.h. FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is fsys.
 */

#define CGX_SYSCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x00UL))
#define CGX_OSCCR              (*(volatile uint32_t *)(TSB_CG_BASE + 0x04UL))
#define CGX_PLLSEL             (*(volatile uint32_t *)(TSB_CG_BASE + 0x0CUL))
#if defined(TSB_WD_BASE)
#define WDX_BASE               (TSB_WD_BASE)
#else
#define WDX_BASE               (TSB_WDT_BASE)
#endif
#define WDX_MOD                (*(volatile uint32_t *)(WDX_BASE + 0x00UL))
#define WDX_CR                 (*(volatile uint32_t *)(WDX_BASE + 0x04UL))
#define WDCR_DISABLE_CODE      (0x000000B1UL)

#define SYSCR_GEAR_Msk         (7UL)
#define OSCCR_WUEON            (1UL << 0)
#define OSCCR_WUEF             (1UL << 1)
#define OSCCR_PLLON            (1UL << 2)
#define OSCCR_RSV_Msk          (3UL << 4)
#define OSCCR_XEN1             (1UL << 8)
#define OSCCR_XEN2             (1UL << 16)
#define OSCCR_OSCSEL           (1UL << 17)
#define OSCCR_HOSCON           (1UL << 18)   /* EHOSCSEL */
#define OSCCR_WUPSEL2          (1UL << 19)   /* HWUPSEL: warm-up counter on the external oscillator */
#define OSCCR_WUODR_Msk        (0xFFFUL << 20)
#define OSCCR_WUODR(n)         ((uint32_t)(n) << 20)
#define PLLSEL_PLLSEL          (1UL << 0)
#define PLLSEL_PLLSET_Msk      (0x0000FFFEUL)

#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)
#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)
#define CFG_PLLSEL             (VALUE_SYSTEM_CGPLLSEL)
#define CFG_PLL_USED           (((CFG_OSCCR & OSCCR_PLLON) != 0UL) && ((CFG_PLLSEL & PLLSEL_PLLSEL) != 0UL))

/** fc (generated from the top-level "clock" value, MHz) and the core clock fsys = fc / GEAR (0: /1, 4-7: /2-/16). */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __GEAR_SHIFT           (((CFG_SYSCR & SYSCR_GEAR_Msk) >= 4UL) ? ((CFG_SYSCR & SYSCR_GEAR_Msk) - 3UL) : 0UL)
#define __SYSTEM_CLOCK         (__FC_CLOCK >> __GEAR_SHIFT)

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _warm_up(void)
{
    CGX_OSCCR |= OSCCR_WUEON;
    while ((CGX_OSCCR & OSCCR_WUEF) != 0UL) {
    }
}
#if (TSB_CG_BASE == 0x400F4000UL)  /* TMPM361 - TMPM364 */

/* TMPM361 - TMPM364: external oscillator only; OSCCR values of the Toshiba system file with the warm-up counts
 * (OSCCR<WUPT>, 16 fosc clocks each) for fosc up to 10 MHz: 100 us before and 200 us after PLLON. */
#define OSCCR_V361_READY       (0x03F00330UL)
#define OSCCR_V361_PLL         (0x07D00334UL)

static void _clock_init(void)
{
    if (CFG_PLL_USED) {
        CGX_OSCCR = OSCCR_V361_READY;
        CGX_PLLSEL = (CFG_PLLSEL & PLLSEL_PLLSET_Msk);
        _warm_up();
        CGX_OSCCR = OSCCR_V361_PLL;
        _warm_up();
        CGX_PLLSEL = (CFG_PLLSEL & PLLSEL_PLLSET_Msk) | PLLSEL_PLLSEL;
    }
}
#else

/* Warm-up counts (OSCCR<WUODR>): external oscillator the maximum count (at least 5 ms up to 13 MHz), PLL 500 counts
 * (at least 200 us for the PLL references of the Toshiba constants). */
#define WUODR_EXT              (0xFFFUL)
#define WUODR_PLL              (0x1F4UL)

static void _clock_init(void)
{
    CGX_OSCCR |= (CFG_OSCCR & OSCCR_RSV_Msk);

    /* fosc: external high-speed oscillator */
    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        CGX_OSCCR = (CGX_OSCCR & ~OSCCR_WUODR_Msk) | OSCCR_WUODR(WUODR_EXT);
        CGX_OSCCR |= (OSCCR_HOSCON | OSCCR_XEN1 | OSCCR_WUPSEL2);
        _warm_up();
        CGX_OSCCR |= OSCCR_OSCSEL;
#if defined(TSB_CG_RSTFLG_OSCFLF)
        while (TSB_CG_RSTFLG_OSCFLF == 0UL) {
        }
#endif
        CGX_OSCCR &= ~OSCCR_XEN2;
    }

    /* fc: PLL */
    if (CFG_PLL_USED) {
        CGX_PLLSEL = (CFG_PLLSEL & PLLSEL_PLLSET_Msk);
        CGX_OSCCR = (CGX_OSCCR & ~OSCCR_WUODR_Msk) | OSCCR_WUODR(WUODR_PLL);
        CGX_OSCCR |= OSCCR_PLLON;
        _warm_up();
        CGX_PLLSEL = (CFG_PLLSEL & PLLSEL_PLLSET_Msk) | PLLSEL_PLLSEL;
    }
}
#endif

void SystemInit(void)
{
    /* Watchdog disable */
    WDX_MOD = 0UL;
    WDX_CR = WDCR_DISABLE_CODE;

    /* fsys = fc / GEAR */
    CGX_SYSCR = (CGX_SYSCR & ~SYSCR_GEAR_Msk) | (CFG_SYSCR & SYSCR_GEAR_Msk);

    _clock_init();

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
