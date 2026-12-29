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
 * i.MX RT7xx family clock initialization (generated for MikroE implementation).
 * Compute and sense Cortex-M33 = internal 192 MHz oscillator (FRO1) / divider: no crystal is needed and the start-up core voltage
 * (1.0 V) is sufficient. The compute core copies the image of the sense core to the RAM and starts it.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (system_MIMXRT798S_cm33_core0.c, system_MIMXRT798S_cm33_core1.c, fsl_clock.c, board.c of the EVK, mcmgr):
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

#define RUNCFG_CLOCKS          (0x206UL)                /* FRO1 power down, sense main clocks (private, shared) off */
#define FRO1_TO_COMPUTE_BASE   (1UL)
#define COMPUTE_BASE_TO_MAIN   (0UL)
#define FRO1_TO_RAM            (3UL)
#define FRO1_TO_SENSE_MAIN     (3UL)
#define SEL_ENABLE             (4UL)
#define DIV_CHANGING           (0x80000000UL)

#if defined(CORE_CM33_CORE1)

/* Sense core: the compute core configures the clocks, copies the image to the RAM and starts this core */
void SystemInit(void)
{
    SYSCON1->DSPSTALL |= SYSCON1_DSPSTALL_DSPSTALL_MASK;
    SLEEPCON1->SHARED_MASK0_SET = 0xFF007FUL;       /* the shared modules do not wait for this core */
    __DSB();
    __ISB();
}

#else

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
        (pc <= (uint32_t)__core1_ram_start) || (pc >= (uint32_t)__core1_ram_end) || (0UL == (pc & 1UL))) {
        return 0UL;
    }
    return image;
}

/* Unlock the protected registers with this index */
static void _glikey_open(GLIKEY_Type *base, uint32_t index)
{
    base->CTRL_0 |= GLIKEY_CTRL_0_SFT_RST_MASK;
    base->CTRL_0 |= index;
    base->CTRL_0 = GLIKEY_CTRL_0_WR_EN_0(1U) | index;
    base->CTRL_1 = 0x00290000UL;
    base->CTRL_0 = GLIKEY_CTRL_0_WR_EN_0(2U) | index;
    base->CTRL_1 = 0x00280000UL;
    base->CTRL_0 = index;
}

static void _glikey_close(GLIKEY_Type *base)
{
    base->CTRL_0 |= GLIKEY_CTRL_0_SFT_RST_MASK;
}

/* Analog / digital glitch detectors off when the boot ROM switched them on, temperature detectors off (system file of the SDK) */
static void _detectors(void)
{
    SYSCON3->TEMPDETECT_CTRL[0] &= ~SYSCON3_TEMPDETECT_CTRL_ENABLE_MASK;
    SYSCON3->TEMPDETECT_CTRL[1] &= ~SYSCON3_TEMPDETECT_CTRL_ENABLE_MASK;
    if (0x06009500UL != (SYSCON0->ELS_AS_CFG0 & 0x06009500UL)) {
        return;
    }
    PMC0->CTRL &= ~(PMC_CTRL_AGDET1RE_MASK | PMC_CTRL_AGDET2RE_MASK);
    PMC0->INTRCTRL &= ~(PMC_INTRCTRL_AGDET1IE_MASK | PMC_INTRCTRL_AGDET2IE_MASK);
    if (0UL != GDET0->GDET_ENABLE1) {
        _glikey_open(GLIKEY3, 0UL);
        SYSCON0->GDET_CTRL[0] = (SYSCON0->GDET_CTRL[0] & ~SYSCON0_GDET_CTRL_GDET_ISO_SW_MASK) | SYSCON0_GDET_CTRL_GDET_ISO_SW(2U);
        GDET0->GDET_ENABLE1 = 0UL;
        CLKCTL0->ONE_SRC_CLKSLICE_ENABLE &= ~CLKCTL0_ONE_SRC_CLKSLICE_ENABLE_DGDET0_FCLK_EN_MASK;
        _glikey_close(GLIKEY3);
    }
    if (0UL != GDET3->GDET_ENABLE1) {
        _glikey_open(GLIKEY4, 0UL);
        SYSCON3->GDET_CTRL[0] = (SYSCON3->GDET_CTRL[0] & ~SYSCON3_GDET_CTRL_GDET_ISO_SW_MASK) | SYSCON3_GDET_CTRL_GDET_ISO_SW(2U);
        GDET3->GDET_ENABLE1 = 0UL;
        CLKCTL3->ONE_SRC_CLKSLICE_ENABLE_SENSE &= ~CLKCTL3_ONE_SRC_CLKSLICE_ENABLE_SENSE_DGDET3_FCLK_EN_MASK;
        _glikey_close(GLIKEY4);
    }
    /* Disable aGDET/LVD/HVD input for RAM_ZEROIZE and CHIP_RESET */
    ITRC->OUT_SEL[3][0] = (ITRC->OUT_SEL[3][0] & (~(ITRC_OUT_SEL_IN13_SELn_MASK | ITRC_OUT_SEL_IN14_SELn_MASK | ITRC_OUT_SEL_IN15_SELn_MASK))) | 0xA8000000U;
    ITRC->OUT_SEL[4][0] = (ITRC->OUT_SEL[4][0] & (~(ITRC_OUT_SEL_IN13_SELn_MASK | ITRC_OUT_SEL_IN14_SELn_MASK | ITRC_OUT_SEL_IN15_SELn_MASK))) | 0xA8000000U;
    ITRC->OUT_SEL_1[3][0] = (ITRC->OUT_SEL_1[3][0] & (~ITRC_OUT_SEL_1_IN16_SELn_MASK)) | 0x2U;
    ITRC->OUT_SEL_1[4][0] = (ITRC->OUT_SEL_1[4][0] & (~ITRC_OUT_SEL_1_IN16_SELn_MASK)) | 0x2U;
}

