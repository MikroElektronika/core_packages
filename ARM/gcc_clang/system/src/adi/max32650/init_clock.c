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

/* Turn an oscillator on and wait until it is stable. */
static int clock_enable( volatile uint32_t *control, uint32_t enable, uint32_t ready )
{
    uint32_t timeout = CLOCK_TIMEOUT;

    *control |= enable;

    while ( !( MXC_GCR->clk_ctrl & ready ) ) {
        if ( !--timeout ) {
            return 0;
        }
    }

    return 1;
}

/* 1 when the oscillator selected by the SYSOSC_SEL field value is running. */
static int clock_ready( uint32_t source )
{
    switch ( source ) {
        case MXC_S_GCR_CLK_CTRL_SYSOSC_SEL_HIRC96: return 0 != ( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_HIRC96_RDY );
        case MXC_S_GCR_CLK_CTRL_SYSOSC_SEL_CRYPTO: return 0 != ( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_CRYPTO_RDY );
        case MXC_S_GCR_CLK_CTRL_SYSOSC_SEL_HIRC8: return 0 != ( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_HIRC8_RDY );
        case MXC_S_GCR_CLK_CTRL_SYSOSC_SEL_NANORING: return 0 != ( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_NANORING_RDY );
        case MXC_S_GCR_CLK_CTRL_SYSOSC_SEL_X32K: return 0 != ( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_X32K_RDY );
        default: return 0;
    }
}

static void icache_enable( void )
{
    MXC_ICC->cache_ctrl &= ~MXC_F_ICC_CACHE_CTRL_ENABLE;
    MXC_ICC->invalidate = 1;
    while ( !( MXC_ICC->cache_ctrl & MXC_F_ICC_CACHE_CTRL_READY ) ) {
    }

    MXC_ICC->cache_ctrl |= MXC_F_ICC_CACHE_CTRL_ENABLE;
    while ( !( MXC_ICC->cache_ctrl & MXC_F_ICC_CACHE_CTRL_READY ) ) {
    }
}

static void clock_init( void )
{
    const uint32_t source = VALUE_GCR_CLK_CTRL & MXC_F_GCR_CLK_CTRL_SYSOSC_SEL;
    uint32_t previous;
    uint32_t timeout;

    // The flash wait states keep their reset value, as in the MSDK.
    // HIRC96 120 MHz (internal high-speed oscillator).
    if ( VALUE_GCR_CLK_CTRL & MXC_F_GCR_CLK_CTRL_HIRC96_EN ) {
        ( void )clock_enable( &MXC_GCR->clk_ctrl, MXC_F_GCR_CLK_CTRL_HIRC96_EN, MXC_F_GCR_CLK_CTRL_HIRC96_RDY );
    }
    // CRYPTO 50 MHz (internal cryptographic oscillator).
    if ( VALUE_GCR_CLK_CTRL & MXC_F_GCR_CLK_CTRL_CRYPTO_EN ) {
        ( void )clock_enable( &MXC_GCR->clk_ctrl, MXC_F_GCR_CLK_CTRL_CRYPTO_EN, MXC_F_GCR_CLK_CTRL_CRYPTO_RDY );
    }
    // HIRC8 7.3728 MHz (internal low-power oscillator).
    if ( VALUE_GCR_CLK_CTRL & MXC_F_GCR_CLK_CTRL_HIRC8_EN ) {
        ( void )clock_enable( &MXC_GCR->clk_ctrl, MXC_F_GCR_CLK_CTRL_HIRC8_EN, MXC_F_GCR_CLK_CTRL_HIRC8_RDY );
    }
    // X32K 32.768 kHz (external crystal).
    if ( VALUE_GCR_CLK_CTRL & MXC_F_GCR_CLK_CTRL_X32K_EN ) {
        ( void )clock_enable( &MXC_GCR->clk_ctrl, MXC_F_GCR_CLK_CTRL_X32K_EN, MXC_F_GCR_CLK_CTRL_X32K_RDY );
    }

    if ( !clock_ready( source ) ) {
        return;
    }

    // Dividers first, then the source.
    MXC_GCR->clk_ctrl = ( MXC_GCR->clk_ctrl & ~( MXC_F_GCR_CLK_CTRL_SYSCLK_PRESCALE ) ) |
                       ( VALUE_GCR_CLK_CTRL & ( MXC_F_GCR_CLK_CTRL_SYSCLK_PRESCALE ) );

    previous = MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_SYSOSC_SEL;
    MXC_GCR->clk_ctrl = ( MXC_GCR->clk_ctrl & ~MXC_F_GCR_CLK_CTRL_SYSOSC_SEL ) | source;

    for ( timeout = CLOCK_TIMEOUT; !( MXC_GCR->clk_ctrl & MXC_F_GCR_CLK_CTRL_SYSOSC_RDY ); ) {
        if ( !--timeout ) {
            MXC_GCR->clk_ctrl = ( MXC_GCR->clk_ctrl & ~MXC_F_GCR_CLK_CTRL_SYSOSC_SEL ) | previous;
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

    // Core voltage range for full speed; also the MSDK register timing workaround for the USB.
    MXC_GCR->scon = ( MXC_GCR->scon & ~MXC_F_GCR_SCON_OVR ) | MXC_S_GCR_SCON_OVR_1V1;

    icache_enable();
    clock_init();
}
