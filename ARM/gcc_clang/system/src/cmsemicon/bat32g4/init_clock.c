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
 * BAT32G439 clock initialization (generated for MikroE implementation, gen_cms439).
 *
 * fIH = HOCO output selected by the user option byte at flash + 0x402 (FRQSEL, vendor system_BAT32G439.c
 * table: 0xE8 = 64 MHz, 0xE0 = 48 MHz, 0xE9 = 32 MHz, ... 0xEB = 8 MHz). fCLK = fIH, or the PLL
 * (CGC_MCKC.CKSELR): fIH / PLLD x PLLM (12 or 16) / PDIV. Default (vendor): fIH 8 MHz x 16 = 128 MHz.
 * The option bytes are read by the MCU at reset, so they are generated here (section .option_bytes,
 * placed at flash + 0x400, after the 256-entry vector table, by the startup and the linker script):
 *   0x400 = 0xEF watchdog off, 0x401 = 0xFF LVD off, 0x402 = FRQSEL (VALUE_OPT_HOCO), 0x403 = 0xFF
 *   debugger enabled, 0x404 = 0xEF independent watchdog off, 0x405-0x407 = 0xFF no QSPI encryption.
 * SystemInit as the vendor system_BAT32G439.c: FPU on, RAM parity error reset off, watchdog configuration
 * unlock (WDTCFG, IWDTCTL), then the PLL (on, settle, switch).
 * The values come from the MCU settings (VALUE_ macros, core_header.h); fCLK is the "clock" value.
 */

#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)
#define SAF_RPECTL             (*(volatile uint8_t *)0x40020438UL)
#define CGC_WDTCFG             (*(volatile uint32_t *)0x40020448UL)
#define CGC_IWDTCTL            (*(volatile uint16_t *)0x40020458UL)
#define CGC_MCKC               (*(volatile uint8_t *)0x40020C00UL)
#define CGC_PLLCR              (*(volatile uint8_t *)0x40020C04UL)
#define MCKC_CKSELR            (0x01U)
#define MCKC_CKSTR             (0x80U)
#define PLLCR_PLLON            (0x01U)

/* User option bytes (flash + 0x400) */
const uint8_t mikroe_option_bytes[8] __attribute__((section(".option_bytes"), used)) = {
    0xEFU,                         /* 400H: watchdog off */
    0xFFU,                         /* 401H: LVD off */
    (uint8_t)(VALUE_OPT_HOCO & 0xFFUL), /* 402H: HOCO frequency (FRQSEL) */
    0xFFU,                         /* 403H: on-chip debugging enabled */
    0xEFU,                         /* 404H: independent watchdog off */
    0xFFU, 0xFFU, 0xFFU            /* 405H-407H: no QSPI flash encryption */
};

#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    volatile uint32_t i;

    /* FPU: CP10/CP11 full access (-mfloat-abi=hard). */
    SCB_CPACR |= ((3UL << 20) | (3UL << 22));
    __asm volatile ("dsb" ::: "memory");
    __asm volatile ("isb" ::: "memory");

    /* RAM parity error reset disable, watchdog configuration unlock (vendor SystemInit) */
    SAF_RPECTL = 0x80U;
    CGC_WDTCFG = 0x1A2B3C4DUL;
    CGC_IWDTCTL = 0x0100U;

    if ((VALUE_CGC_MCKC & MCKC_CKSELR) != 0UL) {
        CGC_PLLCR = (uint8_t)((VALUE_CGC_PLLCR & 0x0EUL) | PLLCR_PLLON);
        for (i = 0UL; i < 20000UL; i++) {    /* PLL settling (a few ms at fIH) */
        }
        CGC_MCKC = (uint8_t)(VALUE_CGC_MCKC & 0x07UL);
        for (i = 0UL; (i < 100000UL) && ((CGC_MCKC & MCKC_CKSTR) == 0U); i++) {
        }
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
