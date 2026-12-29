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
 * i.MX RT1180 family clock initialization (generated for MikroE implementation).
 * Cortex-M33 (boot core) = PLL3 (480 MHz) / 2, Cortex-M7 = Arm PLL, both from the 24 MHz crystal. The Cortex-M33 configures
 * everything and starts the Cortex-M7 when the flash holds an image for it.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (system_MIMXRT1189_cm33.c, fsl_clock.c, fsl_pmu.c, fsl_dcdc.c, fsl_trdc.c, fsl_ele_base_api.c, board.c and clock_config.c of the EVK, mcmgr):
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

#define RTWDOG_KEY             (0xD928C520UL)

/* Clock root numbers */
#define ROOT_M7                (0UL)
#define ROOT_M33               (1UL)
#define ROOT_BUS_AON           (3UL)
#define ROOT_BUS_WAKEUP        (4UL)
#define ROOT_WAKEUP_AXI        (5UL)
#define ROOT_FIELDS            (CCM_CLOCK_ROOT_CONTROL_MUX_MASK | CCM_CLOCK_ROOT_CONTROL_DIV_MASK)
#define ROOT_MUX(v)            (((v) & CCM_CLOCK_ROOT_CONTROL_MUX_MASK) >> CCM_CLOCK_ROOT_CONTROL_MUX_SHIFT)
#define ROOT_DIV(v)            (((v) & CCM_CLOCK_ROOT_CONTROL_DIV_MASK) + 1UL)
#define ROOT(mux, div)         (CCM_CLOCK_ROOT_CONTROL_MUX(mux) | CCM_CLOCK_ROOT_CONTROL_DIV((div) - 1UL))

#if defined(VALUE_CCM_ROOT_M7)
/* Cortex-M7 clock */
#define ARM_POST               ((VALUE_ANADIG_PLL_ARM_PLL_CTRL & ANADIG_PLL_ARM_PLL_CTRL_POST_DIV_SEL_MASK) >> 15)
#define ARM_KHZ                (((VALUE_ANADIG_PLL_ARM_PLL_CTRL & ANADIG_PLL_ARM_PLL_CTRL_DIV_SELECT_MASK) * 12000UL) / ((3UL == ARM_POST) ? 1UL : (2UL << ARM_POST)))
#define M7_SOURCE_KHZ          ((ROOT_MUX(VALUE_CCM_ROOT_M7) == 3UL) ? 480000UL : (ROOT_MUX(VALUE_CCM_ROOT_M7) == 2UL) ? ARM_KHZ : \
                                (ROOT_MUX(VALUE_CCM_ROOT_M7) == 1UL) ? 400000UL : 24000UL)
#define M7_CLOCK               ((M7_SOURCE_KHZ / ROOT_DIV(VALUE_CCM_ROOT_M7)) * 1000UL)
#else
#define M7_CLOCK               (0UL)
#endif

#if defined(CORE_CM7)

uint32_t SystemCoreClock = M7_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* Cortex-M7: the Cortex-M33 configures the clocks and starts this core; only the instruction cache is switched on here */
void SystemInit(void)
{
    SysTick->CTRL = 0UL;
    if (0UL == (SCB->CCR & SCB_CCR_IC_Msk)) {
        SCB_EnableICache();
    }
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = M7_CLOCK;
}

#else

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

/* 1.1 V core supply for the Cortex-M7 above 600 MHz (with forward body bias) and the Cortex-M33 above 240 MHz (data sheet) */
#define OVERDRIVE              ((M7_CLOCK > 600000000UL) || (__SYSTEM_CLOCK > 240000000UL))
#define VDD1P0_1P125V          (0x15UL)
#define PLL_LDO_TRG            (0x10UL)

