/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
** Contact: https://www.mikroe.com/contact
**
** This file is part of the mikroSDK package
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
 * @brief Mikroe clock initialization API for the Infineon PSoC 4100_BL, PSoC 4200_BL (128 KB flash) devices.
 *
 * System library group: psoc4ble128
 *
 * Clock tree (configured by NECTO through the config registers of the def file):
 *
 *   IMO (3..48 MHz, 1 MHz steps) --+--> DIRECT_SEL --> HFCLK --> SYSCLK_DIV --> SYSCLK (CPU)
 *   EXTCLK pin P0.4 ------------+
 *
 * Default configuration: IMO at the maximum CPU frequency of the part, no divider.
 *
 * SystemInit() sequence:
 *   1. Maximum flash wait states, so the flash is read correctly at any intermediate frequency.
 *   2. IMO frequency with the factory trims from SFLASH, as described in the architecture
 *      TRM 001-92738, section "Internal Main Oscillator".
 *   3. HFCLK source and SYSCLK divider.
 *   4. Final flash wait states for the SYSCLK frequency.
 * The watchdog counters of these devices are disabled out of reset (WDT_CONTROL reset value 0).
 *
 * Written from the Infineon documents architecture TRM 001-92738 and registers TRM 001-92739 Rev. *E.
 */

#include "core_header.h"
#include "mcu.h"

#define HZ_PER_MHZ                  1000000UL

/* ------------------------------------------------------------------------- */
/* Configuration (NECTO config registers)                                    */
/* ------------------------------------------------------------------------- */

/* CLK_IMO_TRIM2: FREQ [5:0], frequency code (registers TRM, CLK_IMO_TRIM2) */
#define CFG_IMO_CODE                ((VALUE_CLK_IMO_TRIM2) & 0x3FUL)
#if (CFG_IMO_CODE >= 3) && (CFG_IMO_CODE <= 12)
    #define CFG_IMO_MHZ             (CFG_IMO_CODE)
#elif (CFG_IMO_CODE >= 14) && (CFG_IMO_CODE <= 25)
    #define CFG_IMO_MHZ             (CFG_IMO_CODE - 1UL)
#elif (CFG_IMO_CODE >= 27) && (CFG_IMO_CODE <= 35)
    #define CFG_IMO_MHZ             (CFG_IMO_CODE - 2UL)
#elif (CFG_IMO_CODE >= 37) && (CFG_IMO_CODE <= 43)
    #define CFG_IMO_MHZ             (CFG_IMO_CODE - 3UL)
#elif (CFG_IMO_CODE >= 46) && (CFG_IMO_CODE <= 53)
    #define CFG_IMO_MHZ             (CFG_IMO_CODE - 5UL)
#else
    #error "init_clock.c: invalid IMO frequency code"
#endif

/* CLK_SELECT: DIRECT_SEL [2:0], HFCLK_SEL [17:16] = 0 (DIRECT_SEL), SYSCLK_DIV [21:19] */
#define CLK_DIRECT_SEL_IMO          0UL
#define CLK_DIRECT_SEL_EXTCLK       1UL
#define CFG_DIRECT_SEL              ((VALUE_CLK_SELECT) & 0x7UL)
#define CFG_SYSCLK_DIV              (((VALUE_CLK_SELECT) >> 19) & 0x7UL)

#if (CFG_DIRECT_SEL == CLK_DIRECT_SEL_IMO)
    #define CFG_SYSCLK_HZ           ((CFG_IMO_MHZ * HZ_PER_MHZ) >> CFG_SYSCLK_DIV)
    #if (CFG_SYSCLK_HZ > SYSCLK_MAX_HZ)
        #error "init_clock.c: SYSCLK exceeds the maximum CPU frequency of the device"
    #endif
#elif (CFG_DIRECT_SEL == CLK_DIRECT_SEL_EXTCLK)
    /* The EXTCLK frequency is not known to the configuration: the CPU clock
     * entered in NECTO is used. */
    #define CFG_SYSCLK_HZ           ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))
#else
    #error "init_clock.c: invalid HFCLK source"
#endif

