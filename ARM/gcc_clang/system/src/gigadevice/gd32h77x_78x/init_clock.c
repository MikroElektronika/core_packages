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
 * GD32H77R/H77E/H77D/H779 and GD32H78E/H78D/H789 clock initialization (MikroE implementation).
 *
 * CK_SYS (core clock) = IRC64M / IRC64MDIV, HXTAL, LPIRC4M (4 MHz) or PLL0P (RCU_CFG0.SCS)
 * PLL0   = (IRC64MDIV, LPIRC4M or HXTAL, PLLSEL) / PLL0PSC x PLL0N (VCO) / PLL0P; CK_PLL0Q / CK_PLL0R are peripheral clocks
 * CK_AHB = CK_SYS / AHBPSC, CK_APBn = CK_AHB / APBnPSC.
 * Maximum CK_SYS: 600 MHz (GD32H77x), 750 MHz (GD32H78x).
 * Default: GD32H77x 600 MHz (IRC64M / 16 x 150), GD32H78x 700 MHz (IRC64M / 16 x 175).
 * GD32H78x above 700 MHz (high performance mode of the GigaDevice library): the core must be supplied externally with
 * 0.97 V (SMPS bypass mode).
 * The supply mode (SMPS or bypass; PMU_CTL3) depends on the board: the reset configuration is kept, as in the GigaDevice
 * system file by default. 100/144-pin parts only support the bypass mode.
 *
 * Sequence (as the GigaDevice system_gd32h77x_78x.c): run from IRC64M and reset the clock configuration; set the NVM wait
 * states for the target clock; start the oscillators and PLL0 if the settings use them (stay on IRC64M if one does not
 * start); switch the system clock; enable the core undervoltage protection (0.8 V).
 * The caches stay disabled, as in the GigaDevice system file (the data cache is invalidated there by an enable / disable).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_SYS is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x58024400UL)
#define RCU_PLL0               (*(volatile uint32_t *)0x58024404UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x58024408UL)
#define RCU_INT                (*(volatile uint32_t *)0x5802440CUL)
#define RCU_APB4EN             (*(volatile uint32_t *)0x5802444CUL)
#define RCU_PLLADDCTL          (*(volatile uint32_t *)0x58024480UL)
#define RCU_PLL1               (*(volatile uint32_t *)0x58024484UL)
#define RCU_PLL2               (*(volatile uint32_t *)0x58024488UL)
#define RCU_CFG1               (*(volatile uint32_t *)0x5802448CUL)
#define RCU_CFG2               (*(volatile uint32_t *)0x58024490UL)
#define RCU_CFG3               (*(volatile uint32_t *)0x58024494UL)
#define RCU_PLLALL             (*(volatile uint32_t *)0x58024498UL)
#define RCU_PLL0FRA            (*(volatile uint32_t *)0x5802449CUL)
#define RCU_PLL1FRA            (*(volatile uint32_t *)0x580244A0UL)
#define RCU_PLL2FRA            (*(volatile uint32_t *)0x580244A4UL)
#define RCU_ADDCTL1            (*(volatile uint32_t *)0x580244C4UL)
#define RCU_ADDINT             (*(volatile uint32_t *)0x580244CCUL)
#define RCU_CFG4               (*(volatile uint32_t *)0x580244D0UL)
#define RCU_PLLUSBCFG          (*(volatile uint32_t *)0x580244D8UL)
#define RCU_CFG5               (*(volatile uint32_t *)0x580244ECUL)
#define RCU_CFG6               (*(volatile uint32_t *)0x580244F0UL)
#define RCU_CKFMCFG0           (*(volatile uint32_t *)0x580244F4UL)
#define RCU_CKFMCFG1           (*(volatile uint32_t *)0x580244F8UL)
#define RCU_CKFMCFG2           (*(volatile uint32_t *)0x580244FCUL)
#define NVMC_PERFCTL           (*(volatile uint32_t *)0x52002000UL)
#define PMU_CTL0               (*(volatile uint32_t *)0x58005800UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTL_IRC64MEN           (1UL << 30)
#define CTL_IRC64MSTB          (1UL << 31)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_PLL0EN             (1UL << 24)
#define CTL_PLL0STB            (1UL << 25)
#define CTL_PLL1EN             (1UL << 26)
#define CTL_PLL2EN             (1UL << 28)
#define ADDCTL1_LPIRC4MEN      (1UL << 0)
#define ADDCTL1_LPIRC4MSTB     (1UL << 1)
#define ADDCTL1_IRC64MDIV_Msk  (0x3UL << 16)
#define ADDCTL1_PLLUSBEN       (1UL << 28)   /* PLLUSBHS0EN */
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 10) | (0x7UL << 13) | (0x7UL << 24) | (0x7UL << 27))
#define CFG0_PERIPH_Msk        (0xC03F0000UL)   /* I2C0SEL, RTCDIV */
#define CFG1_PERIPH_Msk        (0x81FFC033UL)   /* peripheral clock selections */
#define CFG2_PERIPH_Msk        (0x77777F7FUL)   /* peripheral clock selections */
#define CFG3_PERIPH_Msk        (0x3C00103FUL)   /* peripheral clock selections */
#define CFG4_PERIPH_Msk        (0x00000301UL)   /* peripheral clock selections */
#define CFG5_PERIPH_Msk        (0x00777777UL)   /* peripheral clock selections */
#define PLL0_Msk               (0x7F7F7FFFUL)
#define PLLADDCTL_PLL0Q_Msk    (0x7FUL)
#define PLLADDCTL_PLL0OUTEN    (0x7UL << 23)   /* CK_PLL0P, CK_PLL0Q, CK_PLL0R enable */
#define PLLALL_PLL0_Msk        ((0x3UL << 16) | 0x7UL)
#define APB4EN_PMU             (1UL << 4)
#define PERFCTL_WSCNT_Msk      (0xFUL)
#define PMU_CTL0_COREPDREN     (1UL << 10)
#define PMU_CTL0_VUVDEN        (1UL << 24)
#define PMU_CTL0_VUVDVC_Msk    (0x3UL << 27)   /* 0: 0.8 V */

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_LPIRC4M            (2UL)
#define SCS_PLL0P              (3UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_PLLSEL             ((VALUE_RCU_PLLALL >> 16) & 0x3UL)   /* 0 = IRC64MDIV, 1 = LPIRC4M, 2 = HXTAL */
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || ((CFG_SCS == SCS_PLL0P) && (CFG_PLLSEL == 2UL)) || \
                                ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))
