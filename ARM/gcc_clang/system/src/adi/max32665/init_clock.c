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

#if defined( CORE_CM4_1 )

extern void ( *const __isr_vector[] )( void );

/* Core 1: the clocks are set by core 0. */
void SystemInit( void )
{
    SCB->VTOR = ( uint32_t )__isr_vector;

    // Full access to CP10 and CP11 (FPU).
    SCB->CPACR |= ( 3UL << 20 ) | ( 3UL << 22 );
    __DSB();
    __ISB();
}

#else

extern void ( *const __isr_vector[] )( void );
extern void Reset_Handler( void );

#define CLOCK_TIMEOUT   ( 0x200000UL )

/* Turn an oscillator on and wait until it is stable. */
static int clock_enable( volatile uint32_t *control, uint32_t enable, uint32_t ready )
{
    uint32_t timeout = CLOCK_TIMEOUT;

    *control |= enable;

    while ( !( MXC_GCR->clkcn & ready ) ) {
        if ( !--timeout ) {
            return 0;
        }
    }

    return 1;
}

/* 1 when the oscillator selected by the CLKSEL field value is running. */
static int clock_ready( uint32_t source )
{
    switch ( source ) {
        case MXC_S_GCR_CLKCN_CLKSEL_HIRC96: return 0 != ( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC96M_RDY );
        case MXC_S_GCR_CLKCN_CLKSEL_HIRC: return 0 != ( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC_RDY );
        case MXC_S_GCR_CLKCN_CLKSEL_XTAL32M: return 0 != ( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_X32M_RDY );
        case MXC_S_GCR_CLKCN_CLKSEL_HIRC8: return 0 != ( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_HIRC8M_RDY );
        case MXC_S_GCR_CLKCN_CLKSEL_LIRC8: return 1;
        case MXC_S_GCR_CLKCN_CLKSEL_XTAL32K: return 0 != ( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_X32K_RDY );
        default: return 0;
    }
}

static void icache_enable( void )
{
    MXC_ICC0->cache_ctrl &= ~MXC_F_ICC_CACHE_CTRL_EN;
    MXC_ICC0->invalidate = 1;
    while ( !( MXC_ICC0->cache_ctrl & MXC_F_ICC_CACHE_CTRL_RDY ) ) {
    }

    MXC_ICC0->cache_ctrl |= MXC_F_ICC_CACHE_CTRL_EN;
    while ( !( MXC_ICC0->cache_ctrl & MXC_F_ICC_CACHE_CTRL_RDY ) ) {
    }
}

