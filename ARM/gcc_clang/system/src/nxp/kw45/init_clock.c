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
 * NXP KW45B / KW45Z (KW45B41Z5x / 8x, KW45Z4105x / 8x) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK KW45B41Z83 fsl_clock.c, system_KW45B41Z83.c, fsl_spc.c, KW45B41Z-EVK BOARD_BootClockRUN; KW45 data sheet table 27 (96 MHz at VDD_CORE 1.1 V).
 * SCG system clock = SIRC 6 MHz, FIRC (48 / 64 / 96 MHz), / DIVCORE;
 * DIVBUS (bus) and DIVSLOW (flash) from the core clock.
 * VDD_CORE is raised to 1.1 V (SPC core LDO normal voltage, normal drive), flash RWSC = 2 and the SRAM
 * to 1.1 V before the FIRC change (KW45B41Z-EVK BOARD_BootClockRUN; the reset default 1.0 V allows
 * 48 MHz).
 * Sequence (SDK board code): watchdog off, FPU, system clock on the SIRC while the FIRC is set up,
 * FIRC as safe clock, FIRC, final dividers.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back (FIRC fallback).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (KW45B41Z83 fsl_clock.c, system_KW45B41Z83.c, fsl_spc.c, KW45B41Z-EVK clock_config.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SCG_CSR                (*(volatile uint32_t *)0x4001E010UL)
#define SCG_RCCR               (*(volatile uint32_t *)0x4001E014UL)
#define SCG_SIRCCSR            (*(volatile uint32_t *)0x4001E200UL)
#define SCG_FIRCCSR            (*(volatile uint32_t *)0x4001E300UL)
#define SCG_FIRCCFG            (*(volatile uint32_t *)0x4001E308UL)
#define WDOG_CS                (*(volatile uint32_t *)0x4001A000UL)
#define WDOG_CNT               (*(volatile uint32_t *)0x4001A004UL)
#define WDOG_TOVAL             (*(volatile uint32_t *)0x4001A008UL)
#define SPC_SC                 (*(volatile uint32_t *)0x40016010UL)
#define SPC_SRAMCTL            (*(volatile uint32_t *)0x40016040UL)
#define SPC_ACTIVE_CFG         (*(volatile uint32_t *)0x40016100UL)
#define FMU_FCTRL              (*(volatile uint32_t *)0x40020008UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CSR_SCS(x)             (((x) >> 24) & 0xFUL)
#define CSR_DIVCORE(x)         (((x) >> 16) & 0xFUL)
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define CSR_EN                 (1UL << 0)    /* SIRCEN / FIRCEN / LPFLLEN / SPLLEN */
#define CSR_LK                 (1UL << 23)
#define CSR_VLD                (1UL << 24)
#define CSR_ERR                (1UL << 26)
#define WDOG_CS_EN             (1UL << 7)
#define WDOG_CS_UPDATE         (1UL << 5)
#define WDOG_CS_RCS            (1UL << 10)
#define WDOG_CS_ULK            (1UL << 11)
#define WDOG_CS_CMD32EN        (1UL << 13)
#define WDOG_UPDATE_KEY        (0xD928C520UL)
#define SPC_SC_BUSY            (1UL << 0)
#define ACTIVE_CFG_CORELDO     (0xDUL)       /* CORELDO_VDD_LVL (3:2) + CORELDO_VDD_DS (0) */
#define CORELDO_NORMAL_1V1     ((2UL << 2) | 1UL)   /* normal voltage 1.1 V, normal drive strength */
#define SRAMCTL_VSM_Msk        (0x3UL)
#define SRAMCTL_VSM_1V1        (0x2UL)
#define SRAMCTL_REQ            (1UL << 30)
#define SRAMCTL_ACK            (1UL << 31)
#define FCTRL_RWSC_Msk         (0xFUL)
#define FCTRL_RWSC_96MHZ       (0x2UL)

/* Settings */
#define CFG_SCS                CSR_SCS(VALUE_SCG_RCCR)
#define CFG_FIRC_RANGE         (VALUE_SCG_FIRCCFG & 0x3UL)
#define FIRC_HZ                ((CFG_FIRC_RANGE == 2UL) ? 96000000UL : ((CFG_FIRC_RANGE == 1UL) ? 64000000UL : 48000000UL))
#define SIRC_HZ                (6000000UL)
/* SIRC / FIRC while switching: core / 1, bus / 1, slow / 4 */
#define SAFE_SIRC              ((SCS_SIRC << 24) | 3UL)
#define SAFE_FIRC              ((SCS_FIRC << 24) | 3UL)
#define TIMEOUT                (0x40000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = TIMEOUT;

    while (((*reg & mask) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((*reg & mask) != 0UL);
}

/* Write the clock control register and wait for the system clock source to follow */
static void _sys_clock(volatile uint32_t *ccr, uint32_t value)
{
    uint32_t timeout = TIMEOUT;

    *ccr = value;
    while ((CSR_SCS(SCG_CSR) != CSR_SCS(value)) && (timeout != 0UL)) {
        timeout--;
    }
}

/* SDK system file: watchdog unlock (16 or 32 bit command), maximum timeout, disable */
static void _wdog_off(void)
{
    while ((WDOG_CS & WDOG_CS_RCS) == 0UL) {
    }
    if ((WDOG_CS & WDOG_CS_CMD32EN) != 0UL) {
        WDOG_CNT = WDOG_UPDATE_KEY;
    } else {
        WDOG_CNT = WDOG_UPDATE_KEY & 0xFFFFUL;
        WDOG_CNT = (WDOG_UPDATE_KEY >> 16) & 0xFFFFUL;
    }
    while ((WDOG_CS & WDOG_CS_ULK) == 0UL) {
    }
    WDOG_TOVAL = 0xFFFFUL;
    WDOG_CS = (WDOG_CS & ~WDOG_CS_EN) | WDOG_CS_UPDATE;
    while ((WDOG_CS & WDOG_CS_RCS) == 0UL) {
    }
}

/* SPC_SetActiveModeCoreLDORegulatorConfig (normal voltage 1.1 V), FMU wait states, SPC_SetSRAMOperateVoltage */
static void _core_voltage(void)
{
    while ((SPC_SC & SPC_SC_BUSY) != 0UL) {
    }
    SPC_ACTIVE_CFG = (SPC_ACTIVE_CFG & ~ACTIVE_CFG_CORELDO) | CORELDO_NORMAL_1V1;
    while ((SPC_SC & SPC_SC_BUSY) != 0UL) {
    }
    FMU_FCTRL = (FMU_FCTRL & ~FCTRL_RWSC_Msk) | FCTRL_RWSC_96MHZ;
    SPC_SRAMCTL = (SPC_SRAMCTL & ~SRAMCTL_VSM_Msk) | SRAMCTL_VSM_1V1;
    SPC_SRAMCTL |= SRAMCTL_REQ;
    while ((SPC_SRAMCTL & SRAMCTL_ACK) == 0UL) {
    }
    SPC_SRAMCTL &= ~SRAMCTL_REQ;
}

/* Called by the startup before .data / .bss are initialized: no RAM is written here. */
void SystemInit(void)
{
    volatile uint32_t *ccr = &SCG_RCCR;

    _wdog_off();

#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    /* FIRC / SIRC control registers unlocked */
    SCG_FIRCCSR &= ~CSR_LK;
    SCG_SIRCCSR &= ~CSR_LK;

    /* VDD_CORE 1.1 V, flash wait states and SRAM timing for up to 96 MHz */
    _core_voltage();

    _sys_clock(&SCG_RCCR, SAFE_SIRC);

    /* CLOCK_InitFirc: off, range, on, valid */
    SCG_FIRCCSR = CSR_ERR;
    SCG_FIRCCFG = VALUE_SCG_FIRCCFG;
    SCG_FIRCCSR = CSR_EN;
    if (!_wait_set(&SCG_FIRCCSR, CSR_VLD)) {
        /* no FIRC: stay on the SIRC */
        return;
    }
    _sys_clock(&SCG_RCCR, SAFE_FIRC);

    /* final source and dividers */
    _sys_clock(ccr, VALUE_SCG_RCCR);
}

/* Core clock from the SCG state: the configured clock, or the FIRC / SIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t csr = SCG_CSR;
    uint32_t div = CSR_DIVCORE(csr) + 1UL;

    if (CSR_SCS(csr) == CFG_SCS) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else if (CSR_SCS(csr) == SCS_FIRC) {
        SystemCoreClock = FIRC_HZ / div;
    } else {
        SystemCoreClock = SIRC_HZ / div;
    }
}
