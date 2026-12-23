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
 * GD32F502/GD32F503/GD32F505 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC8M (8 MHz), HXTAL or PLL (RCU_CFG0.SCS)
 * PLL    = PLL0 = PLL0 input / PREDIV0 x PLL0MF; PLL0 input = IRC8M, IRC48M, HXTAL or PLL1 (PLL0SEL)
 * PLL1   = (HXTAL or IRC48M, PLL1SEL) / PREDIV1 x PLL1MF
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB1 = CK_AHB / APB1PSC, CK_APB2 = CK_AHB / APB2PSC.
 * Maximum CK_AHB: 200 MHz (GD32F502), 252 MHz (GD32F503), 280 MHz (GD32F505).
 * Above 200 MHz the core voltage must be 1.2 V (PMU_CTL0.LDOVS = 7, set below).
 * Default: the maximum clock from the internal oscillator, PLL = IRC8M / 2 x PLL0MF (GD32F505: IRC8M / 1 x 35).
 *
 * Sequence (as the GigaDevice system_gd32f50x.c): run from IRC8M and reset the clock configuration; start the
 * oscillators and PLLs the settings use (stay on IRC8M if one does not start); set the
 * prescalers and switch the system clock with CK_AHB divided, then step CK_AHB up.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40021000UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40021004UL)
#define RCU_INT                (*(volatile uint32_t *)0x40021008UL)
#define RCU_APB1EN             (*(volatile uint32_t *)0x4002101CUL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002102CUL)
#define RCU_ADDCTL             (*(volatile uint32_t *)0x400210C0UL)
#define RCU_ADDINT             (*(volatile uint32_t *)0x400210CCUL)
#define RCU_CKFMCFG0           (*(volatile uint32_t *)0x40021040UL)
#define RCU_CKFMCFG1           (*(volatile uint32_t *)0x40021044UL)
#define RCU_CKFMCFG2           (*(volatile uint32_t *)0x40021048UL)
#define RCU_CKFMCFG3           (*(volatile uint32_t *)0x4002104CUL)
#define FMC_KEY0               (*(volatile uint32_t *)0x40022004UL)
#define FMC_CTL0               (*(volatile uint32_t *)0x40022010UL)
#define PMU_CTL                (*(volatile uint32_t *)0x40007000UL)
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
#define CTL_PLL1STB            (1UL << 27)
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 8) | (0x7UL << 11))
#define CFG0_PLL_Msk           (0x603C0000UL)   /* PLL source, multiplier */
#define CFG0_RESET             (0UL)
#define CFG1_Msk               (0x00313FFFUL)
#define ADDCTL_IRC48MEN        (1UL << 16)
#define ADDCTL_IRC48MSTB       (1UL << 17)
#define APB1EN_PMUEN           (1UL << 28)
#define PMU_CTL_LDOVS          (0x7UL << 12)   /* LDO output voltage: 1.2 V */
#define FMC_CTL0_LK            (1UL << 7)
#define FMC_CTL0_NWLDE         (1UL << 31)   /* load the no-wait-time area at reset */
#define AHB_DIV2               (0x8UL << 4)
#define AHB_DIV4               (0x9UL << 4)
#define AHB_DIV8               (0xAUL << 4)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (2UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
/* CFG0 bit 17 is bit 0 of the PREDIV0 divider in CFG1 */
#define CFG_PLL_BITS           ((VALUE_RCU_CFG0 & CFG0_PLL_Msk) | ((VALUE_RCU_CFG1 & 0x1UL) << 17))
#define CFG_PLL0SEL            ((VALUE_RCU_CFG1 >> 20) & 0x3UL)   /* 0 = IRC8M, 1 = IRC48M, 2 = HXTAL, 3 = PLL1 */
#define CFG_PLL1_NEEDED        ((CFG_SCS == SCS_PLL) && (CFG_PLL0SEL == 3UL))
#define CFG_PLL1_IRC48M        ((VALUE_RCU_CFG1 & (1UL << 16)) != 0UL)
#define CFG_PLL_HXTAL          (((CFG_SCS == SCS_PLL) && (CFG_PLL0SEL == 2UL)) || (CFG_PLL1_NEEDED && !CFG_PLL1_IRC48M))
#define CFG_IRC48M_NEEDED      (((CFG_SCS == SCS_PLL) && (CFG_PLL0SEL == 1UL)) || (CFG_PLL1_NEEDED && CFG_PLL1_IRC48M))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL || ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))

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

    /* Load the no-wait-time flash area at system reset (GigaDevice system file). */
    if ((FMC_CTL0 & FMC_CTL0_LK) != 0UL) {
        FMC_KEY0 = 0x45670123UL;
        FMC_KEY0 = 0xCDEF89ABUL;
    }
    FMC_CTL0 |= FMC_CTL0_NWLDE;
    FMC_CTL0 |= FMC_CTL0_LK;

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
    RCU_ADDINT = 0x00400000UL;
    RCU_CKFMCFG0 = 0x00000010UL;
    RCU_CKFMCFG1 = 0x80000000UL;
    RCU_CKFMCFG2 = 0x80000000UL;
    RCU_CKFMCFG3 = 0x80000000UL;
    RCU_ADDCTL &= ~0x007CFFFFUL;   /* CK48M, FMC (= CK_AHB / 1), I2S, PLL0 dividers */
    RCU_INT = 0x01BF0000UL;

    /* LDO output voltage for the maximum clock. */
    RCU_APB1EN |= APB1EN_PMUEN;
    (void)RCU_APB1EN;
    PMU_CTL |= PMU_CTL_LDOVS;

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

    /* PLL input, PLL1 */
    RCU_CFG1 = (VALUE_RCU_CFG1 & CFG1_Msk);
    if (CFG_PLL1_NEEDED) {
        RCU_CTL |= CTL_PLL1EN;
        if (!_wait_set(&RCU_CTL, CTL_PLL1STB)) {
            RCU_CTL &= ~CTL_PLL1EN;
            SystemCoreClock = IRC_VALUE;
            return;   /* PLL1 did not lock: stay on IRC8M */
        }
    }

    /* Prescalers (CK_AHB at most CK_SYS / 4 until the switch) and PLL configuration */
    RCU_CFG0 = (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk) | CFG_PLL_BITS |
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

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
