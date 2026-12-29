/****************************************************************************
**
** Copyright (C) ${COPYRIGHT_YEAR_MIKROE} MikroElektronika d.o.o.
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
 * @brief Renesas Synergy S3A1 system initialization.
 *        Sequence of the S3A1 User's Manual R01UM0010EU0130 Rev.1.30: oscillators, PLL, wait states and dividers, clock source.
 */

#include <stdint.h>
#include "mcu.h"
#include "core_header.h"

typedef struct
{
    uint32_t ICLK_Frequency;    // System clock frequency in Hz
    uint32_t PCLKA_Frequency;    // PCLKA frequency in Hz
    uint32_t PCLKB_Frequency;    // PCLKB frequency in Hz
    uint32_t PCLKC_Frequency;    // PCLKC frequency in Hz
    uint32_t PCLKD_Frequency;    // PCLKD frequency in Hz
    uint32_t FCLK_Frequency;    // Flash interface clock frequency in Hz
    uint32_t BCLK_Frequency;    // External bus clock frequency in Hz
} SYSTEM_ClocksTypeDef;

#define PRCR_UNLOCK             ( 0xA503U )     // Clock and low power mode registers
#define PRCR_LOCK               ( 0xA500U )
#define CKSEL                   ( VALUE_SYSTEM_SCKSCR & 7U )
#define CKSEL_MOSC              ( 3U )
#define CKSEL_SOSC              ( 4U )
#define CKSEL_PLL               ( 5U )
#define WAIT_FOR( condition )   while ( !( condition ) ) { }

/* Option function select registers, read by the hardware at reset. The watchdogs and the voltage monitor 0 stay off, the
 * rest of the option-setting memory (security MPU) stays erased, which is its disabled state. */
#define OFS1_HOCOFRQ            ( 0x00007000UL )
#define OFS1_HOCOEN             ( 0x00000100UL )
__attribute__(( section( ".rom_registers" ), used )) const uint32_t system_option_registers[ 2 ] =
{
    0xFFFFFFFFUL,                                                                       // OFS0
    ( 0xFFFFFFFFUL ^ OFS1_HOCOEN ) ^ ( OFS1_HOCOFRQ & ~VALUE_SYSTEM_OFS1 )                 // OFS1, HOCO runs after reset
};

/* Event of every interrupt: define this table in the application to link events (elc_event_t) before main. */
__attribute__(( weak )) const uint16_t g_interrupt_event_link_select[ 64 ] = { 0 };

static void delay_cycles( uint32_t cycles )
{
    for ( uint32_t n = cycles / 4U + 1U; n != 0U; n-- ) { __asm volatile ( "nop" ); }
}

/**
 * @brief Calculates the clocks from the configured values.
 */
void SYSTEM_GetClocksFrequency( SYSTEM_ClocksTypeDef * clocks )
{
    uint32_t iclk = FOSC_KHZ_VALUE * 1000UL;
    uint32_t divider = VALUE_SYSTEM_SCKDIVCR;
    uint32_t shift = ( divider >> 24 ) & 7U;

    clocks->ICLK_Frequency = iclk;
    clocks->PCLKA_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider >> 12 ) & 7U ) );
    clocks->PCLKB_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider >> 8 ) & 7U ) );
    clocks->PCLKC_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider >> 4 ) & 7U ) );
    clocks->PCLKD_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider ) & 7U ) );
    clocks->FCLK_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider >> 28 ) & 7U ) );
    clocks->BCLK_Frequency = ( uint32_t )( ( ( uint64_t )iclk << shift ) >> ( ( divider >> 16 ) & 7U ) );
}

