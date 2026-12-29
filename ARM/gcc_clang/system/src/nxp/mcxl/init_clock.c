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
 * NXP MCX L14x (48 MHz) / L25x (96 MHz) clock initialization (generated for MikroE implementation).
 * Main clock = FIRC 36 - 96 MHz (/ 1 or / 2) or SIRC 12 MHz; CPU clock = main clock / AHBCLKDIV. Core supply 1.0 V and
 * 1 flash wait state up to 48 MHz, 1.1 V and 2 wait states above.
 * The Cortex-M33 configures the clocks, copies the image of the Cortex-M0+ (CORE_CM0PLUS) from the flash to the always-on
 * RAM and releases it. The Cortex-M0+ always runs at 10 MHz (LPIRC).
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (MCXL255 / MCXL144 fsl_clock.c, fsl_pmu.h, clock_config.c, mcmgr_internal_core_api_mcxl20.c):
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

#if defined(CORE_CM0PLUS)
uint32_t SystemCoreClock = 10000000UL;      /*!< System Clock Frequency (Core Clock) */
#else
uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */
#endif

#if defined(CORE_CM0PLUS)

/* AON core: LPIRC 10 MHz, set up by the primary core */
void SystemInit(void)
{
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = 10000000UL;
}

#else

#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
#define CFG_SCS                ((VALUE_SCG_RCCR & SCG_RCCR_SCS_MASK) >> SCG_RCCR_SCS_SHIFT)
#define CFG_AHBDIV             (VALUE_SYSCON_AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK)
#define CFG_FREQ               ((VALUE_SCG_FIRCCFG & SCG_FIRCCFG_FREQ_SEL_MASK) >> SCG_FIRCCFG_FREQ_SEL_SHIFT)
#define MAIN_CLOCK             (__SYSTEM_CLOCK * (CFG_AHBDIV + 1UL))
/* Factory trims (IFR1), fsl_clock.h */
#define IFR1_FIRC_36_72        (*(volatile const uint32_t *)0x01100878UL)
#define IFR1_CORE_1V0          (*(volatile const uint32_t *)0x01100884UL)
#define IFR1_CORE_1V1          (*(volatile const uint32_t *)0x01100888UL)
#define IFR1_LVD_HVD_0         (*(volatile const uint32_t *)0x01100890UL)
#define IFR1_LVD_HVD_1         (*(volatile const uint32_t *)0x01100894UL)
#define VDD_CORE_AON_0V785     (0x15UL)

/* Image of the AON core, from the linker script: linked for its RAM (0x00000000), stored in the flash */
extern const uint32_t __core1_image[];
extern const uint32_t __core1_flash_end[];
#define AON_SRAM               ((volatile uint32_t *)0xA1000000UL)   /* AON core RAM on the system bus */
#define AON_SRAM_SIZE          (0x8000UL)

/* Busy wait, at most 4 cycles per turn are counted: long enough for every clock up to 96 MHz */
static void _delay_us(uint32_t us)
{
    for (volatile uint32_t i = us * 24UL; 0UL != i; i--) {
    }
}

static void _main_clock(uint32_t scs)
{
    SCG0->RCCR = (SCG0->RCCR & ~SCG_RCCR_SCS_MASK) | SCG_RCCR_SCS(scs);
    WAIT_WHILE(SCG_CSR_SCS(scs) != (SCG0->CSR & SCG_CSR_SCS_MASK));
}

/* Main domain supply: 1.0 V up to 48 MHz, 1.1 V above (factory trimmed) */
static void _core_voltage(uint32_t is_1v1)
{
    uint32_t core = (0UL != is_1v1) ? IFR1_CORE_1V1 : IFR1_CORE_1V0;
    uint32_t lvd = (0UL != is_1v1) ? (IFR1_LVD_HVD_0 >> 16U) : (IFR1_LVD_HVD_0 >> 12U);
    uint32_t hvd = (0UL != is_1v1) ? IFR1_LVD_HVD_1 : (IFR1_LVD_HVD_0 >> 28U);

    AON__PMU->VDD_CORE_MAIN_CONFIG = (AON__PMU->VDD_CORE_MAIN_CONFIG & ~PMU_VDD_CORE_MAIN_CONFIG_VDD_CORE_MAIN_ACONFIG_MASK) |
                                     PMU_VDD_CORE_MAIN_CONFIG_VDD_CORE_MAIN_ACONFIG(core & 0xFFUL);
    AON__PMU->PCTRL &= ~PMU_PCTRL_VDD_MAIN_LPWR_MASK;
    _delay_us(20UL);
    AON__PMU->PMU_TRIM4 = (AON__PMU->PMU_TRIM4 & ~(PMU_PMU_TRIM4_LVD_LV_TRIM_MASK | PMU_PMU_TRIM4_HVD_LV_TRIM_MASK)) |
                          PMU_PMU_TRIM4_LVD_LV_TRIM(lvd & 0xFUL) | PMU_PMU_TRIM4_HVD_LV_TRIM(hvd & 0xFUL);
}

