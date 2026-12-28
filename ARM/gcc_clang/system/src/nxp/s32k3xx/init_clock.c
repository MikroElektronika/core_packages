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
 * NXP S32K31x / S32K32x / S32K34x / S32K35x clock initialization (generated for MikroE implementation).
 * System clock = FIRC 48 MHz (default) or PLL PHI0 = FXOSC / RDIV x MFI / ODIV2 / (DIV + 1); CORE, AIPS_PLAT, AIPS_SLOW and
 * HSE clocks = system clock / MC_CGM MUX_0 dividers. The PLL has no internal input: more than 48 MHz needs a crystal.
 * The startup calls SystemInit before .data / .bss are initialized, so no variable is written here.
 */

/*
 * Register sequences ported from the NXP MCUXpresso SDK (MCUXpresso SDK MCXE31B fsl_clock.c (BSD-3-Clause), the same clock architecture):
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

#define SELCTL_FIRC            (0UL)
#define SELCTL_PHI0            (8UL)
#define CFG_SEL                ((VALUE_MC_CGM_MUX_0_CSC & MC_CGM_MUX_0_CSC_SELCTL_MASK) >> MC_CGM_MUX_0_CSC_SELCTL_SHIFT)
#define CFG_CORE_DIV           (((VALUE_MC_CGM_MUX_0_DC_0 & MC_CGM_MUX_0_DC_0_DIV_MASK) >> MC_CGM_MUX_0_DC_0_DIV_SHIFT) + 1UL)
#define DIV_ON(n)              (0x80000000UL | (((n) - 1UL) << 16U))
#define FIRC_MHZ               (48UL)

#if !defined(CORE_CM7_CORE1)
#if defined(MC_ME_PRTN0_CORE1_ADDR_ADDR_MASK) && defined(S32_DUAL_CORE)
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

/* Second application core: CM7_2 (partition 0, core 4) behind a lockstep pair, else CM7_1 */
#if defined(MC_ME_PRTN0_CORE4_ADDR_ADDR_MASK)
#define APP_CORE(reg)          PRTN0_CORE4_##reg
#else
#define APP_CORE(reg)          PRTN0_CORE1_##reg
#endif

/* Boot address, clock on, commit with the key pair */
static void _start_core1(void)
{
    uint32_t image = _core1_image();

    if (0UL == image) {
        return;
    }
    MC_ME->APP_CORE(ADDR) = image & MC_ME_PRTN0_CORE1_ADDR_ADDR_MASK;
    MC_ME->APP_CORE(PCONF) |= MC_ME_PRTN0_CORE1_PCONF_CCE_MASK;
    MC_ME->APP_CORE(PUPD) |= MC_ME_PRTN0_CORE1_PUPD_CCUPD_MASK;
    MC_ME->CTL_KEY = 0x5AF0UL;
    MC_ME->CTL_KEY = 0xA50FUL;
    WAIT_WHILE(0UL != (MC_ME->APP_CORE(PUPD) & MC_ME_PRTN0_CORE1_PUPD_CCUPD_MASK));
}
#endif

/* Clock of the FXOSC and PLL registers */
static void _osc_pll_clock_on(void)
{
    uint32_t req = (1UL << (53U - 32U)) | (1UL << (56U - 32U));   /* blocks 53 (FXOSC) and 56 (PLL) */

    MC_ME->PRTN1_COFB1_CLKEN |= req;
    MC_ME->PRTN1_PUPD |= MC_ME_PRTN1_PUPD_PCUD_MASK;
    MC_ME->CTL_KEY = 0x5AF0UL;
    MC_ME->CTL_KEY = 0xA50FUL;
    WAIT_WHILE(req != (MC_ME->PRTN1_COFB1_STAT & req));
}

