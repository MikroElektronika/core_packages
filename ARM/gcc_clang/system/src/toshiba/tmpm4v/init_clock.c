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
 * Toshiba TMPM4V1 / TMPM4V2 / TMPM4V4 (TXZ+4E) clock initialization (MikroE implementation, gen_c).
 * Sequence of the Toshiba TXZplus4E-M4V DFP system_TMPM4Vx.c SystemInit, with the values of the MCU settings
 * (VALUE_ macros, core_header.h):
 *   - SIWD (watchdog) disabled, FPU CP10/CP11 full access.
 *   - Fsysh = fc / GEAR, FT0h = fc / PRCK (CGSYSCR) set first, as the DFP does.
 *   - fosc = IHOSC1 (10 MHz) or the external oscillator (CGOSCCR.OSCSEL, EOSCEN): crystal on X1/X2 (EHOSC, port H
 *     PH0/PH1 set to the oscillator function and its 5 ms warm-up) or a clock on EHCLKIN (PH0).
 *   - fpllref = fosc / PLLREFSEL (CGSYSCR), fc = fosc or PLL0 = fpllref x PLL0SETIM / PLL0SELD (CGPLL0SEL);
 *     PLL initial wait 100 us and lock-up 100 us (DFP), then PLL0SEL and the CGPLL0SEL.PLL0ST check.
 * The warm-up timer (CGWUPHCR) counts on IHOSC1 (WUCLK = 0) for every wait, so no external frequency is needed.
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is Fsysh.
 */

#define SIWDEN_DISABLE         (0x00000000UL)
#define SIWDCR_DISABLE_CODE    (0x000000B1UL)
#define SCB_CPACR_REG          (*(volatile uint32_t *)0xE000ED88UL)

#define OSCCR_IHOSC1EN         (1UL << 0)
#define OSCCR_EOSCEN_Msk       (3UL << 1)
#define OSCCR_EOSCEN_EHOSC     (1UL << 1)
#define OSCCR_IHOSC2EN         (1UL << 3)
#define OSCCR_OSCSEL           (1UL << 8)
#define OSCCR_OSCF             (1UL << 9)
#define PLL0SEL_PLL0ON         (1UL << 0)
#define PLL0SEL_PLL0SEL        (1UL << 1)
#define PLL0SEL_PLL0ST         (1UL << 2)
#define PLL0SEL_SET_Msk        (0xFFFFFF00UL)
#define SYSCR_GEAR_Msk         (7UL << 0)
#define SYSCR_PLLREFSEL_Msk    (7UL << 3)
#define SYSCR_PRCK_Msk         (0xFUL << 8)
#define SYSCR_GEARST_Pos       (16U)
#define SYSCR_PRCKST_Pos       (24U)
#define WUPHCR_WUON            (1UL << 0)
#define WUPHCR_WUEF            (1UL << 1)
#define WUPHCR_WUPT(n)         ((uint32_t)(n) << 20)   /* WUPT[15:4], counted on IHOSC1 (WUCLK = 0) */
#define FSYSENA_PORTH          (1UL << 7)

/* Warm-up counts on IHOSC1 10 MHz, (t[us] x 10 - 16) / 16 (Toshiba DFP) */
#define WUPT_EHOSC             (3124UL)   /* 5 ms */
#define WUPT_PLL_INIT          (61UL)     /* 100 us */
#define WUPT_PLL_LOCKUP        (61UL)     /* 100 us */

#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)
#define CFG_PLL0SEL            (VALUE_SYSTEM_CGPLL0SEL)
#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)

/** fc (generated from the top-level "clock" value, MHz) and the core clock Fsysh = fc / GEAR. */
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
    /* SIWD (watchdog) disable */
    TSB_SIWD0->EN = SIWDEN_DISABLE;
    TSB_SIWD0->CR = SIWDCR_DISABLE_CODE;

    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR_REG |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* Fsysh = fc / GEAR, FT0h = fc / PRCK */
    TSB_CG->SYSCR = (TSB_CG->SYSCR & ~(SYSCR_GEAR_Msk | SYSCR_PRCK_Msk)) | (CFG_SYSCR & (SYSCR_GEAR_Msk | SYSCR_PRCK_Msk));

    /* fosc: external high-speed oscillator (port H: X1/X2 or EHCLKIN) */
    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        TSB_CG->FSYSENA |= FSYSENA_PORTH;
        TSB_PH->PDN = 0UL;
        TSB_PH->IE = 0UL;
        TSB_PH->CR = 0UL;
        TSB_PH->OD = 0UL;
        if ((CFG_OSCCR & OSCCR_EOSCEN_Msk) == OSCCR_EOSCEN_EHOSC) {
            TSB_PH->FR6 = 0UL;
            TSB_PH->FR7 = 0UL;
            TSB_PH->FR8 = 0UL;
            TSB_CG->OSCCR |= OSCCR_EOSCEN_EHOSC;
            _warm_up(WUPT_EHOSC);
        } else {
            TSB_CG->OSCCR |= (CFG_OSCCR & OSCCR_EOSCEN_Msk);
        }
        TSB_CG->OSCCR |= OSCCR_OSCSEL;
        while ((TSB_CG->OSCCR & OSCCR_OSCF) == 0UL) {
        }
    }
    TSB_CG->OSCCR |= (CFG_OSCCR & OSCCR_IHOSC2EN);

    /* fpllref = fosc / PLLREFSEL; wait for the gear and prescaler switch */
    TSB_CG->SYSCR = (TSB_CG->SYSCR & ~SYSCR_PLLREFSEL_Msk) | (CFG_SYSCR & SYSCR_PLLREFSEL_Msk);
    while ((TSB_CG->SYSCR & SYSCR_PLLREFSEL_Msk) != (CFG_SYSCR & SYSCR_PLLREFSEL_Msk)) {
    }
    while ((((TSB_CG->SYSCR >> SYSCR_GEARST_Pos) & 7UL) != (CFG_SYSCR & SYSCR_GEAR_Msk)) ||
           (((TSB_CG->SYSCR >> SYSCR_PRCKST_Pos) & 0xFUL) != ((CFG_SYSCR & SYSCR_PRCK_Msk) >> 8))) {
    }

    /* fc: PLL0 */
    if (((CFG_PLL0SEL & PLL0SEL_PLL0SEL) != 0UL) && ((CFG_PLL0SEL & PLL0SEL_PLL0ON) != 0UL)) {
        TSB_CG->PLL0SEL &= ~PLL0SEL_PLL0SEL;                  /* fc = fosc */
        TSB_CG->PLL0SEL &= ~PLL0SEL_PLL0ON;
        TSB_CG->PLL0SEL = (CFG_PLL0SEL & PLL0SEL_SET_Msk);
        _warm_up(WUPT_PLL_INIT);
        TSB_CG->PLL0SEL |= PLL0SEL_PLL0ON;
        TSB_CG->STBYCR = 0UL;
        _warm_up(WUPT_PLL_LOCKUP);
        TSB_CG->PLL0SEL |= PLL0SEL_PLL0SEL;
        while ((TSB_CG->PLL0SEL & PLL0SEL_PLL0ST) == 0UL) {
        }
    } else {
        TSB_CG->STBYCR = 0UL;
    }

    /* IHOSC1 off only when the external oscillator is fosc and the settings stop it */
    if (((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) && ((CFG_OSCCR & OSCCR_IHOSC1EN) == 0UL)) {
        TSB_CG->OSCCR &= ~OSCCR_IHOSC1EN;
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
