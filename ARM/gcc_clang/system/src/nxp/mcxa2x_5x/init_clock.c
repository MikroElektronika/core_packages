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
 * NXP MCX A286 / A287 / A456 / A457 / A536 / A537 / A556 / A557 / A566 / A567 / A577 clock initialization (generated for MikroE implementation, gen_mcx).
 *
 * Reference: MCUXpresso SDK MCXA577 fsl_clock.c / fsl_spc.c, system_MCXA577.c, FRDM-MCXA577 BOARD_BootClockFROHF192M (clock_config.c).
 * Main clock = FRO12M (SIRC 12 MHz) or FRO_HF (FIRC 48 / 64 / 96 / 192 MHz), SCG RCCR.SCS; core / system clock =
 * main clock / AHBCLKDIV.
 * Voltage and flash timing follow the FRDM-MCXA577 clock configurations: LDO_CORE overdrive (1.2 V) and SRAM
 * 1.2 V at every speed (FRO12M up to FROHF192M); flash wait states (FMU FCTRL.RWSC) from
 * CLOCK_SetFLASHAccessCyclesForFreq (overdrive): 0 up to 40 MHz, 1 up to 80 MHz, 2 up to 160 MHz, 4 up to 200 MHz.
 * 240 MHz needs PLL1 and is not offered here (FRO_HF 192 MHz is the highest core clock).
 * Sequence: system_MCXA577.c setup (FPU / coprocessor access, VTOR, LPCAC, flash
 * speculation, glitch detectors off), then the highest voltage and wait states, main clock on FRO12M while FRO_HF is set up
 * (FREQ_SEL, peripheral clock enables, FIRCEN, valid), FRO_HF_DIV /1, AHBCLKDIV, main clock source,
 * then the wait states, SRAM voltage and LDO_CORE voltage for the core clock.
 * The startup calls SystemInit before .data / .bss are initialized, so no RAM is written here;
 * SystemCoreClockUpdate() reads the clock source back.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (MCXA577 fsl_clock.c / fsl_spc.c, system_MCXA577.c, FRDM-MCXA577 BOARD_BootClockFROHF192M):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define SCB_NSACR              (*(volatile uint32_t *)0xE000ED8CUL)
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCG_CSR                (*(volatile uint32_t *)0x400CA010UL)
#define SCG_RCCR               (*(volatile uint32_t *)0x400CA014UL)
#define SCG_SIRCCSR            (*(volatile uint32_t *)0x400CA200UL)
#define SCG_FIRCCSR            (*(volatile uint32_t *)0x400CA300UL)
#define SCG_FIRCCFG            (*(volatile uint32_t *)0x400CA308UL)
#define SPC_SC                 (*(volatile uint32_t *)0x400CB010UL)
#define SPC_SRAMCTL            (*(volatile uint32_t *)0x400CB040UL)
#define SPC_ACTIVE_CFG         (*(volatile uint32_t *)0x400CB100UL)
#define SYSCON_FROHFDIV        (*(volatile uint32_t *)0x40091090UL)
#define SYSCON_FROLFDIV        (*(volatile uint32_t *)0x40091094UL)
#define SYSCON_AHBCLKDIV       (*(volatile uint32_t *)0x40091080UL)
#define SYSCON_CLKUNLOCK       (*(volatile uint32_t *)0x400910FCUL)
#define SYSCON_NVM_CTRL        (*(volatile uint32_t *)0x40091200UL)
#define SYSCON_LPCAC_CTRL      (*(volatile uint32_t *)0x40091324UL)
#define SPC_GLITCH_DETECT_SC   (*(volatile uint32_t *)0x400CB144UL)
#define ITRC0_OUT_SEL_4_0      (*(volatile uint32_t *)0x400E7028UL)
#define ITRC0_OUT_SEL_4_1      (*(volatile uint32_t *)0x400E702CUL)
#define DGDET0_GDET_ENABLE1    (*(volatile uint32_t *)0x400E5008UL)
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
#define DIV_RESET              (1UL << 29)
#define DIV_HALT               (1UL << 30)
#define CLKUNLOCK_LOCK         (1UL << 0)
#define NVM_DIS_FLASH_SPEC     (1UL << 0)
#define NVM_DIS_MBECC_ERR_INST (1UL << 16)
#define NVM_DIS_MBECC_ERR_DATA (1UL << 17)
#define LPCAC_DIS              (1UL << 0)
#define GLITCH_DETECT_DISABLE  (1UL << 12)
#define GDSC_LOCK              (1UL << 16)
#define ITRC_IN0_SEL_Msk       (0x3UL << 0)    /* dGDET */
#define ITRC_IN9_SEL_Msk       (0x3UL << 18)   /* aGDET */
#define ITRC_IN0_SEL_OFF       (0x2UL << 0)
#define ITRC_IN9_SEL_OFF       (0x2UL << 18)
#define SC_BUSY                (1UL << 0)
#define LDO_DS_NORMAL          (1UL << 0)
#define LDO_LVL_Msk            (0x3UL << 2)
#define LDO_LVL_MID            (1UL)    /* 1.0 V */
#define LDO_LVL_NORMAL         (2UL)    /* 1.1 V */
#define LDO_LVL_OD             (3UL)    /* 1.2 V */
#define SRAM_VSM_Msk           (0x3UL)
#define SRAM_VSM_1P0V          (1UL)
#define SRAM_VSM_1P1V          (2UL)
#define SRAM_VSM_1P2V          (3UL)
#define SRAMCTL_REQ            (1UL << 30)
#define SRAMCTL_ACK            (1UL << 31)
#define FCTRL_RWSC_Msk         (0xFUL)
#define TIMEOUT                (0x40000UL)