static uint32_t _fxosc(void)
{
    uint32_t ctrl = VALUE_FXOSC_CTRL & ~FXOSC_CTRL_OSCON_MASK;

    FXOSC->CTRL = ctrl;
    FXOSC->CTRL = ctrl | FXOSC_CTRL_OSCON_MASK;
    if (0UL != (ctrl & FXOSC_CTRL_OSC_BYP_MASK)) {
        return 1UL;                            /* external clock: no status */
    }
    WAIT_WHILE(0UL == (FXOSC->STAT & FXOSC_STAT_OSC_STAT_MASK));
    return FXOSC->STAT & FXOSC_STAT_OSC_STAT_MASK;
}

static uint32_t _pll(void)
{
#if defined(PMC_CONFIG_LMEN_MASK) && defined(PMC_LVSC_LVD15S_MASK)      /* S32K35x: V11 comes from the board (SMPS or external regulator) */
    /* Last mile regulator before the PLL starts, BOARD_ClockPreConfig() */
    if (0UL != (PMC->LVSC & PMC_LVSC_LVD15S_MASK)) {
        PMC->CONFIG |= PMC_CONFIG_LMBCTLEN_MASK;   /* external transistor between supply and V15 */
    }
    WAIT_WHILE(0UL != (PMC->LVSC & PMC_LVSC_LVD15S_MASK));
    if (0UL != (PMC->LVSC & PMC_LVSC_LVD15S_MASK)) {
        return 0UL;
    }
    PMC->CONFIG |= PMC_CONFIG_LMEN_MASK;
    WAIT_WHILE(0UL == (PMC->CONFIG & PMC_CONFIG_LMSTAT_MASK));
    if (0UL == (PMC->CONFIG & PMC_CONFIG_LMSTAT_MASK)) {
        return 0UL;
    }
#endif
    PLL->PLLODIV[0] &= ~PLL_PLLODIV_DE_MASK;
    PLL->PLLODIV[1] &= ~PLL_PLLODIV_DE_MASK;
    PLL->PLLCR |= PLL_PLLCR_PLLPD_MASK;
    for (volatile uint32_t i = 0UL; i < 100UL; i++) {
    }                                          /* 6 us at least in power-down */
    PLL->PLLDV = VALUE_PLL_PLLDV & (PLL_PLLDV_RDIV_MASK | PLL_PLLDV_MFI_MASK | PLL_PLLDV_ODIV2_MASK);
    PLL->PLLFD = 0UL;
    PLL->PLLFM = PLL_PLLFM_SSCGBYP_MASK;
    PLL->PLLCAL2 = (PLL->PLLCAL2 & ~PLL_PLLCAL2_ULKCTL_MASK) | PLL_PLLCAL2_ULKCTL(1U);
    PLL->PLLODIV[0] = VALUE_PLL_PLLODIV0 & PLL_PLLODIV_DIV_MASK;
    PLL->PLLODIV[1] = VALUE_PLL_PLLODIV0 & PLL_PLLODIV_DIV_MASK;
    PLL->PLLCR &= ~PLL_PLLCR_PLLPD_MASK;
    WAIT_WHILE(0UL == (PLL->PLLSR & PLL_PLLSR_LOCK_MASK));
    if (0UL == (PLL->PLLSR & PLL_PLLSR_LOCK_MASK)) {
        return 0UL;
    }
    PLL->PLLODIV[0] |= PLL_PLLODIV_DE_MASK;
    PLL->PLLODIV[1] |= PLL_PLLODIV_DE_MASK;
    return 1UL;
}

