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
 * M55M1 (Cortex-M55 + Ethos-U55 NPU) clock initialization (generated for MikroE implementation, gen_m55).
 *
 *   SCLK (= ACLK = HCLK0 = core clock) = clock source (CLK_SCLKSEL.SCLKSEL) / (CLK_SCLKDIV.SCLKDIV + 1)
 *   APLL0 = FIN / NR * 2 * NF / NO, NF = FBDIV + 2, NR = INDIV + 1, NO = 1/2/2/4 (OUTDIV 0..3),
 *           FIN = HXT, HIRC (12 MHz) or HIRC48M / 4 (12 MHz),
 *           4 MHz <= FIN / NR <= 8 MHz, 144 MHz <= FVCO <= 500 MHz, 36 MHz <= FOUT, 12 <= NF <= 255
 *   Maximum SCLK: 220 MHz (power level 0 above 200 MHz, power level 1 up to 200 MHz).
 *
 * The values come from the MCU settings (VALUE_ macros, core_header.h).
 * Sequence (as the BSP CLK_SetCoreClock / CLK_SetSCLK / CLK_EnableAPLL): enable the oscillators, move
 * SCLK to HIRC, select power level 0 and the longest flash access cycle, program APLL0 and wait until it
 * is stable, set the HCLK2/PCLK dividers, the SCLK divider and switch SCLK to its source, then select the
 * power level and flash access cycle for the new clock and turn off the oscillators the settings leave
 * disabled. If an oscillator or APLL0 does not become stable (no crystal fitted, for example) SCLK stays
 * on HIRC.
 */

#define CLK_REG(offset)        (*(volatile uint32_t *)(0x40001000UL + (offset)))
#define CLK_SRCCTL             CLK_REG(0x000UL)
#define CLK_STATUS             CLK_REG(0x004UL)
#define CLK_APLL0CTL           CLK_REG(0x018UL)
#define CLK_APLL0SEL           CLK_REG(0x01CUL)
#define CLK_SCLKSEL            CLK_REG(0x400UL)
#define CLK_SCLKDIV            CLK_REG(0x500UL)
#define CLK_HCLKDIV            CLK_REG(0x508UL)   /* HCLK2DIV[11:8] */
#define CLK_PCLKDIV            CLK_REG(0x50CUL)   /* PCLK0DIV[3:0] .. PCLK4DIV[19:16] */
#define PMC_PLCTL              (*(volatile uint32_t *)0x40002010UL)   /* PLSEL[1:0] */
#define PMC_PLSTS              (*(volatile uint32_t *)0x40002014UL)   /* PLCBUSY[31] */
#define FMC_CYCCTL             (*(volatile uint32_t *)0x4004404CUL)   /* CYCLE[3:0] */
#define SYS_REGLCTL            (*(volatile uint32_t *)0x40000100UL)
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCB_CCR                (*(volatile uint32_t *)0xE000ED14UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define SCB_ICIALLU            (*(volatile uint32_t *)0xE000EF50UL)

/* Oscillator enable bits (SRCCTL) and stable flags (STATUS) */
#define OSC_LIRC_Msk           (1UL << 0)
#define OSC_LXT_Msk            (1UL << 1)
#define OSC_HIRC_Msk           (1UL << 3)
#define OSC_HXT_Msk            (1UL << 4)
#define OSC_HIRC48M_Msk        (1UL << 5)
#define OSC_EN_Msk             (OSC_LIRC_Msk | OSC_LXT_Msk | OSC_HIRC_Msk | OSC_HXT_Msk | OSC_HIRC48M_Msk)
#define APLL0_EN_Msk           (1UL << 6)
#define APLL0_STB_Msk          (1UL << 6)
#define SCLKSWF_Msk            (1UL << 8)

#define SCLKSEL_Msk            (0x00000007UL)
#define SCLKSEL_HIRC           (0UL)
#define SCLKSEL_HIRC48M        (2UL)
#define SCLKSEL_HXT            (3UL)
#define SCLKSEL_APLL0          (4UL)
#define SCLKDIV_Msk            (0x0000000FUL)
#define APLL0CTL_CFG_Msk       (0x0000FFFFUL)          /* FBDIV, INDIV, OUTDIV (FRDIV = 0, no bypass) */
#define APLL0CTL_STBSEL_4920   (2UL << 28)             /* longest stable count: any FIN up to 24 MHz */
#define APLL0SEL_SRC_Msk       (0x00000003UL)
#define PLSEL_Msk              (0x00000003UL)
#define PLCBUSY_Msk            (1UL << 31)

/* Settings */
#define CFG_SCLKSEL            (VALUE_CLK_SCLKSEL & SCLKSEL_Msk)
#define CFG_USES_PLL           (CFG_SCLKSEL == SCLKSEL_APLL0)
#define CFG_PLLSRC             (VALUE_CLK_APLL0SEL & APLL0SEL_SRC_Msk)
/* Oscillators the configuration needs, whatever the SRCCTL settings say */
#define CFG_OSC_NEEDED         (((CFG_SCLKSEL == SCLKSEL_HIRC) ? OSC_HIRC_Msk : 0UL) | \
                                ((CFG_SCLKSEL == SCLKSEL_HIRC48M) ? OSC_HIRC48M_Msk : 0UL) | \
                                ((CFG_SCLKSEL == SCLKSEL_HXT) ? OSC_HXT_Msk : 0UL) | \
                                ((CFG_USES_PLL) ? ((CFG_PLLSRC == 0UL) ? OSC_HXT_Msk : \
                                                   ((CFG_PLLSRC == 3UL) ? OSC_HIRC48M_Msk : OSC_HIRC_Msk)) : 0UL))