/* Settings */
#define CFG_SCS                (VALUE_SCG_RCCR & SCS_Msk)
#define CFG_FREQ_SEL           ((VALUE_SCG_FIRCCFG >> 1) & 0x7UL)
#define CFG_AHBDIV             (VALUE_SYSCON_AHBCLKDIV & 0xFFUL)
#define FIRC_HZ(sel)           (((sel) == 1UL) ? 48000000UL : ((sel) == 3UL) ? 64000000UL : \
                                ((sel) == 5UL) ? 96000000UL : ((sel) == 7UL) ? 192000000UL : 0UL)
#define SIRC_HZ                (12000000UL)
#define CFG_CORE_HZ            (((CFG_SCS == SCS_FIRC) ? FIRC_HZ(CFG_FREQ_SEL) : SIRC_HZ) / (CFG_AHBDIV + 1UL))
/* CLOCK_SetFLASHAccessCyclesForFreq (kOD_Mode): <= 40 MHz 0, <= 80 MHz 1, <= 160 MHz 2, <= 200 MHz 4;
 * LDO_CORE overdrive and SRAM 1.2 V at every point (FRDM-MCXA577 clock_config.c) */
#define CFG_RWSC               ((CFG_CORE_HZ > 160000000UL) ? 4UL : (CFG_CORE_HZ > 80000000UL) ? 2UL : \
                                (CFG_CORE_HZ > 40000000UL) ? 1UL : 0UL)
#define CFG_LDO_LVL            (LDO_LVL_OD)
#define CFG_SRAM_VSM           (SRAM_VSM_1P2V)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

extern uint32_t __Vectors[];

