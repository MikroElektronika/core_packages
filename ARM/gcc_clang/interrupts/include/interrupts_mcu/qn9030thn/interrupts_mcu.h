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
* @file  interrupts_mcu.h
* @brief QN9030THN MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_WDT_BOD = 16;
static const int INTERRUPTS_DMA0 = 17;
static const int INTERRUPTS_GINT0 = 18;
static const int INTERRUPTS_CIC_IRB = 19;
static const int INTERRUPTS_PIN_INT0 = 20;
static const int INTERRUPTS_PIN_INT1 = 21;
static const int INTERRUPTS_PIN_INT2 = 22;
static const int INTERRUPTS_PIN_INT3 = 23;
static const int INTERRUPTS_SPIFI0 = 24;
static const int INTERRUPTS_CTIMER0 = 25;
static const int INTERRUPTS_CTIMER1 = 26;
static const int INTERRUPTS_FLEXCOMM0 = 27;
static const int INTERRUPTS_FLEXCOMM1 = 28;
static const int INTERRUPTS_FLEXCOMM2 = 29;
static const int INTERRUPTS_FLEXCOMM3 = 30;
static const int INTERRUPTS_FLEXCOMM4 = 31;
static const int INTERRUPTS_FLEXCOMM5 = 32;
static const int INTERRUPTS_PWM0 = 33;
static const int INTERRUPTS_PWM1 = 34;
static const int INTERRUPTS_PWM2 = 35;
static const int INTERRUPTS_PWM3 = 36;
static const int INTERRUPTS_PWM4 = 37;
static const int INTERRUPTS_PWM5 = 38;
static const int INTERRUPTS_PWM6 = 39;
static const int INTERRUPTS_PWM7 = 40;
static const int INTERRUPTS_PWM8 = 41;
static const int INTERRUPTS_PWM9 = 42;
static const int INTERRUPTS_PWM10 = 43;
static const int INTERRUPTS_FLEXCOMM6 = 44;
static const int INTERRUPTS_RTC = 45;
static const int INTERRUPTS_NFCTAG = 46;
static const int INTERRUPTS_MAILBOX = 47;
static const int INTERRUPTS_ADC0_SEQA = 48;
static const int INTERRUPTS_ADC0_SEQB = 49;
static const int INTERRUPTS_ADC0_THCMP = 50;
static const int INTERRUPTS_DMIC0 = 51;
static const int INTERRUPTS_HWVAD0 = 52;
static const int INTERRUPTS_BLE_DP = 53;
static const int INTERRUPTS_BLE_DP0 = 54;
static const int INTERRUPTS_BLE_DP1 = 55;
static const int INTERRUPTS_BLE_DP2 = 56;
static const int INTERRUPTS_BLE_LL_ALL = 57;
static const int INTERRUPTS_ZIGBEE_MAC = 58;
static const int INTERRUPTS_ZIGBEE_MODEM = 59;
static const int INTERRUPTS_RFP_TMU = 60;
static const int INTERRUPTS_RFP_AGC = 61;
static const int INTERRUPTS_ISO7816 = 62;
static const int INTERRUPTS_ANA_COMP = 63;
static const int INTERRUPTS_WAKE_UP_TIMER0 = 64;
static const int INTERRUPTS_WAKE_UP_TIMER1 = 65;
static const int INTERRUPTS_PVTVF0_AMBER = 66;
static const int INTERRUPTS_PVTVF0_RED = 67;
static const int INTERRUPTS_PVTVF1_AMBER = 68;
static const int INTERRUPTS_PVTVF1_RED = 69;
static const int INTERRUPTS_BLE_WAKE_UP_TIMER = 70;
static const int INTERRUPTS_SHA = 71;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for QN9030THN.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for QN9030THN.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
