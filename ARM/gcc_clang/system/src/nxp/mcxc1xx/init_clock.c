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
 * NXP MCX C151 / C161 / C162 clock initialization (generated for MikroE implementation, gen_mcx).
 *
 * Reference: MCUXpresso SDK MCXC162 / MCXC151 fsl_clock.c, system_MCXC162.c, project_template
 * clock_config.c (BOARD_BootClockFROHF72M).
 * Main clock = FRO12M (SIRC 12 MHz) or FRO_HF (FIRC 36 / 48 / 72 MHz), SCG RCCR.SCS; core / system clock =
 * main clock / AHBCLKDIV. SD mode (no voltage change) covers the whole range (72 MHz maximum).
 * Sequence: flash speculation on (system_MCXC1xx.c), 1 flash wait state, main clock on FRO12M while FRO_HF
 * is set up (FREQ_SEL, peripheral clock enables, FIRCEN, lock, valid), FRO_HF / FRO_LF dividers released,
 * AHBCLKDIV, main clock source, final wait states (0 up to 36 MHz, else 1).
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The clock and flash timing sequences below are ported from the NXP MCUXpresso SDK
 * (MCXC162 / MCXC151 fsl_clock.c, BOARD_BootClockFROHF72M):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SCG_CSR                (*(volatile uint32_t *)0x4008F010UL)
#define SCG_RCCR               (*(volatile uint32_t *)0x4008F014UL)
#define SCG_SIRCCSR            (*(volatile uint32_t *)0x4008F200UL)
#define SCG_FIRCCSR            (*(volatile uint32_t *)0x4008F300UL)
#define SCG_FIRCCFG            (*(volatile uint32_t *)0x4008F308UL)
#define SYSCON_AHBCLKDIV       (*(volatile uint32_t *)0x40091080UL)
#define SYSCON_FROHFDIV        (*(volatile uint32_t *)0x40091090UL)
#define SYSCON_FROLFDIV        (*(volatile uint32_t *)0x40091094UL)
#define SYSCON_CLKUNLOCK       (*(volatile uint32_t *)0x400910FCUL)
#define SYSCON_NVM_CTRL        (*(volatile uint32_t *)0x40091200UL)
#define FMU_FCTRL              (*(volatile uint32_t *)0x40095008UL)

#define SCS_Msk                (0x7UL << 24)
#define SCS_SIRC               (2UL << 24)
#define SCS_FIRC               (3UL << 24)
#define CSR_LK                 (1UL << 23)
#define CSR_VLD                (1UL << 24)
#define FIRCCSR_FIRCEN         (1UL << 0)
#define FIRCCSR_SCLK_PERIPH_EN (1UL << 4)
#define FIRCCSR_FCLK_PERIPH_EN (1UL << 5)
#define SIRCCSR_PERIPH_EN      (1UL << 5)
#define DIV_HALT               (1UL << 30)
#define CLKUNLOCK_LOCK         (1UL << 0)
#define NVM_DIS_FLASH_SPEC     (1UL << 0)
#define NVM_DIS_MBECC_ERR_INST (1UL << 16)
#define NVM_DIS_MBECC_ERR_DATA (1UL << 17)
#define FCTRL_RWSC_Msk         (0xFUL)
#define TIMEOUT                (0x40000UL)

/* Settings */
#define CFG_SCS                (VALUE_SCG_RCCR & SCS_Msk)
#define CFG_FREQ_SEL           ((VALUE_SCG_FIRCCFG >> 1) & 0x7UL)
#define CFG_AHBDIV             (VALUE_SYSCON_AHBCLKDIV & 0xFFUL)
#define FIRC_HZ(sel)           (((sel) == 0UL) ? 36000000UL : ((sel) == 2UL) ? 48000000UL : \
                                ((sel) == 4UL) ? 72000000UL : ((sel) == 6UL) ? 144000000UL : 0UL)