/* Messages to the EdgeLock secure enclave */
#define ELE_VOLTAGE_START      (0x17120106UL)
#define ELE_VOLTAGE_FINISH     (0x17130106UL)
#define ELE_RELEASE_RDC        (0x17C40206UL)
#define ELE_FW_STATUS          (0x17C50106UL)
#define ELE_START_M7           (0x17D20106UL)
#define ELE_TRDC_AON           (0x7401UL)              /* TRDC number and core (1 = Cortex-M33) */
#define ELE_TRDC_WAKEUP        (0x7801UL)
#define ELE_TRDC_MEGA          (0x8201UL)

/* Busy wait of at least us microseconds at any core clock up to 300 MHz */
static void _wait_us(uint32_t us)
{
    uint32_t n;

    for (n = us * 300UL; n > 0UL; n--) {
        __NOP();
    }
}

static void _rtwdog_off(RTWDOG_Type *wdog)
{
    if (0UL != (wdog->CS & RTWDOG_CS_CMD32EN_MASK)) {
        wdog->CNT = RTWDOG_KEY;
    } else {
        wdog->CNT = RTWDOG_KEY & 0xFFFFUL;
        wdog->CNT = RTWDOG_KEY >> 16;
    }
    wdog->TOVAL = 0xFFFFUL;
    wdog->CS = (wdog->CS & ~RTWDOG_CS_EN_MASK) | RTWDOG_CS_UPDATE_MASK;
}

/* Sends one message and reads the complete answer (its length is in the header word) */
static void _ele(uint32_t header, uint32_t argument)
{
    uint32_t words = (header >> 8) & 0xFFUL;
    uint32_t count = 1UL;
    uint32_t i;

    WAIT_WHILE(0UL == (MU_RT_S3MUA->TSR & 1UL));
    MU_RT_S3MUA->TR[0] = header;
    if (words > 1UL) {
        WAIT_WHILE(0UL == (MU_RT_S3MUA->TSR & 2UL));
        MU_RT_S3MUA->TR[1] = argument;
    }
    for (i = 0UL; (i < count) && (i < 4UL); i++) {
        WAIT_WHILE(0UL == (MU_RT_S3MUA->RSR & (1UL << i)));
        if (0UL == (MU_RT_S3MUA->RSR & (1UL << i))) {
            return;
        }
        if (0UL == i) {
            count = (MU_RT_S3MUA->RR[0] >> 8) & 0xFFUL;
        } else {
            (void)MU_RT_S3MUA->RR[i];
        }
    }
}

/* Core supply from the internal DC-DC converter (a board with an external supply needs 1.1 V there) and body bias */
static void _power(void)
{
    if (!(OVERDRIVE)) {
        return;
    }
    _ele(ELE_VOLTAGE_START, 0UL);
    DCDC->REG3 &= ~DCDC_REG3_VDD1P0CTRL_DISABLE_STEP_MASK;
    DCDC->TRG_SW_0 = (DCDC->TRG_SW_0 & ~DCDC_TRG_SW_0_VDD1P0CTRL_TRG_MASK) | DCDC_TRG_SW_0_VDD1P0CTRL_TRG(VDD1P0_1P125V);
    _wait_us(123UL);
    WAIT_WHILE(0UL == (DCDC->REG0 & DCDC_REG0_STS_DC_OK_MASK));
    DCDC->TRG_SW_1 = (DCDC->TRG_SW_1 & ~DCDC_TRG_SW_1_VDD1P0CTRL_TRG_MASK) | DCDC_TRG_SW_1_VDD1P0CTRL_TRG(VDD1P0_1P125V);
    _wait_us(123UL);
    WAIT_WHILE(0UL == (DCDC->REG0 & DCDC_REG0_STS_DC_OK_MASK));
    _ele(ELE_VOLTAGE_FINISH, 0UL);
    ANADIG_PMU->PMU_BIAS_CTRL = (ANADIG_PMU->PMU_BIAS_CTRL & ~(0xFF000000UL | ANADIG_PMU_PMU_BIAS_CTRL_WB_CFG_1P8_MASK)) |
                                0x11000000UL | ANADIG_PMU_PMU_BIAS_CTRL_WB_CFG_1P8(0x1EEUL);     /* n / p well level 1 */
    ANADIG_PMU->PMU_BIAS_CTRL2 = (ANADIG_PMU->PMU_BIAS_CTRL2 & ~ANADIG_PMU_PMU_BIAS_CTRL2_WB_PWR_SW_EN_1P8_MASK) |
                                 ANADIG_PMU_PMU_BIAS_CTRL2_WB_PWR_SW_EN_1P8(1UL) | ANADIG_PMU_PMU_BIAS_CTRL2_WB_EN_MASK;
    WAIT_WHILE(0UL == (ANADIG_PMU->PMU_BIAS_CTRL2 & ANADIG_PMU_PMU_BIAS_CTRL2_WB_OK_MASK));
}

