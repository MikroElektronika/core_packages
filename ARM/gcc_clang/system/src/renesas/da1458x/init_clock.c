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
 * @brief Renesas SmartBond DA14585, DA14586 system initialization.
 *        Registers and clock tree: public data sheets of these devices.
 */

#include <stdint.h>
#include "mcu.h"
#include "core_header.h"

#define WAIT_FOR( condition )   while ( !( condition ) ) { }

#define SYS_CLK_SEL             ( VALUE_CRG_CLK_CTRL_REG & CRG_CLK_CTRL_REG_SYS_CLK_SEL_Msk )
#define SYS_CLK_XTAL16M         ( 0UL )
#define SYS_CLK_RC16M           ( 1UL )
#define LP_CLK_XTAL32K          ( ( VALUE_CRG_SYS_CTRL_REG & CRG_SYS_CTRL_REG_CLK32_SOURCE_Msk ) != 0UL )
#define LP_CLK_RCX              ( ( VALUE_CRG_CLK_RCX20K_REG & CRG_CLK_RCX20K_REG_RCX20K_SELECT_Msk ) != 0UL )

static void delay_us( uint32_t us )                     // At 16 MHz or less
{
    for ( uint32_t n = us * 4UL; n != 0UL; n-- ) { __NOP(); }
}

/**
 * @brief Initializes the microcontroller system, called by the startup code before the initialization of the variables.
 */
void SystemInit( void )
{
    // The watchdog runs after reset: stop it until the application configures it.
    GPREG->SET_FREEZE_REG = GPREG_SET_FREEZE_REG_FRZ_WDOG_Msk;

    // Switch on the power domain of the communication interfaces and of the ADC.
    CRG->PMU_CTRL_REG &= ( uint16_t )~CRG_PMU_CTRL_REG_PERIPH_SLEEP_Msk;
    WAIT_FOR( ( CRG->SYS_STAT_REG & CRG_SYS_STAT_REG_PER_IS_UP_Msk ) != 0UL );

    // Low power clock
    if ( LP_CLK_XTAL32K )
    {
        CRG->CLK_32K_REG |= CRG_CLK_32K_REG_XTAL32K_ENABLE_Msk;
        delay_us( 1000000UL );                          // The crystal has no stabilization flag
        CRG->SYS_CTRL_REG |= CRG_SYS_CTRL_REG_CLK32_SOURCE_Msk;
    }
    else
    {
        CRG->SYS_CTRL_REG &= ( uint16_t )~( CRG_SYS_CTRL_REG_CLK32_SOURCE_Msk | CRG_SYS_CTRL_REG_SW_RESET_Msk );
        if ( LP_CLK_RCX )
        {
            CRG->CLK_RCX20K_REG |= CRG_CLK_RCX20K_REG_RCX20K_ENABLE_Msk;
            delay_us( 1000UL );
            CRG->CLK_RCX20K_REG |= CRG_CLK_RCX20K_REG_RCX20K_SELECT_Msk;
        }
    }

    // System clock. The boot ROM has written the trim value of the RC16M oscillator, keep it.
    if ( SYS_CLK_SEL == SYS_CLK_RC16M )
    {
        CRG->CLK_16M_REG |= CRG_CLK_16M_REG_RC16M_ENABLE_Msk;
        delay_us( 10UL );
        CRG->CLK_CTRL_REG = ( uint16_t )( ( CRG->CLK_CTRL_REG & ~CRG_CLK_CTRL_REG_SYS_CLK_SEL_Msk ) | SYS_CLK_RC16M );
        WAIT_FOR( ( CRG->CLK_CTRL_REG & CRG_CLK_CTRL_REG_RUNNING_AT_RC16M_Msk ) != 0UL );
    }
    else
    {
        CRG->CLK_CTRL_REG &= ( uint16_t )~CRG_CLK_CTRL_REG_XTAL16M_DISABLE_Msk;
        WAIT_FOR( ( CRG->SYS_STAT_REG & CRG_SYS_STAT_REG_XTAL16_SETTLED_Msk ) != 0UL );
        CRG->CLK_CTRL_REG &= ( uint16_t )~CRG_CLK_CTRL_REG_SYS_CLK_SEL_Msk;
        WAIT_FOR( ( CRG->CLK_CTRL_REG & CRG_CLK_CTRL_REG_RUNNING_AT_XTAL16M_Msk ) != 0UL );
    }

    // Dividers of the core and of the peripheral clock
    CRG->CLK_AMBA_REG = ( uint16_t )( ( CRG->CLK_AMBA_REG & ~( CRG_CLK_AMBA_REG_HCLK_DIV_Msk | CRG_CLK_AMBA_REG_PCLK_DIV_Msk ) ) |
                                      ( VALUE_CRG_CLK_AMBA_REG & ( CRG_CLK_AMBA_REG_HCLK_DIV_Msk | CRG_CLK_AMBA_REG_PCLK_DIV_Msk ) ) );
}

// ------------------------------------------------------------------------- END
