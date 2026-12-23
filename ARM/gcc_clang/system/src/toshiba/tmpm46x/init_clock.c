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
 * Toshiba TMPM461 / TMPM462 / TMPM46B (TX04) clock initialization (MikroE implementation, gen_c).
 * Sequence of the Keil TMPM4 DFP system_TMPM461.c / system_TMPM462.c / system_TMPM46B.c SystemInit, with the values
 * of the MCU settings (VALUE_ macros, core_header.h):
 *   - Watchdog disabled (WDMOD<WDTE> = 0, WDCR = disable code), FPU CP10/CP11 full access.
 *   - fsys = fc / GEAR (CGSYSCR<GEAR>).
 *   - fosc: external high-speed oscillator (crystal on X1/X2, CGOSCCR<HOSCON, XEN1>) after its warm-up, or the
 *     internal 10 MHz oscillator (CGOSCCR<OSCSEL>, then <OSCF>).
 *   - fc = fosc, or fPLL (CGPLLSEL<PLLON, PLLSEL>) with the multiplication constant of the Toshiba datasheet / system
 *     files (CGPLLSEL<PLLSET>): PLLSET, PLL initialization wait 100 us, PLLON, PLL lock wait 100 us, PLLSEL, then
 *     the CGPLLSEL<PLLST> check.
 * The warm-up counter (CGOSCCR<WUPT>) runs on the selected oscillator; the counts are for 16 MHz (the DFP setting) and
 * so at least as long for the 8-12 MHz references.
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is fsys.
 */

#define WDCR_DISABLE_CODE      (0x000000B1UL)
#define SCB_CPACR_REG          (*(volatile uint32_t *)0xE000ED88UL)

#define SYSCR_GEAR_Msk         (7UL)
#define OSCCR_XEN1             (1UL << 0)
#define OSCCR_XEN2             (1UL << 1)
#define OSCCR_OSCSEL           (1UL << 8)
#define OSCCR_OSCF             (1UL << 9)
#define OSCCR_HOSCON           (1UL << 10)
#define OSCCR_WUEON            (1UL << 14)
#define OSCCR_WUEF             (1UL << 15)
#define OSCCR_WUPSEL1          (1UL << 16)
#define OSCCR_WUPSEL2          (1UL << 17)
#define OSCCR_WUPT_Msk         (0xFFFUL << 20)
#define OSCCR_WUPT(n)          ((uint32_t)(n) << 20)
#define PLLSEL_PLLSET_Msk      (0x0000FFFEUL)
#define PLLSEL_PLLON           (1UL << 16)
#define PLLSEL_PLLSEL          (1UL << 17)
#define PLLSEL_PLLST           (1UL << 18)

/* Warm-up counts (16 oscillator clocks each) at 16 MHz, as the DFP: external oscillator 5 ms, PLL 100 us. */
#define WUPT_EXT               (5000UL * 16UL / 16UL)
#define WUPT_PLL               (100UL * 16UL / 16UL)

#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)
#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)
#define CFG_PLLSEL             (VALUE_SYSTEM_CGPLLSEL)
#define CFG_PLL_USED           (((CFG_PLLSEL & PLLSEL_PLLON) != 0UL) && ((CFG_PLLSEL & PLLSEL_PLLSEL) != 0UL))

/** fc (generated from the top-level "clock" value, MHz) and the core clock fsys = fc / GEAR (0: /1, 4-7: /2-/16). */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __GEAR_SHIFT           (((CFG_SYSCR & SYSCR_GEAR_Msk) >= 4UL) ? ((CFG_SYSCR & SYSCR_GEAR_Msk) - 3UL) : 0UL)
#define __SYSTEM_CLOCK         (__FC_CLOCK >> __GEAR_SHIFT)

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _warm_up(uint32_t count)
{
    TSB_CG->OSCCR = (TSB_CG->OSCCR & ~OSCCR_WUPT_Msk) | OSCCR_WUPT(count);
    TSB_CG->OSCCR |= OSCCR_WUEON;
    while ((TSB_CG->OSCCR & OSCCR_WUEF) != 0UL) {
    }
}

void SystemInit(void)
{
    /* Watchdog disable */
    TSB_WD->MOD = 0UL;
    TSB_WD->CR = WDCR_DISABLE_CODE;

    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR_REG |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* fsys = fc / GEAR */
    TSB_CG->SYSCR = (TSB_CG->SYSCR & ~SYSCR_GEAR_Msk) | (CFG_SYSCR & SYSCR_GEAR_Msk);

    /* fosc: external high-speed oscillator, warm-up counted on it (WUPSEL2 = 1, WUPSEL1 = 0) */
    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        TSB_CG->OSCCR |= (OSCCR_HOSCON | OSCCR_XEN1 | OSCCR_WUPSEL2);
        TSB_CG->OSCCR &= ~OSCCR_WUPSEL1;
        _warm_up(WUPT_EXT);
        TSB_CG->OSCCR |= OSCCR_OSCSEL;
        while ((TSB_CG->OSCCR & OSCCR_OSCF) == 0UL) {
        }
        TSB_CG->OSCCR &= ~OSCCR_XEN2;
    }

    /* fc: PLL */
    if (CFG_PLL_USED) {
        TSB_CG->PLLSEL &= ~PLLSEL_PLLON;
        TSB_CG->PLLSEL = (CFG_PLLSEL & PLLSEL_PLLSET_Msk);
        _warm_up(WUPT_PLL);
        TSB_CG->PLLSEL |= PLLSEL_PLLON;
        _warm_up(WUPT_PLL);
        TSB_CG->PLLSEL |= PLLSEL_PLLSEL;
        while ((TSB_CG->PLLSEL & PLLSEL_PLLST) == 0UL) {
        }
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
