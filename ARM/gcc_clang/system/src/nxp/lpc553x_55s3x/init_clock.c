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
 * NXP LPC553x / LPC55S3x (LPC5534, LPC5536, LPC55S36) clock initialization (generated for MikroE implementation, gen_syscon).
 *
 * Reference: MCUXpresso SDK LPC55S36 fsl_clock.c, fsl_power.c (POWER_SetVoltageForFreq).
 * Main clock A = FRO 12 MHz or FRO_HF 96 MHz (MAINCLKSELA); main clock = main clock A or PLL0 (MAINCLKSELB);
 * system clock = main clock / AHBCLKDIV, at most 150 MHz.
 * PLL0: input FRO 12 MHz (PLL0CLKSEL); FCCO = M x input / N (MDIV_EXT, NDEC or BYPASSPREDIV), 275-550 MHz;
 * output = FCCO (BYPASSPOSTDIV) or FCCO / (2 x P); SELP / SELI follow M (SDK pllFindSel, written by the clock
 * graph). Sequence (SDK BOARD_BootClockPLL150M): FPU on (hard-float builds), FRO setup, main clock from the
 * FRO 12 MHz, voltage and flash wait states for the target clock, PLL0 setup and lock (stay on the FRO 12 MHz
 * if it does not lock), system clock divider, main clock switch.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the system clock is the
 * "clock" value (FOSC_KHZ_VALUE).
 */

/*
 * The voltage, flash timing and PLL sequences below are ported from the NXP MCUXpresso SDK
 * (LPC55S36 fsl_clock.c, fsl_power.c):
 *
 * Copyright (c) 2016, Freescale Semiconductor, Inc.
 * Copyright 2016 - 2024 NXP
 * All rights reserved.
 *
 * SPDX-License-Identifier: BSD-3-Clause
 */

#define SYSCON_PRESETCTRLCLR2  (*(volatile uint32_t *)0x40000148UL)
#define SYSCON_AHBCLKCTRLSET2  (*(volatile uint32_t *)0x40000228UL)
#define SYSCON_MAINCLKSELA     (*(volatile uint32_t *)0x40000280UL)
#define SYSCON_MAINCLKSELB     (*(volatile uint32_t *)0x40000284UL)
#define SYSCON_PLL0CLKSEL      (*(volatile uint32_t *)0x40000290UL)
#define SYSCON_AHBCLKDIV       (*(volatile uint32_t *)0x40000380UL)
#define SYSCON_FMCCR           (*(volatile uint32_t *)0x40000400UL)
#define SYSCON_PLL0CTRL        (*(volatile uint32_t *)0x40000580UL)
#define SYSCON_PLL0STAT        (*(volatile uint32_t *)0x40000584UL)
#define SYSCON_PLL0NDEC        (*(volatile uint32_t *)0x40000588UL)
#define SYSCON_PLL0PDEC        (*(volatile uint32_t *)0x4000058CUL)
#define SYSCON_PLL0SSCG0       (*(volatile uint32_t *)0x40000590UL)
#define SYSCON_PLL0SSCG1       (*(volatile uint32_t *)0x40000594UL)
#define SYSCON_DIEID           (*(volatile uint32_t *)0x40000FFCUL)
#define PMC_DCDC0              (*(volatile uint32_t *)0x40020010UL)
#define PMC_DCDC1              (*(volatile uint32_t *)0x40020014UL)
#define PMC_LDOPMU             (*(volatile uint32_t *)0x4002001CUL)
#define PMC_LDOCORE0           (*(volatile uint32_t *)0x40020024UL)
#define PMC_BODCORE            (*(volatile uint32_t *)0x40020038UL)
#define PMC_PDRUNCFGSET0       (*(volatile uint32_t *)0x400200C0UL)
#define PMC_PDRUNCFGCLR0       (*(volatile uint32_t *)0x400200C8UL)
#define ANACTRL_ANALOG_CTRL_CFG (*(volatile uint32_t *)0x40013000UL)
#define ANACTRL_FRO192M_CTRL   (*(volatile uint32_t *)0x40013010UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define NMPA_BOD_LDOCORE       (*(volatile uint32_t *)0x0003FC08UL)
#define NMPA_LDO_AO            (*(volatile uint32_t *)0x0003FC24UL)

