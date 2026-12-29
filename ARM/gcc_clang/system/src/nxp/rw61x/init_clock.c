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
 * NXP RW610 / RW612 clock initialization (generated for MikroE implementation).
 * Main clock = 40 MHz crystal (every RW61x design has it: the boot ROM, the PLLs and the radio need it), SFRO, FFRO or TCPU PLL (260 MHz maximum).
 * The startup calls SystemInit after .data / .bss are initialized: the clock change runs from RAM.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (RW612: system_RW612.c, fsl_clock.c, fsl_power.c; FRDM-RW612 board.c, clock_config.c):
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

#define ITRC_OUT_SEL_MASK          (0x0C000FF0UL)     /* fsl_power.c */
#define ITRC_OUT_SEL_DISABLE       (0x08000AA0UL)
#define ITRC_OUT_SEL_EVENT_MASK    (0xFUL)
#define ITRC_OUT_SEL_EVENT_DISABLE (0xAUL)
#define FLEXSPI_CLK_T3_256M        (6UL)
#define PLL_DELAY                  (400UL)
#define PMU_FCLK_DIV               (5UL)              /* PMU clock 52 MHz */

/* Runs from RAM: the FlexSPI (program flash) is stopped while the clocks change */
#define RAM_FUNC                   __attribute__((section(".RamFunc"), noinline))

/* POWER_DisableGDetVSensors: the glitch detector and the voltage sensors would report the clock change as an attack */
static void _sensors_off(void)
{
    uint32_t c0 = CLKCTL0->PSCCTL0, c1 = CLKCTL0->PSCCTL1, c2 = CLKCTL0->PSCCTL2;
    uint32_t r0 = RSTCTL0->PRSTCTL0, r1 = RSTCTL0->PRSTCTL1;

    CLKCTL0->PSCCTL0_SET = CLKCTL0_PSCCTL0_ELS_MASK;
    CLKCTL0->PSCCTL1_SET = CLKCTL0_PSCCTL1_ELS_APB_MASK;
    CLKCTL0->PSCCTL2_SET = CLKCTL0_PSCCTL2_ITRC_MASK;
    RSTCTL0->PRSTCTL0_CLR = RSTCTL0_PRSTCTL0_ELS_MASK;
    RSTCTL0->PRSTCTL1_CLR = RSTCTL0_PRSTCTL1_ELS_APB_MASK;

    SENSOR_CTRL->VSEN_CTRL_1_REG_1 &= ~SENSOR_CTRL_VSEN_CTRL_1_REG_1_VSEN_SW_ENABLE_MASK;
    SENSOR_CTRL->VSEN_CTRL_2_REG_1 &= ~SENSOR_CTRL_VSEN_CTRL_2_REG_1_VSEN_SW_ENABLE_MASK;
    SENSOR_CTRL->VSEN_CTRL_3_REG_1 &= ~SENSOR_CTRL_VSEN_CTRL_3_REG_1_VSEN_SW_ENABLE_MASK;
    if (0UL != (ELS->ELS_CTRL & ELS_ELS_CTRL_ELS_EN_MASK)) {
        ELS->ELS_INT_ENABLE &= ~ELS_ELS_INT_ENABLE_GDET_INT_EN_MASK;
    }
    ITRC->OUT0_SEL0 = (ITRC->OUT0_SEL0 & ~ITRC_OUT_SEL_MASK) | ITRC_OUT_SEL_DISABLE;
    ITRC->OUT1_SEL0 = (ITRC->OUT1_SEL0 & ~ITRC_OUT_SEL_MASK) | ITRC_OUT_SEL_DISABLE;
    ITRC->OUT0_SEL0_EVENT16_31 = (ITRC->OUT0_SEL0_EVENT16_31 & ~ITRC_OUT_SEL_EVENT_MASK) | ITRC_OUT_SEL_EVENT_DISABLE;
    ITRC->OUT1_SEL0_EVENT16_31 = (ITRC->OUT1_SEL0_EVENT16_31 & ~ITRC_OUT_SEL_EVENT_MASK) | ITRC_OUT_SEL_EVENT_DISABLE;

    CLKCTL0->PSCCTL0 = c0;
    CLKCTL0->PSCCTL1 = c1;
    CLKCTL0->PSCCTL2 = c2;
    RSTCTL0->PRSTCTL0 = r0;
    RSTCTL0->PRSTCTL1 = r1;
}