/* ------------------------------------------------------------------------- */
/* Hardware constants                                                        */
/* ------------------------------------------------------------------------- */

#define CLK_SELECT_DIRECT_Msk       0x00000007UL
#define CLK_SELECT_HFCLK_Msk        0x00030000UL
#define CLK_SELECT_HALF_EN          0x00040000UL
#define CLK_SELECT_SYSDIV_Pos       19UL
#define CLK_SELECT_SYSDIV_Msk       0x00380000UL

#define IMO_FREQ_Msk                0x3FUL
#define IMO_CODE_24MHZ              25UL
#define IMO_CODE_43MHZ              48UL
#define IMO_MIN_MHZ                 3UL

/* System resources, same addresses on all PSoC 4 devices with this clock system
 * (listed in the registers TRMs of the PSoC 4 M, L and BLE families) */
#define REG_PWR_BG_TRIM4            (*(volatile uint32_t *)0x400BFF1CUL)
#define REG_PWR_BG_TRIM5            (*(volatile uint32_t *)0x400BFF20UL)
#define REG_CLK_IMO_TRIM1           (*(volatile uint32_t *)0x400BFF28UL)

/* Factory trims in SFLASH: 5 pairs of bandgap trims, pair n is valid up to
 * MAXFn MHz (MAXF0..3, the last pair up to 48 MHz), one IMO trim per MHz from 3 MHz */
#define SFLASH_IMO                  ((const volatile uint8_t *)0x0FFFF1C0UL)
#define SFLASH_IMO_MAXF(n)          (SFLASH_IMO[3UL * (n)])
#define SFLASH_IMO_ABS(n)           (((n) < 4UL) ? SFLASH_IMO[(3UL * (n)) + 1UL] : SFLASH_IMO[12])
#define SFLASH_IMO_TMPCO(n)         (((n) < 4UL) ? SFLASH_IMO[(3UL * (n)) + 2UL] : SFLASH_IMO[13])
#define SFLASH_IMO_TRIM(mhz)        (SFLASH_IMO[16UL + (mhz) - IMO_MIN_MHZ])

/* System clock frequency (Core clock) */
uint32_t SystemCoreClock = 24000000UL;

/* Busy wait of at least the given number of CPU cycles (>= 4 cycles per loop). */
static void delay_cycles(uint32_t cycles)
{
    volatile uint32_t count = (cycles + 3UL) / 4UL;

    while (count != 0UL) {
        count--;
    }
}

/* Flash wait states for a SYSCLK frequency. */
static void flash_set_wait_states(uint32_t sysclk_hz)
{
#if 0
    /* CLK_SELECT.HALF_EN: 1 wait state above 24 MHz */
    if (sysclk_hz > 24000000UL) {
        CLK_SELECT |= CLK_SELECT_HALF_EN;
    } else {
        CLK_SELECT &= ~CLK_SELECT_HALF_EN;
    }
#else
    /* CPUSS_FLASH_CTL.FLASH_WS: 0 up to 16 MHz, 1 up to 32 MHz, 2 up to 48 MHz
     * (data sheet: 1 wait state at 24 MHz, 2 at 48 MHz), prefetch with wait states */
    uint32_t ws = (sysclk_hz <= 16000000UL) ? 0UL : ((sysclk_hz <= 32000000UL) ? 1UL : 2UL);

    CPUSS_FLASH_CTL = (CPUSS_FLASH_CTL & ~0x13UL) | ws | ((ws != 0UL) ? 0x10UL : 0UL);
#endif
}

static void clk_select_write(uint32_t mask, uint32_t value)
{
    CLK_SELECT = (CLK_SELECT & ~mask) | (value & mask);
}

/* Loads the factory trims of an IMO frequency. */
static void imo_load_trims(uint32_t mhz)
{
    uint32_t n = 0UL;

    while ((n < 4UL) && (mhz > SFLASH_IMO_MAXF(n))) {
        n++;
    }
    REG_CLK_IMO_TRIM1 = SFLASH_IMO_TRIM(mhz);
    REG_PWR_BG_TRIM4 = SFLASH_IMO_ABS(n);
    REG_PWR_BG_TRIM5 = SFLASH_IMO_TMPCO(n);
    /* Settling time of the trims: 5 us at up to 48 MHz */
    delay_cycles(5UL * 48UL);
}

