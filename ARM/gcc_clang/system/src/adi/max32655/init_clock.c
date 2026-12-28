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
 *        Sequences follow the Analog Devices MSDK (Apache-2.0).
 */

#include "core_header.h"
#include "mcu.h"

extern void ( *const __isr_vector[] )( void );

#define CLOCK_TIMEOUT   ( 0x200000UL )

/* SIMO output voltage in mV. The registers are written twice because of a clock glitch (MSDK). */
#define SIMO_CODE( _reg, _range, _mv )  ( ( ( _mv ) - ( ( ( _reg ) & ( _range ) ) ? 600UL : 500UL ) ) / 10UL )
#define SIMO_SET( _reg, _range, _vset, _mv )                                                    \
    do {                                                                                        \
        uint32_t value = ( ( _reg ) & ~( _vset ) ) | ( SIMO_CODE( _reg, _range, _mv ) & ( _vset ) ); \
        ( _reg ) = value;                                                                       \
        ( _reg ) = value;                                                                       \
    } while ( 0 )

/* Turn an oscillator on and wait until it is stable. */
static int clock_enable( volatile uint32_t *control, uint32_t enable, uint32_t ready )
{
    uint32_t timeout = CLOCK_TIMEOUT;

    *control |= enable;

    while ( !( MXC_GCR->clkctrl & ready ) ) {
        if ( !--timeout ) {
            return 0;
        }
    }

    return 1;
}

/* 1 when the oscillator selected by the SYSCLK_SEL field value is running. */
static int clock_ready( uint32_t source )
{
    switch ( source ) {
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_IPO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_IPO_RDY );
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_ISO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_ISO_RDY );
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_ERFO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_ERFO_RDY );
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_IBRO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_IBRO_RDY );
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_ERTCO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_ERTCO_RDY );
        case MXC_S_GCR_CLKCTRL_SYSCLK_SEL_INRO: return 0 != ( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_INRO_RDY );
        default: return 0;
    }
}

static void icache_enable( void )
{
    MXC_ICC0->ctrl &= ~MXC_F_ICC_CTRL_EN;
    MXC_ICC0->invalidate = 1;
    while ( !( MXC_ICC0->ctrl & MXC_F_ICC_CTRL_RDY ) ) {
    }

    MXC_ICC0->ctrl |= MXC_F_ICC_CTRL_EN;
    while ( !( MXC_ICC0->ctrl & MXC_F_ICC_CTRL_RDY ) ) {
    }
}

static void clock_init( void )
{
    const uint32_t source = VALUE_GCR_CLKCTRL & MXC_F_GCR_CLKCTRL_SYSCLK_SEL;
    uint32_t previous;
    uint32_t timeout;

    // The flash wait states keep their reset value, as in the MSDK.
    // IPO 100 MHz (internal primary oscillator).
    if ( VALUE_GCR_CLKCTRL & MXC_F_GCR_CLKCTRL_IPO_EN ) {
        ( void )clock_enable( &MXC_GCR->clkctrl, MXC_F_GCR_CLKCTRL_IPO_EN, MXC_F_GCR_CLKCTRL_IPO_RDY );
    }
    // ISO 60 MHz (internal secondary oscillator).
    if ( VALUE_GCR_CLKCTRL & MXC_F_GCR_CLKCTRL_ISO_EN ) {
        ( void )clock_enable( &MXC_GCR->clkctrl, MXC_F_GCR_CLKCTRL_ISO_EN, MXC_F_GCR_CLKCTRL_ISO_RDY );
    }
    // ERFO 32 MHz (external crystal).
    if ( VALUE_GCR_CLKCTRL & MXC_F_GCR_CLKCTRL_ERFO_EN ) {
        ( void )clock_enable( &MXC_GCR->clkctrl, MXC_F_GCR_CLKCTRL_ERFO_EN, MXC_F_GCR_CLKCTRL_ERFO_RDY );
    }
    // ERTCO 32.768 kHz (external crystal).
    if ( VALUE_GCR_CLKCTRL & MXC_F_GCR_CLKCTRL_ERTCO_EN ) {
        ( void )clock_enable( &MXC_GCR->clkctrl, MXC_F_GCR_CLKCTRL_ERTCO_EN, MXC_F_GCR_CLKCTRL_ERTCO_RDY );
    }

    if ( !clock_ready( source ) ) {
        return;
    }

    // Dividers first, then the source.
    MXC_GCR->clkctrl = ( MXC_GCR->clkctrl & ~( MXC_F_GCR_CLKCTRL_SYSCLK_DIV ) ) |
                       ( VALUE_GCR_CLKCTRL & ( MXC_F_GCR_CLKCTRL_SYSCLK_DIV ) );

    previous = MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_SYSCLK_SEL;
    MXC_GCR->clkctrl = ( MXC_GCR->clkctrl & ~MXC_F_GCR_CLKCTRL_SYSCLK_SEL ) | source;

    for ( timeout = CLOCK_TIMEOUT; !( MXC_GCR->clkctrl & MXC_F_GCR_CLKCTRL_SYSCLK_RDY ); ) {
        if ( !--timeout ) {
            MXC_GCR->clkctrl = ( MXC_GCR->clkctrl & ~MXC_F_GCR_CLKCTRL_SYSCLK_SEL ) | previous;
            return;
        }
    }
}

void SystemInit( void )
{
    SCB->VTOR = ( uint32_t )__isr_vector;

    // Full access to CP10 and CP11 (FPU).
    SCB->CPACR |= ( 3UL << 20 ) | ( 3UL << 22 );
    __DSB();
    __ISB();

    // SIMO output A: 1750 mV (analog supply).
    SIMO_SET( MXC_SIMO->vrego_a, MXC_F_SIMO_VREGO_A_RANGEA, MXC_F_SIMO_VREGO_A_VSETA, 1750UL );
    while ( !( MXC_SIMO->buck_out_ready & MXC_F_SIMO_BUCK_OUT_READY_BUCKOUTRDYA ) ) {
    }

    // SIMO output B: 1100 mV (digital core supply).
    SIMO_SET( MXC_SIMO->vrego_b, MXC_F_SIMO_VREGO_B_RANGEB, MXC_F_SIMO_VREGO_B_VSETB, 1100UL );
    while ( !( MXC_SIMO->buck_out_ready & MXC_F_SIMO_BUCK_OUT_READY_BUCKOUTRDYB ) ) {
    }

    // SIMO output C: 1100 mV (SRAM and RF supply).
    SIMO_SET( MXC_SIMO->vrego_c, MXC_F_SIMO_VREGO_C_RANGEC, MXC_F_SIMO_VREGO_C_VSETC, 1100UL );
    while ( !( MXC_SIMO->buck_out_ready & MXC_F_SIMO_BUCK_OUT_READY_BUCKOUTRDYC ) ) {
    }

    icache_enable();
    clock_init();
}
