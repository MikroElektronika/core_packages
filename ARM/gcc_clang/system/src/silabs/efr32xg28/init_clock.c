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
 * EFR32xG28 clock initialization (generated for MikroE implementation, gen_silabs).
 *
 * SYSCLK = FSRCO (20 MHz, fixed), HFRCODPLL (internal, calibrated bands, or locked to the crystal by the DPLL:
 * f = HFXO * (N + 1) / (M + 1)) or HFXO (crystal).
 * HCLK (core clock) = SYSCLK / HCLKPRESC, PCLK = HCLK / PCLKPRESC (at most 50 MHz). Maximum HCLK: 78 MHz
 * (64 MHz from the internal oscillator by default; the highest clock needs the DPLL and the crystal).
 *
 * Sequence (as the Silicon Labs system file and emlib): make all peripherals except the SMU non-secure, because the device
 * headers use the non-secure addresses; run from FSRCO with the highest number of flash wait states; set the HFRCO band with
 * its factory calibration, lock it with the DPLL if it is used, or start the crystal (stay on FSRCO if this fails); set the
 * prescalers, switch SYSCLK and set the wait states for the final clock.
 *
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the core clock is the "clock" value.
 */

#define CMU_CLKEN0_SET         (*(volatile uint32_t *)0x50009064UL)
#define CMU_CLKEN1_SET         (*(volatile uint32_t *)0x50009068UL)
#define CMU_S_CLKEN1_SET       (*(volatile uint32_t *)0x40009068UL)
#define CMU_SYSCLKCTRL         (*(volatile uint32_t *)0x50008070UL)
#define CMU_DPLLREFCLKCTRL     (*(volatile uint32_t *)0x50008100UL)
#define HFRCO0_CAL             (*(volatile uint32_t *)0x50010008UL)
#define HFRCO0_STATUS          (*(volatile uint32_t *)0x5001000CUL)
#define HFXO0_XTALCFG          (*(volatile uint32_t *)0x5A004010UL)
#define HFXO0_XTALCTRL         (*(volatile uint32_t *)0x5A004018UL)
#define HFXO0_CFG              (*(volatile uint32_t *)0x5A004020UL)
#define HFXO0_CTRL             (*(volatile uint32_t *)0x5A004028UL)
#define HFXO0_STATUS           (*(volatile uint32_t *)0x5A004058UL)
#define HFXO0_LOCK             (*(volatile uint32_t *)0x5A004080UL)
#define HFXO0_XTALCTRL_SET     (*(volatile uint32_t *)0x5A005018UL)
#define HFXO0_CTRL_SET         (*(volatile uint32_t *)0x5A005028UL)
#define HFXO0_CTRL_CLR         (*(volatile uint32_t *)0x5A006028UL)
#define DPLL0_EN               (*(volatile uint32_t *)0x5001C004UL)
#define DPLL0_EN_SET           (*(volatile uint32_t *)0x5001D004UL)
#define DPLL0_EN_CLR           (*(volatile uint32_t *)0x5001E004UL)
#define DPLL0_CFG              (*(volatile uint32_t *)0x5001C008UL)
#define DPLL0_CFG1             (*(volatile uint32_t *)0x5001C00CUL)
#define DPLL0_IF               (*(volatile uint32_t *)0x5001C010UL)
#define DPLL0_IF_CLR           (*(volatile uint32_t *)0x5001E010UL)
#define DPLL0_STATUS           (*(volatile uint32_t *)0x5001C018UL)
#define MSC_READCTRL           (*(volatile uint32_t *)0x50030004UL)
#define MSC_LOCK               (*(volatile uint32_t *)0x5003003CUL)
#define DEVINFO_HFRCODPLLCAL0  (*(volatile uint32_t *)0x0FE08058UL)
#define DEVINFO_MODULEINFO     (*(volatile uint32_t *)0x0FE0814CUL)
#define DEVINFO_MODXOCAL       (*(volatile uint32_t *)0x0FE08150UL)
#define SMU_PPUSATD0_CLR       (*(volatile uint32_t *)0x4400A060UL)
#define SMU_PPUSATD1_CLR       (*(volatile uint32_t *)0x4400A064UL)
#define SMU_IF_CLR             (*(volatile uint32_t *)0x4400A00CUL)
#define SMU_IEN                (*(volatile uint32_t *)0x44008010UL)