/* IMO frequency change; no intermediate state is above 48 MHz. */
static void imo_set_frequency(uint32_t code, uint32_t mhz)
{
    uint32_t old = CLK_IMO_TRIM2 & IMO_FREQ_Msk;

    if ((code >= IMO_CODE_43MHZ) && (old >= IMO_CODE_43MHZ)) {
        CLK_IMO_TRIM2 = IMO_CODE_24MHZ;
        delay_cycles(8UL);
        old = IMO_CODE_24MHZ;
    }
    if (code > old) {
        imo_load_trims(mhz);
        CLK_IMO_TRIM2 = code;
    } else {
        CLK_IMO_TRIM2 = code;
        delay_cycles(8UL);
        imo_load_trims(mhz);
    }
    delay_cycles(8UL);
}

/* IMO frequency in MHz from CLK_IMO_TRIM2. */
static uint32_t imo_get_mhz(void)
{
    uint32_t code = CLK_IMO_TRIM2 & IMO_FREQ_Msk;

    if (code <= 12UL) {
        return code;
    }
    if (code <= 25UL) {
        return code - 1UL;
    }
    if (code <= 35UL) {
        return code - 2UL;
    }
    if (code <= 43UL) {
        return code - 3UL;
    }
    return code - 5UL;
}

#if (CFG_DIRECT_SEL == CLK_DIRECT_SEL_EXTCLK)
/* EXTCLK pin P0.4: HSIOM selection of ext_clk, digital high impedance input. */
static void extclk_pin_init(void)
{
    HSIOM_PORT_SEL0 = (HSIOM_PORT_SEL0 & ~(0xFUL << (4UL * 4UL))) | (10UL << (4UL * 4UL));
    GPIO_PRT0_PC = (GPIO_PRT0_PC & ~(0x7UL << (4UL * 3UL))) | (1UL << (4UL * 3UL));
}
#endif

/**
 * Update SystemCoreClock from the clock registers.
 */
void SystemCoreClockUpdate(void)
{
    uint32_t sel = CLK_SELECT;

    if ((sel & CLK_SELECT_DIRECT_Msk) == CLK_DIRECT_SEL_IMO) {
        SystemCoreClock = (imo_get_mhz() * HZ_PER_MHZ) >> ((sel & CLK_SELECT_SYSDIV_Msk) >> CLK_SELECT_SYSDIV_Pos);
    } else {
        /* EXTCLK: frequency entered in NECTO */
        SystemCoreClock = (uint32_t)(FOSC_KHZ_VALUE * 1000UL);
    }
}

/**
 * Clock system initialization, called by the startup code before main().
 */
void SystemInit(void)
{
    /* 1. Transition flash wait states (maximum) */
    flash_set_wait_states(48000000UL);

    /* Run from the IMO while the clock tree is reconfigured; the final SYSCLK
     * divider is set first, so the CPU limit is respected at any IMO frequency */
    clk_select_write(CLK_SELECT_DIRECT_Msk | CLK_SELECT_HFCLK_Msk, CLK_DIRECT_SEL_IMO);
    clk_select_write(CLK_SELECT_SYSDIV_Msk, CFG_SYSCLK_DIV << CLK_SELECT_SYSDIV_Pos);

    /* 2. IMO frequency */
#if (CFG_DIRECT_SEL == CLK_DIRECT_SEL_IMO)
    imo_set_frequency(CFG_IMO_CODE, CFG_IMO_MHZ);
#endif

    /* 3. HFCLK source */
#if (CFG_DIRECT_SEL == CLK_DIRECT_SEL_EXTCLK)
    extclk_pin_init();
    clk_select_write(CLK_SELECT_DIRECT_Msk, CLK_DIRECT_SEL_EXTCLK);
#endif

    /* 4. Final flash wait states */
    flash_set_wait_states(CFG_SYSCLK_HZ);

    SystemCoreClockUpdate();
}

// ------------------------------------------------------------------------- END
