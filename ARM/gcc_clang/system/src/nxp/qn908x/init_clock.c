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
 * NXP QN9080 / QN9083 clock initialization (generated for MikroE implementation).
 * System clock = internal 32 MHz oscillator or 16 / 32 MHz crystal, AHB (core) and APB dividers. The radio settings of the NXP system file are not applied here.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (QN908XC: system_QN908XC.c, fsl_clock.c):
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

#define CFG_SOURCE             (VALUE_SYSCON_CLK_CTRL & SYSCON_CLK_CTRL_SYS_CLK_SEL_MASK)
#define SOURCE_OSC32M          SYSCON_CLK_CTRL_SYS_CLK_SEL(0U)
#define SOURCE_XTAL            SYSCON_CLK_CTRL_SYS_CLK_SEL(1U)
#define CFG_MASK               (SYSCON_CLK_CTRL_AHB_DIV_MASK | SYSCON_CLK_CTRL_APB_DIV_MASK | SYSCON_CLK_CTRL_CLK_OSC32M_DIV_MASK | SYSCON_CLK_CTRL_CLK_XTAL_SEL_MASK)
#define WDT_KEY                (0x1ACCE551UL)

void SystemInit(void)
{
    uint32_t ctrl;

    /* the boot ROM starts the watchdog */
    WDT->LOCK = WDT_KEY;
    WDT->CTRL = 0UL;
    WDT->LOCK = 0UL;

    /* memory and PMU voltages, buck converter (NXP system file) */
    SYSCON->ANA_CTRL1 = (SYSCON->ANA_CTRL1 & ~(SYSCON_ANA_CTRL1_VDD_PMU_SET_PDM_MASK | SYSCON_ANA_CTRL1_VDD_PMU_SET_MASK | SYSCON_ANA_CTRL1_VDD_MEM_SET_PDM_MASK |
                        SYSCON_ANA_CTRL1_VDD_MEM_SET_MASK | SYSCON_ANA_CTRL1_VDD_PMU_SET_ULTRA_LOW_MASK | SYSCON_ANA_CTRL1_IV_VREG11_SET_MASK | SYSCON_ANA_CTRL1_DVREG11_SET_DIG_MASK)) |
                        SYSCON_ANA_CTRL1_VDD_PMU_SET_PDM(3U) | SYSCON_ANA_CTRL1_VDD_PMU_SET(3U) | SYSCON_ANA_CTRL1_VDD_MEM_SET_PDM(3U) | SYSCON_ANA_CTRL1_VDD_MEM_SET(3U) |
                        SYSCON_ANA_CTRL1_VDD_PMU_SET_ULTRA_LOW(0U) | SYSCON_ANA_CTRL1_IV_VREG11_SET(2U) | SYSCON_ANA_CTRL1_DVREG11_SET_DIG(2U);
    SYSCON->BUCK = (SYSCON->BUCK & ~(SYSCON_BUCK_BUCK_TMOS_MASK | SYSCON_BUCK_BUCK_ISEL_MASK)) | SYSCON_BUCK_BUCK_TMOS(0x0EU) | SYSCON_BUCK_BUCK_ISEL(0x2U);
    /* data path clock (flash operations need it) and BiV clock */
    SYSCON->CLK_EN = SYSCON_CLK_EN_CLK_DP_EN_MASK | SYSCON_CLK_EN_CLK_BIV_EN_MASK;

    /* internal 32 MHz oscillator (reset default) while the dividers change */
    WAIT_WHILE(0UL == (SYSCON->SYS_MODE_CTRL & SYSCON_SYS_MODE_CTRL_OSC32M_RDY_MASK));
    SYSCON->CLK_CTRL = (SYSCON->CLK_CTRL & ~SYSCON_CLK_CTRL_SYS_CLK_SEL_MASK) | SOURCE_OSC32M;
    ctrl = (SYSCON->CLK_CTRL & ~CFG_MASK) | (VALUE_SYSCON_CLK_CTRL & CFG_MASK);
    SYSCON->CLK_CTRL = ctrl;

    if (SOURCE_XTAL == CFG_SOURCE) {
        SYSCON->XTAL_CTRL &= ~SYSCON_XTAL_CTRL_XTAL_DIV_MASK;
        WAIT_WHILE(0UL == (SYSCON->SYS_MODE_CTRL & SYSCON_SYS_MODE_CTRL_XTAL_RDY_MASK));
        if (0UL != (SYSCON->SYS_MODE_CTRL & SYSCON_SYS_MODE_CTRL_XTAL_RDY_MASK)) {
            SYSCON->CLK_CTRL = ctrl | SOURCE_XTAL;
        }
    }
}

/* AHB clock from the registers (a crystal that does not start leaves the internal oscillator selected) */
void SystemCoreClockUpdate(void)
{
    uint32_t ctrl = SYSCON->CLK_CTRL;
    uint32_t hz = 32000000UL;

    if (SOURCE_XTAL == (ctrl & SYSCON_CLK_CTRL_SYS_CLK_SEL_MASK)) {
        hz = (0UL != (ctrl & SYSCON_CLK_CTRL_CLK_XTAL_SEL_MASK)) ? 32000000UL : 16000000UL;
    } else if (0UL != (ctrl & SYSCON_CLK_CTRL_CLK_OSC32M_DIV_MASK)) {
        hz = 16000000UL;
    } else {
        /* 32 MHz */
    }
    SystemCoreClock = hz / (((ctrl & SYSCON_CLK_CTRL_AHB_DIV_MASK) >> SYSCON_CLK_CTRL_AHB_DIV_SHIFT) + 1UL);
}
