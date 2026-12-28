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
 * GD32E533/GD32E535/GD32E537/GD32E53P clock initialization (MikroE implementation).
 *
 * CK_SYS = IRC8M (8 MHz), HXTAL or PLL0 (RCU_CFG0.SCS)
 * PLL0   = PLL0 input / PREDIV0 x PLL0MF / PLL0DIV; PLL0 input = IRC8M, IRC48M or HXTAL (PLL0SEL). PLL1 is not used.
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB1 = CK_AHB / APB1PSC, CK_APB2 = CK_AHB / APB2PSC.
 * Maximum CK_AHB: 200 MHz (GD32E533), 252 MHz (GD32E535, GD32E53P), 280 MHz (GD32E537).
 * Default: the maximum clock from the internal oscillator, IRC8M x 25, IRC8M / 2 x 63, IRC8M x 35.
 *
 * Sequence (as the GigaDevice system_gd32e53x.c): run from IRC8M and reset the clock configuration; set the flash wait
 * states; start the oscillators and PLL0 if the settings use them (stay on IRC8M if one does not start); set the
 * prescalers and switch the system clock with CK_AHB divided, then step CK_AHB up; enable the instruction cache.
 * The data cache of the GD32E53P (external memory) stays disabled.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40021000UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40021004UL)
#define RCU_INT                (*(volatile uint32_t *)0x40021008UL)
#define RCU_APB1EN             (*(volatile uint32_t *)0x4002101CUL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002102CUL)
#define RCU_ADDCTL             (*(volatile uint32_t *)0x400210C0UL)
#define FMC_WS                 (*(volatile uint32_t *)0x40022000UL)
#define ICACHE_CTL             (*(volatile uint32_t *)0x40026000UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTL_IRC8MEN            (1UL << 0)
#define CTL_IRC8MSTB           (1UL << 1)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_PLLEN              (1UL << 24)
#define CTL_PLLSTB             (1UL << 25)
#define CTL_PLL1EN             (1UL << 26)
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 8) | (0x7UL << 11))
#define CFG0_PLL_Msk           (0x683C0000UL)   /* PLL0MF */
#define CFG0_RESET             (0UL)
#define CFG1_Msk               (0xC078000FUL)   /* PREDIV0, PLL0DIV, PLL0SEL */
#define ADDCTL_IRC48MEN        (1UL << 16)
#define ADDCTL_IRC48MSTB       (1UL << 17)
#define APB1EN_PMUEN           (1UL << 28)
#define FMC_WS_WSCNT_Msk       (0x7UL)
#define ICACHE_CTL_EN          (1UL << 0)
#define AHB_DIV2               (0x8UL << 4)
#define AHB_DIV4               (0x9UL << 4)
#define AHB_DIV8               (0xAUL << 4)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (2UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
#define CFG_PLL0SEL            ((VALUE_RCU_CFG1 >> 30) & 0x3UL)   /* 0 = IRC8M, 1 = IRC48M, 2 = HXTAL */
#define CFG_IRC48M_NEEDED      ((CFG_SCS == SCS_PLL) && (CFG_PLL0SEL == 1UL))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || ((CFG_SCS == SCS_PLL) && (CFG_PLL0SEL == 2UL)) || \
                                ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))
/* Flash wait states: one per started 36 MHz above the first; gives the values of the GigaDevice system file (8: 0, 200: 5,
 * 252: 6, 280 MHz: 7) */
#define CFG_WSCNT              ((FOSC_KHZ_VALUE - 1UL) / 36000UL)

#define IRC_VALUE              (8000000UL)   /* IRC8M */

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
    /* Enable the FPU (CP10, CP11 full access): the code is built for the hard-float ABI. */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb\n\tisb" ::: "memory");

    /* Run from IRC8M; a running PLL is left in AHB steps to limit the supply current change. */
    RCU_CTL |= CTL_IRC8MEN;
    while ((RCU_CTL & CTL_IRC8MSTB) == 0UL) {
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
    RCU_CTL &= ~(CTL_PLLEN | CTL_PLL1EN | CTL_CKMEN | CTL_HXTALEN);
    RCU_CTL &= ~(CTL_HXTALBPS);
    RCU_CFG0 = CFG0_RESET;
    RCU_CFG1 = 0UL;
    RCU_INT = 0x009F0000UL;

    /* Flash wait states for the target clock (kept while running slower from IRC8M); PMU clock on (GigaDevice system file) */
    FMC_WS = (FMC_WS & ~FMC_WS_WSCNT_Msk) | CFG_WSCNT;
    (void)FMC_WS;
    RCU_APB1EN |= APB1EN_PMUEN;

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= (VALUE_RCU_CTL & (CTL_HXTALBPS));
        RCU_CTL |= CTL_HXTALEN;
        if (!_wait_set(&RCU_CTL, CTL_HXTALSTB)) {
            RCU_CTL &= ~CTL_HXTALEN;
            RCU_CTL &= ~(CTL_HXTALBPS);
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC8M */
        }
    }

    /* IRC48M */
    if (CFG_IRC48M_NEEDED) {
        RCU_ADDCTL |= ADDCTL_IRC48MEN;
        if (!_wait_set(&RCU_ADDCTL, ADDCTL_IRC48MSTB)) {
            RCU_ADDCTL &= ~ADDCTL_IRC48MEN;
            SystemCoreClock = IRC_VALUE;
            return;   /* IRC48M did not start: stay on IRC8M */
        }
    }

    /* PLL0 input, output divider */
    RCU_CFG1 = (VALUE_RCU_CFG1 & CFG1_Msk);

    /* Prescalers (CK_AHB at most CK_SYS / 4 until the switch) and PLL configuration */
    RCU_CFG0 = (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk) | (VALUE_RCU_CFG0 & CFG0_PLL_Msk) |
               ((CFG_AHBPSC < AHB_DIV4) ? AHB_DIV4 : CFG_AHBPSC);

    /* PLL */
    if (CFG_SCS == SCS_PLL) {
        RCU_CTL |= CTL_PLLEN;
        if (!_wait_set(&RCU_CTL, CTL_PLLSTB)) {
            RCU_CTL &= ~CTL_PLLEN;
            RCU_CFG0 = CFG0_RESET;
            SystemCoreClock = IRC_VALUE;
            return;   /* PLL did not lock: stay on IRC8M */
        }
    }

    /* System clock switch */
    RCU_CFG0 = (RCU_CFG0 & ~CFG0_SCS_Msk) | CFG_SCS;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (CFG_SCS << 2)) {
    }

    /* Step CK_AHB up */
    if (CFG_AHBPSC < AHB_DIV4) {
        _delay(0x100UL);
        RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | AHB_DIV2;
        _delay(0x100UL);
        RCU_CFG0 = (RCU_CFG0 & ~CFG0_AHBPSC_Msk) | CFG_AHBPSC;
    }

    /* Instruction cache */
    ICACHE_CTL |= ICACHE_CTL_EN;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
