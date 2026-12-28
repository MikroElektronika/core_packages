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
 * NXP MCX N23x / N24x / N52x / N53x / N54x / N55x / N94x clock initialization (generated for MikroE implementation).
 *
 * Main clock = FRO12M (SIRC), FRO_HF (FIRC 48 / 144 MHz) or PLL0 (FIRC 48 MHz / N x M / (2 x P)), SCG RCCR.SCS;
 * CPU / system clock = main clock / AHBCLKDIV, 150 MHz at most. Both cores of the dual-core parts run from it.
 * Core voltage (DCDC, LDO_CORE, SRAM timing) and flash wait states follow CLOCK_SetFLASHAccessCyclesForFreq and the
 * board configurations: 1.0 V up to 50 MHz, 1.1 V up to 100 MHz, 1.2 V up to 150 MHz.
 * The primary core configures the clocks and releases the second core when the flash holds an image for it; the second
 * core (CORE_CM33_CORE1) only sets up its own core registers.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * The voltage, flash timing, PLL and core start sequences are ported from the NXP MCUXpresso SDK
 * (fsl_clock.c, fsl_spc.c, system_MCXN947_cm33_core0.c, clock_config.c, mcmgr_internal_core_api_mcxnx4x.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2026 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define TIMEOUT                (0x100000UL)
#define WAIT_WHILE(cond)       do { uint32_t t_ = TIMEOUT; while ((cond) && (0UL != t_)) { t_--; } } while (0)

/* Settings */
#define CFG_SCS                ((VALUE_SCG_RCCR & SCG_RCCR_SCS_MASK) >> SCG_RCCR_SCS_SHIFT)
#define CFG_AHBDIV             (VALUE_SYSCON_AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK)
#define CFG_M                  (VALUE_SCG_APLLMDIV & SCG_APLLMDIV_MDIV_MASK)
#define CFG_N                  (VALUE_SCG_APLLNDIV & SCG_APLLNDIV_NDIV_MASK)
#define CFG_P                  (VALUE_SCG_APLLPDIV & SCG_APLLPDIV_PDIV_MASK)
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define SCS_APLL               (5UL)
/* Loop filter: pllFindSel() (normal mode) */
#define CFG_SELP               ((((CFG_M >> 2U) + 1UL) >= 31UL) ? 31UL : ((CFG_M >> 2U) + 1UL))
#define CFG_SELI_RAW           ((CFG_M >= 8000UL) ? 1UL : (CFG_M >= 122UL) ? (8000UL / CFG_M) : ((2UL * (CFG_M / 4UL)) + 3UL))
#define CFG_SELI               ((CFG_SELI_RAW >= 63UL) ? 63UL : CFG_SELI_RAW)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static void _coprocessors(void)
{
    SCB->CPACR |= (3UL << 0) | (3UL << 2);     /* CP0, CP1 full access (PowerQuad) */
    SCB->NSACR |= (3UL << 0) | (3UL << 10);    /* CP0, CP1, CP10, CP11 non-secure access */
    __DSB();
    __ISB();
}

#if !defined(CORE_CM33_CORE1)

#if defined(SYSCON_CPUCTRL_CPU1CLKEN_MASK)
/* Image of the second core, from the linker script (0 on the single-core parts) */
extern const uint32_t __core1_image[] __attribute__((weak));
extern const uint32_t __core1_flash_end[] __attribute__((weak));
extern const uint32_t __core1_ram_start[] __attribute__((weak));
extern const uint32_t __core1_ram_end[] __attribute__((weak));

/* mcmgr_start_core_internal() */
static void _start_core1(void)
{
    uint32_t image = (uint32_t)__core1_image;
    uint32_t sp, pc, ctrl;

    if (0UL == image) {
        return;
    }
    sp = *(volatile uint32_t *)image;
    pc = *(volatile uint32_t *)(image + 4UL);
    if ((sp <= (uint32_t)__core1_ram_start) || (sp > (uint32_t)__core1_ram_end) || (0UL != (sp & 7UL)) ||
        (pc <= image) || (pc >= (uint32_t)__core1_flash_end) || (0UL == (pc & 1UL))) {
        return;                                /* No image for the second core: it stays in reset */
    }
    SYSCON->CPBOOT = image & SYSCON_CPBOOT_CPBOOT_MASK;
    ctrl = SYSCON->CPUCTRL | 0xC0C40000UL;     /* write key */
    SYSCON->CPUCTRL = ctrl | SYSCON_CPUCTRL_CPU1RSTEN_MASK | SYSCON_CPUCTRL_CPU1CLKEN_MASK;
    SYSCON->CPUCTRL = (ctrl | SYSCON_CPUCTRL_CPU1CLKEN_MASK) & ~SYSCON_CPUCTRL_CPU1RSTEN_MASK;
}
#endif

/* system_MCXN947_cm33_core0.c */
static void _system_setup(void)
{
    SYSCON->ECC_ENABLE_CTRL = 0UL;             /* RAM ECC off: the whole RAM is available */
    SYSCON->NVM_CTRL &= ~SYSCON_NVM_CTRL_DIS_MBECC_ERR_DATA_MASK;
    SYSCON->LPCAC_CTRL &= ~SYSCON_LPCAC_CTRL_DIS_LPCAC_MASK;    /* code cache on */

    /* Analog and digital glitch detectors: no chip reset, off */
    ITRC0->OUT_SEL[4][0] = (ITRC0->OUT_SEL[4][0] & ~ITRC_OUT_SEL_IN9_SELn_MASK) | ITRC_OUT_SEL_IN9_SELn(0x2U);
    ITRC0->OUT_SEL[4][1] = (ITRC0->OUT_SEL[4][1] & ~ITRC_OUT_SEL_IN9_SELn_MASK) | ITRC_OUT_SEL_IN9_SELn(0x2U);
    SPC0->ACTIVE_CFG |= SPC_ACTIVE_CFG_GLITCH_DETECT_DISABLE_MASK;
    SPC0->GLITCH_DETECT_SC &= ~SPC_GLITCH_DETECT_SC_LOCK_MASK;
    SPC0->GLITCH_DETECT_SC = 0x3CU;
    SPC0->GLITCH_DETECT_SC |= SPC_GLITCH_DETECT_SC_LOCK_MASK;
    ITRC0->OUT_SEL[4][0] = (ITRC0->OUT_SEL[4][0] & ~ITRC_OUT_SEL_IN0_SELn_MASK) | ITRC_OUT_SEL_IN0_SELn(0x2U);
    ITRC0->OUT_SEL[4][1] = (ITRC0->OUT_SEL[4][1] & ~ITRC_OUT_SEL_IN0_SELn_MASK) | ITRC_OUT_SEL_IN0_SELn(0x2U);
    GDET0->GDET_ENABLE1 = 0U;
    GDET1->GDET_ENABLE1 = 0U;
    SPC0->CORELDO_CFG |= (1UL << 24U);         /* bandgap buffer to the ADC */
}

static void _dcdc(uint32_t level)
{
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
    SPC0->ACTIVE_CFG = (SPC0->ACTIVE_CFG & ~SPC_ACTIVE_CFG_DCDC_VDD_DS_MASK) | SPC_ACTIVE_CFG_DCDC_VDD_DS(2U);
    SPC0->ACTIVE_CFG = (SPC0->ACTIVE_CFG & ~SPC_ACTIVE_CFG_DCDC_VDD_LVL_MASK) | SPC_ACTIVE_CFG_DCDC_VDD_LVL(level);
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
}

static void _core_ldo(uint32_t level)
{
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
    SPC0->ACTIVE_CFG |= SPC_ACTIVE_CFG_CORELDO_VDD_DS_MASK;
    SPC0->ACTIVE_CFG = (SPC0->ACTIVE_CFG & ~SPC_ACTIVE_CFG_CORELDO_VDD_LVL_MASK) | SPC_ACTIVE_CFG_CORELDO_VDD_LVL(level);
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
}

/* level: 1 = 1.0 V, 2 = 1.1 V, 3 = 1.2 V */
static void _voltage(uint32_t level)
{
    uint32_t now = (SPC0->ACTIVE_CFG & SPC_ACTIVE_CFG_CORELDO_VDD_LVL_MASK) >> SPC_ACTIVE_CFG_CORELDO_VDD_LVL_SHIFT;

    if (level >= now) {
        _dcdc(level);
        _core_ldo(level);
    } else {
        _core_ldo(level);
        _dcdc(level);
    }
}

static void _sram_voltage(uint32_t vsm)
{
    SPC0->SRAMCTL = SPC_SRAMCTL_VSM(vsm);
    SPC0->SRAMCTL |= SPC_SRAMCTL_REQ_MASK;
    WAIT_WHILE(0UL == (SPC0->SRAMCTL & SPC_SRAMCTL_ACK_MASK));
    SPC0->SRAMCTL &= ~SPC_SRAMCTL_REQ_MASK;
}

static void _main_clock(uint32_t scs)
{
    SCG0->RCCR = (SCG0->RCCR & ~SCG_RCCR_SCS_MASK) | SCG_RCCR_SCS(scs);
    WAIT_WHILE(SCG_CSR_SCS(scs) != (SCG0->CSR & SCG_CSR_SCS_MASK));
}

/* CLOCK_SetPLL0Freq(), integer mode, 48 MHz FIRC input */
static uint32_t _pll0(void)
{
    SCG0->LDOCSR |= SCG_LDOCSR_LDOEN_MASK;
    SCG0->APLLCSR &= ~(SCG_APLLCSR_APLLPWREN_MASK | SCG_APLLCSR_APLLCLKEN_MASK);
    SCG0->APLLCTRL = SCG_APLLCTRL_SOURCE(1U) | SCG_APLLCTRL_SELI(CFG_SELI) | SCG_APLLCTRL_SELP(CFG_SELP);
    SCG0->APLLNDIV = CFG_N;
    SCG0->APLLNDIV = CFG_N | SCG_APLLNDIV_NREQ_MASK;
    SCG0->APLLPDIV = CFG_P;
    SCG0->APLLPDIV = CFG_P | SCG_APLLPDIV_PREQ_MASK;
    SCG0->APLLMDIV = CFG_M;
    SCG0->APLLMDIV = CFG_M | SCG_APLLMDIV_MREQ_MASK;
    SCG0->APLLSSCG0 = 0UL;
    SCG0->APLLSSCG1 = 0UL;
    SCG0->TRIM_LOCK = 0x5A5A0001UL;
    SCG0->APLLLOCK_CNFG = SCG_APLLLOCK_CNFG_LOCK_TIME((48000000UL / CFG_N) / 2000UL + 300UL);
    SCG0->APLLCSR |= SCG_APLLCSR_APLLPWREN_MASK | SCG_APLLCSR_APLLCLKEN_MASK;
    WAIT_WHILE(0UL == (SCG0->APLLCSR & SCG_APLLCSR_APLL_LOCK_MASK));
    SCG0->APLLCSR &= ~(SCG_APLLCSR_APLLCM_MASK | SCG_APLLCSR_APLLCMRE_MASK);
    return SCG0->APLLCSR & SCG_APLLCSR_APLL_LOCK_MASK;
}

void SystemInit(void)
{
    uint32_t ws, level, ready;

    _coprocessors();
    _system_setup();

    /* Voltage level and flash wait states for the system clock */
    if (__SYSTEM_CLOCK > 100000000UL) {
        level = 3UL;
        ws = 3UL;
    } else if (__SYSTEM_CLOCK > 50000000UL) {
        level = 2UL;
        ws = (__SYSTEM_CLOCK > 64000000UL) ? 2UL : 1UL;
    } else {
        level = 1UL;
        ws = (__SYSTEM_CLOCK > 24000000UL) ? 1UL : 0UL;
    }

    _main_clock(SCS_SIRC);                     /* FRO12M while voltage and sources change */
    _voltage(level);
    FMU0->FCTRL = (FMU0->FCTRL & ~FMU_FCTRL_RWSC_MASK) | FMU_FCTRL_RWSC(ws);
    _sram_voltage(level);

    /* FIRC: 48 MHz (also the PLL0 input) or 144 MHz */
    ready = 1UL;
    if (SCS_SIRC != CFG_SCS) {
        SCG0->FIRCCFG = VALUE_SCG_FIRCCFG & SCG_FIRCCFG_RANGE_MASK;
        SCG0->FIRCCSR &= ~SCG_FIRCCSR_LK_MASK;
        SCG0->FIRCCSR |= SCG_FIRCCSR_FIRC_SCLK_PERIPH_EN_MASK;
        SCG0->FIRCCSR |= SCG_FIRCCSR_FIRC_FCLK_PERIPH_EN_MASK;
        SCG0->FIRCCSR |= SCG_FIRCCSR_FIRCEN_MASK;
        WAIT_WHILE(0UL == (SCG0->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK));
        ready = SCG0->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK;
    }
    if ((SCS_APLL == CFG_SCS) && (0UL != ready)) {
        ready = _pll0();
    }

    /* Core divider (no HALT / RESET bits), then the main clock source; FRO12M stays when a source fails */
    SYSCON->AHBCLKDIV = CFG_AHBDIV;
    if (0UL != ready) {
        _main_clock(CFG_SCS);
    }

#if defined(SYSCON_CPUCTRL_CPU1CLKEN_MASK)
    _start_core1();
#endif
}

#else /* CORE_CM33_CORE1: the clocks are set by the primary core */

void SystemInit(void)
{
    _coprocessors();
}

#endif

void SystemCoreClockUpdate(void)
{
    uint32_t hz;

    switch ((SCG0->CSR & SCG_CSR_SCS_MASK) >> SCG_CSR_SCS_SHIFT) {
    case SCS_SIRC:
        hz = 12000000UL;
        break;
    case SCS_FIRC:
        hz = (0UL != (SCG0->FIRCCFG & SCG_FIRCCFG_RANGE_MASK)) ? 144000000UL : 48000000UL;
        break;
    case SCS_APLL:
        hz = ((48000000UL / (SCG0->APLLNDIV & SCG_APLLNDIV_NDIV_MASK)) * (SCG0->APLLMDIV & SCG_APLLMDIV_MDIV_MASK)) /
             (2UL * (SCG0->APLLPDIV & SCG_APLLPDIV_PDIV_MASK));
        break;
    default:
        hz = 0UL;
        break;
    }
    SystemCoreClock = hz / ((SYSCON->AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK) + 1UL);
}
