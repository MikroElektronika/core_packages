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
 * @details Register-level clock setup: STM32C0 (RM0490).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the HCLK frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

/* AHB-style prescaler code (4 bits) to division factor. */
static inline uint32_t ahb_div( uint32_t code )
{
    static const uint16_t div_table[ 8 ] = { 2, 4, 8, 16, 64, 128, 256, 512 };
    return ( code < 8UL ) ? 1UL : div_table[ code - 8UL ];
}

/* Lowest flash wait-state count whose limit (kHz) covers clock_khz. */
static uint32_t flash_ws( uint32_t clock_khz, const uint32_t * limits, uint32_t count )
{
    uint32_t ws;
    for ( ws = 0; ws < count; ws++ ) {
        if ( clock_khz <= limits[ ws ] ) {
            break;
        }
    }
    return ws;
}

/* RM0490: HCLK limits per flash wait state. */
static const uint32_t ws_limits[] = { 24000, 48000 };

void clockConfig( void )
{
    uint32_t ws = flash_ws( FOSC_KHZ_VALUE, ws_limits, 2 );
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;

    RCC->APBENR1 |= RCC_APBENR1_PWREN;
    ( void )RCC->APBENR1;

    /* 1. Flash wait states: raise before the clock goes up. */
    if ( ws > ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) ) {
        FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
        while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}
    }

    /* 2. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
#if defined( RCC_CR_HSIUSB48ON )
    if ( VALUE_RCC_CR & RCC_CR_HSIUSB48ON ) {
        RCC->CR |= RCC_CR_HSIUSB48ON;
        WAIT_SET( RCC->CR, RCC_CR_HSIUSB48RDY );
    }
#endif
    if ( VALUE_RCC_CSR2 & RCC_CSR2_LSION ) {
        RCC->CSR2 |= RCC_CSR2_LSION;
        WAIT_SET( RCC->CSR2, RCC_CSR2_LSIRDY );
    }
    if ( VALUE_RCC_CSR1 & RCC_CSR1_LSEON ) {
        RCC->CSR1 |= VALUE_RCC_CSR1 & RCC_CSR1_LSEBYP;
        RCC->CSR1 |= RCC_CSR1_LSEON;
        WAIT_SET( RCC->CSR1, RCC_CSR1_LSERDY );
    }

    /* 3. HSISYS divider, system clock divider and bus prescalers. */
    RCC->CR = ( RCC->CR & ~( RCC_CR_HSIDIV_Msk | RCC_CR_SYSDIV_Msk ) ) |
              ( VALUE_RCC_CR & ( RCC_CR_HSIDIV_Msk | RCC_CR_SYSDIV_Msk ) );
    RCC->CFGR = ( RCC->CFGR & ~( RCC_CFGR_HPRE_Msk | RCC_CFGR_PPRE_Msk ) ) |
                ( VALUE_RCC_CFGR & ( RCC_CFGR_HPRE_Msk | RCC_CFGR_PPRE_Msk ) );

    /* 4. System clock switch. */
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 5. Flash wait states: lower after the clock went down. */
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );

    /* 6. HSI48 runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_HSION ) && ( 0UL != sw ) ) {
        RCC->CR &= ~RCC_CR_HSION;
    }
}