/* CLOCK_ProgressiveClockFrequencySwitch(): PLL_PHI0 with ramp (50 mA/us, 1 us per step) */
static void _ramp_to_pll(void)
{
    uint32_t fin = (__SYSTEM_CLOCK / 1000000UL) * CFG_CORE_DIV;
    uint32_t rate = 50000000UL / (fin * 2360UL);
    uint32_t t1, t2 = 1UL << 30U, t3 = 0UL, k;

    if (rate >= 200UL) {
        rate = 184UL;
    }
    t1 = 256UL + ((2048000UL * fin) / (FIRC_MHZ * rate)) - (2048000UL / rate);
    while (t2 > t1) {
        t2 >>= 2U;
    }
    while (0UL != t2) {
        if (t1 >= (t3 + t2)) {
            t1 -= t3 + t2;
            t3 += t2 << 1U;
        }
        t3 >>= 1U;
        t2 >>= 2U;
    }
    k = (64UL + 127UL + (t3 << 2U)) >> 7U;
    MC_CGM->PCFS_SDUR = MC_CGM_PCFS_SDUR_SDUR(FIRC_MHZ);
    MC_CGM->PCFS_DIVC8 = MC_CGM_PCFS_DIVC8_RATE(rate) | MC_CGM_PCFS_DIVC8_INIT(rate * k);
    MC_CGM->PCFS_DIVE8 = MC_CGM_PCFS_DIVE8_DIVE((fin * 1000UL / FIRC_MHZ) - 1UL);
    MC_CGM->PCFS_DIVS8 = MC_CGM_PCFS_DIVS8_DIVS(999UL + ((rate * k * (k + 1UL)) >> 1U));
    WAIT_WHILE(0UL != (MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK));
    MC_CGM->MUX_0_CSC = MC_CGM_MUX_0_CSC_SELCTL(SELCTL_PHI0) | MC_CGM_MUX_0_CSC_CLK_SW_MASK |
                        MC_CGM_MUX_0_CSC_RAMPDOWN_MASK | MC_CGM_MUX_0_CSC_RAMPUP_MASK;
    WAIT_WHILE(0UL == (MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_CLK_SW_MASK));
    WAIT_WHILE(0UL != (MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SWIP_MASK));
}

static void _dividers(void)
{
    MC_CGM->MUX_0_DIV_TRIG_CTRL |= MC_CGM_MUX_0_DIV_TRIG_CTRL_TCTL_MASK;
    MC_CGM->MUX_0_DC_0 = 0x80000000UL | (VALUE_MC_CGM_MUX_0_DC_0 & MC_CGM_MUX_0_DC_0_DIV_MASK);
    MC_CGM->MUX_0_DC_1 = 0x80000000UL | (VALUE_MC_CGM_MUX_0_DC_1 & MC_CGM_MUX_0_DC_1_DIV_MASK);
    MC_CGM->MUX_0_DC_2 = 0x80000000UL | (VALUE_MC_CGM_MUX_0_DC_2 & MC_CGM_MUX_0_DC_2_DIV_MASK);
    MC_CGM->MUX_0_DC_3 = 0x80000000UL | (VALUE_MC_CGM_MUX_0_DC_3 & MC_CGM_MUX_0_DC_3_DIV_MASK);
    MC_CGM->MUX_0_DC_4 = DIV_ON(4UL);          /* DCM */
#if defined(MC_CGM_MUX_0_DC_5_DIV_MASK)
    MC_CGM->MUX_0_DC_5 = DIV_ON(4UL);          /* LBIST */
#endif
#if defined(MC_CGM_MUX_0_DC_6_DIV_MASK)
    MC_CGM->MUX_0_DC_6 = DIV_ON(1UL);          /* QSPI */
#endif
    MC_CGM->MUX_0_DIV_TRIG_CTRL = MC_CGM_MUX_0_DIV_TRIG_CTRL_TCTL_MASK | MC_CGM_MUX_0_DIV_TRIG_CTRL_HHEN_MASK;
    MC_CGM->MUX_0_DIV_TRIG = MC_CGM_MUX_0_DIV_TRIG_TRIGGER(1U);
    WAIT_WHILE(0UL != (MC_CGM->MUX_0_DIV_UPD_STAT & MC_CGM_MUX_0_DIV_UPD_STAT_DIV_STAT_MASK));
    MC_CGM->MUX_0_DIV_TRIG_CTRL &= ~MC_CGM_MUX_0_DIV_TRIG_CTRL_TCTL_MASK;
}

#if defined(S32_FLASH_RWSC)
/* Data sheet table 37: wait states before the PLL is selected; runs from RAM */
__attribute__((section(".RamFunc"), noinline)) static void _flash_wait(void)
{
    uint32_t ctl = (FLASH->CTL & ~(FLASH_CTL_RWSL_MASK | FLASH_CTL_RWSC_MASK)) | FLASH_CTL_RWSC(S32_FLASH_RWSC);

    __DSB();
    __ISB();
    FLASH->CTL &= ~FLASH_CTL_RWSL_MASK;
    FLASH->CTL = ctl;
    __DSB();
    __ISB();
}
#endif