static void _wait_set(volatile uint32_t *reg, uint32_t mask)
{
    uint32_t timeout = TIMEOUT;

    while (((*reg & mask) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
}

static void _wait_spc(void)
{
    uint32_t timeout = TIMEOUT;

    while (((SPC_SC & SC_BUSY) != 0UL) && (timeout != 0UL)) {
        timeout--;
    }
}

/* SPC_SetActiveModeCoreLDORegulatorConfig: normal drive strength, then the LDO_CORE voltage level */
static void _core_ldo(uint32_t lvl)
{
    if (((SPC_ACTIVE_CFG & LDO_LVL_Msk) >> 2) != lvl) {
        _wait_spc();
        SPC_ACTIVE_CFG |= LDO_DS_NORMAL;
        SPC_ACTIVE_CFG = (SPC_ACTIVE_CFG & ~LDO_LVL_Msk) | (lvl << 2);
        _wait_spc();
    }
}

/* SPC_SetSRAMOperateVoltage: SRAM read / write timing margin for the core voltage */
static void _sram_voltage(uint32_t vsm)
{
    SPC_SRAMCTL = vsm & SRAM_VSM_Msk;
    SPC_SRAMCTL |= SRAMCTL_REQ;
    _wait_set(&SPC_SRAMCTL, SRAMCTL_ACK);
    SPC_SRAMCTL &= ~SRAMCTL_REQ;
}

static void _flash_wait(uint32_t rwsc)
{
    FMU_FCTRL = (FMU_FCTRL & ~FCTRL_RWSC_Msk) | rwsc;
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

/* system_MCXA577.c SystemInit (the ECC SRAM initialization is in the startup) */
static void _system_setup(void)
{
#if defined(__ARM_FP)
    SCB_CPACR |= (3UL << 20) | (3UL << 22);    /* CP10, CP11 full access (FPU) */
#endif
    SCB_CPACR |= (3UL << 0) | (3UL << 2);      /* CP0, CP1 full access */
    SCB_NSACR |= (3UL << 0) | (3UL << 10);     /* CP0, CP1, CP10, CP11 non-secure access */
    SCB_VTOR = (uint32_t)__Vectors;

    /* LPCAC (code cache) on */
    SYSCON_LPCAC_CTRL &= ~LPCAC_DIS;

    /* Flash speculation and multi-bit ECC error reporting on */
    SYSCON_NVM_CTRL &= ~(NVM_DIS_MBECC_ERR_DATA | NVM_DIS_MBECC_ERR_INST);
    SYSCON_NVM_CTRL &= ~NVM_DIS_FLASH_SPEC;

    /* Analog glitch detector: no chip reset (ITRC0 OUT_SEL[4]), interrupt / reset off */
    ITRC0_OUT_SEL_4_0 = (ITRC0_OUT_SEL_4_0 & ~ITRC_IN9_SEL_Msk) | ITRC_IN9_SEL_OFF;
    ITRC0_OUT_SEL_4_1 = (ITRC0_OUT_SEL_4_1 & ~ITRC_IN9_SEL_Msk) | ITRC_IN9_SEL_OFF;
    SPC_ACTIVE_CFG |= GLITCH_DETECT_DISABLE;
    SPC_GLITCH_DETECT_SC &= ~GDSC_LOCK;
    SPC_GLITCH_DETECT_SC = 0x3CUL;
    SPC_GLITCH_DETECT_SC |= GDSC_LOCK;

    /* Digital glitch detector: no chip reset, off */
    ITRC0_OUT_SEL_4_0 = (ITRC0_OUT_SEL_4_0 & ~ITRC_IN0_SEL_Msk) | ITRC_IN0_SEL_OFF;
    ITRC0_OUT_SEL_4_1 = (ITRC0_OUT_SEL_4_1 & ~ITRC_IN0_SEL_Msk) | ITRC_IN0_SEL_OFF;
    DGDET0_GDET_ENABLE1 = 0UL;
}

void SystemInit(void)
{
    _system_setup();

    /* Overdrive and the highest wait states while the clocks change (valid for every frequency up to 192 MHz) */
    _core_ldo(LDO_LVL_OD);
    _flash_wait(4UL);
    _sram_voltage(SRAM_VSM_1P2V);

    /* FRO12M (CLOCK_SetupFRO12MClocking): peripheral output on, wait valid; main clock on it while FRO_HF changes */
    SCG_SIRCCSR &= ~CSR_LK;
    SCG_SIRCCSR |= SIRCCSR_PERIPH_EN;
    SCG_SIRCCSR |= CSR_LK;
    _wait_set(&SCG_SIRCCSR, CSR_VLD);
    SYSCON_FROLFDIV &= ~DIV_HALT;
    _main_clock(SCS_SIRC);

    /* FRO_HF (CLOCK_SetupFROHFClocking): frequency, peripheral outputs, enable, wait valid */
    SCG_FIRCCFG = VALUE_SCG_FIRCCFG & 0xEUL;
    SCG_FIRCCSR &= ~CSR_LK;
    SCG_FIRCCSR |= FIRCCSR_SCLK_PERIPH_EN;
    SCG_FIRCCSR |= FIRCCSR_FCLK_PERIPH_EN;
    SCG_FIRCCSR |= FIRCCSR_FIRCEN;
    _wait_set(&SCG_FIRCCSR, CSR_VLD);

    /* FRO_HF_DIV /1 (halt, reset, divider, run: CLOCK_SetClockDiv) and the core divider (no HALT / RESET bits),
     * then the main clock source */
    SYSCON_CLKUNLOCK &= ~CLKUNLOCK_LOCK;
    SYSCON_FROHFDIV = DIV_RESET | DIV_HALT;
    SYSCON_FROHFDIV = DIV_HALT;
    SYSCON_FROHFDIV &= ~DIV_HALT;
    SYSCON_AHBCLKDIV = CFG_AHBDIV;
    SYSCON_CLKUNLOCK |= CLKUNLOCK_LOCK;
    if ((CFG_SCS != SCS_FIRC) || ((SCG_FIRCCSR & CSR_VLD) != 0UL)) {
        _main_clock(CFG_SCS);
    }

    /* Final wait states for the core clock (voltage stays at overdrive, as the SDK configurations) */
    _flash_wait(CFG_RWSC);
    _sram_voltage(CFG_SRAM_VSM);
    _core_ldo(CFG_LDO_LVL);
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
