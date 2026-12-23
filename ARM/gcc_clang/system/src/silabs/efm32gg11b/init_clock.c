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
 * EFM32GG11B clock initialization (generated for MikroE implementation, gen_silabs).
 *
 * HFCLK = HFRCO (internal, calibrated bands) or HFXO (crystal), divided by HFPRESC.
 * HFCORECLK (core clock) = HFCLK / HFCOREPRESC. Maximum: 72 MHz (72 MHz from the internal oscillator by default).
 * HFPERCLK = HFCLK / HFPERPRESC (B: timers and USART2, C: ADC, DAC and others: see the reference manual).
 *
 * Sequence (as the Silicon Labs emlib): set the highest number of flash wait states and run from HFRCO; set the prescalers;
 * set the HFRCO band with its factory calibration, or start the crystal (tune it at the first start, stay on HFRCO at 19 MHz
 * if it does not start) and switch HFCLK; set the wait states for the final clock.
 *
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the core clock is the "clock" value.
 */

#define CMU_CTRL               (*(volatile uint32_t *)0x400E4000UL)
#define CMU_HFRCOCTRL          (*(volatile uint32_t *)0x400E4010UL)
#define CMU_HFXOCTRL           (*(volatile uint32_t *)0x400E4024UL)
#define CMU_HFXOSTARTUPCTRL    (*(volatile uint32_t *)0x400E402CUL)
#define CMU_HFXOSTEADYCTRL     (*(volatile uint32_t *)0x400E4030UL)
#define CMU_HFXOTIMEOUTCTRL    (*(volatile uint32_t *)0x400E4034UL)
#define CMU_OSCENCMD           (*(volatile uint32_t *)0x400E4060UL)
#define CMU_HFCLKSEL           (*(volatile uint32_t *)0x400E4074UL)
#define CMU_STATUS             (*(volatile uint32_t *)0x400E4090UL)
#define CMU_HFCLKSTATUS        (*(volatile uint32_t *)0x400E4094UL)
#define CMU_HFXOTRIMSTATUS     (*(volatile uint32_t *)0x400E409CUL)
#define CMU_SYNCBUSY           (*(volatile uint32_t *)0x400E4140UL)
#define CMU_HFPRESC            (*(volatile uint32_t *)0x400E4100UL)
#define CMU_HFCOREPRESC        (*(volatile uint32_t *)0x400E4108UL)
#define CMU_HFPERPRESC         (*(volatile uint32_t *)0x400E410CUL)
#define CMU_HFPERPRESCB        (*(volatile uint32_t *)0x400E4118UL)
#define CMU_HFPERPRESCC        (*(volatile uint32_t *)0x400E411CUL)
#define MSC_READCTRL           (*(volatile uint32_t *)0x40000004UL)
#define MSC_CTRL               (*(volatile uint32_t *)0x40000000UL)
#define MSC_RAMCTRL            (*(volatile uint32_t *)0x40000100UL)
#define EMU_PWRCTRL            (*(volatile uint32_t *)0x400E303CUL)
#define EMU_PWRLOCK            (*(volatile uint32_t *)0x400E3034UL)
#define DEVINFO_HFRCOCAL0      (*(volatile uint32_t *)0x0FE08230UL)
#define DEVINFO_MODULEINFO     (*(volatile uint32_t *)0x0FE081B4UL)
#define DEVINFO_MODXOCAL       (*(volatile uint32_t *)0x0FE081B8UL)

#define CTRL_HFPERCLKEN        (0x00100000UL)
#define CTRL_WSHFLE            (0x00010000UL)   /* wait state for the low energy peripherals */
#define HFRCO_BAND_Msk         (0x061F0000UL)   /* FREQRANGE, CLKDIV */
#define HFRCO_FREQRANGE_Msk    (0x001F0000UL)
#define HFRCO_CLKDIV_Msk       (0x06000000UL)
#define SYNCBUSY_HFRCOBSY      (0x01000000UL)
#define HFXOCTRL_MODE_Msk      (0x00000003UL)
#define HFXOCTRL_TUNE_Msk      (0x00000030UL)
#define HFXOCTRL_TUNE_CMD      (0x00000020UL)   /* keep the measured trims */
#define HFXOCTRL_HFXOX2EN      (0x00000008UL)
#define OSCENCMD_HFRCOEN       (0x00000001UL)
#define OSCENCMD_HFXOEN        (0x00000004UL)
#define OSCENCMD_HFXODIS       (0x00000008UL)
#define HFCLKSEL_Msk           (0x00000007UL)
#define HFCLKSEL_HFRCO         (0x00000001UL)
#define HFCLKSEL_HFXO          (0x00000002UL)
#define HFCLKSTATUS_Msk        (0x00000007UL)
#define STATUS_HFRCORDY        (0x00000002UL)
#define STATUS_HFXOENS         (0x00000004UL)
#define STATUS_HFXORDY         (0x00000008UL)
#define STATUS_HFXOTUNED       (0x00400000UL)   /* peak detection done */
#define HFPRESC_PRESC_Msk      (0x00001F00UL)
#define HFPRESC_LEPRESC_Msk    (0x03000000UL)
#define PRESC_Msk              (0x0001FF00UL)   /* HFCOREPRESC, HFPERPRESC */
#define READCTRL_MODE_Msk      (0x03000000UL)
#define MSC_CTRL_WAITMODE_WS1  (0x00001000UL)
#define RAMCTRL_WAIT           (0x00020202UL)
#define PWRCTRL_DVDD           (0x00002400UL)   /* REGPWRSEL = DVDD, immediate switch */

