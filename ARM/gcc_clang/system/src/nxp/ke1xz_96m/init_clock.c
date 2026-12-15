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
 * NXP Kinetis KE12Z / KE13Z / KE17Z 96 MHz (512 KB flash) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK MKE17Z9 fsl_clock.c, system_MKE17Z9.c, FRDM-KE17Z512 BOARD_BootClockHSRUN; KE1xZP100M96SF0 data sheet table 41.
 * SCG system clock = SIRC 8 MHz, FIRC (48 / 52 / 56 / 60 MHz), LPFLL (48 / 72 / 96 MHz), / DIVCORE;
 * DIVSLOW (bus / flash) from the core clock.
 * Above 72 MHz core clock or with the LPFLL at 96 MHz the MCU runs in HSRUN (SMC, up to 96 MHz; flash programming is not
 * possible in HSRUN).
 * Sequence (SDK board code): watchdog off, system clock on the SIRC while the FIRC is set up,
 * FIRC as safe clock, HSRUN, LPFLL / SPLL start (stay on the FIRC if it does not start), final dividers.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back (FIRC fallback).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (MKE17Z9 fsl_clock.c, FRDM-KE17Z512 clock_config.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SCG_CSR                (*(volatile uint32_t *)0x40064010UL)
#define SCG_RCCR               (*(volatile uint32_t *)0x40064014UL)
#define SCG_HCCR               (*(volatile uint32_t *)0x4006401CUL)
#define SCG_SIRCCSR            (*(volatile uint32_t *)0x40064200UL)
#define SCG_FIRCCSR            (*(volatile uint32_t *)0x40064300UL)
#define SCG_FIRCCFG            (*(volatile uint32_t *)0x40064308UL)
#define SCG_LPFLLCSR           (*(volatile uint32_t *)0x40064500UL)
#define SCG_LPFLLCFG           (*(volatile uint32_t *)0x40064508UL)
#define SMC_PMPROT             (*(volatile uint32_t *)0x4007E008UL)
#define SMC_PMCTRL             (*(volatile uint32_t *)0x4007E00CUL)
#define SMC_PMSTAT             (*(volatile uint32_t *)0x4007E014UL)
#define WDOG_CS                (*(volatile uint32_t *)0x40052000UL)
#define WDOG_CNT               (*(volatile uint32_t *)0x40052004UL)
#define WDOG_TOVAL             (*(volatile uint32_t *)0x40052008UL)

#define CSR_SCS(x)             (((x) >> 24) & 0xFUL)
#define CSR_DIVCORE(x)         (((x) >> 16) & 0xFUL)
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define SCS_LPFLL              (5UL)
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
#define PMPROT_ALLOW_ALL       (0xAAUL)      /* AHSRUN, AVLP, ALLS, AVLLS (write once after reset) */
#define PMCTRL_RUNM_Msk        (0x60UL)
#define PMCTRL_RUNM_HSRUN      (0x60UL)
#define PMSTAT_RUN             (0x01UL)
#define PMSTAT_HSRUN           (0x80UL)

/* Settings */
#define CFG_SCS                CSR_SCS(VALUE_SCG_RCCR)
#define CFG_FIRC_RANGE         (VALUE_SCG_FIRCCFG & 0x3UL)
#define FIRC_HZ                (48000000UL + (CFG_FIRC_RANGE * 4000000UL))
#define SIRC_HZ                (8000000UL)
#define CFG_HSRUN              ((FOSC_KHZ_VALUE > 72000UL) || ((CFG_SCS == SCS_LPFLL) && ((VALUE_SCG_LPFLLCFG & 0x3UL) == 2UL)))
/* SIRC / FIRC while switching: core / 1, slow / 4 */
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
    if ((WDOG_CS & WDOG_CS_CMD32EN) != 0UL) {
        WDOG_CNT = WDOG_UPDATE_KEY;
    } else {
        WDOG_CNT = WDOG_UPDATE_KEY & 0xFFFFUL;
        WDOG_CNT = (WDOG_UPDATE_KEY >> 16) & 0xFFFFUL;
    }
    WDOG_TOVAL = 0xFFFFUL;
    WDOG_CS = (WDOG_CS & ~WDOG_CS_EN) | WDOG_CS_UPDATE;
}

/* SMC_SetPowerModeProtection(all) + SMC_SetPowerModeHsrun / SMC_SetPowerModeRun */
static void _run_mode(uint32_t runm, uint32_t pmstat)
{
    uint32_t timeout = TIMEOUT;

    SMC_PMCTRL = (SMC_PMCTRL & ~PMCTRL_RUNM_Msk) | runm;
    while ((SMC_PMSTAT != pmstat) && (timeout != 0UL)) {
        timeout--;
    }
}

/* Called by the startup before .data / .bss are initialized: no RAM is written here. */
void SystemInit(void)
{
    volatile uint32_t *ccr = CFG_HSRUN ? &SCG_HCCR : &SCG_RCCR;

    _wdog_off();

    /* SIRC on (reset default) as the clock while the FIRC is set up */
    SCG_SIRCCSR |= CSR_EN;
    (void)_wait_set(&SCG_SIRCCSR, CSR_VLD);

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

    if (CFG_HSRUN) {
        /* HSRUN: HCCR takes over, so it starts from the FIRC as well */
        SCG_HCCR = SAFE_FIRC;
        SMC_PMPROT = PMPROT_ALLOW_ALL;
        _run_mode(PMCTRL_RUNM_HSRUN, PMSTAT_HSRUN);
    }

    if (CFG_SCS == SCS_LPFLL) {
        /* CLOCK_InitLpFll: off, configuration, on, valid */
        SCG_LPFLLCSR = CSR_ERR;
        SCG_LPFLLCFG = VALUE_SCG_LPFLLCFG;
        SCG_LPFLLCSR = CSR_EN;
        if (!_wait_set(&SCG_LPFLLCSR, CSR_VLD)) {
            /* no LPFLL: stay on the FIRC (RUN mode) */
            SCG_LPFLLCSR = 0UL;
            if (CFG_HSRUN) {
                _sys_clock(&SCG_RCCR, SAFE_FIRC);
                _run_mode(0UL, PMSTAT_RUN);
            }
            return;
        }
    }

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
