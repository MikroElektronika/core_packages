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
 * EZR32WG clock initialization (generated for MikroE implementation, gen_silabs).
 *
 * HFCLK = HFRCO (internal, calibrated bands), the crystal (HFXO), divided by HFCLKDIV.
 * HFCORECLK (core clock) = HFCLK / HFCORECLKDIV, HFPERCLK = HFCLK / HFPERCLKDIV. Maximum core clock: 48 MHz
 * (28 MHz from the internal oscillator by default).
 *
 * Sequence (as the Silicon Labs emlib): set the highest number of flash wait states and run from HFRCO; set the dividers;
 * set the HFRCO band with its factory calibration, or start the selected oscillator (stay on HFRCO at 14 MHz if the crystal
 * does not start) and switch HFCLK; set the wait states for the final clock.
 *
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the core clock is the "clock" value.
 */

#define CMU_CTRL               (*(volatile uint32_t *)0x400C8000UL)
#define CMU_HFCORECLKDIV       (*(volatile uint32_t *)0x400C8004UL)
#define CMU_HFPERCLKDIV        (*(volatile uint32_t *)0x400C8008UL)
#define CMU_HFRCOCTRL          (*(volatile uint32_t *)0x400C800CUL)
#define CMU_OSCENCMD           (*(volatile uint32_t *)0x400C8020UL)
#define CMU_CMD                (*(volatile uint32_t *)0x400C8024UL)
#define CMU_STATUS             (*(volatile uint32_t *)0x400C802CUL)
#define MSC_READCTRL           (*(volatile uint32_t *)0x400C0004UL)
#define DEVINFO_HFRCOCAL0      (*(volatile uint32_t *)0x0FE081DCUL)
#define DEVINFO_HFRCOCAL1      (*(volatile uint32_t *)0x0FE081E0UL)

#define CTRL_HFXOMODE_Msk      (0x00000003UL)
#define CTRL_HFCLKDIV_Msk      (0x0001C000UL)
#define CTRL_HFXOBUFCUR_Msk    (0x00000060UL)
#define CTRL_HFXOBUFCUR_LOW    (0x00000020UL)
#define CTRL_HFXOBUFCUR_HIGH   (0x00000060UL)   /* crystal above 32 MHz */
#define CTRL_HFLE              (0x40000000UL)   /* wait state for the low energy peripherals */
#define CORECLKLEDIV_DIV4      (0x00000100UL)
#define HFCORECLKDIV_Msk       (0x0000000FUL)
#define HFPERCLKDIV_Msk        (0x0000000FUL)
#define HFPERCLKEN             (0x00000100UL)
#define HFRCO_BAND_Msk         (0x00000700UL)
#define HFRCO_TUNING_Msk       (0x000000FFUL)
#define OSCENCMD_HFRCOEN       (0x00000001UL)
#define OSCENCMD_HFXOEN        (0x00000004UL)
#define OSCENCMD_HFXODIS       (0x00000008UL)
#define CMD_HFCLKSEL_Msk       (0x00000007UL)
#define HFCLKSEL_HFRCO         (0x00000001UL)
#define HFCLKSEL_HFXO          (0x00000002UL)
#define STATUS_HFRCORDY        (0x00000002UL)
#define STATUS_HFXORDY         (0x00000008UL)
#define STATUS_HFRCOSEL        (0x00000400UL)
#define STATUS_HFXOSEL         (0x00000800UL)
#define READCTRL_MODE_Msk      (0x00000007UL)
#define READCTRL_WS1           (0x00000001UL)
#define READCTRL_WS2           (0x00000004UL)

/* Core registers */
#define SCB_VTOR               (*(volatile uint32_t *)0xE000ED08UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

/* Settings */
#define CFG_HFCLKSEL           (VALUE_CMU_CMD & CMD_HFCLKSEL_Msk)
/* HFCLK (kHz): core clock before the core divider */
#define CFG_HFCLK_KHZ          (FOSC_KHZ_VALUE << (VALUE_CMU_HFCORECLKDIV & HFCORECLKDIV_Msk))
/* Crystal (kHz): HFCLK before the HFCLK divider */
#define CFG_HFXO_KHZ           (CFG_HFCLK_KHZ * (((VALUE_CMU_CTRL & CTRL_HFCLKDIV_Msk) >> 14) + 1UL))
/* Flash wait states: 1 above 16 MHz, 2 above 32 MHz */
#define CFG_FLASH_WAIT         ((FOSC_KHZ_VALUE <= 16000UL) ? 0UL : (FOSC_KHZ_VALUE <= 32000UL) ? READCTRL_WS1 : READCTRL_WS2)
#define FLASH_WAIT_MAX         READCTRL_WS2
/* Low energy peripheral bus: at most 24 MHz without the wait state */
#define CFG_LE_FAST            (FOSC_KHZ_VALUE > 24000UL)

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