static void clock_init( void )
{
    const uint32_t source = VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_CLKSEL;
    uint32_t previous;
    uint32_t timeout;

    // The flash wait states keep their reset value, as in the MSDK.
    // HIRC96 96 MHz (internal high-speed oscillator).
    if ( VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_HIRC96M_EN ) {
        ( void )clock_enable( &MXC_GCR->clkcn, MXC_F_GCR_CLKCN_HIRC96M_EN, MXC_F_GCR_CLKCN_HIRC96M_RDY );
    }
    // HIRC 60 MHz (internal low-power oscillator).
    if ( VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_HIRC_EN ) {
        ( void )clock_enable( &MXC_GCR->clkcn, MXC_F_GCR_CLKCN_HIRC_EN, MXC_F_GCR_CLKCN_HIRC_RDY );
    }
    // XTAL32M 32 MHz (external crystal).
    if ( VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_X32M_EN ) {
        MXC_GCR->btle_ldocr |= MXC_F_GCR_BTLE_LDOCR_LDORXEN | MXC_F_GCR_BTLE_LDOCR_LDOTXEN;   // Crystal supply.
        ( void )clock_enable( &MXC_GCR->clkcn, MXC_F_GCR_CLKCN_X32M_EN, MXC_F_GCR_CLKCN_X32M_RDY );
    }
    // HIRC8 7.3728 MHz (internal oscillator).
    if ( VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_HIRC8M_EN ) {
        ( void )clock_enable( &MXC_GCR->clkcn, MXC_F_GCR_CLKCN_HIRC8M_EN, MXC_F_GCR_CLKCN_HIRC8M_RDY );
    }
    // XTAL32K 32.768 kHz (external crystal).
    if ( VALUE_GCR_CLKCN & MXC_F_GCR_CLKCN_X32K_EN ) {
        ( void )clock_enable( &MXC_GCR->clkcn, MXC_F_GCR_CLKCN_X32K_EN, MXC_F_GCR_CLKCN_X32K_RDY );
    }

    if ( !clock_ready( source ) ) {
        return;
    }

    // 96 MHz needs a core supply (SIMO output B) above 0.98 V: keep the reset clock otherwise, as the MSDK does.
    if ( ( MXC_S_GCR_CLKCN_CLKSEL_HIRC96 == source ) &&
         ( ( MXC_SIMO->vrego_b <= 48 ) || !( MXC_SIMO->buck_out_ready & MXC_F_SIMO_BUCK_OUT_READY_BUCKOUTRDYB ) ) ) {
        return;
    }

    // Dividers first, then the source.
    MXC_GCR->clkcn = ( MXC_GCR->clkcn & ~( MXC_F_GCR_CLKCN_PSC ) ) |
                       ( VALUE_GCR_CLKCN & ( MXC_F_GCR_CLKCN_PSC ) );

    previous = MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CLKSEL;
    MXC_GCR->clkcn = ( MXC_GCR->clkcn & ~MXC_F_GCR_CLKCN_CLKSEL ) | source;

    for ( timeout = CLOCK_TIMEOUT; !( MXC_GCR->clkcn & MXC_F_GCR_CLKCN_CKRDY ); ) {
        if ( !--timeout ) {
            MXC_GCR->clkcn = ( MXC_GCR->clkcn & ~MXC_F_GCR_CLKCN_CLKSEL ) | previous;
            return;
        }
    }
}

/* Core 1 image: flash bank 1 (0x10080000). It is released only when its stack pointer lies in the core 1 RAM and
 * its reset vector in flash bank 1, so erased flash leaves core 1 off. */
#define CORE1_VECTORS   ( 0x10080000UL )
#define CORE1_RAM       ( 0x20050000UL )
#define CORE1_RAM_END   ( 0x2008C000UL )
#define CORE1_FLASH_END ( 0x10100000UL )

static void core1_start( void )
{
    const uint32_t stack = *( const volatile uint32_t * )CORE1_VECTORS;
    const uint32_t entry = *( const volatile uint32_t * )( CORE1_VECTORS + 4UL );

    if ( ( stack <= CORE1_RAM ) || ( stack > CORE1_RAM_END ) || ( stack & 7UL ) ||
         ( entry < CORE1_VECTORS ) || ( entry >= CORE1_FLASH_END ) || !( entry & 1UL ) ) {
        return;
    }

    // General purpose register 0 holds the core 1 vector table address (boot ROM convention, MSDK Start_Core1).
    MXC_GCR->gp0 = CORE1_VECTORS;
    __DSB();
    MXC_GCR->perckcn1 &= ~MXC_F_GCR_PERCKCN1_CPU1D;
}

void SystemInit( void )
{
    SCB->VTOR = ( uint32_t )__isr_vector;

    // Full access to CP10 and CP11 (FPU).
    SCB->CPACR |= ( 3UL << 20 ) | ( 3UL << 22 );
    __DSB();
    __ISB();

    // Safe default for the backup mode entry point.
    MXC_PWRSEQ->buretvec = ( uint32_t )Reset_Handler | 1UL;

    // Disable the instruction cache read buffer (test mode registers, as in the MSDK).
    *( volatile uint32_t * )0x40000C00 = 1;
    *( volatile uint32_t * )0x4000040C = 1UL << 6;
    *( volatile uint32_t * )0x40000C00 = 0;

    // Fast wake-up is not reliable with the SIMO.
    MXC_PWRSEQ->lpcn &= ~MXC_F_PWRSEQ_LPCN_FWKM;

    icache_enable();
    clock_init();
    core1_start();
}

#endif // CORE_CM4_1