/* 1.0 V supply of the PLLs */
static void _pll_ldo(void)
{
    if ((PHY_LDO_CTRL0_LINREG_OUTPUT_TRG(PLL_LDO_TRG) | PHY_LDO_CTRL0_LINREG_EN_MASK) != PHY_LDO->CTRL0.RW) {
        PHY_LDO->CTRL0.RW = PHY_LDO_CTRL0_LINREG_OUTPUT_TRG(PLL_LDO_TRG) | PHY_LDO_CTRL0_LINREG_EN_MASK | PHY_LDO_CTRL0_LINREG_ILIMIT_EN_MASK;
        _wait_us(1UL);
        PHY_LDO->CTRL0.RW &= ~PHY_LDO_CTRL0_LINREG_ILIMIT_EN_MASK;
    }
}

#if defined(VALUE_CCM_ROOT_M7) || defined(VALUE_ANADIG_PLL_ARM_PLL_CTRL)
/* Arm PLL = 24 MHz x DIV_SELECT / 2 / output divider */
static void _pll_arm(void)
{
    const uint32_t fields = ANADIG_PLL_ARM_PLL_CTRL_DIV_SELECT_MASK | ANADIG_PLL_ARM_PLL_CTRL_POST_DIV_SEL_MASK;
    uint32_t reg = ANADIG_PLL->ARM_PLL_CTRL;

    if ((0UL != (reg & ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK)) && ((VALUE_ANADIG_PLL_ARM_PLL_CTRL & fields) == (reg & fields))) {
        ANADIG_PLL->ARM_PLL_CTRL |= ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK;
        ANADIG_PLL->ARM_PLL_CTRL &= ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
        return;
    }
    _pll_ldo();
    reg = ANADIG_PLL->ARM_PLL_CTRL & ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_STABLE_MASK;
    if (0UL != (reg & (ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK | ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK))) {
        reg &= ~(ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK | ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK);
        reg |= ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
        ANADIG_PLL->ARM_PLL_CTRL = reg;
    }
    reg = (reg & ~fields) | (VALUE_ANADIG_PLL_ARM_PLL_CTRL & fields) | ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK | ANADIG_PLL_ARM_PLL_CTRL_POWERUP_MASK;
    ANADIG_PLL->ARM_PLL_CTRL = reg;
    __DSB();
    __ISB();
    _wait_us(30UL);
    while (0UL == (ANADIG_PLL->ARM_PLL_CTRL & ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_STABLE_MASK)) {
    }
    reg |= ANADIG_PLL_ARM_PLL_CTRL_ENABLE_CLK_MASK;
    reg &= ~ANADIG_PLL_ARM_PLL_CTRL_ARM_PLL_GATE_MASK;
    ANADIG_PLL->ARM_PLL_CTRL = reg;
}
#endif