#define CFG_OSC                ((VALUE_CLK_SRCCTL & OSC_EN_Msk) | CFG_OSC_NEEDED)

/* HCLK2 / PCLK0-4 dividers (BSP CLK_SetSCLK): /2 above half the maximum, PCLK4 /2 above a quarter. */
#define CFG_MAX_KHZ            ((FOSC_KHZ_VALUE > 200000) ? FOSC_KHZ_VALUE : 200000)
#define CFG_HCLK2DIV           ((FOSC_KHZ_VALUE > (CFG_MAX_KHZ / 2)) ? 1UL : 0UL)
#define CFG_PCLKDIV            ((FOSC_KHZ_VALUE > (CFG_MAX_KHZ / 2)) ? 0x00011111UL : \
                                (FOSC_KHZ_VALUE > (CFG_MAX_KHZ / 4)) ? 0x00010000UL : 0UL)
/* Power level 0 up to 220 MHz, power level 1 up to 200 MHz */
#define CFG_PLSEL              ((FOSC_KHZ_VALUE > 200000) ? 0UL : 1UL)
/* Flash access cycle (BSP CLK_SetSCLK): one more cycle every 25 MHz */
#define CFG_FLASH_CYCLE        ((FOSC_KHZ_VALUE > 225000) ? 10UL : (FOSC_KHZ_VALUE > 200000) ? 9UL : \
                                (FOSC_KHZ_VALUE > 175000) ? 8UL : (FOSC_KHZ_VALUE > 150000) ? 7UL : \
                                (FOSC_KHZ_VALUE > 125000) ? 6UL : (FOSC_KHZ_VALUE > 100000) ? 5UL : \
                                (FOSC_KHZ_VALUE > 75000) ? 4UL : (FOSC_KHZ_VALUE > 50000) ? 3UL : \
                                (FOSC_KHZ_VALUE > 25000) ? 2UL : 1UL)

#define STABLE_TIMEOUT         (0x200000UL)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

extern uint32_t __Vectors[];

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

static int _wait_stable(uint32_t mask)
{
    uint32_t timeout = STABLE_TIMEOUT;

    while ((CLK_STATUS & mask) != mask) {
        if (0UL == --timeout) {
            return 0;
        }
    }
    return 1;
}

static uint32_t _stable_mask(uint32_t osc)
{
    /* The SRCCTL enable bits and the STATUS stable flags share their positions. */
    return osc & OSC_EN_Msk;
}

static void _set_power_level(uint32_t level)
{
    uint32_t timeout = STABLE_TIMEOUT;

    PMC_PLCTL = (PMC_PLCTL & ~PLSEL_Msk) | level;
    while (PMC_PLSTS & PLCBUSY_Msk) {
        if (0UL == --timeout) {
            break;
        }
    }
}