/* Caches of the code bus and of the XSPI0 flash window */
static void _caches(void)
{
    if (0UL == (XCACHE1->CCR & XCACHE_CCR_ENCACHE_MASK)) {
        XCACHE1->CCR = XCACHE_CCR_INVW1_MASK | XCACHE_CCR_INVW0_MASK;
        XCACHE1->CCR |= XCACHE_CCR_GO_MASK;
        while (0UL != (XCACHE1->CCR & XCACHE_CCR_GO_MASK)) {
        }
        XCACHE1->CCR = XCACHE_CCR_ENCACHE_MASK;
        __ISB();
        __DSB();
    }
    if (0UL == (CACHE64_CTRL0->CCR & CACHE64_CTRL_CCR_ENCACHE_MASK)) {
        CACHE64_POLSEL0->REG0_TOP = 0x07FFFC00UL;
        CACHE64_POLSEL0->POLSEL = 2UL;              /* write back */
        CACHE64_CTRL0->CCR = CACHE64_CTRL_CCR_INVW0_MASK | CACHE64_CTRL_CCR_INVW1_MASK;
        CACHE64_CTRL0->CCR |= CACHE64_CTRL_CCR_GO_MASK;
        while (0UL != (CACHE64_CTRL0->CCR & CACHE64_CTRL_CCR_GO_MASK)) {
        }
        CACHE64_CTRL0->CCR = CACHE64_CTRL_CCR_ENCACHE_MASK;
        __ISB();
        __DSB();
    }
}

static void _divider(volatile uint32_t *reg, uint32_t value)
{
    *reg = value & 0xFFUL;
    while (0UL != (*reg & DIV_CHANGING)) {
    }
}

static void _select(volatile uint32_t *reg, uint32_t value)
{
    *reg = (*reg & 0x0FFFFFF8UL) | value | SEL_ENABLE;
}

/* Both cores = FRO1 (192 MHz) / divider, system RAM = FRO1. The XSPI0 clock is not touched: the code runs from the flash */
static void _clocks(void)
{
    SLEEPCON0->RUNCFG_CLR = RUNCFG_CLOCKS;
    _select(&CLKCTL0->CMPTBASECLKSEL, FRO1_TO_COMPUTE_BASE);
    _select(&CLKCTL0->MAINCLKSEL, COMPUTE_BASE_TO_MAIN);
    _divider(&CLKCTL0->MAINCLKDIV, VALUE_CLKCTL0_MAINCLKDIV);
    _select(&CLKCTL0->RAMCLKSEL, FRO1_TO_RAM);
    _divider(&CLKCTL0->RAMCLKDIV, 0UL);
    _select(&CLKCTL3->MAINCLKSEL, FRO1_TO_SENSE_MAIN);
    _divider(&CLKCTL3->SENSEMAINCLKDIV, VALUE_CLKCTL0_MAINCLKDIV);
}