/* PLL2 = 528 MHz, only started when the boot ROM left it off */
static void _pll_sys2(void)
{
    uint32_t reg;

    if (0UL != (ANADIG_PLL->SYS_PLL2_CTRL & ANADIG_PLL_SYS_PLL2_CTRL_POWERUP_MASK)) {
        ANADIG_PLL->SYS_PLL2_CTRL |= ANADIG_PLL_SYS_PLL2_CTRL_ENABLE_CLK_MASK;
        ANADIG_PLL->SYS_PLL2_CTRL &= ~ANADIG_PLL_SYS_PLL2_CTRL_SYS_PLL2_GATE_MASK;
        return;
    }
    _pll_ldo();
    reg = ANADIG_PLL_SYS_PLL2_CTRL_PLL_REG_EN_MASK | ANADIG_PLL_SYS_PLL2_CTRL_SYS_PLL2_GATE_MASK;
    ANADIG_PLL->SYS_PLL2_CTRL = reg;
    _wait_us(30UL);
    reg |= ANADIG_PLL_SYS_PLL2_CTRL_POWERUP_MASK | ANADIG_PLL_SYS_PLL2_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->SYS_PLL2_CTRL = reg;
    _wait_us(250UL);
    reg &= ~ANADIG_PLL_SYS_PLL2_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->SYS_PLL2_CTRL = reg;
    while (0UL == (ANADIG_PLL->SYS_PLL2_CTRL & ANADIG_PLL_SYS_PLL2_CTRL_SYS_PLL2_STABLE_MASK)) {
    }
    reg |= ANADIG_PLL_SYS_PLL2_CTRL_ENABLE_CLK_MASK;
    ANADIG_PLL->SYS_PLL2_CTRL = reg;
    reg &= ~ANADIG_PLL_SYS_PLL2_CTRL_SYS_PLL2_GATE_MASK;
    ANADIG_PLL->SYS_PLL2_CTRL = reg;
}

/* PLL3 = 480 MHz, only started when the boot ROM left it off */
static void _pll_sys3(void)
{
    uint32_t reg;

    if (0UL != (ANADIG_PLL->SYS_PLL3_CTRL & ANADIG_PLL_SYS_PLL3_CTRL_POWERUP_MASK)) {
        ANADIG_PLL->SYS_PLL3_CTRL |= ANADIG_PLL_SYS_PLL3_CTRL_ENABLE_CLK_MASK;
        ANADIG_PLL->SYS_PLL3_CTRL &= ~ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
        return;
    }
    _pll_ldo();
    reg = ANADIG_PLL_SYS_PLL3_CTRL_PLL_REG_EN_MASK | ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL = reg;
    _wait_us(30UL);
    reg |= ANADIG_PLL_SYS_PLL3_CTRL_POWERUP_MASK | ANADIG_PLL_SYS_PLL3_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL = reg;
    _wait_us(30UL);
    reg &= ~ANADIG_PLL_SYS_PLL3_CTRL_HOLD_RING_OFF_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL = reg;
    while (0UL == (ANADIG_PLL->SYS_PLL3_CTRL & ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_STABLE_MASK)) {
    }
    reg |= ANADIG_PLL_SYS_PLL3_CTRL_ENABLE_CLK_MASK | ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_DIV2_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL = reg;
    reg &= ~ANADIG_PLL_SYS_PLL3_CTRL_SYS_PLL3_GATE_MASK;
    ANADIG_PLL->SYS_PLL3_CTRL = reg;
}

static void _root(uint32_t root, uint32_t value)
{
    CCM->CLOCK_ROOT[root].CONTROL = value & ROOT_FIELDS;
    __DSB();
    __ISB();
    (void)CCM->CLOCK_ROOT[root].CONTROL;
}

