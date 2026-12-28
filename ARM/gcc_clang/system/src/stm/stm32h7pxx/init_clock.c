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
 * @details Register-level clock setup: STM32H7P (HSI, CSI, HSE, PLL1; limits from the ST HAL and DS15208).
 *          Every value comes from the MCU definition (VALUE_* macros) and
 *          FOSC_KHZ_VALUE (the CPU clock frequency in kHz).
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

/* ST HAL (stm32h7pxx_hal_rcc.h): AXI clock limits per flash wait state, VOS0 to VOS2. */
static const uint32_t ws_vos0[] = { 40000, 80000, 120000, 160000, 200000, 240000 };
static const uint32_t ws_vos1[] = { 40000, 80000, 120000, 160000, 200000 };
static const uint32_t ws_vos2[] = { 40000, 80000, 120000 };

void clockConfig( void )
{
    uint32_t ws;
    uint32_t hclk_khz;
    uint32_t vos = ( VALUE_PWR_CSR4 & PWR_CSR4_VOS_Msk ) >> PWR_CSR4_VOS_Pos;
    uint32_t sw = ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk ) >> RCC_CFGR_SW_Pos;
    uint32_t pll_src = ( VALUE_RCC_PLLCKSELR & RCC_PLLCKSELR_PLLSRC_Msk ) >> RCC_PLLCKSELR_PLLSRC_Pos;

    /* LDO and SMPS supply the core, no bypass (as the ST SystemInit does). */
    PWR->CSR2 &= ~PWR_CSR2_BYPASS;

    /* 1. Voltage scaling (the lowest range is active after reset). */
    PWR->CSR4 = ( PWR->CSR4 & ~PWR_CSR4_VOS_Msk ) | ( VALUE_PWR_CSR4 & PWR_CSR4_VOS_Msk );
    WAIT_SET( PWR->CSR4, PWR_CSR4_VOSRDY );

    /* 2. Flash wait states for the final AXI/AHB clock (HCLK). */
    hclk_khz = FOSC_KHZ_VALUE / ahb_div( ( VALUE_RCC_CDCFGR & RCC_CDCFGR_CPRE_Msk ) >> RCC_CDCFGR_CPRE_Pos );
    hclk_khz /= ahb_div( ( VALUE_RCC_BMCFGR & RCC_BMCFGR_BMPRE_Msk ) >> RCC_BMCFGR_BMPRE_Pos );
    if ( 3UL == vos ) {
        ws = flash_ws( hclk_khz, ws_vos0, 6 );
    } else if ( 2UL == vos ) {
        ws = flash_ws( hclk_khz, ws_vos1, 5 );
    } else {
        ws = flash_ws( hclk_khz, ws_vos2, 3 );
    }
    /* WRHIGHFREQ: longest programming delay, valid at every frequency. */
    FLASH->ACCR = ( FLASH->ACCR & ~FLASH_ACCR_LATENCY_Msk ) | ( ws << FLASH_ACCR_LATENCY_Pos ) | FLASH_ACCR_WRHIGHFREQ_Msk;
    while ( ( ( FLASH->ACCR & FLASH_ACCR_LATENCY_Msk ) >> FLASH_ACCR_LATENCY_Pos ) != ws ) {}

    /* 3. Oscillators. HSI is the system clock after reset; HSIDIVF flags the new divider. */
    RCC->CR = ( RCC->CR & ~RCC_CR_HSIDIV_Msk ) | ( VALUE_RCC_CR & RCC_CR_HSIDIV_Msk );
    WAIT_SET( RCC->CR, RCC_CR_HSIDIVF );
    if ( VALUE_RCC_CR & RCC_CR_HSEBYP ) {
        RCC->CR |= RCC_CR_HSEBYP;
    }
    RCC->CR |= VALUE_RCC_CR & ( RCC_CR_HSION | RCC_CR_CSION | RCC_CR_HSI48ON | RCC_CR_HSEON );
    if ( VALUE_RCC_CR & RCC_CR_CSION ) {
        WAIT_SET( RCC->CR, RCC_CR_CSIRDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSI48ON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSI48RDY );
    }
    if ( VALUE_RCC_CR & RCC_CR_HSEON ) {
        WAIT_SET( RCC->CR, RCC_CR_HSERDY );
    }
    if ( VALUE_RCC_CSR & RCC_CSR_LSION ) {
        RCC->CSR |= RCC_CSR_LSION;
        WAIT_SET( RCC->CSR, RCC_CSR_LSIRDY );
    }
    if ( VALUE_RCC_BDCR & RCC_BDCR_LSEON ) {
        PWR->CR1 |= PWR_CR1_DBP;
        RCC->BDCR |= VALUE_RCC_BDCR & RCC_BDCR_LSEBYP;
        RCC->BDCR |= RCC_BDCR_LSEON;
        WAIT_SET( RCC->BDCR, RCC_BDCR_LSERDY );
    }

    /* 4. PLLs (off after reset). */
    RCC->PLLCKSELR = ( RCC->PLLCKSELR & ~( RCC_PLLCKSELR_PLLSRC_Msk | RCC_PLLCKSELR_DIVM1_Msk ) ) |
                     ( VALUE_RCC_PLLCKSELR & ( RCC_PLLCKSELR_PLLSRC_Msk | RCC_PLLCKSELR_DIVM1_Msk ) );
    RCC->PLLCFGR = ( RCC->PLLCFGR & ~( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_PLL1PEN_Msk | RCC_PLLCFGR_PLL1QEN_Msk ) ) | ( VALUE_RCC_PLLCFGR & ( RCC_PLLCFGR_PLL1RGE_Msk | RCC_PLLCFGR_PLL1VCOSEL_Msk | RCC_PLLCFGR_PLL1PEN_Msk | RCC_PLLCFGR_PLL1QEN_Msk ) );
    if ( VALUE_RCC_CR & RCC_CR_PLL1ON ) {
        RCC->PLL1DIVR1 = VALUE_RCC_PLL1DIVR1;
        RCC->CR |= RCC_CR_PLL1ON;
        WAIT_SET( RCC->CR, RCC_CR_PLL1RDY );
    }

    /* 5. Domain prescalers and system clock switch. */
    RCC->CDCFGR = ( RCC->CDCFGR & ~( RCC_CDCFGR_CPRE_Msk ) ) |
                 ( VALUE_RCC_CDCFGR & ( RCC_CDCFGR_CPRE_Msk ) );
    RCC->BMCFGR = ( RCC->BMCFGR & ~( RCC_BMCFGR_BMPRE_Msk ) ) |
                 ( VALUE_RCC_BMCFGR & ( RCC_BMCFGR_BMPRE_Msk ) );
    RCC->APBCFGR = ( RCC->APBCFGR & ~( RCC_APBCFGR_PPRE1_Msk | RCC_APBCFGR_PPRE2_Msk | RCC_APBCFGR_PPRE4_Msk ) ) |
                 ( VALUE_RCC_APBCFGR & ( RCC_APBCFGR_PPRE1_Msk | RCC_APBCFGR_PPRE2_Msk | RCC_APBCFGR_PPRE4_Msk ) );
    RCC->CFGR = ( RCC->CFGR & ~RCC_CFGR_SW_Msk ) | ( VALUE_RCC_CFGR & RCC_CFGR_SW_Msk );
    while ( ( RCC->CFGR & RCC_CFGR_SWS_Msk ) != ( sw << RCC_CFGR_SWS_Pos ) ) {}

    /* 6. HSI runs after reset: stop it when nothing uses it. */
    if ( !( VALUE_RCC_CR & RCC_CR_HSION ) && ( 0UL != sw ) && !( ( VALUE_RCC_CR & RCC_CR_PLL1ON ) && ( 0UL == pll_src ) ) ) {
        RCC->CR &= ~RCC_CR_HSION;
    }
}