RAM_FUNC static void _clocks(void)
{
    volatile uint32_t i;
    uint32_t flash_on = CLKCTL0->PSCCTL0 & CLKCTL0_PSCCTL0_FLEXSPI0_MASK;

    /* BOARD_DeinitFlash: wait for the last access, stop the FlexSPI */
    if (0UL != flash_on) {
        FLEXSPI->MCR0 &= ~FLEXSPI_MCR0_MDIS_MASK;
        while ((FLEXSPI_STS0_ARBIDLE_MASK | FLEXSPI_STS0_SEQIDLE_MASK) != (FLEXSPI->STS0 & (FLEXSPI_STS0_ARBIDLE_MASK | FLEXSPI_STS0_SEQIDLE_MASK))) {
        }
        FLEXSPI->MCR0 |= FLEXSPI_MCR0_MDIS_MASK;
        CLKCTL0->PSCCTL0_CLR = CLKCTL0_PSCCTL0_CLR_FLEXSPI0_MASK;
    }

    /* main clock = 40 MHz crystal while the settings change */
    SYSCTL2->SOURCE_CLK_GATE &= ~SYSCTL2_SOURCE_CLK_GATE_REFCLK_SYS_CG_MASK;
    for (i = 0UL; i < PLL_DELAY; i++) {
    }
    CLKCTL0->MAINCLKSELA = 0UL;
    CLKCTL0->MAINCLKSELB = 0UL;
    CLKCTL0->SYSCPUAHBCLKDIV = 0UL;
    while (0UL != (CLKCTL0->SYSCPUAHBCLKDIV & CLKCTL0_SYSCPUAHBCLKDIV_REQFLAG_MASK)) {
    }

    /* CLOCK_InitT3RefClk (FFRO = 48.3 MHz), 256 MHz output for the FlexSPI */
    if (0UL != (SYSCTL2->PLL_CTRL & SYSCTL2_PLL_CTRL_T3_PDB_MASK)) {
        SYSCTL2->SOURCE_CLK_GATE |= SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_48_60M_IRC_CG_MASK | SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_256M_CG_MASK |
                                    SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_213P3M_CG_MASK | SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_FLEXSPI_CLK_CG_MASK;
        SYSCTL2->PLL_CTRL &= ~SYSCTL2_PLL_CTRL_T3_PDB_MASK;
        for (i = 0UL; i < PLL_DELAY; i++) {
        }
    }
    SYSPLL_T3->CLKTREE_CTRL_SIX_REG = (uint8_t)((SYSPLL_T3->CLKTREE_CTRL_SIX_REG & ~SYSPLL_T3_CLKTREE_CTRL_SIX_REG_TUNE_MCI_60MHZ_MASK) | SYSPLL_T3_CLKTREE_CTRL_SIX_REG_TUNE_MCI_60MHZ(0xAU));
    SYSCTL2->PLL_CTRL |= SYSCTL2_PLL_CTRL_T3_PDB_MASK;
    while (0UL == (SYSCTL2->PLL_CTRL & SYSCTL2_PLL_CTRL_T3_LOCK_MASK)) {
    }
    SYSCTL2->SOURCE_CLK_GATE &= ~(SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_48_60M_IRC_CG_MASK | SYSCTL2_SOURCE_CLK_GATE_T3PLL_MCI_256M_CG_MASK);

    /* CLOCK_InitTcpuRefClk: fvco = 40 MHz x TCPU_FBDIV, main PLL clock = fvco / 12 */
    if (0UL != (SYSCTL2->PLL_CTRL & SYSCTL2_PLL_CTRL_TCPU_PDB_MASK)) {
        SYSCTL2->SOURCE_CLK_GATE |= SYSCTL2_SOURCE_CLK_GATE_TCPU_MCI_CLK_CG_MASK | SYSCTL2_SOURCE_CLK_GATE_TCPU_MCI_FLEXSPI_CLK_CG_MASK;
        SYSCTL2->PLL_CTRL &= ~SYSCTL2_PLL_CTRL_TCPU_PDB_MASK;
        for (i = 0UL; i < PLL_DELAY; i++) {
        }
    }
    SYSPLL_TCPU->TCPU_CTRL_ONE_REG |= SYSPLL_TCPU_TCPU_CTRL_ONE_REG_REG_TCPU_CTRL_ONE(0x3U);
    SYSCTL2->PLL_CTRL = (SYSCTL2->PLL_CTRL & ~(SYSCTL2_PLL_CTRL_TCPU_FBDIV_MASK | SYSCTL2_PLL_CTRL_TCPU_FLEXSPI_CLK_SEL_MASK)) |
                        (VALUE_SYSCTL2_PLL_CTRL & SYSCTL2_PLL_CTRL_TCPU_FBDIV_MASK) | SYSCTL2_PLL_CTRL_TCPU_FLEXSPI_CLK_SEL(2UL);
    SYSCTL2->PLL_CTRL |= SYSCTL2_PLL_CTRL_TCPU_PDB_MASK;
    while (0UL == (SYSCTL2->PLL_CTRL & SYSCTL2_PLL_CTRL_TCPU_LOCK_MASK)) {
    }
    SYSCTL2->SOURCE_CLK_GATE &= ~SYSCTL2_SOURCE_CLK_GATE_TCPU_MCI_CLK_CG_MASK;
    for (i = 0UL; i < PLL_DELAY; i++) {
    }

    /* dividers first, then the main clock source */
    CLKCTL0->PMUFCLKDIV = PMU_FCLK_DIV - 1UL;
    while (0UL != (CLKCTL0->PMUFCLKDIV & CLKCTL0_PMUFCLKDIV_REQFLAG_MASK)) {
    }
    CLKCTL0->MAINPLLCLKDIV = VALUE_CLKCTL0_MAINPLLCLKDIV;
    while (0UL != (CLKCTL0->MAINPLLCLKDIV & CLKCTL0_MAINPLLCLKDIV_REQFLAG_MASK)) {
    }
    CLKCTL0->SYSCPUAHBCLKDIV = VALUE_CLKCTL0_SYSCPUAHBCLKDIV;
    while (0UL != (CLKCTL0->SYSCPUAHBCLKDIV & CLKCTL0_SYSCPUAHBCLKDIV_REQFLAG_MASK)) {
    }
    CLKCTL0->MAINCLKSELA = VALUE_CLKCTL0_MAINCLKSELA;
    CLKCTL0->MAINCLKSELB = VALUE_CLKCTL0_MAINCLKSELB;

    /* BOARD_SetFlexspiClock: T3 PLL 256 MHz / 4 = 64 MHz, then BOARD_InitFlash */
    if (0UL != flash_on) {
        CLKCTL0->FLEXSPIFCLKSEL = CLKCTL0_FLEXSPIFCLKSEL_SEL(FLEXSPI_CLK_T3_256M);
        CLKCTL0->FLEXSPIFCLKDIV |= CLKCTL0_FLEXSPIFCLKDIV_RESET_MASK;
        CLKCTL0->FLEXSPIFCLKDIV = CLKCTL0_FLEXSPIFCLKDIV_DIV(3UL);
        while (0UL != (CLKCTL0->FLEXSPIFCLKDIV & CLKCTL0_FLEXSPIFCLKDIV_REQFLAG_MASK)) {
        }
        CLKCTL0->PSCCTL0_SET = CLKCTL0_PSCCTL0_SET_FLEXSPI0_MASK;
        FLEXSPI->MCR0 = (FLEXSPI->MCR0 & ~FLEXSPI_MCR0_RXCLKSRC_MASK) | FLEXSPI_MCR0_RXCLKSRC(1UL);
        FLEXSPI->DLLCR[0] = 0x1UL;
        FLEXSPI->MCR0 &= ~FLEXSPI_MCR0_MDIS_MASK;
        FLEXSPI->MCR0 |= FLEXSPI_MCR0_SWRESET_MASK;
        while (0UL != (FLEXSPI->MCR0 & FLEXSPI_MCR0_SWRESET_MASK)) {
        }
        for (i = 0UL; (i < 10000UL) && ((FLEXSPI_STS2_AREFLOCK_MASK | FLEXSPI_STS2_ASLVLOCK_MASK) != (FLEXSPI->STS2 & (FLEXSPI_STS2_AREFLOCK_MASK | FLEXSPI_STS2_ASLVLOCK_MASK))); i++) {
        }
        for (i = 0UL; i < 100UL; i++) {                     /* ERR011377: at least 100 NOPs after the DLL lock */
            __NOP();
        }
    }
    __DSB();
    __ISB();
}