static void _clocks(void)
{
    /* RC oscillators and the 24 MHz crystal */
    ANADIG_OSC->OSC_400M_CTRL1 &= ~ANADIG_OSC_OSC_400M_CTRL1_PWD_MASK;
    ANADIG_OSC->OSC_24M_CTRL = (ANADIG_OSC->OSC_24M_CTRL & ~ANADIG_OSC_OSC_24M_CTRL_BYPASS_EN_MASK) | ANADIG_OSC_OSC_24M_CTRL_OSC_EN_MASK | ANADIG_OSC_OSC_24M_CTRL_LP_EN_MASK;
    while (0UL == (ANADIG_OSC->OSC_24M_CTRL & ANADIG_OSC_OSC_24M_CTRL_OSC_24M_STABLE_MASK)) {
    }

    /* 200 MHz from the RC oscillator while the PLLs change. The FlexSPI clock is not touched: the code runs from the flash */
    _root(ROOT_M33, ROOT(1UL, 2UL));
#if defined(VALUE_CCM_ROOT_M7) || defined(VALUE_ANADIG_PLL_ARM_PLL_CTRL)
    _pll_arm();
#endif
    _pll_sys2();
    _pll_sys3();
    _root(ROOT_BUS_AON, ROOT(2UL, 4UL));            /* PLL2 / 4 = 132 MHz */
    _root(ROOT_BUS_WAKEUP, ROOT(2UL, 4UL));         /* PLL2 / 4 = 132 MHz */
    _root(ROOT_WAKEUP_AXI, ROOT(2UL, 2UL));         /* PLL3 / 2 = 240 MHz */
    _root(ROOT_M33, VALUE_CCM_ROOT_M33);
}

#if defined(VALUE_CCM_ROOT_M7)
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

#define TRDC_FULL              (0x7777UL)               /* read, write, execute for secure / non-secure, privileged / user */
#define TRDC_DOMAINS           (0x0FF4UL)               /* domains 2 and 4 .. 11 */

static void _processor_domain(TRDC_Type *trdc, uint32_t master, uint32_t domain)
{
    trdc->MDA_DFMT0[master].MDA_W_DFMT0[0] = TRDC_MDA_W_DFMT0_VLD_MASK | TRDC_MDA_W_DFMT0_DIDS(1U) | TRDC_MDA_W_DFMT0_DID(domain);
}

static void _master_domain(TRDC_Type *trdc, uint32_t master, uint32_t domain)
{
    trdc->MDA_DFMT1[master].MDA_W_DFMT1[0] = TRDC_MDA_W_DFMT1_VLD_MASK | TRDC_MDA_W_DFMT1_DIDB(1U) | TRDC_MDA_W_DFMT1_PA(1U) | TRDC_MDA_W_DFMT1_DID(domain);
}

/* Block checkers: access control 0 for all blocks of the memories in mask, for every domain */
static void _mbc_open(TRDC_Type *trdc, uint32_t mbc, uint32_t mask)
{
    static const uint16_t offset[4] = { 0x000U, 0x140U, 0x168U, 0x190U };
    volatile uint32_t *word;
    uint32_t domain, mem, blocks, i;

    for (i = 0UL; i < 8UL; i++) {
        trdc->MBC_INDEX[mbc].MBC_MEMN_GLBAC[i] = TRDC_FULL;
    }
    for (domain = 0UL; domain < 16UL; domain++) {
        for (mem = 0UL; mem < 4UL; mem++) {
            if ((0UL == (TRDC_DOMAINS & (1UL << domain))) || (0UL == (mask & (1UL << mem)))) {
                continue;
            }
            word = (volatile uint32_t *)((uint32_t)&trdc->MBC_INDEX[mbc].MBC_DOM0_MEM0_BLK_CFG_W[0] + (0x200UL * domain) + offset[mem]);
            blocks = trdc->MBC_INDEX[mbc].MBC_MEM_GLBCFG[mem] & TRDC_MBC_MEM_GLBCFG_NBLKS_MASK;
            for (i = 0UL; i < blocks; i++) {
                word[i / 8UL] &= ~(0xFUL << (4UL * (i % 8UL)));
            }
        }
    }
}