static void _clock_init(void)
{
    /* FIRC 48 MHz as system clock while the dividers and the PLL are set up */
    MC_CGM->MUX_0_CSC |= MC_CGM_MUX_0_CSC_SAFE_SW_MASK;
    WAIT_WHILE(0UL == (MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SAFE_SW_MASK));
    if (5UL == ((CONFIGURATION_GPR->CONFIG_REG_GPR & CONFIGURATION_GPR_CONFIG_REG_GPR_APP_CORE_ACC_MASK) >> CONFIGURATION_GPR_CONFIG_REG_GPR_APP_CORE_ACC_SHIFT)) {
        CONFIGURATION_GPR->CONFIG_REG_GPR = (CONFIGURATION_GPR->CONFIG_REG_GPR & ~CONFIGURATION_GPR_CONFIG_REG_GPR_FIRC_DIV_SEL_MASK) |
                                        CONFIGURATION_GPR_CONFIG_REG_GPR_FIRC_DIV_SEL(3U);
    }
    _dividers();
    if (SELCTL_PHI0 == CFG_SEL) {
        _osc_pll_clock_on();
        if ((0UL != _fxosc()) && (0UL != _pll())) {
#if defined(S32_FLASH_RWSC)
            _flash_wait();
#endif
            _ramp_to_pll();                    /* else: stay on the FIRC */
        }
    }
}
#endif /* !CORE_CM7_CORE1 */

void SystemInit(void)
{
#if !defined(CORE_CM7_CORE1)
    if (0UL != (SWT_0->CR & SWT_CR_WEN_MASK)) {
        SWT_0->SR = 0xC520UL;
        SWT_0->SR = 0xD928UL;
        SWT_0->CR &= ~SWT_CR_WEN_MASK;
    }
    /* Flash read and prefetch buffers of both ports */
    PFLASH->PFCR[0] = PFLASH_PFCR_P0_CBFEN_MASK | PFLASH_PFCR_P0_CPFEN_MASK | PFLASH_PFCR_P0_DBFEN_MASK | PFLASH_PFCR_P0_DPFEN_MASK;
    PFLASH->PFCR[1] = PFLASH_PFCR_P1_CBFEN_MASK | PFLASH_PFCR_P1_CPFEN_MASK | PFLASH_PFCR_P1_DBFEN_MASK | PFLASH_PFCR_P1_DPFEN_MASK;
#if defined(PFLASH_PFCR_P3_CBFEN_MASK)
    PFLASH->PFCR[2] = PFLASH_PFCR_P2_CBFEN_MASK | PFLASH_PFCR_P2_CPFEN_MASK | PFLASH_PFCR_P2_DBFEN_MASK | PFLASH_PFCR_P2_DPFEN_MASK;
    PFLASH->PFCR[3] = PFLASH_PFCR_P3_CBFEN_MASK | PFLASH_PFCR_P3_CPFEN_MASK | PFLASH_PFCR_P3_DBFEN_MASK | PFLASH_PFCR_P3_DPFEN_MASK;
#endif
    __DSB();
    __ISB();
#endif
    SCB_EnableICache();
#if !defined(CORE_CM7_CORE1)
    _clock_init();
#if defined(MC_ME_PRTN0_CORE1_ADDR_ADDR_MASK) && defined(S32_DUAL_CORE)
    _start_core1();
#endif
#endif
}

/* The configured clock, or the FIRC fallback */
void SystemCoreClockUpdate(void)
{
    uint32_t sel = (MC_CGM->MUX_0_CSS & MC_CGM_MUX_0_CSS_SELSTAT_MASK) >> MC_CGM_MUX_0_CSS_SELSTAT_SHIFT;

    SystemCoreClock = (CFG_SEL == sel) ? __SYSTEM_CLOCK : ((FIRC_MHZ * 1000000UL) / CFG_CORE_DIV);
}
