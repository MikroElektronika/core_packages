/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
 * @brief Clock initialization of MEC174X_175X.
 */

#include "mcu.h"
#include "core_header.h"

/*
 * Default configuration: 96 MHz PLL / 1 = 96 MHz CPU clock (maximum). The 96 MHz clock is on after reset (it can be
 * locked to 48 MHz by an OTP option of the customer; FOSC is then wrong by a factor of 2).
 * The boot ROM starts the internal 32.768 kHz silicon oscillator, the reference of the PLL, before it loads the
 * application. The reference is not changed here.
 */

/* PCR oscillator ID register, bit 8: the PLL is locked to the 32 kHz clock. */
#define _PCR_OSC_ID                 (*(volatile uint32_t *)0x4008010CUL)
#define _PCR_OSC_ID_PLL_LOCK        (1UL << 8)

/* The PLL locks in about 3 ms. The wait has a limit, because a debugger can start the code with a stopped 32 kHz source. */
#define _PLL_LOCK_TRIES             (1000000UL)

uint32_t SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;

void SystemInit(void);
void SystemCoreClockUpdate(void);

/**
 * \brief Write a clock register. The clock switch needs a few cycles before the next access.
 */
static void _clock_write(uint32_t address, uint32_t value)
{
    *(volatile uint32_t *)address = value;
    __DSB();
    __ISB();
    __NOP();
    __NOP();
    __NOP();
    __NOP();
    __DSB();
    __ISB();
}

/**
 * \brief Initialize the system clocks.
 */
void SystemInit(void)
{
    uint32_t tries = 0;

    while (!(_PCR_OSC_ID & _PCR_OSC_ID_PLL_LOCK) && (tries < _PLL_LOCK_TRIES)) {
        tries++;
    }

    _clock_write(ADDRESS_PROC_CLK_CTRL, VALUE_PROC_CLK_CTRL);

    SystemCoreClockUpdate();
}

/**
 * \brief Update SystemCoreClock with the configured core clock.
 */
void SystemCoreClockUpdate(void)
{
    SystemCoreClock = FOSC_KHZ_VALUE * 1000UL;
}