#define SYSCLK_CLKSEL_Msk      (0x00000007UL)
#define SYSCLK_FSRCO           (0x00000001UL)   /* fixed 20 MHz RC oscillator */
#define SYSCLK_HFRCODPLL       (0x00000002UL)
#define SYSCLK_HFXO            (0x00000003UL)
#define SYSCLK_HCLKPRESC_Msk   (0x0000F000UL)
#define SYSCLK_PCLKPRESC       (0x00000400UL)   /* PCLK = HCLK / 2 */
#define SYSCLK_RHCLKPRESC      (0x00010000UL)   /* radio bus clock = SYSCLK / 2 */
#define HFRCO_BAND_Msk         (0x031F0000UL)   /* FREQRANGE, CLKDIV */
#define HFRCO_FREQRANGE_Msk    (0x001F0000UL)
#define HFRCO_CLKDIV_Msk       (0x03000000UL)
#define HFRCO_TUNING_Msk       (0x0000007FUL)
#define HFRCO_BUSY             (0x00000006UL)
#define HFXO_CFG_MODE_Msk      (0x00000003UL)
#define HFXO_CTRL_FORCEEN      (0x00010000UL)
#define DPLL_EN                (0x00000001UL)
#define DPLL_IF_LOCK           (0x00000001UL)
#define DPLL_IF_FAIL           (0x00000006UL)
#define READCTRL_MODE_Msk      (0x00300000UL)

/* Core registers */
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define SAU_CTRL               (*(volatile uint32_t *)0xE000EDD0UL)
#define NVIC_ISER              ((volatile uint32_t *)0xE000E100UL)
#define NVIC_ICPR              ((volatile uint32_t *)0xE000E280UL)
#define SMU_SECURE_IRQ         (0UL)

/* Settings */
#define CFG_CLKSEL             (VALUE_CMU_SYSCLKCTRL & SYSCLK_CLKSEL_Msk)
#define CFG_DPLL               ((VALUE_DPLL0_EN & DPLL_EN) != 0UL)
#define CFG_HCLK_DIV           (((VALUE_CMU_SYSCLKCTRL & SYSCLK_HCLKPRESC_Msk) >> 12) + 1UL)
/* SYSCLK (kHz): core clock before the HCLK prescaler */
#define CFG_SYSCLK_KHZ         (FOSC_KHZ_VALUE * CFG_HCLK_DIV)
/* Flash wait states: 1 above 40 MHz */
#define CFG_FLASH_WAIT         (((CFG_SYSCLK_KHZ <= 40000UL) ? 0UL : 1UL) << 20)
#define FLASH_WAIT_MAX         (1UL << 20)
/* Radio bus clock: at most 40 MHz */
#define CFG_RHCLKPRESC         ((CFG_SYSCLK_KHZ > 40000UL) ? SYSCLK_RHCLKPRESC : 0UL)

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
    HFXO0_CTRL_SET = 0x05000000UL;   /* DISONDEMAND */
    HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
    if (!_wait_bits(&HFXO0_STATUS, 0x40010000UL, 0UL)) {
        return 0;
    }

    /* Crystal load capacitance: module calibration (DEVINFO) if there is one, otherwise the Silicon Labs default */
    if ((DEVINFO_MODULEINFO & 0x00080000UL) == 0UL) {
        ctune_xi = (DEVINFO_MODXOCAL & 0xFFUL) >> 0;
    } else {
        ctune_xi = 140UL;
    }
    ctune_xo = ctune_xi + 40UL;
    if (ctune_xo > 255UL) {
        ctune_xo = 255UL;
    }

    /* Crystal settings: start-up timeouts 416 us (core bias) and 833 us (steady), core bias 32 (start) and 60 */
    HFXO0_XTALCFG = (11UL << 24) | (12UL << 20) | (32UL << 6) | (32UL << 0);
    HFXO0_XTALCTRL = (HFXO0_XTALCTRL & 0x80000000UL) | 0x03000000UL | (ctune_xo << 16) | (ctune_xi << 8) | 60UL;
    /* As the Silicon Labs emlib for this silicon (PM-2871) */
    *(volatile uint32_t *)0x5A004038UL = (*(volatile uint32_t *)0x5A004038UL & ~0x00000C00UL) | 0x00000800UL;
    HFXO0_CFG = (HFXO0_CFG & ~0xFUL) | (VALUE_HFXO0_CFG & HFXO_CFG_MODE_Msk)
                | (((VALUE_HFXO0_CFG & HFXO_CFG_MODE_Msk) != 0UL) ? 0x8UL : 0UL);

    if ((VALUE_HFXO0_CFG & HFXO_CFG_MODE_Msk) != 0UL) {
        /* External sine wave */
        HFXO0_CTRL_CLR = 0x38UL;
        HFXO0_CTRL_SET = HFXO_CTRL_FORCEEN;
        if (!_wait_bits(&HFXO0_STATUS, 0x00010001UL, 0x00010001UL)) {
            HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
            return 0;
        }
        HFXO0_CTRL_CLR = 0x01000000UL;
        return 1;
    }

    /* Start the crystal and wait for the core bias optimization. */
    HFXO0_CTRL_CLR = 0x01000038UL;
    HFXO0_CTRL_SET = HFXO_CTRL_FORCEEN;
    if (!_wait_bits(&HFXO0_STATUS, 0x00010003UL, 0x00010003UL)) {
        HFXO0_CTRL_SET = 0x01000000UL;
        HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
        return 0;
    }

    /* Settings for the next starts: 83 us steady timeout, no core bias optimization */
    HFXO0_CTRL_SET = 0x01000000UL;
    HFXO0_XTALCFG = (HFXO0_XTALCFG & ~0x00F00000UL) | (3UL << 20);
    HFXO0_XTALCTRL_SET = 0x80000000UL;
    HFXO0_CTRL_CLR = 0x01000000UL;
    return 1;   /* FORCEEN stays set until the clock tree uses the oscillator */
}

