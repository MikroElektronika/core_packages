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
 * @brief CC2538 clock initialization from the VALUE_CLOCK_CTRL clock settings.
 */

#include "core_header.h"
#include "mcu.h"

/*
 * Customer configuration area in the lock page: boot loader backdoor disabled, image valid, address of the vector
 * table. The ROM boot loader starts the application only with this area programmed.
 */
__attribute__(( used, section( ".flashcca" ) ))
const uint32_t __cca[ 3 ] = { 0xEFFFFFFFUL, 0x00000000UL, FLASH_BASE };

void SystemInit( void )
{
    const uint32_t status = SYS_CTRL_CLOCK_STA_OSC_M | SYS_CTRL_CLOCK_STA_SYS_DIV_M;

    /* Workaround for the power mode debug issue, as in the Texas Instruments start-up code. */
    HWREG( SYS_CTRL_EMUOVR ) = 0xFFUL;
    SCB->VTOR = FLASH_BASE;

    /* The hardware waits for the selected oscillator to be stable before it switches. */
    HWREG( SYS_CTRL_CLOCK_CTRL ) = VALUE_CLOCK_CTRL;
    while ( ( HWREG( SYS_CTRL_CLOCK_STA ) & status ) != ( VALUE_CLOCK_CTRL & status ) ) {
    }
}