/* Core registers */
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

/* Settings */
#define CFG_HFCLKSEL           (VALUE_CMU_HFCLKSEL & HFCLKSEL_Msk)
/* HFCLK (kHz): core clock before the core prescaler */
#define CFG_HFCLK_KHZ          (FOSC_KHZ_VALUE * (((VALUE_CMU_HFCOREPRESC & PRESC_Msk) >> 8) + 1UL))
/* Flash wait states: 1 above 18 MHz, 2 above 36 MHz, 3 above 54 MHz */
#define CFG_FLASH_WAIT         (((FOSC_KHZ_VALUE <= 18000UL) ? 0UL : (FOSC_KHZ_VALUE <= 36000UL) ? 1UL : (FOSC_KHZ_VALUE <= 54000UL) ? 2UL : 3UL) << 24)
#define FLASH_WAIT_MAX         (3UL << 24)
/* Low energy peripheral clock: at most 32 MHz */
#define CFG_LE_PRESC           ((CFG_HFCLK_KHZ <= 32000UL) ? 0UL : (CFG_HFCLK_KHZ <= 64000UL) ? (1UL << 24) : (2UL << 24))
/* Crystal load capacitance: module calibration (DEVINFO) if there is one, otherwise the Silicon Labs default */
#define HFXO_CTUNE             (((DEVINFO_MODULEINFO & 0x00080000UL) == 0UL) ? (DEVINFO_MODXOCAL & 0x1FFUL) : 360UL)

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

/* HFRCO band with the factory calibration (DEVINFO.HFRCOCALn, n = FREQRANGE) */
static void _hfrco_band(uint32_t band)
{
    uint32_t value = (&DEVINFO_HFRCOCAL0)[(band & HFRCO_FREQRANGE_Msk) >> 16];

    if ((value == 0UL) || (value == 0xFFFFFFFFUL)) {
        return;   /* no calibration for this band */
    }
    if ((band & HFRCO_FREQRANGE_Msk) == 0UL) {
        value = (value & ~HFRCO_CLKDIV_Msk) | (band & HFRCO_CLKDIV_Msk);   /* 1, 2 and 4 MHz */
    }
    while ((CMU_SYNCBUSY & SYNCBUSY_HFRCOBSY) != 0UL) {
    }
    CMU_HFRCOCTRL = value;
    while ((CMU_SYNCBUSY & SYNCBUSY_HFRCOBSY) != 0UL) {
    }
}

