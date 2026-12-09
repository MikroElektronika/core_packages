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
 * SN32F700B clock initialization (generated for MikroE implementation, gen_sonix).
 *
 * SYSCLK = IHRC (12 MHz), ILRC (16 kHz), EHS crystal, ELS crystal (32.768 kHz) or PLL  (CLKCFG.SYSCLKSEL)
 * PLL = F_CLKIN x M / P, F_CLKIN = IHRC (12 MHz) or EHS crystal (PLLCLKSEL), M = 4 + 2 x MSEL (4-12), P = 2 or 4 (PSEL);
 * 72 MHz <= F_CLKIN x M <= 120 MHz.
 * HCLK = SYSCLK / 2^AHBPRE.
 * Default: PLL from IHRC, M = 8, P = 2: HCLK = 48 MHz.
 *
 * Flash LPCTRL (key 0x5AFA in bits 31:16): HCLK <= 12 MHz: 0x1, 12-24 MHz: 0x3, > 24 MHz: 0xD (written 0x4, 0x5, then 0xD).
 * The slowest setting is written before the clock switch, the one for the HCLK after it.
 *
 * Sequence (as the Sonix system_SN32F700B.c SystemInit): run from IHRC, start the oscillators and the PLL the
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
#define SYSCLKSEL_Msk          (0x7UL)
#define SYSCLKST_Pos           (4U)
#define SYSCLKST_Msk           (0x7UL << 4)
#define AHBCP_Msk              (0x7UL)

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
/* Flash wait setting for the HCLK (HCLK <= 12 MHz: 0x1, 12-24 MHz: 0x3, > 24 MHz: 0xD (written 0x4, 0x5, then 0xD)) */
#define CFG_LPCTRL             ((FOSC_KHZ_VALUE <= 12000UL) ? 0x1UL : (FOSC_KHZ_VALUE <= 24000UL) ? 0x3UL : 0xDUL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* Slowest flash setting while the clock changes. */
    FLASH_LPCTRL = LPCTRL_KEY | 0x4UL;
    FLASH_LPCTRL = LPCTRL_KEY | 0x5UL;
    FLASH_LPCTRL = LPCTRL_KEY | 0xDUL;

    /* Run from IHRC (the reset clock). */
    SYS0_ANBCTRL |= 1UL;
    while ((SYS0_CSST & IHRCRDY) == 0UL) {
    }
    SYS0_CLKCFG = SRC_IHRC;
    while ((SYS0_CLKCFG & SYSCLKST_Msk) != 0UL) {
    }
    SYS0_PLLCTRL &= ~PLLEN;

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
