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
 * NXP KW47, MCX W71 / W72 and K32W1480 clock initialization of the application Cortex-M33 (generated for MikroE implementation).
 * System clock = SIRC 6 MHz or FIRC 48 / 64 / 96 MHz, / DIVCORE; bus and flash clocks from the core clock.
 * VDD_CORE 1.1 V, flash RWSC = 2 and SRAM timing 1.1 V are set first (data sheets: 96 MHz needs VDD_CORE 1.1 V).
 * The radio core is not started: it runs the NXP radio firmware.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (KW47B42ZB7, MCXW727C, MCXW716C: system file, fsl_clock.c, fsl_spc.c, evaluation board clock_config.c):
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
#define SCS_SIRC               (2UL)
#define SCS_FIRC               (3UL)
/* SIRC / FIRC while switching: core / 1, bus / 1, slow / 4 */
#define SAFE_SIRC              (SCG_RCCR_SCS(SCS_SIRC) | SCG_RCCR_DIVSLOW(3U))
#define SAFE_FIRC              (SCG_RCCR_SCS(SCS_FIRC) | SCG_RCCR_DIVSLOW(3U))
/* The K32W148 and MCX W71 have no glitch detector setup in the SDK system file */
#if !defined(CPU_K32W1480VFTA) && !defined(CPU_MCXW716AMFPA) && !defined(CPU_MCXW716AMFTA) && !defined(CPU_MCXW716CMFPA) && !defined(CPU_MCXW716CMFTA)
#define GLITCH_DETECT_OFF
#endif

/* SDK system file: watchdog unlock (16 or 32 bit command), maximum timeout, disable */
static void _wdog_off(void)
{
    WAIT_WHILE(0UL == (WDOG0->CS & WDOG_CS_RCS_MASK));
    if (0UL != (WDOG0->CS & WDOG_CS_CMD32EN_MASK)) {
        WDOG0->CNT = 0xD928C520UL;
    } else {
        WDOG0->CNT = 0xC520UL;
        WDOG0->CNT = 0xD928UL;
    }
    WAIT_WHILE(0UL == (WDOG0->CS & WDOG_CS_ULK_MASK));
    WDOG0->TOVAL = 0xFFFFUL;
    WDOG0->CS = (WDOG0->CS & ~WDOG_CS_EN_MASK) | WDOG_CS_UPDATE_MASK;
    WAIT_WHILE(0UL == (WDOG0->CS & WDOG_CS_RCS_MASK));
}

/* SPC_SetActiveModeCoreLDORegulatorConfig (normal voltage 1.1 V, normal drive), FMU wait states, SPC_SetSRAMOperateVoltage (1.1 V) */
static void _core_voltage(void)
{
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
    SPC0->ACTIVE_CFG = (SPC0->ACTIVE_CFG & ~(SPC_ACTIVE_CFG_CORELDO_VDD_DS_MASK | SPC_ACTIVE_CFG_CORELDO_VDD_LVL_MASK)) |
                       SPC_ACTIVE_CFG_CORELDO_VDD_DS(1U) | SPC_ACTIVE_CFG_CORELDO_VDD_LVL(2U);
    WAIT_WHILE(0UL != (SPC0->SC & SPC_SC_BUSY_MASK));
    FMU0->FCTRL = (FMU0->FCTRL & ~FMU_FCTRL_RWSC_MASK) | FMU_FCTRL_RWSC(2U);
    SPC0->SRAMCTL = (SPC0->SRAMCTL & ~SPC_SRAMCTL_VSM_MASK) | SPC_SRAMCTL_VSM(2U);
    SPC0->SRAMCTL |= SPC_SRAMCTL_REQ_MASK;
    WAIT_WHILE(0UL == (SPC0->SRAMCTL & SPC_SRAMCTL_ACK_MASK));
    SPC0->SRAMCTL &= ~SPC_SRAMCTL_REQ_MASK;
}

/* Run mode clock control register, then wait for the system clock source */
static void _sys_clock(uint32_t value)
{
    SCG0->RCCR = value;
    WAIT_WHILE((value & SCG_RCCR_SCS_MASK) != (SCG0->CSR & SCG_CSR_SCS_MASK));
}

void SystemInit(void)
{
    _wdog_off();

#if defined(GLITCH_DETECT_OFF)
    /* SDK system file: active glitch detector interrupt and reset off */
    SPC0->ACTIVE_CFG |= SPC_ACTIVE_CFG_GLITCH_DETECT_DISABLE_MASK;
    SPC0->LP_CFG |= SPC_ACTIVE_CFG_GLITCH_DETECT_DISABLE_MASK;
    SPC0->GLITCH_DETECT_SC &= ~SPC_GLITCH_DETECT_SC_LOCK_MASK;
    SPC0->GLITCH_DETECT_SC = 0x3DUL;
    SPC0->GLITCH_DETECT_SC |= SPC_GLITCH_DETECT_SC_LOCK_MASK;
#endif

    /* FIRC control register unlocked; VDD_CORE 1.1 V, flash wait states and SRAM timing for up to 96 MHz */
    SCG0->FIRCCSR &= ~SCG_FIRCCSR_LK_MASK;
    _core_voltage();
    _sys_clock(SAFE_SIRC);

    /* CLOCK_InitFirc: off, range, on, valid */
    SCG0->FIRCCSR = SCG_FIRCCSR_FIRCERR_MASK;
    SCG0->FIRCCFG = VALUE_SCG_FIRCCFG & SCG_FIRCCFG_RANGE_MASK;
    SCG0->FIRCCSR = SCG_FIRCCSR_FIRCEN_MASK;
    WAIT_WHILE(0UL == (SCG0->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK));
    if (0UL == (SCG0->FIRCCSR & SCG_FIRCCSR_FIRCVLD_MASK)) {
        return;                                /* no FIRC: stay on the SIRC */
    }
    _sys_clock(SAFE_FIRC);
    _sys_clock(VALUE_SCG_RCCR);                /* final source and dividers */
}

/* The configured clock, or the SIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t csr = SCG0->CSR;

    if (CFG_SCS == ((csr & SCG_CSR_SCS_MASK) >> SCG_CSR_SCS_SHIFT)) {
        SystemCoreClock = __SYSTEM_CLOCK;
    } else {
        SystemCoreClock = 6000000UL / (((csr & SCG_CSR_DIVCORE_MASK) >> SCG_CSR_DIVCORE_SHIFT) + 1UL);
    }
}