static void _set_sclk(uint32_t source)
{
    CLK_SCLKSEL = (CLK_SCLKSEL & ~SCLKSEL_Msk) | source;
    (void)_wait_stable(SCLKSWF_Msk);
}

static void _unlock(void)
{
    do {
        SYS_REGLCTL = 0x59UL;
        SYS_REGLCTL = 0x16UL;
        SYS_REGLCTL = 0x88UL;
    } while (0UL == (SYS_REGLCTL & 1UL));
}

void SystemInit(void)
{
    uint32_t locked = (0UL == (SYS_REGLCTL & 1UL));

    /* Vector table of the startup (flash), FPU / MVE: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_VTOR = (uint32_t)__Vectors;
    SCB_CPACR |= (0xFUL << 20);
    /* Instruction cache and loop / branch info cache on (BSP Reset_Handler / SystemInit). */
    __asm volatile ("dsb 0xF" ::: "memory");
    __asm volatile ("isb 0xF" ::: "memory");
    SCB_ICIALLU = 0UL;
    __asm volatile ("dsb 0xF" ::: "memory");
    __asm volatile ("isb 0xF" ::: "memory");
    SCB_CCR |= (1UL << 17) | (1UL << 19);      /* IC, LOB */
    __asm volatile ("dsb 0xF" ::: "memory");
    __asm volatile ("isb 0xF" ::: "memory");

    _unlock();

    /* Enable HIRC and every oscillator the settings need, keep the ones already running. */
    CLK_SRCCTL |= CFG_OSC | OSC_HIRC_Msk;
    if (_wait_stable(OSC_HIRC_Msk)) {
        /* Run from HIRC at power level 0 with the longest flash access cycle while the clocks change. */
        _set_sclk(SCLKSEL_HIRC);
        _set_power_level(0UL);
        FMC_CYCCTL = (FMC_CYCCTL & ~0x0000000FUL) | 10UL;

        if (_wait_stable(_stable_mask(CFG_OSC))) {
            if (CFG_USES_PLL) {
                CLK_SRCCTL &= ~APLL0_EN_Msk;
                CLK_APLL0CTL = APLL0CTL_STBSEL_4920 | (VALUE_CLK_APLL0CTL & APLL0CTL_CFG_Msk);
                CLK_APLL0SEL = (CLK_APLL0SEL & ~APLL0SEL_SRC_Msk) | CFG_PLLSRC;
                CLK_SRCCTL |= APLL0_EN_Msk;
            }
            if (!CFG_USES_PLL || _wait_stable(APLL0_STB_Msk)) {
                CLK_HCLKDIV = (CLK_HCLKDIV & ~0x00000F00UL) | (CFG_HCLK2DIV << 8);
                CLK_PCLKDIV = (CLK_PCLKDIV & ~0x000FFFFFUL) | CFG_PCLKDIV;
                CLK_SCLKDIV = (CLK_SCLKDIV & ~SCLKDIV_Msk) | (VALUE_CLK_SCLKDIV & SCLKDIV_Msk);
                _set_sclk(CFG_SCLKSEL);
                _set_power_level(CFG_PLSEL);
                FMC_CYCCTL = (FMC_CYCCTL & ~0x0000000FUL) | CFG_FLASH_CYCLE;
                if (!CFG_USES_PLL) {
                    /* APLL0 not used: power it down. */
                    CLK_SRCCTL &= ~APLL0_EN_Msk;
                }
                /* Disable the oscillators the settings turn off. */
                CLK_SRCCTL = (CLK_SRCCTL & ~OSC_EN_Msk) | CFG_OSC;
                SystemCoreClock = __SYSTEM_CLOCK;
            } else {
                /* APLL0 did not lock: stay on HIRC (12 MHz) with its power level and flash cycle. */
                CLK_SRCCTL &= ~APLL0_EN_Msk;
                _set_power_level(1UL);
                FMC_CYCCTL = (FMC_CYCCTL & ~0x0000000FUL) | 1UL;
            }
        }
    }

    if (locked) {
        SYS_REGLCTL = 0UL;
    }
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
