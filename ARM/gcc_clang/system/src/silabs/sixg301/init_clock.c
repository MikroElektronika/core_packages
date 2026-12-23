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
 * SIxG301 clock initialization (generated for MikroE implementation, gen_silabs).
 *
 * SYSCLK = FSRCO (20 MHz, fixed), HFRCODPLL (internal, 38 or 100 MHz), HFXO (crystal) or SOCPLL
 * (reference HFRCODPLL at 38 MHz or HFXO; f = reference * (DIVN + 2 + DIVF / 1024) / 6).
 * HCLK (core clock) = SYSCLK / HCLKPRESC, PCLK = HCLK / PCLKPRESC. Maximum HCLK: 150 MHz
 * (default: SOCPLL from the internal oscillator).
 *
 * Sequence (as the Silicon Labs clock manager): run from FSRCO; set HFRCODPLL with its factory calibration, start the crystal
 * and lock the PLL as the settings need (stay on FSRCO if this fails); set the prescalers and switch SYSCLK. The clock of the
 * flash interface is not changed: it stays on its reset source.
 *
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the core clock is the "clock" value.
 */

#define CMU_CLKEN0_SET         (*(volatile uint32_t *)0x40805064UL)
#define CMU_CLKEN1_SET         (*(volatile uint32_t *)0x40805068UL)
#define CMU_SYSCLKCTRL         (*(volatile uint32_t *)0x40804070UL)
#define HFRCO0_CAL             (*(volatile uint32_t *)0x40810008UL)
#define HFRCO0_STATUS          (*(volatile uint32_t *)0x4081000CUL)
#define HFXO0_XTALCFG          (*(volatile uint32_t *)0x40104010UL)
#define HFXO0_XTALCTRL         (*(volatile uint32_t *)0x40104018UL)
#define HFXO0_CFG              (*(volatile uint32_t *)0x40104020UL)
#define HFXO0_CTRL             (*(volatile uint32_t *)0x40104030UL)
#define HFXO0_STATUS           (*(volatile uint32_t *)0x40104058UL)
#define HFXO0_LOCK             (*(volatile uint32_t *)0x40104080UL)
#define HFXO0_XTALCTRL_SET     (*(volatile uint32_t *)0x40105018UL)
#define HFXO0_CTRL_SET         (*(volatile uint32_t *)0x40105030UL)
#define HFXO0_CTRL_CLR         (*(volatile uint32_t *)0x40106030UL)
#define SOCPLL0_CTRL           (*(volatile uint32_t *)0x40800004UL)
#define SOCPLL0_CTRL_SET       (*(volatile uint32_t *)0x40801004UL)
#define SOCPLL0_CTRL_CLR       (*(volatile uint32_t *)0x40802004UL)
#define SOCPLL0_STATUS         (*(volatile uint32_t *)0x40800018UL)
#define SOCPLL0_LOCK           (*(volatile uint32_t *)0x40800024UL)
#define DEVINFO_HFRCOCALDEF    (*(volatile uint32_t *)0x0FE08110UL)
#define DEVINFO_HFRCOCALSPEED  (*(volatile uint32_t *)0x0FE08114UL)

#define SYSCLK_CLKSEL_Msk      (0x00000007UL)
#define SYSCLK_FSRCO           (0x00000001UL)
#define SYSCLK_HFRCODPLL       (0x00000002UL)
#define SYSCLK_HFXO            (0x00000003UL)
#define SYSCLK_SOCPLL          (0x00000005UL)
#define SYSCLK_HCLKPRESC_Msk   (0x0000F000UL)
#define SYSCLK_PCLKPRESC       (0x00000400UL)   /* PCLK = HCLK / 2 */
#define HFRCO_BUSY             (0x00000006UL)
#define HFXO_CFG_MODE_Msk      (0x00000003UL)
#define HFXO_CTRL_FORCEEN      (0x00010000UL)
#define SOCPLL_CTRL_FORCEEN    (0x00000001UL)
#define SOCPLL_DISONDEMAND     (0x00000002UL)
#define SOCPLL_REFCLK_Msk      (0x00000030UL)
#define SOCPLL_REF_HFRCO       (0x00000010UL)
#define SOCPLL_CFG_Msk         (0x03FF1F34UL)   /* REFCLKSEL, ENFRACN, DIVN, DIVF */
#define SOCPLL_READY           (0x00000103UL)

/* Core registers */
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

/* Settings */
#define CFG_CLKSEL             (VALUE_CMU_SYSCLKCTRL & SYSCLK_CLKSEL_Msk)
#define CFG_PLL_HFRCO          ((VALUE_SOCPLL0_CTRL & SOCPLL_REFCLK_Msk) == SOCPLL_REF_HFRCO)

/* Oscillator / PLL ready timeout (loop count, at least 0.1 s) */
#define READY_TIMEOUT          (0x100000UL)