/* Region checkers: one region over the whole memory, for every domain */
static void _mrc_open(TRDC_Type *trdc, uint32_t mrc, uint32_t start, uint32_t end)
{
    volatile uint32_t *word;
    uint32_t domain, i;

    for (i = 0UL; i < 8UL; i++) {
        trdc->MRC_INDEX[mrc].MRC_GLBAC[i] = TRDC_FULL;
    }
    for (domain = 0UL; domain < 16UL; domain++) {
        if (0UL != (TRDC_DOMAINS & (1UL << domain))) {
            word = (volatile uint32_t *)((uint32_t)&trdc->MRC_INDEX[mrc].MRC_DOM0_RGD_W[0][0] + (0x100UL * domain));
            word[0] = start & TRDC_MRC_DOM0_RGD_W_STRT_ADDR_MASK;
            word[1] = (end & TRDC_MRC_DOM0_RGD_W_END_ADDR_MASK) | TRDC_MRC_DOM0_RGD_W_VLD_MASK;
        }
    }
}

/* Access rights: the boot ROM leaves the resource domain controllers (TRDC) to the secure enclave. This core takes them and
 * gives all bus masters access to all memories and peripherals, as the SDK examples do (BOARD_GrantTRDCFullPermissions). */
static void _open_trdc(void)
{
    _ele(ELE_FW_STATUS, 0UL);
    _ele(ELE_RELEASE_RDC, ELE_TRDC_AON);
    _ele(ELE_RELEASE_RDC, ELE_TRDC_MEGA);           /* before WAKEUP, which controls the access to it */
    _ele(ELE_RELEASE_RDC, ELE_TRDC_WAKEUP);
    _processor_domain(TRDC1, 1UL, 2UL);             /* Cortex-M33 */
    _master_domain(TRDC1, 2UL, 7UL);                /* DMA3 */
    _processor_domain(TRDC2, 0UL, 4UL);             /* Cortex-M7 AHBP */
    _processor_domain(TRDC2, 1UL, 4UL);             /* Cortex-M7 AXI */
    _master_domain(TRDC2, 2UL, 9UL);                /* debug port */
    _master_domain(TRDC2, 3UL, 8UL);                /* CoreSight */
    _master_domain(TRDC2, 4UL, 7UL);                /* DMA4 */
    _processor_domain(TRDC2, 5UL, 10UL);            /* NETC */
    _master_domain(TRDC3, 0UL, 5UL);                /* uSDHC1 */
    _master_domain(TRDC3, 1UL, 6UL);                /* uSDHC2 */
    _master_domain(TRDC3, 3UL, 11UL);               /* USB */
    _master_domain(TRDC3, 4UL, 10UL);               /* FlexSPI follower */
    _mrc_open(TRDC1, 0UL, 0x00000000UL, 0x00027FFFUL);          /* ROM */
    _mrc_open(TRDC1, 1UL, 0x04000000UL, 0x07FFFFFFUL);          /* FlexSPI2 */
    _mbc_open(TRDC1, 0UL, 0x5UL);                               /* peripherals and GPIO1, not the secure enclave */
    _mbc_open(TRDC1, 1UL, 0x3UL);                               /* Cortex-M33 TCM */
    _mrc_open(TRDC2, 1UL, 0x28000000UL, 0x2FFFFFFFUL);          /* FlexSPI1 */
    _mrc_open(TRDC2, 2UL, 0x203C0000UL, 0x2043FFFFUL);          /* Cortex-M7 TCM */
    _mrc_open(TRDC2, 3UL, 0x20480000UL, 0x204FFFFFUL);          /* OCRAM1 */
    _mrc_open(TRDC2, 4UL, 0x20500000UL, 0x2053FFFFUL);          /* OCRAM2 */
    _mrc_open(TRDC2, 5UL, 0x80000000UL, 0x8FFFFFFFUL);          /* SEMC */
    _mrc_open(TRDC2, 6UL, 0x60000000UL, 0x60FFFFFFUL);          /* NETC */
    _mbc_open(TRDC2, 0UL, 0xFUL);
    _mbc_open(TRDC2, 1UL, 0xFUL);
}

