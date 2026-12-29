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
 * NXP K32L3A60 clock initialization (generated for MikroE implementation).
 * System clock (both cores) = SIRC 8 MHz, FIRC 48 - 60 MHz or LPFLL 48 / 72 MHz, / DIVCORE; RUN mode up to 48 MHz, HSRUN up to 72 MHz (needs the 1.4 V core supply).
 * Core 0 (Cortex-M4) sets the clocks and starts core 1 (Cortex-M0+).
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (K32L3A60: system files, fsl_clock.c; fsl_mu.c, mcmgr; FRDM-K32L3A6 clock_config.c):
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

/* Image of the second core, from the linker script (0 on the single-core parts) */
extern const uint32_t __core1_image[] __attribute__((weak));
extern const uint32_t __core1_flash_end[] __attribute__((weak));
extern const uint32_t __core1_ram_start[] __attribute__((weak));
extern const uint32_t __core1_ram_end[] __attribute__((weak));

/* Vector table address of the second core, 0 when the flash holds no image for it (it stays in reset then) */
static uint32_t _core1_image(void)
{
    uint32_t image = (uint32_t)__core1_image;
    uint32_t sp, pc;

    if (0UL == image) {
        return 0UL;
    }
    sp = *(volatile uint32_t *)image;
    pc = *(volatile uint32_t *)(image + 4UL);
    if ((sp <= (uint32_t)__core1_ram_start) || (sp > (uint32_t)__core1_ram_end) || (0UL != (sp & 7UL)) ||
        (pc <= image) || (pc >= (uint32_t)__core1_flash_end) || (0UL == (pc & 1UL))) {
        return 0UL;
    }
    return image;
}

#if defined( CORE_CM0PLUS )

/* Core 1: the clocks are set by core 0; its own watchdog is switched off (SDK system file) */
static void _wdog_off(WDOG_Type *wdog);

void SystemInit(void)
{
    _wdog_off(WDOG1);
}

#else

#define CFG_SCS                ((VALUE_SCG_RCCR & SCG_RCCR_SCS_MASK) >> SCG_RCCR_SCS_SHIFT)
#define CFG_HSRUN              (__SYSTEM_CLOCK > 48000000UL)
#define SCS_SIRC               (2UL)
#define SCS_LPFLL              (5UL)
/* SIRC 8 MHz / FIRC while switching: core / 1, bus / 1, ext / 1, slow / 4 */
#define SAFE_SIRC              (SCG_RCCR_SCS(SCS_SIRC) | SCG_RCCR_DIVSLOW(3U))
#define PCC_MUA                (0x94UL / 4UL)          /* PCC0 CLKCFG index of the MUA (fsl_clock.h) */
#define PMSTAT_HSRUN           (0x80UL)

static void _wdog_off(WDOG_Type *wdog);

static void _sys_clock(volatile uint32_t *ccr, uint32_t value)
{
    *ccr = value;
    WAIT_WHILE((value & SCG_CSR_SCS_MASK) != (SCG->CSR & SCG_CSR_SCS_MASK));
}

/* MU_BootCoreB (fsl_mu.c), boot from its flash base: the Cortex-M0+ starts only when its flash holds an image */
static void _start_core1(void)
{
    if (0UL != _core1_image()) {
        PCC0->CLKCFG[PCC_MUA] |= PCC_CLKCFG_CGC_MASK;
        MUA->SR = MU_SR_RDIP_MASK;
        MUA->CCR = MUA->CCR & ~(MU_CCR_HR_MASK | MU_CCR_RSTH_MASK | MU_CCR_BOOT_MASK);
    }
}

static uint32_t _clock(void)
{
    /* SIRC (8 MHz) as safe clock */
    SCG->SIRCCSR |= SCG_SIRCCSR_SIRCEN_MASK;
    WAIT_WHILE(0UL == (SCG->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK));
    _sys_clock(&SCG->RCCR, SAFE_SIRC);
    if (SCS_SIRC == CFG_SCS) {
        return 1UL;
    }

    /* FIRC: range, on (CLOCK_InitFirc) */
    SCG->FIRCCSR = SCG_FIRCCSR_FIRCERR_MASK;
    SCG->FIRCCFG = VALUE_SCG_FIRCCFG & SCG_FIRCCFG_RANGE_MASK;
    SCG->FIRCCSR = SCG_FIRCCSR_FIRCEN_MASK | SCG_FIRCCSR_FIRCTREN_MASK;
    WAIT_WHILE(0UL == (SCG->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK));
    if (0UL == (SCG->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK)) {
        return 0UL;
    }
    if (SCS_LPFLL == CFG_SCS) {
        /* CLOCK_InitLpFll, factory trim */
        SCG->LPFLLCSR = SCG_LPFLLCSR_LPFLLERR_MASK;
        SCG->LPFLLCFG = VALUE_SCG_LPFLLCFG & SCG_LPFLLCFG_FSEL_MASK;
        SCG->LPFLLCSR |= SCG_LPFLLCSR_LPFLLEN_MASK;
        WAIT_WHILE(0UL == (SCG->LPFLLCSR & SCG_LPFLLCSR_LPFLLVLD_MASK));
        return SCG->LPFLLCSR & SCG_LPFLLCSR_LPFLLVLD_MASK;
    }
    return 1UL;
}

void SystemInit(void)
{
    _wdog_off(WDOG0);

    /* The boot ROM does not restore these registers when it was used (SDK system file) */
    if (0UL != (FTFE->FOPT3 & 0x40UL)) {
        LPTMR0->CSR = 0UL;
        LPTMR0->PSR = 0UL;
        SCB->AIRCR = 0x05FA0000UL;
    }

    if (0UL != _clock()) {
        if (CFG_HSRUN) {
            /* above 48 MHz: high speed run mode (72 MHz maximum), clock control register of that mode */
            SCG->HCCR = SAFE_SIRC;
            SMC0->PMPROT = SMC_PMPROT_AHSRUN_MASK | SMC_PMPROT_AVLP_MASK | SMC_PMPROT_ALLS_MASK | SMC_PMPROT_AVLLS_MASK;
            SMC0->PMCTRL = (SMC0->PMCTRL & ~SMC_PMCTRL_RUNM_MASK) | SMC_PMCTRL_RUNM(3U);
            WAIT_WHILE(PMSTAT_HSRUN != (SMC0->PMSTAT & SMC_PMSTAT_PMSTAT_MASK));
            if (PMSTAT_HSRUN == (SMC0->PMSTAT & SMC_PMSTAT_PMSTAT_MASK)) {
                _sys_clock(&SCG->HCCR, VALUE_SCG_RCCR);
            }
        } else {
            _sys_clock(&SCG->RCCR, VALUE_SCG_RCCR);
        }
    }
    _start_core1();
}

#endif

static void _wdog_off(WDOG_Type *wdog)
{
    if (0UL != (wdog->CS & WDOG_CS_CMD32EN_MASK)) {
        wdog->CNT = 0xD928C520UL;
    } else {
        wdog->CNT = 0xC520UL;
        wdog->CNT = 0xD928UL;
    }
    wdog->TOVAL = 0xFFFFUL;
    wdog->CS = (wdog->CS & ~WDOG_CS_EN_MASK) | WDOG_CS_UPDATE_MASK;
}

/* The configured clock, or the SIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t csr = SCG->CSR;

    if ((VALUE_SCG_RCCR & SCG_RCCR_SCS_MASK) == (csr & SCG_CSR_SCS_MASK)) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = 8000000UL / (((csr & SCG_CSR_DIVCORE_MASK) >> SCG_CSR_DIVCORE_SHIFT) + 1UL);
    }
}
