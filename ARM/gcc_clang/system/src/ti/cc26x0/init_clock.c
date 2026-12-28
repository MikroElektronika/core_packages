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
 */

#include "core_header.h"
#include "mcu.h"
#include "thirdparty/driverlib/osc.h"

/* More than the longest start-up time of the crystal oscillator. */
#define XOSC_HF_TIMEOUT     (2000000UL)

/*
 * SetupTrimDevice() already ran (Reset_Handler calls it first): the factory trim, the DC/DC converter and
 * the low-frequency clock of the CCFG are set, SCLK_HF runs from RCOSC_HF (48 MHz).
 */
void SystemInit( void )
{
    uint32_t timeout;

    if ( VALUE_DDI_0_OSC_CTL0 & DDI_0_OSC_CTL0_SCLK_HF_SRC_SEL_M ) {
        OSCHF_TurnOnXosc();
        for ( timeout = XOSC_HF_TIMEOUT; ( timeout > 0 ) && !OSCHF_AttemptToSwitchToXosc(); timeout-- ) {
        }
    }
}