#define ANALOG_CTRL            (1UL << 27)   /* PRESETCTRL2 / AHBCLKCTRL2 */
#define PDRUNCFG_PD_FRO192M    (1UL << 5)
#define PDRUNCFG_PD_PLL0       (1UL << 9)
#define PDRUNCFG_PD_PLL0_SSCG  (1UL << 23)
#define FRO192M_ENA_12MHZ      (1UL << 14)
#define FRO192M_ENA_96MHZ      (1UL << 30)
#define FRO192M_WRTRIM         (1UL << 31)
#define FMCCR_PREFEN           (1UL << 5)
#define FLASHTIM_Msk           (0xFUL << 12)
#define NDEC_NREQ              (1UL << 8)
#define PDEC_PREQ              (1UL << 5)
#define SSCG1_MD_REQ           (1UL << 1)
#define SSCG1_MREQ             (1UL << 26)

/* Settings */
#define CFG_MAINA              (VALUE_SYSCON_MAINCLKSELA & 0x7UL)
#define CFG_MAINB              (VALUE_SYSCON_MAINCLKSELB & 0x3UL)
#define CFG_PLL_USED           (CFG_MAINB == 1UL)
#define CFG_FROHF_USED         ((CFG_MAINB == 0UL) && (CFG_MAINA == 3UL))

#define RC_VALUE               (12000000UL)
#define LOCK_TIMEOUT           (0x40000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* POWER_SetVoltageForFreq (fsl_power.c): DCDC power profile LOW up to 100 MHz, MEDIUM up to
 * 135 MHz, HIGH above; DCDC trims from the flash NMPA page, system voltage by process corner (PVT ring
 * oscillators in NMPA: SSS / NNN / FFF) and profile, set on the LDO_AO (VADJ, VADJ_BOOST) and DCDC (VOUT), LDO_CORE (REGREFTRIM) with the NMPA offsets; BODCORE level by chip revision. */
#define PROCESS_NNN_MIN_HZ     (13870000UL)
#define PROCESS_NNN_MAX_HZ     (15930000UL)

static void _set_system_voltage(uint32_t mv)
{
    uint32_t dcdc, ao, boost, core;

    if (mv <= 950UL) {
        dcdc = 0UL;
        ao = 10UL;
        boost = 15UL;
        core = 62UL;
    } else if (mv <= 975UL) {
        dcdc = 1UL;
        ao = 12UL;
        boost = 17UL;
        core = 58UL;
    } else if (mv <= 1000UL) {
        dcdc = 2UL;
        ao = 14UL;
        boost = 19UL;
        core = 55UL;
    } else if (mv <= 1025UL) {
        dcdc = 3UL;
        ao = 17UL;
        boost = 22UL;
        core = 51UL;
    } else if (mv <= 1050UL) {
        dcdc = 4UL;
        ao = 20UL;
        boost = 25UL;
        core = 47UL;
    } else if (mv <= 1075UL) {
        dcdc = 5UL;
        ao = 22UL;
        boost = 27UL;
        core = 44UL;
    } else if (mv <= 1100UL) {
        dcdc = 6UL;
        ao = 24UL;
        boost = 29UL;
        core = 40UL;
    } else if (mv <= 1125UL) {
        dcdc = 7UL;
        ao = 27UL;
        boost = 30UL;
        core = 51UL;
    } else if (mv <= 1150UL) {
        dcdc = 8UL;
        ao = 30UL;
        boost = 31UL;
        core = 32UL;
    } else if (mv <= 1175UL) {
        dcdc = 9UL;
        ao = 30UL;
        boost = 31UL;
        core = 29UL;
    } else {
        dcdc = 10UL;
        ao = 31UL;
        boost = 31UL;
        core = 25UL;
    }

    {
        /* LDO_AO and LDO_CORE trim offsets (NMPA) */
        int32_t s = (int32_t)ao + (int32_t)(int8_t)(NMPA_LDO_AO & 0xFFUL);

        ao = (s < 10L) ? 10UL : ((s > 31L) ? 31UL : (uint32_t)s);
        s = (int32_t)core + (int32_t)(int8_t)((NMPA_BOD_LDOCORE >> 24) & 0xFFUL);
        core = (s < 25L) ? 25UL : ((s > 62L) ? 62UL : (uint32_t)s);
    }
    PMC_LDOPMU = (PMC_LDOPMU & ~(0x1FUL | (0x1FUL << 10))) | ao | (boost << 10);
    PMC_DCDC0 = (PMC_DCDC0 & ~(0xFUL << 17)) | (dcdc << 17);
    PMC_LDOCORE0 = (PMC_LDOCORE0 & ~(0x7FUL << 24)) | (core << 24);
}

