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
 * Toshiba M4GA+ clock initialization (generated for MikroE implementation, gen_a).
 * Sequence of the Toshiba DFP system_TMPM4Gx.c SystemInit, with the values of the MCU settings (VALUE_ macros,
 * core_header.h):
 *   - SIWD (watchdog) disabled, FPU CP10/CP11 full access.
 *   - fosc = IHOSC1 (10 MHz) or EHOSC (crystal on X1/X2, or a clock on EHCLKIN) (CGOSCCR.OSCSEL, EOSCEN); the external
 *     oscillator warm-up runs on the CGWUPHCR timer clocked by IHOSC1 (5 ms).
 *   - fc = fosc, or PLL0 = fosc x (PLL0SETIM + PLL0SELFM / 16) / PLL0SELD (CGPLL0SEL); PLL initial wait 100 us and
 *     lock-up 400 us on the same timer, then PLL0SEL and the CGPLL0SEL.PLL0ST check.
 *   - Fsysm = Fsysh / MCKSEL (CGSYSCR.MCKSEL, set before the PLL is selected, as the DFP).
 *   - Above 160 MHz the RAM access takes 2 clocks (FCRACCR.RAMLC1 = 2 clocks, as the DFP FlashRAMConRegSet).
 *     The code flash read clocks (FCACCR) stay at the reset value, the slowest setting, which is valid up to 200 MHz.
 *   - Fsysh = fc / GEAR, FT0h = fc / PRCK (CGSYSCR).
 * FOSC_KHZ_VALUE is fc (the "clock" value); SystemCoreClock is Fsysh.
 */

#define CG_BASE                (0x40083000UL)
#define CG_OSCCR               (*(volatile uint32_t *)(CG_BASE + 0x04UL))
#define CG_SYSCR               (*(volatile uint32_t *)(CG_BASE + 0x08UL))
#define CG_STBYCR              (*(volatile uint32_t *)(CG_BASE + 0x0CUL))
#define CG_PLL0SEL             (*(volatile uint32_t *)(CG_BASE + 0x20UL))
#define CG_WUPHCR              (*(volatile uint32_t *)(CG_BASE + 0x30UL))
#define SIWD_EN                (*(volatile uint32_t *)(0x400A0600UL + 0x04UL))
#define SIWD_CR                (*(volatile uint32_t *)(0x400A0600UL + 0x08UL))
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define FC_KCR                 (*(volatile uint32_t *)0x5DFF0018UL)
#define FC_RACCR               (*(volatile uint32_t *)0x5DFF1218UL)
#define FC_KCR_KEYCODE         (0xA74A9D23UL)
#define FC_RACCR_RAMLC_2CLK    (0x00000010UL)

#define OSCCR_IHOSC1EN         (1UL << 0)
#define OSCCR_EOSCEN_Msk       (3UL << 1)
#define OSCCR_IHOSC2EN         (1UL << 3)
#define OSCCR_OSCSEL           (1UL << 8)
#define OSCCR_OSCF             (1UL << 9)
#define PLL0SEL_PLL0ON         (1UL << 0)
#define PLL0SEL_PLL0SEL        (1UL << 1)
#define PLL0SEL_PLL0ST         (1UL << 2)
#define PLL0SEL_SET_Msk        (0xFFFFFF00UL)
#define SYSCR_GEAR_Msk         (7UL << 0)
#define SYSCR_MCKSEL_Msk       (3UL << 6)
#define SYSCR_PRCK_Msk         (0xFUL << 8)
#define SYSCR_GEARST_Pos       (16U)
#define SYSCR_MCKSELGST_Pos    (22U)
#define SYSCR_PRCKST_Pos       (24U)
#define SYSCR_MCKSELPST_Pos    (30U)
#define WUPHCR_WUON            (1UL << 0)
#define WUPHCR_WUEF            (1UL << 1)
#define WUPHCR_WUPT(n)         ((uint32_t)(n) << 20)   /* WUPT[15:4], counted on IHOSC1 (WUCLK = 0) */

/* Warm-up counts on IHOSC1 10 MHz, (t[us] x 10 - 16) / 16 (Toshiba DFP) */
#define WUPT_EHOSC             (3124UL)   /* 5 ms */
#define WUPT_PLL_INIT          (61UL)     /* 100 us */
#define WUPT_PLL_LOCKUP        (249UL)    /* 400 us */

#define SIWDEN_DISABLE         (0x00000000UL)
#define SIWDCR_DISABLE_CODE    (0x000000B1UL)

