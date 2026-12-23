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
 * @details Register-level clock setup: STM32U3 (RM0487).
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

/* RM0487 / ST LL: HCLK limits per wait state. Range 1 uses the STM32U3B5/C5 table (one more
 * wait state at 64 to 75 MHz than the smaller parts need), range 2 the common one. */
static const uint32_t ws_range1[] = { 25000, 50000, 75000, 96000 };
static const uint32_t ws_range2[] = { 16000, 32000, 48000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t sw = ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk ) >> RCC_CFGR1_SW_Pos;
    uint32_t sysclk_khz = FOSC_KHZ_VALUE * ahb_div( ( VALUE_RCC_CFGR2 & RCC_CFGR2_HPRE_Msk ) >> RCC_CFGR2_HPRE_Pos );

#if defined( __FPU_PRESENT ) && ( __FPU_PRESENT == 1U )
    /* Enable CP10/CP11 (FPU) full access. */
    *( volatile uint32_t * )0xE000ED88UL |= ( 0xFUL << 20 ); /* SCB->CPACR */
    __asm volatile ( "dsb" ::: "memory" );
    __asm volatile ( "isb" ::: "memory" );
#endif

    RCC->AHB1ENR2 |= RCC_AHB1ENR2_PWREN;
    ( void )RCC->AHB1ENR2;

    /* 1. Voltage scaling range. */
    if ( VALUE_PWR_VOSR & PWR_VOSR_R1EN ) {
        PWR->VOSR = ( PWR->VOSR & ~( PWR_VOSR_R1EN | PWR_VOSR_R2EN ) ) | PWR_VOSR_R1EN;
        WAIT_SET( PWR->VOSR, PWR_VOSR_R1RDY );
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range1, 4 );
    } else {
        ws = flash_ws( FOSC_KHZ_VALUE, ws_range2, 3 );
    }

    /* 2. Flash wait states for the final clock (raise only; lowered at the end). */
    if ( ws > ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) ) {
        FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
        while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}
    }

    /* 3. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_MSISON | RCC_CR_HSION | RCC_CR_HSI48ON | RCC_CR_HSEON );
    if ( VALUE_RCC_CR & RCC_CR_MSISON ) {
        WAIT_SET( RCC->CR, RCC_CR_MSISRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSION ) {
        WAIT_SET( RCC->CR, RCC_CR_HSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSI48ON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSI48RDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
        PWR->DBPR |= PWR_DBPR_DBP;
        RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSEBYP;
        RCC->BDCR |= RCC_BDCR_LSEON;
        WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
    }

    /* 4. EPOD booster: required before SYSCLK goes above 24 MHz. */
    if ( sysclk_khz > 24000UL ) {
        RCC->CFGR4 = ( RCC->CFGR4 & ~( RCC_CFGR4_BOOSTSEL_Msk | RCC_CFGR4_BOOSTDIV_Msk ) ) |
                     ( VALUE_RCC_CFGR4 & ( RCC_CFGR4_BOOSTSEL_Msk | RCC_CFGR4_BOOSTDIV_Msk ) );
        PWR->VOSR |= PWR_VOSR_BOOSTEN;
        WAIT_SET( PWR->VOSR, PWR_VOSR_BOOSTRDY );
    }

    /* 5. MSIS frequency from MSIRC0 (96 MHz) or MSIRC1 (24 MHz) and its divider. */
    if ( VALUE_RCC_CR & RCC_CR_MSISON ) {
        RCC->ICSCR1 = ( RCC->ICSCR1 & ~( RCC_ICSCR1_MSISSEL_Msk | RCC_ICSCR1_MSISDIV_Msk ) ) | RCC_ICSCR1_MSIRGSEL |
                      ( VALUE_RCC_ICSCR1 & ( RCC_ICSCR1_MSISSEL_Msk | RCC_ICSCR1_MSISDIV_Msk ) );
        WAIT_SET( RCC->CR, RCC_CR_MSISRDY );
    }

    /* 6. Bus prescalers and system clock switch. */
    RCC->CFGR3 = ( RCC->CFGR3 & ~RCC_CFGR3_PPRE3_Msk ) | ( VALUE_RCC_CFGR3 & RCC_CFGR3_PPRE3_Msk );
    RCC->CFGR2 = ( RCC->CFGR2 & ~( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) ) |
                 ( VALUE_RCC_CFGR2 & ( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) );
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk );
    while ( ( RCC->CFGR1 & RCC_CFGR1_SWS_Msk ) != ( sw << RCC_CFGR1_SWS_Pos ) ) {}

    /* 7. Flash wait states and voltage range 2 once the clock is final. */
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
    if ( !( VALUE_PWR_VOSR & PWR_VOSR_R1EN ) ) {
        PWR->VOSR = ( PWR->VOSR & ~( PWR_VOSR_R1EN | PWR_VOSR_R2EN ) ) | PWR_VOSR_R2EN;
        WAIT_SET( PWR->VOSR, PWR_VOSR_R2RDY );
    }

    /* 8. MSIS runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_MSISON ) && ( 0UL != sw ) &&
         ( 1UL != ( ( VALUE_RCC_CFGR4 & RCC_CFGR4_BOOSTSEL_Msk ) >> RCC_CFGR4_BOOSTSEL_Pos ) ) ) {
        RCC->CR &= ~RCC_CR_MSISON;
    }
}