/* HFRCO band with the factory tuning (DEVINFO) */
static void _hfrco_band(uint32_t band)
{
    uint32_t tuning;

    switch (band) {
        case 0x000UL:   /* 1 MHz */
            tuning = DEVINFO_HFRCOCAL0 >> 0;
            break;
        case 0x100UL:   /* 7 MHz */
            tuning = DEVINFO_HFRCOCAL0 >> 8;
            break;
        case 0x200UL:   /* 11 MHz */
            tuning = DEVINFO_HFRCOCAL0 >> 16;
            break;
        case 0x300UL:   /* 14 MHz */
            tuning = DEVINFO_HFRCOCAL0 >> 24;
            break;
        case 0x400UL:   /* 21 MHz */
            tuning = DEVINFO_HFRCOCAL1 >> 0;
            break;
        case 0x500UL:   /* 28 MHz */
            tuning = DEVINFO_HFRCOCAL1 >> 8;
            break;
        default:
            return;
    }
    CMU_HFRCOCTRL = (CMU_HFRCOCTRL & ~(HFRCO_BAND_Msk | HFRCO_TUNING_Msk)) | band | (tuning & HFRCO_TUNING_Msk);
}

void SystemInit(void)
{
    SCB_VTOR = (uint32_t)(uintptr_t)__Vectors;
    SCB_CPACR |= (0xFUL << 20);   /* FPU: full access to CP10 and CP11 */
    __asm volatile ("dsb\n\tisb");

    /* Highest number of flash wait states while the clock changes */
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | FLASH_WAIT_MAX;
    CMU_CTRL |= CTRL_HFLE;
    CMU_HFCORECLKDIV |= CORECLKLEDIV_DIV4;

    /* Run from HFRCO, 14 MHz band (reset state). */
    CMU_OSCENCMD = OSCENCMD_HFRCOEN;
    while ((CMU_STATUS & STATUS_HFRCORDY) == 0UL) {
    }
    CMU_CMD = HFCLKSEL_HFRCO;
    while ((CMU_STATUS & STATUS_HFRCOSEL) == 0UL) {
    }
    _hfrco_band(0x300UL);

    /* Dividers */
    CMU_CTRL = (CMU_CTRL & ~CTRL_HFCLKDIV_Msk) | (VALUE_CMU_CTRL & CTRL_HFCLKDIV_Msk);
    CMU_HFCORECLKDIV = (CMU_HFCORECLKDIV & ~HFCORECLKDIV_Msk) | (VALUE_CMU_HFCORECLKDIV & HFCORECLKDIV_Msk);
    CMU_HFPERCLKDIV = (VALUE_CMU_HFPERCLKDIV & HFPERCLKDIV_Msk) | HFPERCLKEN;

    if (CFG_HFCLKSEL == HFCLKSEL_HFXO) {
        /* Crystal oscillator */
        CMU_OSCENCMD = OSCENCMD_HFXODIS;
        CMU_CTRL = (CMU_CTRL & ~CTRL_HFXOMODE_Msk) | (VALUE_CMU_CTRL & CTRL_HFXOMODE_Msk);
        CMU_CTRL = (CMU_CTRL & ~CTRL_HFXOBUFCUR_Msk) | ((CFG_HFXO_KHZ > 32000UL) ? CTRL_HFXOBUFCUR_HIGH : CTRL_HFXOBUFCUR_LOW);
        CMU_OSCENCMD = OSCENCMD_HFXOEN;
        if (!_wait_bits(&CMU_STATUS, STATUS_HFXORDY, STATUS_HFXORDY)) {
            CMU_OSCENCMD = OSCENCMD_HFXODIS;
            SystemCoreClock = ((14000000UL / (((VALUE_CMU_CTRL & CTRL_HFCLKDIV_Msk) >> 14) + 1UL)) >> (VALUE_CMU_HFCORECLKDIV & HFCORECLKDIV_Msk));
            return;   /* no crystal: stay on HFRCO */
        }
        CMU_CMD = HFCLKSEL_HFXO;
        while ((CMU_STATUS & STATUS_HFXOSEL) == 0UL) {
        }
    } else {
        _hfrco_band(VALUE_CMU_HFRCOCTRL & HFRCO_BAND_Msk);
    }

    /* Wait states for the final clock */
    if (!CFG_LE_FAST) {
        CMU_CTRL &= ~CTRL_HFLE;
        CMU_HFCORECLKDIV &= ~CORECLKLEDIV_DIV4;
    }
    MSC_READCTRL = (MSC_READCTRL & ~READCTRL_MODE_Msk) | CFG_FLASH_WAIT;

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
