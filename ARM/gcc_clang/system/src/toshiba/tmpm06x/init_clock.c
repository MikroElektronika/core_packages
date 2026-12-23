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
 * Toshiba TMPM066 / TMPM067 / TMPM068 (TX00) clock initialization (MikroE implementation, gen_c).
 * Sequence of the Keil TMPM0 DFP system_TMPM066.c / 067.c / 068.c SystemInit, with the values of the MCU settings
 * (VALUE_ macros, core_header.h):
 *   - Watchdog disabled (wait for WDFLG<FLG> = 0, WDMOD<WDTE> = 0, WDCR = disable code).
 *   - fosc = internal 10 MHz oscillator (IHOSC) or the external oscillator (EHOSC, crystal on X1/X2) after its 5 ms
 *     warm-up (CGOSCCR<EOSCEN, OSCSEL>, then <OSCF>).
 *   - fc = fosc, or fPLL / 4 (CGPLL0SEL<PLL0ON, PLL0SEL>) with the multiplication constant of the Toshiba system file
 *     (CGPLL0SEL<PLL0SET>): PLL initialization wait 100 us, PLL0ON, PLL lock wait 100 us, PLL0SEL, then the
 *     CGPLL0SEL<PLL0ST> check.
 *   - fsys = fc / GEAR (CGSYSCR<GEAR>).
 * The warm-up timer (CGWUPHCR) counts on the internal 10 MHz oscillator (WUCLK = 0), so no external frequency is needed.
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is fsys.
 */

#define WDCR_DISABLE_CODE      (0x000000B1UL)

#define OSCCR_EOSCEN_Msk       (3UL << 1)
#define OSCCR_OSCSEL           (1UL << 8)
#define OSCCR_OSCF             (1UL << 9)
#define PLL0SEL_PLL0ON         (1UL << 0)
#define PLL0SEL_PLL0SEL        (1UL << 1)
#define PLL0SEL_PLL0ST         (1UL << 2)
#define PLL0SEL_SET_Msk        (0xFFFFFF00UL)
#define SYSCR_GEAR_Msk         (7UL)
#define WUPHCR_WUON            (1UL << 0)
#define WUPHCR_WUEF            (1UL << 1)
#define WUPHCR_WUPT(n)         ((uint32_t)(n) << 20)   /* counted on IHOSC (WUCLK = 0), 16 clocks each */

/* Warm-up counts on the internal 10 MHz oscillator: external oscillator 5 ms, PLL 100 us (DFP). */
#define WUPT_EXT               (5000UL * 10UL / 16UL)
#define WUPT_PLL               (100UL * 10UL / 16UL + 1UL)

#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)
#define CFG_PLL0SEL            (VALUE_SYSTEM_CGPLL0SEL)
#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)

/** fc (generated from the top-level "clock" value, MHz) and the core clock fsys = fc / GEAR (0-4: /1-/16). */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __SYSTEM_CLOCK         (__FC_CLOCK >> (((CFG_SYSCR & SYSCR_GEAR_Msk) > 4UL) ? 0UL : (CFG_SYSCR & SYSCR_GEAR_Msk)))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _warm_up(uint32_t count)
{
    TSB_CG->WUPHCR = WUPHCR_WUPT(count);
    TSB_CG->WUPHCR = WUPHCR_WUPT(count) | WUPHCR_WUON;
    while ((TSB_CG->WUPHCR & WUPHCR_WUEF) != 0UL) {
    }
}

void SystemInit(void)
{
    /* Watchdog disable: WDMOD / WDCR are written only with WDFLG<FLG> = 0 */
    while (TSB_WD->FLG != 0UL) {
    }
    TSB_WD->MOD = 0UL;
    TSB_WD->CR = WDCR_DISABLE_CODE;

    /* fsys = fc / GEAR */
    TSB_CG->SYSCR = (TSB_CG->SYSCR & ~SYSCR_GEAR_Msk) | (CFG_SYSCR & SYSCR_GEAR_Msk);

    /* fosc: external high-speed oscillator */
    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        TSB_CG->OSCCR |= (CFG_OSCCR & OSCCR_EOSCEN_Msk);
        _warm_up(WUPT_EXT);
        TSB_CG->OSCCR |= OSCCR_OSCSEL;
        while ((TSB_CG->OSCCR & OSCCR_OSCF) == 0UL) {
        }
    }

    /* fc: PLL0 */
    if (((CFG_PLL0SEL & PLL0SEL_PLL0SEL) != 0UL) && ((CFG_PLL0SEL & PLL0SEL_PLL0ON) != 0UL)) {
        TSB_CG->PLL0SEL &= ~PLL0SEL_PLL0SEL;                  /* fc = fosc */
        TSB_CG->PLL0SEL &= ~PLL0SEL_PLL0ON;
        TSB_CG->PLL0SEL = (CFG_PLL0SEL & PLL0SEL_SET_Msk);
        _warm_up(WUPT_PLL);
        TSB_CG->PLL0SEL |= PLL0SEL_PLL0ON;
        TSB_CG->STBYCR = 0UL;
        _warm_up(WUPT_PLL);
        TSB_CG->PLL0SEL |= PLL0SEL_PLL0SEL;
        while ((TSB_CG->PLL0SEL & PLL0SEL_PLL0ST) == 0UL) {
        }
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