/* The Cortex-M7 TCM holds random ECC after reset: DMA4 writes 128 KB */
static void _tcm_fill(uint32_t address)
{
    DMA4->TCD[0].SADDR = 0x20484000UL;
    DMA4->TCD[0].DADDR = address;
    DMA4->TCD[0].NBYTES_MLOFFNO = 0x20000UL;
    DMA4->TCD[0].CITER_ELINKNO = 1U;
    DMA4->TCD[0].BITER_ELINKNO = 1U;
    DMA4->TCD[0].ATTR = 0x303U;
    DMA4->TCD[0].SOFF = 0U;
    DMA4->TCD[0].DOFF = 8U;
    DMA4->TCD[0].CH_CSR = 7UL;
    DMA4->TCD[0].CSR = 8U;
    DMA4->TCD[0].CSR = 9U;
    DMA4->TCD[0].CH_CSR = 0x40000006UL;
    WAIT_WHILE(0UL == (DMA4->TCD[0].CH_CSR & DMA4_CH_CSR_DONE_MASK));
    DMA4->TCD[0].CH_CSR = DMA4_CH_CSR_DONE_MASK;
}

/* Starts the Cortex-M7 at its vector table in the flash: Prepare_CM7() and mcmgr_start_core_internal() of the SDK */
static void _start_core1(void)
{
    uint32_t image = _core1_image();

    if (0UL == image) {
        return;
    }
    _open_trdc();
    _root(ROOT_M7, VALUE_CCM_ROOT_M7);
    BLK_CTRL_S_AONMIX->M7_CFG = (BLK_CTRL_S_AONMIX->M7_CFG & ~BLK_CTRL_S_AONMIX_M7_CFG_INITVTOR_MASK) | (image & BLK_CTRL_S_AONMIX_M7_CFG_INITVTOR_MASK);
    SRC_GENERAL_REG->SCR = SRC_GENERAL_SCR_BT_RELEASE_M7_MASK;
    _tcm_fill(0x303C0000UL);
    _tcm_fill(0x303E0000UL);
    _tcm_fill(0x30400000UL);
    _tcm_fill(0x30420000UL);
    _ele(ELE_START_M7, 0UL);
    CCM->LPCG[0].DIRECT = 0UL;                      /* clock of the Cortex-M7 off while the wait signal is released */
    __DSB();
    (void)CCM->LPCG[0].DIRECT;
    BLK_CTRL_S_AONMIX->M7_CFG &= ~BLK_CTRL_S_AONMIX_M7_CFG_WAIT_MASK;
    CCM->LPCG[0].DIRECT = CCM_LPCG_DIRECT_ON_MASK;
    __DSB();
    (void)CCM->LPCG[0].DIRECT;
}
#endif

void SystemInit(void)
{
    _rtwdog_off(RTWDOG1);
    _rtwdog_off(RTWDOG2);
    _rtwdog_off(RTWDOG3);
    _rtwdog_off(RTWDOG4);
    _rtwdog_off(RTWDOG5);
    SysTick->CTRL = 0UL;                            /* the boot ROM may leave it running */
    if (0UL == (XCACHE_PC->CCR & XCACHE_CCR_ENCACHE_MASK)) {
        XCACHE_PC->CCR = XCACHE_CCR_INVW1_MASK | XCACHE_CCR_INVW0_MASK;
        XCACHE_PC->CCR |= XCACHE_CCR_GO_MASK;
        while (0UL != (XCACHE_PC->CCR & XCACHE_CCR_GO_MASK)) {
        }
        XCACHE_PC->CCR = XCACHE_CCR_ENCACHE_MASK;
        __ISB();
        __DSB();
    }
    _power();
    _clocks();
#if defined(VALUE_CCM_ROOT_M7)
    _start_core1();
#endif
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}

#endif /* CORE_CM7 */
