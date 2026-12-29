/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
 * @brief Mikroe clock initialization API.
 */

#include "core_header.h"
#include "mcu.h"

/* CLKCON0: clock source. */
#define CLKMUX_LFXTAL       (0x08UL)

void SystemInit( void )
{
    uint32_t source = VALUE_CLKCON0 & CLKCON0_CLKMUX_MSK;
    volatile uint32_t delay;

    /* The watchdog runs after every reset (about 32 s). */
    pADI_WDT->T3CON = 0;

    pADI_CLKCTL->XOSCCON = (uint8_t)VALUE_XOSCCON;
    if ( CLKMUX_LFXTAL == source ) {
        /* The crystal oscillator has no ready flag. The core runs at 1 MHz or less here (reset dividers): this wait takes about 1 s or more. */
        for ( delay = 200000UL; delay > 0; delay-- ) {
        }
    }

    /* Peripheral clocks may not be slower than the core clock: set their dividers before the core clock rises. */
    pADI_CLKCTL->CLKCON1 = (uint16_t)VALUE_CLKCON1;
    pADI_CLKCTL->CLKSYSDIV = (uint16_t)VALUE_CLKSYSDIV;
    pADI_CLKCTL->CLKCON0 = (uint16_t)VALUE_CLKCON0;
    pADI_CLKCTL->CLKDIS = (uint16_t)VALUE_CLKDIS;
}