#define CFG_LPIRC4M_NEEDED     ((CFG_SCS == SCS_LPIRC4M) || ((CFG_SCS == SCS_PLL0P) && (CFG_PLLSEL == 1UL)))

/* NVM wait states: values of the GigaDevice system file (64: 1, 200 and 400: 3, 480: 4, 600: 5, 700: 6, 750 MHz: 7) */
#define CFG_WSCNT              ((FOSC_KHZ_VALUE > 700000UL) ? 7UL : ((FOSC_KHZ_VALUE > 600000UL) ? 6UL : \
                                ((FOSC_KHZ_VALUE > 480000UL) ? 5UL : ((FOSC_KHZ_VALUE > 400000UL) ? 4UL : \
                                ((FOSC_KHZ_VALUE > 64000UL) ? 3UL : 1UL)))))

#define IRC_VALUE              (64000000UL)   /* IRC64M */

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
    /* Enable the FPU (CP10, CP11 full access): the code is built for the hard-float ABI. */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb\n\tisb" ::: "memory");

    /* Run from IRC64M. */
    RCU_CTL |= CTL_IRC64MEN;
    while ((RCU_CTL & CTL_IRC64MSTB) == 0UL) {
    }
    RCU_CFG0 &= ~CFG0_SCS_Msk;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (SCS_IRC << 2)) {
    }

    /* Reset the clock configuration. */
    RCU_CTL &= ~(CTL_PLL0EN | CTL_PLL1EN | CTL_PLL2EN | CTL_CKMEN | CTL_HXTALEN);
    RCU_CTL &= ~CTL_HXTALBPS;
    RCU_ADDCTL1 &= ~(ADDCTL1_PLLUSBEN | ADDCTL1_LPIRC4MEN | ADDCTL1_IRC64MDIV_Msk);
    RCU_CFG0 &= ~(CFG0_AHBPSC_Msk | CFG0_APBPSC_Msk | CFG0_PERIPH_Msk);
    RCU_CFG1 &= ~CFG1_PERIPH_Msk;
    RCU_CFG2 &= ~CFG2_PERIPH_Msk;
    RCU_CFG3 &= ~CFG3_PERIPH_Msk;
    RCU_CFG4 &= ~CFG4_PERIPH_Msk;
    RCU_CFG5 &= ~CFG5_PERIPH_Msk;
    RCU_INT = 0x14FF0000UL;
    RCU_ADDINT = 0x00700000UL;
    RCU_PLL0 = 0x01002020UL;
    RCU_PLL1 = 0x01012020UL;
    RCU_PLL2 = 0x01012020UL;
    RCU_PLLALL = 0UL;
    RCU_PLLADDCTL = 0x00010101UL;
    RCU_PLLUSBCFG = 0UL;
    RCU_PLL0FRA = 0UL;
    RCU_PLL1FRA = 0UL;
    RCU_PLL2FRA = 0UL;
    RCU_CFG6 = 0UL;
    RCU_CKFMCFG0 = 0UL;
    RCU_CKFMCFG1 = 0UL;
    RCU_CKFMCFG2 = 0UL;

    /* NVM wait states for the target clock (kept while running slower from IRC64M) */
    NVMC_PERFCTL = (NVMC_PERFCTL & ~PERFCTL_WSCNT_Msk) | CFG_WSCNT;
    (void)NVMC_PERFCTL;

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= (VALUE_RCU_CTL & CTL_HXTALBPS);
        RCU_CTL |= CTL_HXTALEN;
        if (!_wait_set(&RCU_CTL, CTL_HXTALSTB)) {
            RCU_CTL &= ~CTL_HXTALEN;
            RCU_CTL &= ~CTL_HXTALBPS;
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC64M */
        }
    }

    /* LPIRC4M */
    if (CFG_LPIRC4M_NEEDED) {
        RCU_ADDCTL1 |= ADDCTL1_LPIRC4MEN;
        if (!_wait_set(&RCU_ADDCTL1, ADDCTL1_LPIRC4MSTB)) {
            RCU_ADDCTL1 &= ~ADDCTL1_LPIRC4MEN;
            SystemCoreClock = IRC_VALUE;
            return;   /* LPIRC4M did not start: stay on IRC64M */
        }
    }

    /* Prescalers, IRC64M divider */
    RCU_CFG0 |= (VALUE_RCU_CFG0 & (CFG0_AHBPSC_Msk | CFG0_APBPSC_Msk));
    RCU_ADDCTL1 |= (VALUE_RCU_ADDCTL1 & ADDCTL1_IRC64MDIV_Msk);

    /* PLL0 */
    if (CFG_SCS == SCS_PLL0P) {
        RCU_PLLALL = (VALUE_RCU_PLLALL & PLLALL_PLL0_Msk);
        RCU_PLL0 = (VALUE_RCU_PLL0 & PLL0_Msk);
        RCU_PLLADDCTL = (0x00010101UL & ~PLLADDCTL_PLL0Q_Msk) | (VALUE_RCU_PLLADDCTL & PLLADDCTL_PLL0Q_Msk);
        RCU_PLLADDCTL |= PLLADDCTL_PLL0OUTEN;
        RCU_CTL |= CTL_PLL0EN;
        if (!_wait_set(&RCU_CTL, CTL_PLL0STB)) {
            RCU_CTL &= ~CTL_PLL0EN;
            RCU_ADDCTL1 &= ~ADDCTL1_IRC64MDIV_Msk;
            RCU_CFG0 &= ~(CFG0_AHBPSC_Msk | CFG0_APBPSC_Msk);
            SystemCoreClock = IRC_VALUE;
            return;   /* PLL0 did not lock: stay on IRC64M */
        }
    }

    /* System clock switch */
    RCU_CFG0 = (RCU_CFG0 & ~CFG0_SCS_Msk) | CFG_SCS;
    while ((RCU_CFG0 & CFG0_SCSS_Msk) != (CFG_SCS << 2)) {
    }

    /* Core undervoltage protection at 0.8 V */
    RCU_APB4EN |= APB4EN_PMU;
    (void)RCU_APB4EN;
    PMU_CTL0 &= ~PMU_CTL0_VUVDEN;
    PMU_CTL0 &= ~PMU_CTL0_VUVDVC_Msk;
    PMU_CTL0 |= PMU_CTL0_COREPDREN;
    PMU_CTL0 |= PMU_CTL0_VUVDEN;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