static uint32_t _ringo(uint32_t addr)
{
    uint32_t r = *(volatile uint32_t *)addr;

    return ((r & 1UL) != 0UL) ? (r >> 1) : 14900000UL;
}

static void _set_voltage(uint32_t khz)
{
    static const uint32_t trim[3] = {0x3FC18UL, 0x3FCB8UL, 0x3FCB0UL};   /* DCDC trims LOW, MEDIUM, HIGH */
    static const uint32_t mv[3][3] = {{1075UL, 1175UL, 1200UL}, {1025UL, 1100UL, 1150UL}, {1025UL, 1100UL, 1150UL}};   /* SSS, NNN, FFF */
    uint32_t profile = (khz <= 100000UL) ? 0UL : ((khz <= 135000UL) ? 1UL : 2UL);
    uint32_t t0 = *(volatile uint32_t *)trim[profile];
    uint32_t t1 = *(volatile uint32_t *)(trim[profile] + 4UL);
    uint32_t r0 = _ringo(0x3FCE0UL);
    uint32_t r1 = _ringo(0x3FCF0UL);
    uint32_t r = (r1 <= r0) ? r1 : r0;
    uint32_t corner = (r <= PROCESS_NNN_MIN_HZ) ? 0UL : ((r <= PROCESS_NNN_MAX_HZ) ? 1UL : 2UL);

    if ((t0 & 1UL) != 0UL) {
        PMC_DCDC0 = t0 >> 1;
        PMC_DCDC1 = t1;
    }
    else {
        /* trims not valid: SDK defaults */
        static const uint32_t d0[3] = {0x0108667EUL, 0x01105678UL, 0x0114567CUL};
        static const uint32_t d1[3] = {0x01C05C98UL, 0x01D05C78UL, 0x01E05C68UL};

        PMC_DCDC0 = d0[profile];
        PMC_DCDC1 = d1[profile];
    }
    _set_system_voltage(mv[corner][profile]);

    /* BODCORE: hysteresis (bits 5:4) and trigger level (bits 2:0) for the clock, by chip revision */
    if ((SYSCON_DIEID & 0xFUL) == 0UL) {
        PMC_BODCORE = (PMC_BODCORE & ~0x37UL) | ((khz <= 135000UL) ? ((1UL << 4) | 6UL) : ((0UL << 4) | 7UL));
    } else if (khz < 100000UL) {
        PMC_BODCORE = (PMC_BODCORE & ~0x37UL) | ((2UL << 4) | 5UL);
    } else if (khz <= 135000UL) {
        PMC_BODCORE = (PMC_BODCORE & ~0x37UL) | ((1UL << 4) | 6UL);
    } else {
        PMC_BODCORE = (PMC_BODCORE & ~0x37UL) | ((0UL << 4) | 7UL);
    }
}

/* CLOCK_SetFLASHAccessCyclesForFreq: FMCCR.FLASHTIM wait states (11, 22, 33, 44, 55, 66, 77, 88, 100, 115, 130, 150 MHz steps),
 * prefetch off while it changes */
static void _set_flash(uint32_t khz)
{
    static const uint32_t steps[12] = {11000UL, 22000UL, 33000UL, 44000UL, 55000UL, 66000UL, 77000UL, 88000UL, 100000UL, 115000UL, 130000UL, 150000UL};
    uint32_t ws = 0UL;
    uint32_t prefen = SYSCON_FMCCR & FMCCR_PREFEN;

    while ((ws < 12UL) && (khz > steps[ws])) {
        ws++;
    }
    SYSCON_FMCCR &= ~FMCCR_PREFEN;
    SYSCON_FMCCR = (SYSCON_FMCCR & ~FLASHTIM_Msk) | (ws << 12);
    SYSCON_FMCCR |= prefen;
}