/* Writes HFRCO0_CAL. Returns 0 if the oscillator does not accept the band (limited on some parts). */
static int _hfrco_cal(uint32_t value)
{
    uint32_t previous = HFRCO0_CAL;

    if (!_wait_bits(&HFRCO0_STATUS, HFRCO_BUSY, 0UL)) {
        return 0;
    }
    HFRCO0_CAL = value;
    if (((HFRCO0_CAL ^ value) & HFRCO_FREQRANGE_Msk) != 0UL) {
        HFRCO0_CAL = previous;
        return 0;
    }
    return 1;
}

/* HFRCO band with the factory calibration (DEVINFO.HFRCODPLLCALn, n = FREQRANGE) */
static int _hfrco_band(uint32_t band)
{
    uint32_t value = (&DEVINFO_HFRCODPLLCAL0)[(band & HFRCO_FREQRANGE_Msk) >> 16];

    if ((value == 0UL) || (value == 0xFFFFFFFFUL)) {
        return 0;
    }
    if ((band & HFRCO_FREQRANGE_Msk) == 0UL) {
        value = (value & ~HFRCO_CLKDIV_Msk) | (band & HFRCO_CLKDIV_Msk);   /* 1, 2 and 4 MHz */
    }
    return _hfrco_cal(value);
}

/* Locks HFRCO to the crystal: CFG_SYSCLK_KHZ = HFXO * (N + 1) / (M + 1) */
static int _dpll_lock(void)
{
    /* Highest frequency (kHz) and HFRCO0_CAL value of each range (Silicon Labs emlib) */
    static const uint32_t range[][2] = {
        {  17200UL, 0xB4679F00UL },
        {  19700UL, 0xA8689F00UL },
        {  23800UL, 0xB8899F3AUL },
        {  28700UL, 0xB88A9F00UL },
        {  34800UL, 0xB8AB9F00UL },
        {  42800UL, 0xA8CC9F00UL },
        {  51600UL, 0xACED9F00UL },
        {  60500UL, 0xBCEE9F00UL },
        {  72600UL, 0xBCEF9F00UL },
        {  80000UL, 0xCCF09F00UL },
    };
    uint32_t i = 0UL;
    uint32_t value, factory;

    while ((i < ((sizeof(range) / sizeof(range[0])) - 1UL)) && (CFG_SYSCLK_KHZ > range[i][0])) {
        i++;
    }
    value = range[i][1];
    if ((value & HFRCO_TUNING_Msk) == 0UL) {
        factory = (&DEVINFO_HFRCODPLLCAL0)[(value & HFRCO_FREQRANGE_Msk) >> 16];
        value |= (factory & HFRCO_TUNING_Msk);
    }
    if (!_hfxo_start() || !_hfrco_cal(value)) {
        return 0;
    }
    DPLL0_CFG1 = VALUE_DPLL0_CFG1 & 0x0FFF0FFFUL;
    CMU_DPLLREFCLKCTRL = 0x1UL;   /* HFXO */
    DPLL0_CFG = 0x5UL;   /* AUTORECOVER, phase lock, falling edge */
    DPLL0_IF_CLR = DPLL_IF_LOCK | DPLL_IF_FAIL;
    DPLL0_EN_SET = DPLL_EN;
    for (i = READY_TIMEOUT; i != 0UL; i--) {
        if ((DPLL0_IF & (DPLL_IF_LOCK | DPLL_IF_FAIL)) != 0UL) {
            break;
        }
    }
    if ((DPLL0_IF & (DPLL_IF_LOCK | DPLL_IF_FAIL)) != DPLL_IF_LOCK) {
        DPLL0_EN_CLR = DPLL_EN;
        HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;
        return 0;
    }
    HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;   /* the DPLL requests the crystal */
    return 1;
}