/** Core clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

extern const uint32_t __Vectors[];

static int _wait_bits(volatile uint32_t *reg, uint32_t mask, uint32_t value)
{
    uint32_t timeout = READY_TIMEOUT;

    while (((*reg & mask) != value) && (timeout != 0UL)) {
        timeout--;
    }
    return ((*reg & mask) == value);
}

/* Crystal oscillator (HFXO). Returns 0 if it does not start. */
static int _hfxo_start(void)
{
    uint32_t ctune_xi, ctune_xo;

    HFXO0_LOCK = 0x580EUL;
    HFXO0_CTRL_SET = 0x01000000UL;   /* DISONDEMAND */
    HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
    if (!_wait_bits(&HFXO0_STATUS, 0x40010000UL, 0UL)) {
        return 0;
    }

    /* Crystal load capacitance: Silicon Labs default */
    ctune_xi = 170UL;
    ctune_xo = 170UL;

    /* Start-up timeouts: 416 us core bias, 833 us steady */
    HFXO0_XTALCFG = (HFXO0_XTALCFG & ~0x0FF77000UL) | (11UL << 24) | (12UL << 20);
    HFXO0_XTALCTRL = (HFXO0_XTALCTRL & ~0x01FFFFFFUL) | (ctune_xo << 17) | (ctune_xi << 9) | 60UL;
    HFXO0_CFG = (HFXO0_CFG & ~0x7UL) | (VALUE_HFXO0_CFG & HFXO_CFG_MODE_Msk);

    if ((VALUE_HFXO0_CFG & HFXO_CFG_MODE_Msk) != 0UL) {
        /* External sine wave */
        HFXO0_CTRL_CLR = 0x30UL;
        HFXO0_CTRL_SET = HFXO_CTRL_FORCEEN;
        if (!_wait_bits(&HFXO0_STATUS, 0x00010001UL, 0x00010001UL)) {
            HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
            return 0;
        }
        HFXO0_CTRL_CLR = 0x01000000UL;
        return 1;
    }

    /* Start the crystal and wait for the core bias optimization. */
    HFXO0_CTRL_SET = HFXO_CTRL_FORCEEN;
    if (!_wait_bits(&HFXO0_STATUS, 0x00010003UL, 0x00010003UL)) {
        HFXO0_CTRL_SET = 0x01000000UL;
        HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
        return 0;
    }
    HFXO0_XTALCTRL_SET = 0x80000000UL;   /* skip the optimization at the next starts */
    HFXO0_CTRL_CLR = 0x01000000UL;
    return 1;   /* FORCEEN stays set until the clock tree uses the oscillator */
}

/* HFRCODPLL with the factory calibration (DEVINFO): 38 or 100 MHz */
static int _hfrco_start(uint32_t value)
{
    if ((value == 0UL) || (value == 0xFFFFFFFFUL) || !_wait_bits(&HFRCO0_STATUS, HFRCO_BUSY, 0UL)) {
        return 0;
    }
    HFRCO0_CAL = value;
    return 1;
}

static int _socpll_lock(void)
{
    if (!(CFG_PLL_HFRCO ? _hfrco_start(DEVINFO_HFRCOCALDEF) : _hfxo_start())) {
        return 0;
    }
    SOCPLL0_LOCK = 0x81A6UL;
    SOCPLL0_CTRL_SET = SOCPLL_DISONDEMAND;
    SOCPLL0_CTRL_CLR = SOCPLL_CTRL_FORCEEN;
    if (!_wait_bits(&SOCPLL0_STATUS, 0x100UL, 0UL)) {
        return 0;
    }
    SOCPLL0_CTRL = (SOCPLL0_CTRL & ~SOCPLL_CFG_Msk) | (VALUE_SOCPLL0_CTRL & SOCPLL_CFG_Msk);
    SOCPLL0_CTRL_SET = SOCPLL_CTRL_FORCEEN;
    if (!_wait_bits(&SOCPLL0_STATUS, SOCPLL_READY, SOCPLL_READY)) {
        SOCPLL0_CTRL_CLR = SOCPLL_CTRL_FORCEEN;
        return 0;
    }
    SOCPLL0_CTRL_CLR = SOCPLL_DISONDEMAND;
    return 1;   /* FORCEEN stays set until SYSCLK uses the PLL */
}

void SystemInit(void)
{
    int ok = 1;

    SCB_VTOR = (uint32_t)(uintptr_t)__Vectors;
    SCB_CPACR |= (0xFUL << 20);   /* FPU: full access to CP10 and CP11 */
    __asm volatile ("dsb\n\tisb");

    CMU_CLKEN0_SET = 0x00150000UL;   /* HFXO0, HFRCO0, SYSCFG */
    CMU_CLKEN1_SET = 0x00000008UL;   /* SOCPLL0 */

    /* Run from FSRCO. */
    CMU_SYSCLKCTRL = (CMU_SYSCLKCTRL & ~SYSCLK_CLKSEL_Msk) | SYSCLK_FSRCO;
    while ((CMU_SYSCLKCTRL & SYSCLK_CLKSEL_Msk) != SYSCLK_FSRCO) {
    }

    if (CFG_CLKSEL == SYSCLK_SOCPLL) {
        ok = _socpll_lock();
    } else if (CFG_CLKSEL == SYSCLK_HFRCODPLL) {
        ok = _hfrco_start((VALUE_HFRCO0_CAL != 0UL) ? DEVINFO_HFRCOCALSPEED : DEVINFO_HFRCOCALDEF);
    } else if (CFG_CLKSEL == SYSCLK_HFXO) {
        ok = _hfxo_start();
    }

    if (!ok) {
        CMU_SYSCLKCTRL &= ~(SYSCLK_HCLKPRESC_Msk | SYSCLK_PCLKPRESC);
        SystemCoreClock = 20000000UL;
        return;   /* no crystal, no lock or no calibration: stay on FSRCO */
    }

    /* Prescalers, then the clock switch */
    CMU_SYSCLKCTRL = SYSCLK_FSRCO | (VALUE_CMU_SYSCLKCTRL & (SYSCLK_HCLKPRESC_Msk | SYSCLK_PCLKPRESC));
    CMU_SYSCLKCTRL = (CMU_SYSCLKCTRL & ~SYSCLK_CLKSEL_Msk) | CFG_CLKSEL;

    /* The oscillators now run on demand. */
    HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
    SOCPLL0_CTRL_CLR = SOCPLL_CTRL_FORCEEN;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
