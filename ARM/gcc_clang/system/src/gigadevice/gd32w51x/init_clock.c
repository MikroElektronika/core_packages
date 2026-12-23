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
 * GD32W515 clock initialization (generated for MikroE implementation, gen_gigadevice).
 *
 * CK_SYS = IRC16M (16 MHz), HXTAL or PLL (RCU_CFG0.SCS)
 * PLL    = (IRC16M or HXTAL, PLLSEL) / PLLPSC x PLLN (VCO) / PLLP; VCO input 1 - 2 MHz
 * CK_AHB (core clock) = CK_SYS / AHBPSC, CK_APB1 = CK_AHB / APB1PSC, CK_APB2 = CK_AHB / APB2PSC.
 * Maximum CK_AHB: 180 MHz; CK_APB1 at most CK_AHB maximum / 4, CK_APB2 / 2.
 * Default: the maximum clock from the internal oscillator, PLL = IRC16M / 16 x PLLN / 2.
 *
 * Sequence (as the GigaDevice system_gd32w51x_f5hc.c): run from IRC16M and reset the clock configuration; start HXTAL and
 * the PLL if the settings use them (stay on IRC16M if one does not start); switch the system clock;
 * enable the instruction cache.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); CK_AHB is the "clock" value.
 */

#define RCU_CTL                (*(volatile uint32_t *)0x40023800UL)
#define RCU_PLL                (*(volatile uint32_t *)0x40023804UL)
#define RCU_CFG0               (*(volatile uint32_t *)0x40023808UL)
#define RCU_INT                (*(volatile uint32_t *)0x4002380CUL)
#define RCU_APB1EN             (*(volatile uint32_t *)0x40023840UL)
#define RCU_PLLCFG             (*(volatile uint32_t *)0x40023884UL)
#define RCU_CFG1               (*(volatile uint32_t *)0x4002388CUL)
#define RCU_ADDCTL             (*(volatile uint32_t *)0x40023890UL)
#define PMU_CTL0               (*(volatile uint32_t *)0x40007000UL)
#define ICACHE_CTL             (*(volatile uint32_t *)0x40080000UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CTL_IRC16MEN           (1UL << 0)
#define CTL_IRC16MSTB          (1UL << 1)
#define CTL_HXTALEN            (1UL << 16)
#define CTL_HXTALSTB           (1UL << 17)
#define CTL_HXTALBPS           (1UL << 18)
#define CTL_CKMEN              (1UL << 19)
#define CTL_PLLEN              (1UL << 24)
#define CTL_PLLSTB             (1UL << 25)
#define CTL_RCUPRIP            (1UL << 2)
#define CTL_PLLDIGPU           (1UL << 20)
#define CTL_PLLDIGEN           (1UL << 21)
#define CTL_RFCKMEN            (1UL << 22)
#define CTL_PLLI2SEN           (1UL << 26)
#define CTL_HXTALPU            (1UL << 28)   /* HXTAL power up */
#define CTL_HXTALENI2S         (1UL << 29)
#define CTL_HXTALENPLL         (1UL << 30)   /* HXTAL to the PLL */
#define CTL_HXTALREADY         (1UL << 31)
#define PLL_Msk                (0x0003FFFFUL)
#define CFG0_SCS_Msk           (0x3UL)
#define CFG0_SCSS_Msk          (0x3UL << 2)
#define CFG0_AHBPSC_Msk        (0xFUL << 4)
#define CFG0_APBPSC_Msk        ((0x7UL << 10) | (0x7UL << 13))
#define AHB_DIV2               (0x8UL << 4)
#define AHB_DIV4               (0x9UL << 4)
#define AHB_DIV8               (0xAUL << 4)
#define APB1EN_PMUEN           (1UL << 28)
#define PMU_CTL_LDOVS          (0x3UL << 14)   /* LDO output voltage: high */
#define ICACHE_CTL_EN          (1UL << 0)

#define SCS_IRC                (0UL)
#define SCS_HXTAL              (1UL)
#define SCS_PLL                (2UL)

/* Settings */
#define CFG_SCS                (VALUE_RCU_CFG0 & CFG0_SCS_Msk)
#define CFG_AHBPSC             (VALUE_RCU_CFG0 & CFG0_AHBPSC_Msk)
#define CFG_PLL_HXTAL          ((CFG_SCS == SCS_PLL) && ((VALUE_RCU_PLL & (1UL << 15)) != 0UL))
#define CFG_HXTAL_NEEDED       ((CFG_SCS == SCS_HXTAL) || CFG_PLL_HXTAL || ((VALUE_RCU_CTL & CTL_HXTALEN) != 0UL))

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
    /* Enable the FPU (CP10, CP11 full access): the code is built for the hard-float ABI. */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb\n\tisb" ::: "memory");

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
    _delay(0x400UL);

    /* Reset the clock configuration. */
    RCU_CTL &= ~(CTL_PLLEN | CTL_PLLI2SEN | CTL_PLLDIGEN | CTL_PLLDIGPU | CTL_CKMEN | CTL_RFCKMEN | CTL_RCUPRIP | CTL_HXTALEN);
    RCU_CTL &= ~(CTL_HXTALENPLL | CTL_HXTALENI2S | CTL_HXTALPU | CTL_HXTALREADY);
    RCU_CTL |= CTL_HXTALBPS;   /* as the GigaDevice system file */
    RCU_PLLCFG = 0x03000000UL;
    RCU_CFG0 = 0x00009400UL;
    RCU_CFG1 = 0UL;
    RCU_ADDCTL = 0UL;
    RCU_PLL = 0x00003010UL;
    RCU_INT = 0UL;

    /* LDO output voltage for the maximum clock. */
    RCU_APB1EN |= APB1EN_PMUEN;
    (void)RCU_APB1EN;
    PMU_CTL0 |= PMU_CTL_LDOVS;

    /* HXTAL */
    if (CFG_HXTAL_NEEDED) {
        RCU_CTL |= CTL_HXTALPU;
        RCU_CTL |= CTL_HXTALEN;
        RCU_CTL |= CTL_HXTALENPLL;
        _delay(0x2000UL);
        RCU_CTL |= CTL_HXTALREADY;
        if (!_wait_set(&RCU_CTL, CTL_HXTALSTB)) {
            RCU_CTL &= ~(CTL_HXTALEN | CTL_HXTALENPLL | CTL_HXTALPU | CTL_HXTALREADY);
            SystemCoreClock = IRC_VALUE;
            return;   /* no crystal: stay on IRC16M */
        }
    }

    /* Prescalers (CK_AHB at most CK_SYS / 4 until the switch) */
    RCU_CFG0 = (VALUE_RCU_CFG0 & CFG0_APBPSC_Msk) | ((CFG_AHBPSC < AHB_DIV4) ? AHB_DIV4 : CFG_AHBPSC);

    /* PLL */
    if (CFG_SCS == SCS_PLL) {
        RCU_PLL = (VALUE_RCU_PLL & PLL_Msk);
        RCU_CTL |= CTL_PLLEN;
        if (!_wait_set(&RCU_CTL, CTL_PLLSTB)) {
            RCU_CTL &= ~CTL_PLLEN;
            RCU_CFG0 = 0x00009400UL;
            SystemCoreClock = IRC_VALUE;
            return;   /* PLL did not lock: stay on IRC16M */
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