#define CFG_OSCCR              (VALUE_SYSTEM_CGOSCCR)
#define CFG_PLL0SEL            (VALUE_SYSTEM_CGPLL0SEL)
#define CFG_SYSCR              (VALUE_SYSTEM_CGSYSCR)

/** fc (generated from the top-level "clock" value, MHz) and the core clock Fsysh = fc / GEAR. */
#define __FC_CLOCK             ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#define __SYSTEM_CLOCK         (__FC_CLOCK >> (((CFG_SYSCR & SYSCR_GEAR_Msk) > 4UL) ? 0UL : (CFG_SYSCR & SYSCR_GEAR_Msk)))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _warm_up(uint32_t count)
{
    CG_WUPHCR = WUPHCR_WUPT(count);
    CG_WUPHCR = WUPHCR_WUPT(count) | WUPHCR_WUON;
    while ((CG_WUPHCR & WUPHCR_WUEF) != 0UL) {
    }
}

void SystemInit(void)
{
    /* SIWD (watchdog) disable */
    SIWD_EN = SIWDEN_DISABLE;
    SIWD_CR = SIWDCR_DISABLE_CODE;

    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

#if (FOSC_KHZ_VALUE > 160000UL)
    /* RAM access: 2 clocks above 160 MHz */
    FC_KCR = FC_KCR_KEYCODE;
    FC_RACCR = FC_RACCR_RAMLC_2CLK;
    while (FC_RACCR != FC_RACCR_RAMLC_2CLK) {
    }
#endif

    /* fosc: external high-speed oscillator */
    if ((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) {
        CG_OSCCR |= (CFG_OSCCR & OSCCR_EOSCEN_Msk);
        _warm_up(WUPT_EHOSC);
        CG_OSCCR |= OSCCR_OSCSEL;
        while ((CG_OSCCR & OSCCR_OSCF) == 0UL) {
        }
    }

    /* Fsysm = Fsysh / MCKSEL before fc is raised */
    CG_SYSCR = (CG_SYSCR & ~SYSCR_MCKSEL_Msk) | (CFG_SYSCR & SYSCR_MCKSEL_Msk);
    while ((((CG_SYSCR >> SYSCR_MCKSELGST_Pos) & 3UL) != ((CFG_SYSCR & SYSCR_MCKSEL_Msk) >> 6)) ||
           (((CG_SYSCR >> SYSCR_MCKSELPST_Pos) & 3UL) != ((CFG_SYSCR & SYSCR_MCKSEL_Msk) >> 6))) {
    }

    /* fc: PLL0 */
    if (((CFG_PLL0SEL & PLL0SEL_PLL0SEL) != 0UL) && ((CFG_PLL0SEL & PLL0SEL_PLL0ON) != 0UL)) {
        CG_PLL0SEL &= ~PLL0SEL_PLL0SEL;                   /* fc = fosc */
        CG_PLL0SEL &= ~PLL0SEL_PLL0ON;
        CG_PLL0SEL = (CFG_PLL0SEL & PLL0SEL_SET_Msk);
        _warm_up(WUPT_PLL_INIT);
        CG_PLL0SEL |= PLL0SEL_PLL0ON;
        CG_STBYCR = 0UL;
        _warm_up(WUPT_PLL_LOCKUP);
        CG_PLL0SEL |= PLL0SEL_PLL0SEL;
        while ((CG_PLL0SEL & PLL0SEL_PLL0ST) == 0UL) {
        }
    }

    /* Fsysh = fc / GEAR, FT0h = fc / PRCK */
    CG_SYSCR = (CG_SYSCR & ~(SYSCR_GEAR_Msk | SYSCR_PRCK_Msk)) | (CFG_SYSCR & (SYSCR_GEAR_Msk | SYSCR_PRCK_Msk));
    while ((((CG_SYSCR >> SYSCR_GEARST_Pos) & 7UL) != (CFG_SYSCR & SYSCR_GEAR_Msk)) ||
           (((CG_SYSCR >> SYSCR_PRCKST_Pos) & 0xFUL) != ((CFG_SYSCR & SYSCR_PRCK_Msk) >> 8))) {
    }

    /* IHOSC1 off only when EHOSC is fosc and the settings stop it */
    if (((CFG_OSCCR & OSCCR_OSCSEL) != 0UL) && ((CFG_OSCCR & OSCCR_IHOSC1EN) == 0UL)) {
        CG_OSCCR &= ~OSCCR_IHOSC1EN;
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
