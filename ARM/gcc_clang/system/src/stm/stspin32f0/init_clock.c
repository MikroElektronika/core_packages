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
 * @details Register-level clock setup: STSPIN32F0x (STM32F031 controller; HSI, HSE, PLL; RM0091 limits).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

void clockConfig( void )
{
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;

    /* 1. Flash: prefetch, one wait state above 24 MHz (RM0091). */
    FLASH->ACR = FLASH_ACR_PRFTBE | ( ( FOSC_KHZ_VALUE > 24000UL ) ? FLASH_ACR_LATENCY : 0UL );
    while ( ( FLASH->ACR & FLASH_ACR_LATENCY ) != ( ( FOSC_KHZ_VALUE > 24000UL ) ? FLASH_ACR_LATENCY : 0UL ) ) {}

    /* 2. Oscillators (HSI is the system clock after reset). */
    RCC->CR = ( RCC->CR & ~RCC_CR_HSITRIM_Msk ) | ( VALUE_RCC_CR & RCC_CR_HSITRIM_Msk );
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= VALUE_RCC_CR & RCC_CR_HSEBYP;
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
        RCC->CR |= VALUE_RCC_CR & RCC_CR_CSSON;
    }
    if ( VALUE_RCC_CR2 & RCC_CR2_HSI14ON ) {
        RCC->CR2 |= RCC_CR2_HSI14ON;
        WAIT_SET( RCC->CR2, RCC_CR2_HSI14RDY );
    }
    RCC->CR2 = ( RCC->CR2 & ~( RCC_CR2_HSI14DIS | RCC_CR2_HSI14TRIM_Msk ) ) | ( VALUE_RCC_CR2 & ( RCC_CR2_HSI14DIS | RCC_CR2_HSI14TRIM_Msk ) );
    if ( VALUE_RCC_CSR & RCC_CSR_LSION ) {
        RCC->CSR |= RCC_CSR_LSION;
        WAIT_SET( RCC->CSR, RCC_CSR_LSIRDY );
    }

    /* 3. PLL (off after reset) and bus prescalers. */
    RCC->CFGR2 = ( RCC->CFGR2 & ~RCC_CFGR2_PREDIV_Msk ) | ( VALUE_RCC_CFGR2 & RCC_CFGR2_PREDIV_Msk );
    RCC->CFGR = VALUE_RCC_CFGR & ~RCC_CFGR_SW_Msk;
    if ( VALUE_RCC_CR & RCC_CR_PLLON ) {
        RCC->CR |= RCC_CR_PLLON;
        WAIT_SET( RCC->CR, RCC_CR_PLLRDY );
    }

    /* 4. System clock switch. */
    RCC->CFGR |= VALUE_RCC_CFGR & RCC_CFGR_SW_Msk;
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}
}
