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
 * GD32L233 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC16M (16 MHz), HXTAL, IRC48M or PLL (RCU_CFG0.SCS)
 * PLL    = PLL input / PREDV x PLLMF; PLL input = IRC16M, HXTAL or IRC48M (PLLSEL)
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB1 = CK_AHB / APB1PSC, CK_APB2 = CK_AHB / APB2PSC.
 * Maximum CK_AHB: 64 MHz.
 * Default: the maximum clock from the internal oscillator, PLL = IRC16M x 4.
 *
 * Sequence (as the GigaDevice system_gd32l23x.c): run from IRC16M and reset the clock configuration; set the
 * flash wait states; start the oscillators and PLLs the settings use (stay on IRC16M if one does not start); set the
 * prescalers and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40021000UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40021004UL)
#define RCU_INT                (*(volatile uint32_t *)0x40021008UL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002102CUL)
#define RCU_CFG2               (*(volatile uint32_t *)0x40021030UL)
#define FMC_WS                 (*(volatile uint32_t *)0x40022000UL)

#define CTL_IRC16MEN           (1UL << 0)
#define CTL_IRC16MSTB          (1UL << 1)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_IRC48MEN           (1UL << 20)
#define CTL_IRC48MSTB          (1UL << 21)
#define CTL_PLLEN              (1UL << 24)
#define CTL_PLLSTB             (1UL << 25)
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 8) | (0x7UL << 11))
#define CFG0_PLL_Msk           (0x08FF0000UL)   /* PLL source, multiplier */
#define CFG0_RESET             (0UL)
#define CFG1_Msk               (0x0000000FUL)
#define FMC_WS_WSCNT_Msk       (0x7UL)
#define AHB_DIV2               (0x8UL << 4)
#define AHB_DIV4               (0x9UL << 4)
#define AHB_DIV8               (0xAUL << 4)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (2UL)
#define SCS_IRC48M             (3UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
#define CFG_PLL_BITS           (VALUE_RCU_CFG0 & CFG0_PLL_Msk)
#define CFG_PLLSEL             ((VALUE_RCU_CFG0 >> 16) & 0x3UL)   /* 0 = IRC16M, 1 = HXTAL, 2 = IRC48M */
#define CFG_PLL_HXTAL          ((CFG_SCS == SCS_PLL) && (CFG_PLLSEL == 1UL))
#define CFG_IRC48M_NEEDED      ((CFG_SCS == SCS_IRC48M) || ((CFG_SCS == SCS_PLL) && (CFG_PLLSEL == 2UL)))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL || ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))
/* Flash wait states (thresholds of the GigaDevice system file) */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 16000UL) ? 0UL : 1UL)

#define IRC_VALUE              (16000000UL)   /* IRC16M */

/* Oscillator / PLL ready timeout (loop count, at least 0.25 s) */
#define READY_TIMEOUT          (0x100000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = READY_TIMEOUT;

    while (((*reg & mask) != mask) && (timeout != 0UL)) {
        timeout--;
    }
    return ((*reg & mask) == mask);
}

static void _delay(uint32_t loops)
{
    volatile uint32_t i;

    for (i = 0UL; i < loops; i++) {
    }
}

void SystemInit(void)
{
    /* Run from IRC16M; a running PLL is left in AHB steps to limit the supply current change. */
    RCU_CTL |= CTL_IRC16MEN;
    while ((RCU_CTL & CTL_IRC16MSTB) == 0UL) {
    }
    if ((RCU_CFG0 & CFG0_SCSS_Msk) == (SCS_PLL << 2)) {
        if ((RCU_CFG0 & CFG0_AHBPSC_Msk) < AHB_DIV2) {
            RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | AHB_DIV2;
            _delay(0x100UL);
        }
        if ((RCU_CFG0 & CFG0_AHBPSC_Msk) < AHB_DIV4) {
            RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | AHB_DIV4;
            _delay(0x100UL);
        }
        if ((RCU_CFG0 & CFG0_AHBPSC_Msk) < AHB_DIV8) {
            RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | AHB_DIV8;
            _delay(0x100UL);
        }
    }
    RCU_CFG0 &= ~CFG0_SCS_Msk;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (SCS_IRC << 2)) {
    }
    _delay(0x200UL);

    /* Reset the clock configuration. */
    RCU_CTL &= ~(CTL_PLLEN | CTL_CKMEN | CTL_HXTALEN);
    RCU_CTL &= ~(CTL_HXTALBPS);
    RCU_CFG0 = CFG0_RESET;
    RCU_CFG1 = 0UL;
    RCU_CFG2 = 0UL;
    RCU_INT = 0x00000000UL;

    /* Flash wait states for the target clock (kept while running slower). */
    FMC_WS = (FMC_WS & ~FMC_WS_WSCNT_Msk) | CFG_FLASH_WAIT;

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= (VALUE_RCU_CTL & (CTL_HXTALBPS));
        RCU_CTL |= CTL_HXTALEN;
        if (!_wait_set(&RCU_CTL, CTL_HXTALSTB)) {
            RCU_CTL &= ~CTL_HXTALEN;
            RCU_CTL &= ~(CTL_HXTALBPS);
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC16M */
        }
    }

    /* IRC48M */
    if (CFG_IRC48M_NEEDED) {
        RCU_CTL |= CTL_IRC48MEN;
        if (!_wait_set(&RCU_CTL, CTL_IRC48MSTB)) {
            RCU_CTL &= ~CTL_IRC48MEN;
            SystemCoreClock = IRC_VALUE;
            return;   /* IRC48M did not start: stay on IRC16M */
        }
    }

    /* PLL input */
    RCU_CFG1 = (VALUE_RCU_CFG1 & CFG1_Msk);

    /* Prescalers and PLL configuration */
    RCU_CFG0 = (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk) | CFG_PLL_BITS |
               CFG_AHBPSC;

    /* PLL */
    if (CFG_SCS == SCS_PLL) {
        RCU_CTL |= CTL_PLLEN;
        if (!_wait_set(&RCU_CTL, CTL_PLLSTB)) {
            RCU_CTL &= ~CTL_PLLEN;
            RCU_CFG0 = CFG0_RESET;
            SystemCoreClock = IRC_VALUE;
            return;   /* PLL did not lock: stay on IRC16M */
        }
    }

    /* System clock switch */
    RCU_CFG0 = (RCU_CFG0 & ~CFG0_SCS_Msk) | CFG_SCS;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (CFG_SCS << 2)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