/* CLOCK_SetupFROClocking: analog control clock on, FRO192M powered, 12 MHz (and 96 MHz) outputs enabled */
static void _fro(void)
{
    SYSCON_PRESETCTRLCLR2 = ANALOG_CTRL;
    SYSCON_AHBCLKCTRLSET2 = ANALOG_CTRL;
    PMC_PDRUNCFGCLR0 = PDRUNCFG_PD_FRO192M;
    /* CLOCK_FroHfTrim: FRO192M trim from the eFUSE value */
    {
        uint32_t efuse = ANACTRL_FRO192M_CTRL;

        ANACTRL_ANALOG_CTRL_CFG |= 1UL;   /* FRO192M_TRIM_SRC */
        ANACTRL_FRO192M_CTRL = FRO192M_WRTRIM | efuse;
    }
    ANACTRL_FRO192M_CTRL |= FRO192M_ENA_12MHZ;
    if (CFG_FROHF_USED) {
        ANACTRL_FRO192M_CTRL |= FRO192M_ENA_96MHZ;
    }
}

/* CLOCK_SetPLL0Freq: PLL0 off, setup written and latched, PLL0 on, wait for lock (input <= 12 MHz) */
static int _pll0_start(void)
{
    uint32_t timeout = LOCK_TIMEOUT;

    SYSCON_PLL0CLKSEL = VALUE_SYSCON_PLL0CLKSEL;
    PMC_PDRUNCFGSET0 = PDRUNCFG_PD_PLL0 | PDRUNCFG_PD_PLL0_SSCG;
    SYSCON_PLL0CTRL = VALUE_SYSCON_PLL0CTRL;
    SYSCON_PLL0NDEC = VALUE_SYSCON_PLL0NDEC;
    SYSCON_PLL0NDEC = VALUE_SYSCON_PLL0NDEC | NDEC_NREQ;
    SYSCON_PLL0PDEC = VALUE_SYSCON_PLL0PDEC;
    SYSCON_PLL0PDEC = VALUE_SYSCON_PLL0PDEC | PDEC_PREQ;
    SYSCON_PLL0SSCG0 = 0UL;
    SYSCON_PLL0SSCG1 = VALUE_SYSCON_PLL0SSCG1;
    SYSCON_PLL0SSCG1 = VALUE_SYSCON_PLL0SSCG1 | SSCG1_MD_REQ | SSCG1_MREQ;
    PMC_PDRUNCFGCLR0 = PDRUNCFG_PD_PLL0 | PDRUNCFG_PD_PLL0_SSCG;

    while (((SYSCON_PLL0STAT & 1UL) == 0UL) && (timeout != 0UL)) {
        timeout--;
    }
    return ((SYSCON_PLL0STAT & 1UL) != 0UL);
}

void SystemInit(void)
{
#if defined(__ARM_FP)
    /* FPU: full access to CP10 / CP11 */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb");
    __asm volatile ("isb");
#endif

    _fro();

    /* main clock from the FRO 12 MHz while the clocks are changed */
    SYSCON_MAINCLKSELA = 0UL;
    SYSCON_MAINCLKSELB = 0UL;

    /* voltage and flash wait states for the target clock (kept when PLL0 does not lock) */
    _set_voltage(FOSC_KHZ_VALUE);
    _set_flash(FOSC_KHZ_VALUE);

    if (CFG_PLL_USED) {
        if (!_pll0_start()) {
            /* no lock: PLL0 off, stay on the FRO 12 MHz */
            PMC_PDRUNCFGSET0 = PDRUNCFG_PD_PLL0 | PDRUNCFG_PD_PLL0_SSCG;
            SYSCON_AHBCLKDIV = 0UL;
            SystemCoreClock = RC_VALUE;
            return;
        }
    }

    /* system clock divider, then the main clock */
    SYSCON_AHBCLKDIV = VALUE_SYSCON_AHBCLKDIV;
    SYSCON_MAINCLKSELA = VALUE_SYSCON_MAINCLKSELA;
    SYSCON_MAINCLKSELB = VALUE_SYSCON_MAINCLKSELB;
}
