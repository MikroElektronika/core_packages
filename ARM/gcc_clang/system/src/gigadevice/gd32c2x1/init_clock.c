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
 * GD32C231 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC48M / IRC48MDIV_SYS or HXTAL (RCU_CFG0.SCS); there is no PLL.
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB = CK_AHB / APBPSC.
 * Maximum CK_AHB: 48 MHz (default, from IRC48M).
 *
 * Sequence (as the GigaDevice system_gd32c2x1.c): set the flash wait state for the 48 MHz internal oscillator, run from it
 * and reset the clock configuration; start HXTAL if the settings use it (stay on IRC48M if it does not start); set the
 * dividers and switch the system clock.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL0               (*(volatile uint32_t *)0x40021000UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40021008UL)
#define RCU_INT                (*(volatile uint32_t *)0x4002100CUL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002108CUL)
#define FMC_WS                 (*(volatile uint32_t *)0x40022000UL)

#define CTL_IRC48MEN           (1UL << 0)
#define CTL_IRC48MSTB          (1UL << 1)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_IRC48MDIV_Msk      (0x7UL << 29)   /* IRC48MDIV_SYS */
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        (0x7UL << 11)
#define CFG0_CKOUT_Msk         (0x77000000UL)
#define CFG1_PERIPH_Msk        (0x00001F83UL)   /* ADC and USART0 clock selections */
#define FMC_WS_WSCNT_Msk       (0x7UL)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || ((VALUE_RCU_CTL0 & CTL_HXTALEN) != 0UL))
/* Flash wait states: 1 above 24 MHz */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 24000UL) ? 0UL : 1UL)

#define IRC_VALUE              (48000000UL)   /* IRC48M */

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

void SystemInit(void)
{
    /* Run from IRC48M with one flash wait state. */
    FMC_WS = (FMC_WS & ~FMC_WS_WSCNT_Msk) | 1UL;
    while ((FMC_WS & FMC_WS_WSCNT_Msk) != 1UL) {
    }
    RCU_CTL0 |= CTL_IRC48MEN;
    while ((RCU_CTL0 & CTL_IRC48MSTB) == 0UL) {
    }
    RCU_CFG0 &= ~CFG0_SCS_Msk;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (SCS_IRC << 2)) {
    }

    /* Reset the clock configuration. */
    RCU_CTL0 &= ~(CTL_CKMEN | CTL_HXTALEN);
    RCU_CTL0 &= ~(CTL_HXTALBPS | CTL_IRC48MDIV_Msk);
    RCU_CFG0 &= ~(CFG0_AHBPSC_Msk | CFG0_APBPSC_Msk | CFG0_CKOUT_Msk);
    RCU_CFG1 &= ~CFG1_PERIPH_Msk;
    RCU_INT = 0UL;

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL0 |= (VALUE_RCU_CTL0 & CTL_HXTALBPS);
        RCU_CTL0 |= CTL_HXTALEN;
        if (!_wait_set(&RCU_CTL0, CTL_HXTALSTB)) {
            RCU_CTL0 &= ~CTL_HXTALEN;
            RCU_CTL0 &= ~CTL_HXTALBPS;
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC48M */
        }
    }

    /* Dividers */
    RCU_CTL0 |= (VALUE_RCU_CTL0 & CTL_IRC48MDIV_Msk);
    RCU_CFG0 |= (VALUE_RCU_CFG0 & (CFG0_AHBPSC_Msk | CFG0_APBPSC_Msk));

    /* System clock switch */
    RCU_CFG0 = (RCU_CFG0 & ~CFG0_SCS_Msk) | CFG_SCS;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (CFG_SCS << 2)) {
    }

    /* Flash wait states for the final clock */
    FMC_WS = (FMC_WS & ~FMC_WS_WSCNT_Msk) | CFG_FLASH_WAIT;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
