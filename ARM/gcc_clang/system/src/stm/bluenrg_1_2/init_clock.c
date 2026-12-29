/****************************************************************************
**
** Copyright (C) 2024 MikroElektronika d.o.o.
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
 * @details Register-level clock setup: BlueNRG-1 and BlueNRG-2 (16 MHz ring oscillator, 32 MHz crystal).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

void clockConfig( void )
{
    /* The device starts on the internal 16 MHz ring oscillator. 32 MHz needs a 32 MHz crystal
     * (data sheet DM00399302, "Switching to external clock"). */
    CKGEN_SOC->CONTROL = ( CKGEN_SOC->CONTROL & ~CKGEN_SOC_CONTROL_UART_CKDIV_Msk ) |
                         ( VALUE_CKGEN_SOC_CONTROL & CKGEN_SOC_CONTROL_UART_CKDIV_Msk );

    if ( 0x15UL == ( VALUE_AHBUPCONV_COMMAND & 0xFFUL ) ) {
        /* The radio controller reads this list from RAM through a 16-bit address. */
        static volatile uint8_t config[ 8 ] __attribute__( ( aligned( 4 ) ) );
        config[ 0 ] = 0x02;
        config[ 1 ] = 0x3A;
        config[ 2 ] = 0x44;
        config[ 3 ] = 0x02;
        config[ 4 ] = 0x34;
        config[ 5 ] = 0x1B;
        config[ 6 ] = 0x00;

        SYSTEM_CTRL->CTRL |= SYSTEM_CTRL_CTRL_MHZ32_SEL;
        BLUE_CTRL->RADIO_CONFIG = 0x10000UL | ( (uint32_t)config & 0xFFFFUL );
        WAIT_CLEAR( BLUE_CTRL->RADIO_CONFIG, 0x10000UL );

        /* Active state reached: the crystal runs. */
        WAIT_SET( CKGEN_BLE->CLK32K_IT, 0xFFFFUL );
        CKGEN_BLE->CLK32K_IT = 1;
        CKGEN_BLE->CLK32K_COUNT = 23;
        CKGEN_BLE->CLK32K_PERIOD = 0;

        AHBUPCONV->COMMAND = 0x15;
        __NOP(); __NOP(); __NOP(); __NOP(); __NOP();
        __NOP(); __NOP(); __NOP(); __NOP(); __NOP();
    } else if ( VALUE_SYSTEM_CTRL_CTRL & SYSTEM_CTRL_CTRL_MHZ32_SEL ) {
        SYSTEM_CTRL->CTRL |= SYSTEM_CTRL_CTRL_MHZ32_SEL;
    }
}
