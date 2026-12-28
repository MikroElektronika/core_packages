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
 * @brief MSP432E4 clock initialization from the VALUE_<register> clock settings.
 */

#include "core_header.h"
#include "mcu.h"

#define FOSC ( FOSC_KHZ_VALUE )

/* Flash and EEPROM wait states of the data sheet, both memories use the same values. */
#define TIMING( wait, high ) ( ( ( ( high ) << 6 | ( wait ) ) << 16 ) | ( ( high ) << 6 | ( wait ) ) | SYSCTL_MEMTIM0_MB1 )

#if ( FOSC <= 16000 )
    #define VALUE_MEMTIM0 ( TIMING( 0UL, 0UL ) | SYSCTL_MEMTIM0_FBCE | SYSCTL_MEMTIM0_EBCE )
#elif ( FOSC <= 40000 )
    #define VALUE_MEMTIM0 TIMING( 1UL, 2UL )
#elif ( FOSC <= 60000 )
    #define VALUE_MEMTIM0 TIMING( 2UL, 3UL )
#elif ( FOSC <= 80000 )
    #define VALUE_MEMTIM0 TIMING( 3UL, 4UL )
#elif ( FOSC <= 100000 )
    #define VALUE_MEMTIM0 TIMING( 4UL, 5UL )
#else
    #define VALUE_MEMTIM0 TIMING( 5UL, 6UL )
#endif

void SystemInit( void )
{
    /* Start from the 16 MHz internal oscillator with the slowest memory timing, which is safe for every clock. */
    SYSCTL->RSCLKCFG &= ~SYSCTL_RSCLKCFG_USEPLL;
    SYSCTL->RSCLKCFG = 0UL;
    SYSCTL->MEMTIM0 = TIMING( 5UL, 6UL );
    SYSCTL->RSCLKCFG = SYSCTL_RSCLKCFG_MEMTIMU;

#if ( VALUE_MOSCCTL & 0x00000008UL )
    SYSCTL->MOSCCTL = VALUE_MOSCCTL;
#else
    /* Main oscillator, the clock validation starts after the oscillator is stable. */
    SYSCTL->MISC = SYSCTL_MISC_MOSCPUPMIS;
    SYSCTL->MOSCCTL = VALUE_MOSCCTL & ~SYSCTL_MOSCCTL_CVAL;
#if !( VALUE_MOSCCTL & 0x00000024UL )
    while ( !( SYSCTL->RIS & SYSCTL_RIS_MOSCPUPRIS ) ) {
    }
#endif
    SYSCTL->MOSCCTL = VALUE_MOSCCTL;
#endif

#if ( ( VALUE_RSCLKCFG & 0x00F00000UL ) == 0x00400000UL )
    /* 32.768 kHz crystal oscillator of the hibernation module. */
    SYSCTL->RCGCHIB = SYSCTL_RCGCHIB_R0;
    while ( !( SYSCTL->PRHIB & SYSCTL_PRHIB_R0 ) ) {
    }
    HIB->IM = HIB_IM_WC;
    HIB->CTL = HIB_CTL_CLK32EN;
    while ( !( HIB->RIS & HIB_RIS_WC ) ) {
    }
#endif

    SYSCTL->RSCLKCFG = SYSCTL_RSCLKCFG_MEMTIMU | ( VALUE_RSCLKCFG & ~( SYSCTL_RSCLKCFG_USEPLL | SYSCTL_RSCLKCFG_ACG ) );

#if ( VALUE_RSCLKCFG & 0x10000000UL )
    SYSCTL->PLLFREQ1 = VALUE_PLLFREQ1;
    SYSCTL->PLLFREQ0 = ( VALUE_PLLFREQ0 & ~SYSCTL_PLLFREQ0_PLLPWR ) | ( SYSCTL->PLLFREQ0 & SYSCTL_PLLFREQ0_PLLPWR );
    if ( SYSCTL->PLLFREQ0 & SYSCTL_PLLFREQ0_PLLPWR ) {
        SYSCTL->RSCLKCFG |= SYSCTL_RSCLKCFG_NEWFREQ;
    } else {
        SYSCTL->PLLFREQ0 |= SYSCTL_PLLFREQ0_PLLPWR;
    }
    while ( !( SYSCTL->PLLSTAT & SYSCTL_PLLSTAT_LOCK ) ) {
    }
#endif

    /* The hardware applies the memory timing together with the new clock. */
    SYSCTL->MEMTIM0 = VALUE_MEMTIM0;
    SYSCTL->RSCLKCFG = VALUE_RSCLKCFG | SYSCTL_RSCLKCFG_MEMTIMU;
#if !( VALUE_RSCLKCFG & 0x10000000UL )
    SYSCTL->PLLFREQ0 &= ~SYSCTL_PLLFREQ0_PLLPWR;
#endif
}
