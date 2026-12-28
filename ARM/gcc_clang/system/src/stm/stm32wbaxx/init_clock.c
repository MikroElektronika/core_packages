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
 * @details Register-level clock setup: STM32WBA (HSI16, HSE32, PLL1; limits from RM0493, RM0515, RM0521 and the data sheets).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
 */

#include "core_header.h"
#include "mcu.h"

#define WAIT_SET( _reg, _mask )   while ( 0UL == ( ( _reg ) & ( _mask ) ) ) {}
#define WAIT_CLEAR( _reg, _mask ) while ( 0UL != ( ( _reg ) & ( _mask ) ) ) {}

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

#ifdef PWR_VOSR_VOS_1
#define VOS_RANGE1( _vos ) ( 0UL != ( _vos ) )   /* STM32WBA2x: range 1 and range 1.5 have the same limits. */
#else
#define VOS_RANGE1( _vos ) ( PWR_VOSR_VOS == ( _vos ) )
#endif

/* RM0493, RM0515, RM0521: hclk1 limits per flash wait state. */
static const uint32_t ws_range1[] = { 32000, 64000, 96000, 100000 };
static const uint32_t ws_range2[] = { 8000, 16000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t vos = VALUE_PWR_VOSR & PWR_VOSR_VOS_Msk;
    uint32_t sw = ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk ) >> RCC_CFGR1_SW_Pos;

    /* 1. Voltage range (range 2 after reset, HSI16 is the system clock). */
    RCC->AHB4ENR |= RCC_AHB4ENR_PWREN;
    (void)RCC->AHB4ENR;
    PWR->VOSR = ( PWR->VOSR & ~PWR_VOSR_VOS_Msk ) | vos;
    if ( 0UL != vos ) {
        WAIT_SET( PWR->VOSR, PWR_VOSR_VOSRDY );
    }

    /* 2. Flash wait states for the final clock. */
    ws = VOS_RANGE1( vos ) ? flash_ws( FOSC_KHZ_VALUE, ws_range1, 4 ) : flash_ws( FOSC_KHZ_VALUE, ws_range2, 2 );
    FLASH->ACR = ( FLASH->ACR & ~FLASH_ACR_LATENCY_Msk ) | ( ws << FLASH_ACR_LATENCY_Pos );
    while ( ( ( FLASH->ACR & FLASH_ACR_LATENCY_Msk ) >> FLASH_ACR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators. */
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        RCC->CR |= RCC_CR_HSEON;
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    RCC->CR = ( RCC->CR & ~RCC_CR_HSEPRE ) | ( VALUE_RCC_CR & RCC_CR_HSEPRE );
    if ( VALUE_RCC_BDCR1 & ( RCC_BDCR1_LSEON | RCC_BDCR1_LSI1ON ) ) {
        PWR->DBPR |= PWR_DBPR_DBP;
        if ( VALUE_RCC_BDCR1 & RCC_BDCR1_LSI1ON ) {
            RCC->BDCR1 |= RCC_BDCR1_LSI1ON;
            WAIT_SET( RCC->BDCR1, RCC_BDCR1_LSI1RDY );
        }
        if ( VALUE_RCC_BDCR1 & RCC_BDCR1_LSEON ) {
            RCC->BDCR1 |= VALUE_RCC_BDCR1 & RCC_BDCR1_LSEBYP;
            RCC->BDCR1 |= RCC_BDCR1_LSEON;
            WAIT_SET( RCC->BDCR1, RCC_BDCR1_LSERDY );
        }
    }

    /* 4. AHB5 (radio) dividers: HPRE5 has to be written before PLL1 becomes the system clock. */
    RCC->CFGR4 = ( RCC->CFGR4 & ~( RCC_CFGR4_HPRE5_Msk | RCC_CFGR4_HDIV5_Msk ) ) |
                 ( VALUE_RCC_CFGR4 & ( RCC_CFGR4_HPRE5_Msk | RCC_CFGR4_HDIV5_Msk ) );
    (void)RCC->CFGR4;

    /* 5. PLL1 (off after reset). */
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1CFGR = VALUE_RCC_PLL1CFGR & ( RCC_PLL1CFGR_PLL1SRC_Msk | RCC_PLL1CFGR_PLL1RGE_Msk | RCC_PLL1CFGR_PLL1M_Msk );
        RCC->PLL1DIVR = VALUE_RCC_PLL1DIVR;
        RCC->PLL1FRACR = 0UL;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
        RCC->PLL1CFGR |= VALUE_RCC_PLL1CFGR & ( RCC_PLL1CFGR_PLL1PEN | RCC_PLL1CFGR_PLL1QEN | RCC_PLL1CFGR_PLL1REN );
        /* The frequency may not rise by more than 64 MHz at once: start with the divided PLL1R clock. */
        RCC->PLL1CFGR = ( RCC->PLL1CFGR & ~RCC_PLL1CFGR_PLL1RCLKPRESTEP ) | RCC_PLL1CFGR_PLL1RCLKPRE;
    }

    /* 6. Bus prescalers and system clock switch. */
    RCC->CFGR2 = ( RCC->CFGR2 & ~( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) ) |
                 ( VALUE_RCC_CFGR2 & ( RCC_CFGR2_HPRE_Msk | RCC_CFGR2_PPRE1_Msk | RCC_CFGR2_PPRE2_Msk ) );
    RCC->CFGR3 = ( RCC->CFGR3 & ~RCC_CFGR3_PPRE7_Msk ) | ( VALUE_RCC_CFGR3 & RCC_CFGR3_PPRE7_Msk );
    RCC->CFGR1 = ( RCC->CFGR1 & ~RCC_CFGR1_SW_Msk ) | ( VALUE_RCC_CFGR1 & RCC_CFGR1_SW_Msk );
    while ( ( RCC->CFGR1 & RCC_CFGR1_SWS_Msk ) != ( sw << RCC_CFGR1_SWS_Pos ) ) {}
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1CFGR &= ~RCC_PLL1CFGR_PLL1RCLKPRE;
        if ( 3UL == sw ) {
            WAIT_SET( RCC->PLL1CFGR, RCC_PLL1CFGR_PLL1RCLKPRERDY );
        }
    }
}