/* The startup calls this function after .data is copied, because _clocks() runs from RAM */
void SystemInit(void)
{
    SCB->CPACR |= (3UL << 0) | (3UL << 2);                  /* CP0, CP1: PowerQuad (SDK system file) */

    /* SDK system file: flash cache on */
    if (0UL == CACHE64_POLSEL0->POLSEL) {
        CACHE64_CTRL0->CCR = CACHE64_CTRL_CCR_INVW1_MASK | CACHE64_CTRL_CCR_INVW0_MASK;
        CACHE64_CTRL0->CCR |= CACHE64_CTRL_CCR_GO_MASK;
        while (0UL != (CACHE64_CTRL0->CCR & CACHE64_CTRL_CCR_GO_MASK)) {
        }
        CACHE64_CTRL0->CCR = CACHE64_CTRL_CCR_ENWRBUF_MASK | CACHE64_CTRL_CCR_ENCACHE_MASK;
        CACHE64_POLSEL0->REG0_TOP = 0x07FFFC00UL;           /* whole FlexSPI space write-through */
        CACHE64_POLSEL0->REG1_TOP = 0UL;
        CACHE64_POLSEL0->POLSEL = 1UL;
        __ISB();
        __DSB();
    }

    _sensors_off();
    /* The core voltage stays at the boot value (1.11 V), which is enough for 260 MHz */
    _clocks();
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
