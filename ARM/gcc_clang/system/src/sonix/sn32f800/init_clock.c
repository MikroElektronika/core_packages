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
 * SN32F800 clock initialization (generated for MikroE implementation, gen_sonix).
 *
 * SYSCLK = IHRC (12 or 48 MHz, ANBCTRL.IHRCDIV), ILRC (32 kHz), EHS crystal, ELS crystal (32.768 kHz) or PLL  (CLKCFG.SYSCLKSEL)
 * PLL = F_CLKIN / F x M / P, F_CLKIN = IHRC 12 MHz or EHS crystal (PLLCLKSEL), F = FSEL (1-3), M = MSEL (2-31), P = 2 or 4 (PSEL);
 * 4 MHz <= F_CLKIN / F <= 16 MHz, 96 MHz <= F_CLKIN / F x M <= 120 MHz.
 * HCLK = SYSCLK (/ 1.5 when DIV1P5) / 2^AHBPRE.
 * Default: PLL from IHRC, M = 10, F = 1, P = 2: HCLK = 60 MHz.
 *
 * Flash LPCTRL (key 0x5AFA in bits 31:16): HCLK <= 30 MHz: 0x0, 30-60 MHz: 0x1D.
 * The slowest setting is written before the clock switch, the one for the HCLK after it.
 *
 * Sequence (as the Sonix system_SN32F800.c SystemInit): run from IHRC, start the oscillators and the PLL the
 * settings use and wait for them, set the AHB prescaler, switch SYSCLK and wait for CLKCFG.SYSCLKST.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); HCLK is the "clock" value.
 */

#define SYS0_ANBCTRL           (*(volatile uint32_t *)0x40060000UL)
#define SYS0_PLLCTRL           (*(volatile uint32_t *)0x40060004UL)
#define SYS0_CSST              (*(volatile uint32_t *)0x40060008UL)
#define SYS0_CLKCFG            (*(volatile uint32_t *)0x4006000CUL)
#define SYS0_AHBCP             (*(volatile uint32_t *)0x40060010UL)
#define FLASH_LPCTRL           (*(volatile uint32_t *)0x40062000UL)
#define LPCTRL_KEY             (0x5AFAUL << 16)

#define IHRCRDY                (1UL << 0)
#define ELSEN                  (1UL << 2)
#define ELSRDY                 (1UL << 2)
#define EHSEN                  (1UL << 4)
#define EHSRDY                 (1UL << 4)
#define EHS_CFG_Msk            (1UL << 5)                   /* EHSFREQ */
#define PLLRDY                 (1UL << 6)
#define PLLEN                  (1UL << 15)
#define IHRC_SEL_Msk           (1UL << 16)                  /* ANBCTRL.IHRCDIV */
#define SYSCLKSEL_Msk          (0x7UL)
#define SYSCLKST_Pos           (4U)
#define SYSCLKST_Msk           (0x7UL << 4)
#define AHBCP_Msk              (0xFUL)

#define SRC_IHRC               (0UL)
#define SRC_ILRC               (1UL)
#define SRC_EHS                (2UL)
#define SRC_ELS                (3UL)
#define SRC_PLL                (4UL)

/* Settings */
#define CFG_SYSCLKSEL          (VALUE_SYS0_CLKCFG & SYSCLKSEL_Msk)
#define CFG_PLL_ON             ((CFG_SYSCLKSEL == SRC_PLL) || (VALUE_SYS0_PLLCTRL & PLLEN))
#define CFG_PLLCTRL            (VALUE_SYS0_PLLCTRL & ~PLLEN)
#define CFG_PLL_EHS            (CFG_PLL_ON && (VALUE_SYS0_PLLCTRL & (1UL << 12)))
#define CFG_EHS_ON             ((VALUE_SYS0_ANBCTRL & EHSEN) || (CFG_SYSCLKSEL == SRC_EHS) || CFG_PLL_EHS)
#define CFG_ELS_ON             ((VALUE_SYS0_ANBCTRL & ELSEN) || (CFG_SYSCLKSEL == SRC_ELS))
/* Flash wait setting for the HCLK (HCLK <= 30 MHz: 0x0, 30-60 MHz: 0x1D) */
#define CFG_LPCTRL             ((FOSC_KHZ_VALUE <= 30000UL) ? 0x0UL : 0x1DUL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* Slowest flash setting while the clock changes. */
    FLASH_LPCTRL = LPCTRL_KEY | 0x1DUL;

    /* Run from IHRC (the reset clock). */
    SYS0_ANBCTRL |= 1UL;
    while ((SYS0_CSST & IHRCRDY) == 0UL) {
    }
    SYS0_CLKCFG = SRC_IHRC;
    while ((SYS0_CLKCFG & SYSCLKST_Msk) != 0UL) {
    }
    SYS0_PLLCTRL &= ~PLLEN;

    /* IHRC frequency */
    SYS0_ANBCTRL = (SYS0_ANBCTRL & ~IHRC_SEL_Msk) | (VALUE_SYS0_ANBCTRL & IHRC_SEL_Msk);
    while ((SYS0_CSST & IHRCRDY) == 0UL) {
    }

    if (CFG_EHS_ON) {
        SYS0_ANBCTRL = (SYS0_ANBCTRL & ~EHS_CFG_Msk) | (VALUE_SYS0_ANBCTRL & EHS_CFG_Msk) | EHSEN;
        while ((SYS0_CSST & EHSRDY) == 0UL) {
        }
    }

    if (CFG_ELS_ON) {
        SYS0_ANBCTRL |= ELSEN;
        while ((SYS0_CSST & ELSRDY) == 0UL) {
        }
    }

    if (CFG_PLL_ON) {
        SYS0_PLLCTRL = CFG_PLLCTRL;
        SYS0_PLLCTRL = CFG_PLLCTRL | PLLEN;
        while ((SYS0_CSST & PLLRDY) == 0UL) {
        }
    }

    SYS0_AHBCP = VALUE_SYS0_AHBCP & AHBCP_Msk;
    SYS0_CLKCFG = CFG_SYSCLKSEL;
    while (((SYS0_CLKCFG & SYSCLKST_Msk) >> SYSCLKST_Pos) != CFG_SYSCLKSEL) {
    }

    /* Turn off the crystals the settings leave unused. */
    if (!(CFG_EHS_ON)) {
        SYS0_ANBCTRL &= ~EHSEN;
    }
    if (!(CFG_ELS_ON)) {
        SYS0_ANBCTRL &= ~ELSEN;
    }

    FLASH_LPCTRL = LPCTRL_KEY | CFG_LPCTRL;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