static int _hfxo_start(void)
{
    uint32_t ctune = HFXO_CTUNE;

    /* The crystal oscillator needs the digital regulator supplied from DVDD (the DC-DC converter stays in bypass). */
    EMU_PWRLOCK = 0xADE8UL;
    EMU_PWRCTRL |= PWRCTRL_DVDD;

    CMU_OSCENCMD = OSCENCMD_HFXODIS;
    if (!_wait_bits(&CMU_STATUS, STATUS_HFXOENS | STATUS_HFXORDY, 0UL)) {
        return 0;
    }
    CMU_HFXOCTRL = (CMU_HFXOCTRL & ~(HFXOCTRL_MODE_Msk | HFXOCTRL_HFXOX2EN)) | (VALUE_CMU_HFXOCTRL & HFXOCTRL_MODE_Msk);
    CMU_HFXOSTARTUPCTRL = (ctune << 11) | 0x600UL;
    CMU_HFXOSTEADYCTRL = (CMU_HFXOSTEADYCTRL & ~0x000FFFFFUL) | (ctune << 11) | 0x100UL;
    CMU_HFXOTIMEOUTCTRL = (0xDUL << 12) | (0x8UL << 4) | 0xEUL;

    if ((VALUE_CMU_HFXOCTRL & HFXOCTRL_MODE_Msk) != 0UL) {
        CMU_HFXOCTRL = (CMU_HFXOCTRL & ~HFXOCTRL_TUNE_Msk) | HFXOCTRL_TUNE_CMD;   /* external clock: no crystal tuning */
    }
    CMU_OSCENCMD = OSCENCMD_HFXOEN;
    if (!_wait_bits(&CMU_STATUS, STATUS_HFXOENS | STATUS_HFXORDY, STATUS_HFXOENS | STATUS_HFXORDY)) {
        return 0;
    }
    if ((CMU_HFXOCTRL & HFXOCTRL_TUNE_Msk) == 0UL) {
        uint32_t trim;

        /* First start: wait for the automatic tuning, then restart with the measured trims. */
        if (!_wait_bits(&CMU_STATUS, STATUS_HFXOTUNED, STATUS_HFXOTUNED)) {
            return 0;
        }
        trim = CMU_HFXOTRIMSTATUS & 0x7FFUL;
        CMU_OSCENCMD = OSCENCMD_HFXODIS;
        if (!_wait_bits(&CMU_STATUS, STATUS_HFXOENS | STATUS_HFXORDY, 0UL)) {
            return 0;
        }
        CMU_HFXOCTRL = (CMU_HFXOCTRL & ~HFXOCTRL_TUNE_Msk) | HFXOCTRL_TUNE_CMD;
        CMU_HFXOSTEADYCTRL = (CMU_HFXOSTEADYCTRL & ~0x7FFUL) | trim;
        CMU_OSCENCMD = OSCENCMD_HFXOEN;
        if (!_wait_bits(&CMU_STATUS, STATUS_HFXOENS | STATUS_HFXORDY, STATUS_HFXOENS | STATUS_HFXORDY)) {
            return 0;
        }
    }
    return 1;
}

void SystemInit(void)
{
    SCB_VTOR = (uint32_t)(uintptr_t)__Vectors;
    SCB_CPACR |= (0xFUL << 20);   /* FPU: full access to CP10 and CP11 */
    __asm volatile ("dsb\n\tisb");

    /* Highest number of wait states while the clock changes */
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | FLASH_WAIT_MAX;
    MSC_RAMCTRL |= RAMCTRL_WAIT;
    MSC_CTRL |= MSC_CTRL_WAITMODE_WS1;
    CMU_CTRL |= CTRL_WSHFLE;

    /* Run from HFRCO, 19 MHz band (reset state). */
    CMU_OSCENCMD = OSCENCMD_HFRCOEN;
    while ((CMU_STATUS & STATUS_HFRCORDY) == 0UL) {
    }
    CMU_HFCLKSEL = HFCLKSEL_HFRCO;
    while ((CMU_HFCLKSTATUS & HFCLKSTATUS_Msk) != HFCLKSEL_HFRCO) {
    }
    _hfrco_band(0x00080000UL);

    /* Prescalers */
    CMU_HFPRESC = (VALUE_CMU_HFPRESC & HFPRESC_PRESC_Msk) | CFG_LE_PRESC;
    CMU_HFCOREPRESC = (VALUE_CMU_HFCOREPRESC & PRESC_Msk);
    CMU_HFPERPRESC = (VALUE_CMU_HFPERPRESC & PRESC_Msk);
    CMU_HFPERPRESCB = (VALUE_CMU_HFPERPRESCB & PRESC_Msk);
    CMU_HFPERPRESCC = (VALUE_CMU_HFPERPRESCC & PRESC_Msk);
    CMU_CTRL |= CTRL_HFPERCLKEN;

    if (CFG_HFCLKSEL == HFCLKSEL_HFXO) {
        if (!_hfxo_start()) {
            CMU_OSCENCMD = OSCENCMD_HFXODIS;
            SystemCoreClock = (19000000UL / (((VALUE_CMU_HFPRESC & HFPRESC_PRESC_Msk) >> 8) + 1UL))
                              / (((VALUE_CMU_HFCOREPRESC & PRESC_Msk) >> 8) + 1UL);
            return;   /* no crystal: stay on HFRCO */
        }
        CMU_HFCLKSEL = HFCLKSEL_HFXO;
        while ((CMU_HFCLKSTATUS & HFCLKSTATUS_Msk) != HFCLKSEL_HFXO) {
        }
    } else {
        _hfrco_band(VALUE_CMU_HFRCOCTRL & HFRCO_BAND_Msk);
    }

    /* Wait states for the final clock */
    if (CFG_HFCLK_KHZ <= 32000UL) {
        CMU_CTRL &= ~CTRL_WSHFLE;
    }
    if (FOSC_KHZ_VALUE <= 38000UL) {
        MSC_RAMCTRL &= ~RAMCTRL_WAIT;
    }
    if (FOSC_KHZ_VALUE <= 50000UL) {
        MSC_CTRL &= ~MSC_CTRL_WAITMODE_WS1;
    }
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | CFG_FLASH_WAIT;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