void SystemInit(void)
{
    int ok = 1;

    SCB_VTOR = (uint32_t)(uintptr_t)__Vectors;
    SCB_CPACR |= (0xFUL << 20);   /* FPU: full access to CP10 and CP11 */
    __asm volatile ("dsb\n\tisb");

    /* Peripherals: non-secure except the SMU, all memory accesses non-secure (SAU ALLNS). The CMU is secure after reset
     * and non-secure after a bootloader: the write to the other address is ignored. */
    CMU_S_CLKEN1_SET = 0x00004000UL;   /* SMU */
    CMU_CLKEN1_SET = 0x00004000UL;
    SMU_PPUSATD0_CLR = 0xFFFFFFFFUL;
    SMU_PPUSATD1_CLR = 0x037FFF7FUL;
    SAU_CTRL = 0x2UL;
    __asm volatile ("dsb\n\tisb");
    /* An access to a peripheral with the wrong security attribute raises SMU_SECURE_IRQHandler. */
    NVIC_ICPR[SMU_SECURE_IRQ >> 5] = 1UL << (SMU_SECURE_IRQ & 31UL);
    SMU_IF_CLR = 0x00030000UL;
    NVIC_ISER[SMU_SECURE_IRQ >> 5] = 1UL << (SMU_SECURE_IRQ & 31UL);
    SMU_IEN = 0x00030000UL;

    CMU_CLKEN0_SET = 0x00170000UL;   /* HFXO0, HFRCO0, DPLL0, SYSCFG */
    CMU_CLKEN1_SET = 0x00010000UL;   /* MSC */
    /* Run from FSRCO with the highest number of wait states. */
    MSC_LOCK = 0x1B71UL;
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | FLASH_WAIT_MAX;
    CMU_SYSCLKCTRL = (CMU_SYSCLKCTRL & ~SYSCLK_CLKSEL_Msk) | SYSCLK_FSRCO;
    while ((CMU_SYSCLKCTRL & SYSCLK_CLKSEL_Msk) != SYSCLK_FSRCO) {
    }
    DPLL0_EN_CLR = DPLL_EN;
    (void)_wait_bits(&DPLL0_EN, 0x2UL, 0UL);

    if (CFG_CLKSEL == SYSCLK_HFRCODPLL) {
        ok = CFG_DPLL ? _dpll_lock() : _hfrco_band(VALUE_HFRCO0_CAL & HFRCO_BAND_Msk);
    } else if (CFG_CLKSEL == SYSCLK_HFXO) {
        ok = _hfxo_start();
    }

    if (!ok) {
        CMU_SYSCLKCTRL &= ~(SYSCLK_HCLKPRESC_Msk | SYSCLK_PCLKPRESC);
        MSC_READCTRL &= ~READCTRL_MODE_Msk;
        SystemCoreClock = 20000000UL;
        return;   /* no crystal, no lock or no calibration: stay on FSRCO */
    }

    /* Prescalers, then the clock switch */
    CMU_SYSCLKCTRL = SYSCLK_FSRCO | (VALUE_CMU_SYSCLKCTRL & (SYSCLK_HCLKPRESC_Msk | SYSCLK_PCLKPRESC)) | CFG_RHCLKPRESC;
    CMU_SYSCLKCTRL = (CMU_SYSCLKCTRL & ~SYSCLK_CLKSEL_Msk) | CFG_CLKSEL;
    HFXO0_CTRL_CLR = HFXO_CTRL_FORCEEN;   /* the oscillator now runs on demand */

    /* Wait states for the final clock */
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | CFG_FLASH_WAIT;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