#define SIRC_HZ                (12000000UL)
#define CFG_CORE_HZ            (((CFG_SCS == SCS_FIRC) ? FIRC_HZ(CFG_FREQ_SEL) : SIRC_HZ) / (CFG_AHBDIV + 1UL))
/* Flash wait states in SD mode (CLOCK_SetFLASHAccessCyclesForFreq): 0 up to 36 MHz, 1 up to 72 MHz */
#define CFG_RWSC               ((CFG_CORE_HZ > 36000000UL) ? 1UL : 0UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = TIMEOUT;

    while (((*reg & mask) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
}

/* Main clock source (CLOCK_AttachClk(kxxx_to_MAIN_CLK)): RCCR.SCS, wait for CSR.SCS to follow */
static void _main_clock(uint32_t scs)
{
    uint32_t timeout = TIMEOUT;

    SCG_RCCR = (SCG_RCCR & ~SCS_Msk) | scs;
    while (((SCG_CSR & SCS_Msk) != scs) && (timeout != 0UL)) {
        timeout--;
    }
}

/* Peripheral clock divider /1, running (CLOCK_SetClockDiv(x, 1U)) */
static void _div_run(volatile uint32_t *div)
{
    SYSCON_CLKUNLOCK &= ~CLKUNLOCK_LOCK;
    *div = 0x3UL << 29;
    *div = DIV_HALT;
    *div &= ~DIV_HALT;
    SYSCON_CLKUNLOCK |= CLKUNLOCK_LOCK;
}

void SystemInit(void)
{
    /* system_MCXC1xx.c: flash speculation and multi-bit ECC error reporting on */
    SYSCON_NVM_CTRL &= ~(NVM_DIS_MBECC_ERR_DATA | NVM_DIS_MBECC_ERR_INST);
    SYSCON_NVM_CTRL &= ~NVM_DIS_FLASH_SPEC;

    /* 1 flash wait state while the clocks change (valid for every frequency up to 72 MHz) */
    FMU_FCTRL = (FMU_FCTRL & ~FCTRL_RWSC_Msk) | 1UL;

    /* FRO12M (CLOCK_SetupFRO12MClocking): peripheral output on, wait valid; main clock on it while FRO_HF changes */
    SCG_SIRCCSR &= ~CSR_LK;
    SCG_SIRCCSR |= SIRCCSR_PERIPH_EN;
    SCG_SIRCCSR |= CSR_LK;
    _wait_set(&SCG_SIRCCSR, CSR_VLD);
    _div_run(&SYSCON_FROLFDIV);
    _main_clock(SCS_SIRC);

    /* FRO_HF (CLOCK_SetupFROHFClocking): frequency, peripheral outputs, enable, lock, wait valid */
    _div_run(&SYSCON_FROHFDIV);
    SCG_FIRCCFG = VALUE_SCG_FIRCCFG;
    SCG_FIRCCSR &= ~CSR_LK;
    SCG_FIRCCSR |= FIRCCSR_SCLK_PERIPH_EN;
    SCG_FIRCCSR |= FIRCCSR_FCLK_PERIPH_EN;
    SCG_FIRCCSR |= FIRCCSR_FIRCEN;
    SCG_FIRCCSR |= CSR_LK;
    _wait_set(&SCG_FIRCCSR, CSR_VLD);

    /* Core divider (AHBCLKDIV has no HALT / RESET bits), then the main clock source */
    SYSCON_CLKUNLOCK &= ~CLKUNLOCK_LOCK;
    SYSCON_AHBCLKDIV = CFG_AHBDIV;
    SYSCON_CLKUNLOCK |= CLKUNLOCK_LOCK;
    if ((CFG_SCS != SCS_FIRC) || ((SCG_FIRCCSR & CSR_VLD) != 0UL)) {
        _main_clock(CFG_SCS);
    }

    /* Final flash wait states for the core clock */
    FMU_FCTRL = (FMU_FCTRL & ~FCTRL_RWSC_Msk) | CFG_RWSC;
}

void SystemCoreClockUpdate(void)
{
    uint32_t hz;

    switch (SCG_CSR & SCS_Msk) {
    case SCS_SIRC:
        hz = SIRC_HZ;
        break;
    case SCS_FIRC:
        hz = FIRC_HZ((SCG_FIRCCFG >> 1) & 0x7UL);
        break;
    default:
        hz = 0UL;
        break;
    }
    SystemCoreClock = hz / ((SYSCON_AHBCLKDIV & 0xFFUL) + 1UL);
}