/* CLOCK_SetupFROHFClocking() */
static void _firc(void)
{
    uint32_t trim = IFR1_FIRC_36_72;

    SCG0->FIRCCFG = VALUE_SCG_FIRCCFG & (SCG_FIRCCFG_FREQ_SEL_MASK | SCG_FIRCCFG_DIV2_SEL_MASK);
    SCG0->FIRCCSR &= ~SCG_FIRCCSR_LK_MASK;
    SCG0->FIRCCSR |= SCG_FIRCCSR_FIRC_FCLK_PERIPH_EN_MASK;
    SCG0->FIRCCSR |= SCG_FIRCCSR_FIRCEN_MASK;
    WAIT_WHILE(0UL == (SCG0->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK));
    if (((0UL == CFG_FREQ) || (4UL == CFG_FREQ)) && (0xFFFFFFFFUL != trim)) {
        /* 36 / 72 MHz have trims of their own, the reset value of FIRCTRIM fits the other frequencies */
        SCG0->FIRCTCFG = SCG_FIRCTCFG_TRIMSRC(3U);
        SCG0->FIRCCSR &= ~(SCG_FIRCCSR_FIRCTREN_MASK | SCG_FIRCCSR_FIRCTRUP_MASK);
        SCG0->FIRCCSR |= SCG_FIRCCSR_FIRCTREN_MASK;
        SCG0->FIRCSTAT = SCG_FIRCSTAT_TRIMCOAR((trim & SCG_FIRCTRIM_TRIMCOAR_MASK) >> SCG_FIRCTRIM_TRIMCOAR_SHIFT) |
                         SCG_FIRCSTAT_TRIMFINE((trim & SCG_FIRCTRIM_TRIMFINE_MASK) >> SCG_FIRCTRIM_TRIMFINE_SHIFT);
    }
    SCG0->FIRCCSR |= SCG_FIRCCSR_LK_MASK;
}

/* Always-on domain: LPIRC 10 MHz as root clock of the AON core, 0.785 V (needed for 10 MHz) */
static void _aon_clock(void)
{
    AON__PMU->VDD_CORE_AON_CONFIG = (AON__PMU->VDD_CORE_AON_CONFIG & ~PMU_VDD_CORE_AON_CONFIG_VDD_CORE_AON_ACONFIG_MASK) |
                                    PMU_VDD_CORE_AON_CONFIG_VDD_CORE_AON_ACONFIG(VDD_CORE_AON_0V785);
    _delay_us(20UL);
    AON__CGU->CLK_CONFIG |= CGU_CLK_CONFIG_LPIRC_EN_MASK;
    _delay_us(500UL);
    AON__CGU->CLK_CONFIG &= ~CGU_CLK_CONFIG_SEL_MODE_MASK;
    AON__CGU->CLK_CONFIG &= ~CGU_CLK_CONFIG_ROOT_CLK_SEL_MASK;
    AON__CGU->CLOCK_DIV &= ~CGU_CLOCK_DIV_CLK_DIV_EN_MASK;
}

/* Copies the AON core image to its RAM and releases the core, mcmgr_start_core_internal() */
static void _start_core1(void)
{
    const uint32_t *image = __core1_image;
    uint32_t size = (uint32_t)__core1_flash_end - (uint32_t)__core1_image;

    if ((0UL == image[0]) || (image[0] > AON_SRAM_SIZE) || (0UL != (image[0] & 7UL)) ||
        (image[1] >= AON_SRAM_SIZE) || (image[1] <= 0x40UL) || (0UL == (image[1] & 1UL))) {
        return;                                /* No image for the AON core: it stays in reset */
    }
    _aon_clock();
    AON__CGU->PER_CLK_EN = 0x7FE7UL;
    AON__CGU->RST_SUB_BLK &= ~CGU_RST_SUB_BLK_CM0P_RST_REL_MASK;
    for (uint32_t i = 0UL; i < (size / 4UL); i++) {
        AON_SRAM[i] = image[i];
    }
    __DSB();
    AON__CGU->RST_SUB_BLK |= CGU_RST_SUB_BLK_CM0P_RST_REL_MASK;
}

void SystemInit(void)
{
    AON__CGU->PER_CLK_EN |= CGU_PER_CLK_EN_APB_CLK_MASK;   /* PMU and AON clock registers */

    /* SIRC 12 MHz while the voltage, the wait states and the FIRC change */
    SCG0->SIRCCSR &= ~SCG_SIRCCSR_LK_MASK;
    SCG0->SIRCCSR |= SCG_SIRCCSR_SIRC_CLK_PERIPH_EN_MASK | SCG_SIRCCSR_SIRC_CLK_FLASH_EN_MASK;
    SCG0->SIRCCSR |= SCG_SIRCCSR_LK_MASK;
    WAIT_WHILE(0UL == (SCG0->SIRCCSR & SCG_SIRCCSR_SIRCVLD_MASK));
    _main_clock(SCS_SIRC);

    _core_voltage((MAIN_CLOCK > 48000000UL) ? 1UL : 0UL);
    FMU0->FCTRL = (FMU0->FCTRL & ~FMU_FCTRL_RWSC_MASK) | FMU_FCTRL_RWSC((MAIN_CLOCK > 48000000UL) ? 2U : 1U);
    _firc();

    SYSCON->CLKUNLOCK &= ~SYSCON_CLKUNLOCK_CLKGEN_LOCKOUT_MASK;
    SYSCON->AHBCLKDIV = CFG_AHBDIV;
    WAIT_WHILE(0UL != (SYSCON->AHBCLKDIV & SYSCON_AHBCLKDIV_UNSTAB_MASK));
    SYSCON->AHBAIPSCLKDIV = 0UL;               /* slow clock = CPU clock / 4 */
    SYSCON->CLKUNLOCK |= SYSCON_CLKUNLOCK_CLKGEN_LOCKOUT_MASK;

    if (SCS_FIRC == CFG_SCS) {
        _main_clock(SCS_FIRC);
    }
    _start_core1();
}

void SystemCoreClockUpdate(void)
{
    if (((SCG0->CSR & SCG_CSR_SCS_MASK) >> SCG_CSR_SCS_SHIFT) == CFG_SCS) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = 12000000UL / ((SYSCON->AHBCLKDIV & SYSCON_AHBCLKDIV_DIV_MASK) + 1UL);
    }
}
#endif