/* BOARD_InitAHBSC(): both domains may access all RAM partitions and peripherals, no secure / privilege check */
static void _open_bus(void)
{
    _glikey_open(GLIKEY0, 1UL);
    AHBSC0->MISC_CTRL_DP_REG = 0x000086AAUL;
    AHBSC0->MISC_CTRL_REG = 0x000086AAUL;
    _glikey_open(GLIKEY0, 7UL);
    AHBSC0->COMPUTE_ARB0RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC0->SENSE_ARB0RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC0->MEDIA_ARB0RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC0->NPU_ARB0RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC0->HIFI4_ARB0RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    _glikey_open(GLIKEY1, 1UL);
    AHBSC3->MISC_CTRL_DP_REG = 0x000086AAUL;
    AHBSC3->MISC_CTRL_REG = 0x000086AAUL;
    _glikey_open(GLIKEY1, 9UL);
    AHBSC3->COMPUTE_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC3->SENSE_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC3->MEDIA_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC3->NPU_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC3->HIFI4_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    AHBSC3->HIFI1_ARB1RAM_ACCESS_ENABLE = 0x3FFFFFFFUL;
    _glikey_open(GLIKEY1, 8UL);
    AHBSC3->COMPUTE_APB_PERIPHERAL_ACCESS_ENABLE = 0xFFFFFFFFUL;
    AHBSC3->SENSE_APB_PERIPHERAL_ACCESS_ENABLE = 0xFFFFFFFFUL;
    _glikey_open(GLIKEY1, 7UL);
    AHBSC3->COMPUTE_AIPS_PERIPHERAL_ACCESS_ENABLE = 0xFFFFFFFFUL;
    AHBSC3->SENSE_AIPS_PERIPHERAL_ACCESS_ENABLE = 0xFFFFFFFFUL;
    _glikey_open(GLIKEY2, 1UL);
    AHBSC4->MISC_CTRL_DP_REG = 0x000086AAUL;
    AHBSC4->MISC_CTRL_REG = 0x000086AAUL;
    _glikey_close(GLIKEY0);
    _glikey_close(GLIKEY1);
    _glikey_close(GLIKEY2);
}

/* Copies the image of the sense core to its RAM and starts the core, mcmgr_start_core_internal() */
static void _start_core1(void)
{
    const uint32_t image = _core1_image();
    const uint32_t vectors = (uint32_t)__core1_ram_start;
    volatile uint32_t *ram = (volatile uint32_t *)(vectors + 0x20000000UL);      /* data bus address of the RAM */
    uint32_t i;

    if (0UL == image) {
        return;
    }
    for (i = 0UL; i < (((uint32_t)__core1_flash_end - image) / 4UL); i++) {
        ram[i] = ((const uint32_t *)image)[i];
    }
    __DSB();

    _glikey_open(GLIKEY4, 1UL);
    SYSCON3->CPU1_NSVTOR = vectors >> 7;
    SYSCON3->CPU1_SVTOR = vectors >> 7;
    _glikey_close(GLIKEY4);
    CLKCTL3->PSCCTL0_COMP_SET = 1UL;                /* clock of CPU1 */
    while (0UL == (CLKCTL3->PSCCTL0_COMP & 1UL)) {
    }
    RSTCTL3->PRSTCTL0_CLR = 0x80000000UL;           /* reset of CPU1 */
    while (0UL != (RSTCTL3->PRSTCTL0 & 0x80000000UL)) {
    }
    SYSCON3->CPU_STATUS &= ~SYSCON3_CPU_STATUS_CPU_WAIT_MASK;
}

void SystemInit(void)
{
    SCB->CPACR |= (3UL << 0) | (3UL << 2);          /* PowerQuad coprocessors */
    SCB->NSACR |= (3UL << 0) | (3UL << 10);
    _detectors();
    SYSCON0->DSPSTALL = SYSCON0_DSPSTALL_DSPSTALL_MASK;
    _caches();
    _clocks();
    _open_bus();
    _start_core1();
}

#endif

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
