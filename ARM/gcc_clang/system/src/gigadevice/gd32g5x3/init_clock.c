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
 * GD32G553 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC8M (8 MHz), HXTAL or PLL (RCU_CFG0.SCS)
 * PLL    = (IRC8M or HXTAL, PLLSEL) / PLLPSC x PLLN (VCO) / PLLP; VCO input 2.66 - 16 MHz, VCO 96 - 480 MHz;
 *          CK_PLLQ = VCO / PLLQ and CK_PLLR = VCO / PLLR are peripheral clocks
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APBn = CK_AHB / APBnPSC.
 * Maximum CK_AHB: 216 MHz (GD32G553 grade 7), 170 MHz (GD32G533 and grade 3).
 * Default: the maximum clock from the internal oscillator, PLL = IRC8M / 2 x PLLN / 2.
 *
 * Sequence (as the GigaDevice system_gd32g5x3.c): run from IRC8M and reset the clock configuration; set the flash wait
 * states and, above 120 MHz, the 1.15 V core voltage; start HXTAL and the PLL if the settings use them (stay on IRC8M
 * if one does not start); switch the system clock with CK_AHB divided, then step CK_AHB up.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40021000UL)
#define RCU_PLL                (*(volatile uint32_t *)0x40021004UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40021008UL)
#define RCU_INT                (*(volatile uint32_t *)0x4002100CUL)
#define RCU_APB1EN             (*(volatile uint32_t *)0x40021040UL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002108CUL)
#define RCU_CFG2               (*(volatile uint32_t *)0x40021090UL)
#define PMU_CTL0               (*(volatile uint32_t *)0x40007000UL)
#define FMC_WS                 (*(volatile uint32_t *)0x40022000UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTL_IRC8MEN            (1UL << 0)
#define CTL_IRC8MSTB           (1UL << 1)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_PLLEN              (1UL << 24)
#define CTL_PLLSTB             (1UL << 25)
#define PLL_Msk                (0xFFC33FCFUL)
#define PLL_OUTEN              (0x7UL << 19)   /* CK_PLLP, CK_PLLQ, CK_PLLR enable */
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 10) | (0x7UL << 13) | (0x7UL << 27))
#define AHB_DIV2               (0x8UL << 4)
#define AHB_DIV4               (0x9UL << 4)
#define AHB_DIV8               (0xAUL << 4)
#define APB1EN_PMUEN           (1UL << 28)
#define FMC_WS_WSCNT_Msk       (0xFUL)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (3UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
#define CFG_PLL_HXTAL          ((CFG_SCS == SCS_PLL) && ((VALUE_RCU_PLL & (1UL << 22)) != 0UL))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL || ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))
/* Flash wait states (thresholds of the GigaDevice system file) */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 16000UL) ? 0UL : (FOSC_KHZ_VALUE <= 48000UL) ? 1UL : (FOSC_KHZ_VALUE <= 96000UL) ? 4UL : (FOSC_KHZ_VALUE <= 120000UL) ? 5UL : 7UL)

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
    _delay(0x400UL);

    /* Reset the clock configuration. */
    RCU_CTL &= ~(CTL_PLLEN | CTL_CKMEN | CTL_HXTALEN);
    RCU_CTL &= ~CTL_HXTALBPS;
    RCU_INT = 0x109F0000UL;
    RCU_CFG0 = 0UL;
    RCU_CFG1 = 0UL;
    RCU_CFG2 = 0UL;

    /* Flash wait states for the target clock (kept while running slower). */
    FMC_WS = (FMC_WS & ~FMC_WS_WSCNT_Msk) | CFG_FLASH_WAIT;

    /* Core voltage 1.15 V above 120 MHz. */
    if (FOSC_KHZ_VALUE > 120000UL) {
        RCU_APB1EN |= APB1EN_PMUEN;
        (void)RCU_APB1EN;
        PMU_CTL0 = 0x00027000UL;
    }

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= (VALUE_RCU_CTL & CTL_HXTALBPS);
        RCU_CTL |= CTL_HXTALEN;
        if (!_wait_set(&RCU_CTL, CTL_HXTALSTB)) {
            RCU_CTL &= ~CTL_HXTALEN;
            RCU_CTL &= ~CTL_HXTALBPS;
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC8M */
        }
    }

    /* Prescalers (CK_AHB at most CK_SYS / 4 until the switch) */
    RCU_CFG0 = (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk) | ((CFG_AHBPSC < AHB_DIV4) ? AHB_DIV4 : CFG_AHBPSC);

    /* PLL */
    if (CFG_SCS == SCS_PLL) {
        RCU_PLL = (VALUE_RCU_PLL & PLL_Msk);
        RCU_PLL |= PLL_OUTEN;
        RCU_CTL |= CTL_PLLEN;
        if (!_wait_set(&RCU_CTL, CTL_PLLSTB)) {
            RCU_CTL &= ~CTL_PLLEN;
            RCU_CFG0 = 0UL;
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
