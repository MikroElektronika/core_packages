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

#include "core_header.h"
#include "mcu.h"

/*
 * NXP S32K1xx clock initialization (generated for MikroE implementation).
 * System clock = FIRC 48 MHz (default), SIRC 8 MHz, SOSC or SPLL (S32K14x: SOSC / PREDIV x MULT / 2); core = system clock / DIVCORE.
 * The SPLL has no internal input: 80 / 112 MHz need a crystal. Above 80 MHz the MCU runs in HSRUN (112 MHz parts).
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (SCG code of the MCX E24x, which has the same clock module):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2026 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define TIMEOUT                (0x100000UL)
#define WAIT_WHILE(cond)       do { uint32_t t_ = TIMEOUT; while ((cond) && (0UL != t_)) { t_--; } } while (0)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

#define CFG_SCS                ((VALUE_SCG_RCCR & SCG_RCCR_SCS_MASK) >> SCG_RCCR_SCS_SHIFT)
#define CFG_HSRUN              (__SYSTEM_CLOCK > 80000000UL)
#define SCS_SOSC               (1UL)
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define SCS_SPLL               (6UL)
#define CFG_CCR                (SCG_RCCR_SCS_MASK | SCG_RCCR_DIVCORE_MASK | SCG_RCCR_DIVBUS_MASK | SCG_RCCR_DIVSLOW_MASK)
/* FIRC 48 MHz: core / 1, bus / 1, flash / 2 */
#define SAFE_FIRC              (SCG_RCCR_SCS(SCS_FIRC) | SCG_RCCR_DIVSLOW(1U))

static void _wdog_off(void)
{
    if (0UL != (WDOG->CS & WDOG_CS_CMD32EN_MASK)) {
        WDOG->CNT = 0xD928C520UL;
    } else {
        WDOG->CNT = 0xC520UL;
        WDOG->CNT = 0xD928UL;
    }
    WDOG->TOVAL = 0xFFFFUL;
    WDOG->CS = (WDOG->CS & ~WDOG_CS_EN_MASK) | WDOG_CS_UPDATE_MASK;
}

#if defined(LMEM_PCCCR_ENCACHE_MASK)
static void _code_cache_on(void)
{
    LMEM->PCCCR |= LMEM_PCCCR_INVW1_MASK | LMEM_PCCCR_INVW0_MASK;
    LMEM->PCCCR |= LMEM_PCCCR_GO_MASK;
    while (0UL != (LMEM->PCCCR & LMEM_PCCCR_GO_MASK)) {
    }
    LMEM->PCCCR |= LMEM_PCCCR_ENCACHE_MASK;
    __ISB();
    __DSB();
}
#endif

/* Clock control register of the current run mode, then wait for the system clock source */
static void _sys_clock(volatile uint32_t *ccr, uint32_t value)
{
    *ccr = value;
    WAIT_WHILE((value & SCG_RCCR_SCS_MASK) != (SCG->CSR & SCG_CSR_SCS_MASK));
}

static uint32_t _sosc(void)
{
    SCG->SOSCCSR = SCG_SOSCCSR_SOSCERR_MASK;
    SCG->SOSCCFG = VALUE_SCG_SOSCCFG & (SCG_SOSCCFG_EREFS_MASK | SCG_SOSCCFG_HGO_MASK | SCG_SOSCCFG_RANGE_MASK);
    SCG->SOSCCSR = SCG_SOSCCSR_SOSCEN_MASK;
    WAIT_WHILE(0UL == (SCG->SOSCCSR & SCG_SOSCCSR_SOSCVLD_MASK));
    return SCG->SOSCCSR & SCG_SOSCCSR_SOSCVLD_MASK;
}

#if defined(VALUE_SCG_SPLLCFG)
static uint32_t _spll(void)
{
    SCG->SPLLCSR = SCG_SPLLCSR_SPLLERR_MASK;
    SCG->SPLLCFG = VALUE_SCG_SPLLCFG & (SCG_SPLLCFG_PREDIV_MASK | SCG_SPLLCFG_MULT_MASK);
    SCG->SPLLCSR = SCG_SPLLCSR_SPLLEN_MASK;
    WAIT_WHILE(0UL == (SCG->SPLLCSR & SCG_SPLLCSR_SPLLVLD_MASK));
    return SCG->SPLLCSR & SCG_SPLLCSR_SPLLVLD_MASK;
}
#endif

void SystemInit(void)
{
    uint32_t ready;

    _wdog_off();
#if defined(LMEM_PCCCR_ENCACHE_MASK)
    _code_cache_on();
#endif

    /* FIRC (reset clock) on, system clock from it while the other sources start */
    SCG->FIRCCSR |= SCG_FIRCCSR_FIRCEN_MASK;
    WAIT_WHILE(0UL == (SCG->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK));
    _sys_clock(&SCG->RCCR, SAFE_FIRC);

    if (SCS_SIRC == CFG_SCS) {
        SCG->SIRCCSR |= SCG_SIRCCSR_SIRCEN_MASK;
        WAIT_WHILE(0UL == (SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK));
        ready = SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK;
    } else if (SCS_SOSC == CFG_SCS) {
        ready = _sosc();
#if defined(VALUE_SCG_SPLLCFG)
    } else if (SCS_SPLL == CFG_SCS) {
        ready = _sosc();                       /* the SPLL runs from the SOSC only */
        if (0UL != ready) {
            ready = _spll();
        }
#endif
    } else {
        ready = 1UL;
    }
    if (0UL == ready) {
        return;                                /* the source does not start: stay on the FIRC */
    }

#if defined(SMC_PMPROT_AHSRUN_MASK)
    if (CFG_HSRUN) {
        SCG->HCCR = SAFE_FIRC;
        SMC->PMPROT = SMC_PMPROT_AHSRUN_MASK | SMC_PMPROT_AVLP_MASK;
        SMC->PMCTRL = (SMC->PMCTRL & ~SMC_PMCTRL_RUNM_MASK) | SMC_PMCTRL_RUNM(3U);
        WAIT_WHILE(0x80UL != (SMC->PMSTAT & 0xFFUL));
        if (0x80UL != (SMC->PMSTAT & 0xFFUL)) {
            return;
        }
        _sys_clock(&SCG->HCCR, (VALUE_SCG_RCCR & CFG_CCR));
    } else
#endif
    {
        _sys_clock(&SCG->RCCR, (VALUE_SCG_RCCR & CFG_CCR));
    }
}

/* The configured clock, or the FIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t csr = SCG->CSR;

    if (CFG_SCS == ((csr & SCG_CSR_SCS_MASK) >> SCG_CSR_SCS_SHIFT)) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = 48000000UL / (((csr & SCG_CSR_DIVCORE_MASK) >> SCG_CSR_DIVCORE_SHIFT) + 1UL);
    }
}
