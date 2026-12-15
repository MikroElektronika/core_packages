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
 * NXP Kinetis KE14F / KE16F / KE18F (168 MHz Cortex-M4F) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: NXP MKE18F16 DFP 12.2.0 fsl_clock.c, system_MKE18F16.c; KE1xFP100M168SF0 data sheet table 34 and SPLL specifications.
 * SCG system clock = SIRC 8 MHz, FIRC (48 MHz), SPLL (FIRC / PREDIV x MULT = VCO 180-360 MHz, SPLL = VCO / 2), / DIVCORE;
 * DIVBUS (bus) and DIVSLOW (flash) from the core clock.
 * Above 120 MHz core clock the MCU runs in HSRUN (SMC, up to 168 MHz; flash programming is not
 * possible in HSRUN).
 * Sequence (SDK board code): watchdog off, FPU, code cache, system clock on the SIRC while the FIRC is set up,
 * FIRC as safe clock, HSRUN, LPFLL / SPLL start (stay on the FIRC if it does not start), final dividers.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back (FIRC fallback).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (MKE18F16 fsl_clock.c, system_MKE18F16.c):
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
#define SCG_SPLLCSR            (*(volatile uint32_t *)0x40064600UL)
#define SCG_SPLLCFG            (*(volatile uint32_t *)0x40064608UL)
#define SMC_PMPROT             (*(volatile uint32_t *)0x4007E008UL)
#define SMC_PMCTRL             (*(volatile uint32_t *)0x4007E00CUL)
#define SMC_PMSTAT             (*(volatile uint32_t *)0x4007E014UL)
#define WDOG_CS                (*(volatile uint32_t *)0x40052000UL)
#define WDOG_CNT               (*(volatile uint32_t *)0x40052004UL)
#define WDOG_TOVAL             (*(volatile uint32_t *)0x40052008UL)
#define LMEM_PCCCR             (*(volatile uint32_t *)0xE0082000UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CSR_SCS(x)             (((x) >> 24) & 0xFUL)
#define CSR_DIVCORE(x)         (((x) >> 16) & 0xFUL)
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define SCS_SPLL               (6UL)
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
#define PCCCR_ENCACHE          (1UL << 0)
#define PCCCR_ENWRBUF          (1UL << 1)
#define PCCCR_INVW0            (1UL << 24)
#define PCCCR_INVW1            (1UL << 26)
#define PCCCR_GO               (1UL << 31)

/* Settings */
#define CFG_SCS                CSR_SCS(VALUE_SCG_RCCR)
#define CFG_FIRC_RANGE         (VALUE_SCG_FIRCCFG & 0x3UL)
#define FIRC_HZ                (48000000UL)
#define SIRC_HZ                (8000000UL)
#define CFG_HSRUN              (FOSC_KHZ_VALUE > 120000UL)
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

#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    /* code bus cache: invalidate both ways, then enable with the write buffer */
    LMEM_PCCCR |= PCCCR_INVW1 | PCCCR_INVW0;
    LMEM_PCCCR |= PCCCR_GO;
    while ((LMEM_PCCCR & PCCCR_GO) != 0UL) {
    }
    LMEM_PCCCR |= PCCCR_ENWRBUF | PCCCR_ENCACHE;
    __asm volatile ("isb");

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

    if (CFG_SCS == SCS_SPLL) {
        /* CLOCK_InitSysPll: off, configuration, on, valid */
        SCG_SPLLCSR = CSR_ERR;
        SCG_SPLLCFG = VALUE_SCG_SPLLCFG;
        SCG_SPLLCSR = CSR_EN;
        if (!_wait_set(&SCG_SPLLCSR, CSR_VLD)) {
            /* no SPLL: stay on the FIRC (RUN mode) */
            SCG_SPLLCSR = 0UL;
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
