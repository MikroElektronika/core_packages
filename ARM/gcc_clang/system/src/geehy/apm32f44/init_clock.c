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
 * APM32F445/APM32F446 clock initialization (generated for MikroE implementation, gen_geehy).
 *
 * Core clock = HSI (48 MHz internal RC) or LSI (8 MHz internal RC, high range) / CCLKDIVRCFG
 *              (SCG_RUNCLKCTRL, RUN mode); bus clock = core clock / BCLKDIVRCFG (48 MHz at most),
 *              slow (flash) clock = core clock / SCLKDIVRCFG (26.67 MHz at most).
 * The system PLL (up to 112 MHz, HSRUN mode) runs from SYSOSC (external crystal) only.
 * Default: HSI 48 MHz: core = bus = 48 MHz, slow clock = 24 MHz (the reset configuration).
 *
 * The watchdog (on out of reset) is disabled and the ECC SRAM initialized by the startup (Reset_Handler).
 * Sequence: enable the FPU; make sure the selected internal oscillator is valid; write the RUN clock
 * control register and wait for the system clock status (SCG_CLKCFG) to follow.
 * The values come from the MCU settings (VALUE_ macros, core_header.h); the core clock is the "clock" value.
 */

#define SCG_CLKCFG             (*(volatile uint32_t *)0x40064010UL)
#define SCG_RUNCLKCTRL         (*(volatile uint32_t *)0x40064014UL)
#define SCG_LSICSTS            (*(volatile uint32_t *)0x40064200UL)
#define SCG_LSIFSEL            (*(volatile uint32_t *)0x40064208UL)
#define SCG_HSICSTS            (*(volatile uint32_t *)0x40064300UL)
#define SCB_CPACR              (*(volatile uint32_t *)0xE000ED88UL)

#define CSTS_EN                (1UL << 0)
#define CSTS_VLD               (1UL << 24)
#define RUNCLKCTRL_Msk         ((0xFUL << 24) | (0xFUL << 16) | (0xFUL << 4) | 0xFUL)
#define SYSCLKSSEL_Msk         (0xFUL << 24)
#define SYSCLKSSEL_LSI         (2UL << 24)

/* Settings */
#define CFG_RUNCLKCTRL         (VALUE_SCG_RUNCLKCTRL & RUNCLKCTRL_Msk)

/** System clock frequency, generated from the top-level "clock" value (MHz). */
#define __SYSTEM_CLOCK         ((uint32_t)(FOSC_KHZ_VALUE * 1000UL))

uint32_t SystemCoreClock = __SYSTEM_CLOCK;  /*!< System Clock Frequency (Core Clock) */

void SystemInit(void)
{
    /* Enable the FPU (CP10, CP11 full access): the code is built for the hard-float ABI. */
    SCB_CPACR |= (0xFUL << 20);
    __asm volatile ("dsb\n\tisb" ::: "memory");

    /* Selected internal oscillator on and valid (both run out of reset). */
    if ((CFG_RUNCLKCTRL & SYSCLKSSEL_Msk) == SYSCLKSSEL_LSI) {
        if ((SCG_LSICSTS & CSTS_EN) == 0UL) {
            SCG_LSIFSEL = 1UL;   /* 8 MHz range */
            SCG_LSICSTS |= CSTS_EN;
        }
        while ((SCG_LSICSTS & CSTS_VLD) == 0UL) {
        }
    } else {
        SCG_HSICSTS |= CSTS_EN;
        while ((SCG_HSICSTS & CSTS_VLD) == 0UL) {
        }
    }

    /* RUN mode clock source and dividers (one 32-bit write) */
    SCG_RUNCLKCTRL = CFG_RUNCLKCTRL;
    while ((SCG_CLKCFG & SYSCLKSSEL_Msk) != (CFG_RUNCLKCTRL & SYSCLKSSEL_Msk)) {
    }

    SystemCoreClock = __SYSTEM_CLOCK;
}

void SystemCoreClockUpdate(void)
{
    SystemCoreClock = __SYSTEM_CLOCK;
}