static void system_clock_configuration( void )
{
    // The dividers for the maximum frequency are allowed only in high-speed mode, the reset state is low-voltage mode.
    WAIT_FOR( R_SYSTEM->OSCSF_b.HOCOSF == 1U );
    WAIT_FOR( R_SYSTEM->OPCCR_b.OPCMTSF == 0U );
    R_SYSTEM->OPCCR = 0U;
    WAIT_FOR( R_SYSTEM->OPCCR_b.OPCMTSF == 0U );

    // HOCO: started by hardware.
    R_SYSTEM->HOCOWTCR = ( ( VALUE_SYSTEM_OFS1 & OFS1_HOCOFRQ ) == 0x5000UL ) ? 6U : 5U;

    // MOCO and LOCO run after reset.
    // Main oscillator
    if ( ( VALUE_SYSTEM_MOSCCR & 1U ) == 0U )
    {
        R_SYSTEM->MOMCR = ( uint8_t )VALUE_SYSTEM_MOMCR;
        R_SYSTEM->MOSCWTCR = ( uint8_t )VALUE_SYSTEM_MOSCWTCR;
        R_SYSTEM->MOSCCR = 0U;
        WAIT_FOR( R_SYSTEM->OSCSF_b.MOSCSF == 1U );
    }

    // Sub-clock oscillator, it may be running already.
    if ( ( VALUE_SYSTEM_SOSCCR & 1U ) == 0U )
    {
        if ( R_SYSTEM->SOMCR != ( uint8_t )VALUE_SYSTEM_SOMCR )
        {
            R_SYSTEM->SOSCCR = 1U;
            delay_cycles( 8000U );                          // At least five cycles of 32.768 kHz with MOCO 8 MHz
            R_SYSTEM->SOMCR = ( uint8_t )VALUE_SYSTEM_SOMCR;
        }
        R_SYSTEM->SOSCCR = 0U;
        if ( ( CKSEL == CKSEL_SOSC ) && ( R_SYSTEM->RSTSR2_b.CWSF == 0U ) )
        {
            delay_cycles( 16000000U );                      // 2 s, the oscillator has no stabilization flag
        }
    }

    // PLL
    if ( ( VALUE_SYSTEM_PLLCR & 1U ) == 0U )
    {
        R_SYSTEM->PLLCCR2 = ( uint8_t )VALUE_SYSTEM_PLLCCR2;
        R_SYSTEM->PLLCR = 0U;
        WAIT_FOR( R_SYSTEM->OSCSF_b.PLLSF == 1U );
    }

    // Dividers, then the clock source
    R_SYSTEM->SCKDIVCR = VALUE_SYSTEM_SCKDIVCR;
    WAIT_FOR( R_SYSTEM->SCKDIVCR == VALUE_SYSTEM_SCKDIVCR );
    R_SYSTEM->MEMWAIT = ( FOSC_KHZ_VALUE > 32000UL ) ? 1U : 0U;
    ( void )R_SYSTEM->MEMWAIT;
    R_SYSTEM->USBCKCR_ALT = ( uint8_t )VALUE_SYSTEM_USBCKCR;
    R_SYSTEM->SCKSCR = ( uint8_t )CKSEL;
    WAIT_FOR( R_SYSTEM->SCKSCR == CKSEL );
    delay_cycles( 200U );

    // Oscillators that are not used
    R_SYSTEM->HOCOCR = ( uint8_t )VALUE_SYSTEM_HOCOCR;
    R_SYSTEM->MOCOCR = ( uint8_t )VALUE_SYSTEM_MOCOCR;
    R_SYSTEM->LOCOCR = ( uint8_t )VALUE_SYSTEM_LOCOCR;
    if ( ( VALUE_SYSTEM_SOSCCR & 1U ) != 0U )
    {
        R_SYSTEM->SOSCCR = 1U;
    }

    // Clock output, enabled after its source is selected
    R_SYSTEM->CKOCR = 0U;
    R_SYSTEM->CKOCR = ( uint8_t )( VALUE_SYSTEM_CKOCR & 0x7FU );
    R_SYSTEM->CKOCR = ( uint8_t )VALUE_SYSTEM_CKOCR;
}

/**
 * @brief Initializes the microcontroller system, called by the startup code before the initialization of the variables.
 */
void SystemInit( void )
{
    R_SYSTEM->PRCR = PRCR_UNLOCK;

    // The battery backup power switch must be stopped before the sub-clock domain is used.
    R_SYSTEM->VBTCR1 = 1U;
    WAIT_FOR( R_SYSTEM->VBTSR_b.VBTRVLD == 1U );

    R_FCACHE->FCACHEE = 0U;
    system_clock_configuration();
    R_FCACHE->FCACHEIV = 1U;
    WAIT_FOR( R_FCACHE->FCACHEIV == 0U );
    R_FCACHE->FCACHEE = 1U;

    R_SYSTEM->PRCR = PRCR_LOCK;

    // Allow writes to the pin function registers.
    R_PMISC->PWPR = 0U;
    R_PMISC->PWPR = 0x40U;

    // Link the interrupts to the events of the application.
    for ( uint32_t n = 0U; n < 64U; n++ )
    {
        if ( g_interrupt_event_link_select[ n ] != 0U )
        {
            R_ICU->IELSR[ n ] = g_interrupt_event_link_select[ n ];
        }
    }
}

// ------------------------------------------------------------------------- END
