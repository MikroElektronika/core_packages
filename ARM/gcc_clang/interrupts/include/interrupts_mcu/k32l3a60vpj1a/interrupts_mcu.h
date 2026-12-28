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
* @brief K32L3A60VPJ1A MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined( CORE_CM0PLUS )
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_CTI1 = 16;
static const int INTERRUPTS_DMA1_04 = 17;
static const int INTERRUPTS_DMA1_15 = 18;
static const int INTERRUPTS_DMA1_26 = 19;
static const int INTERRUPTS_DMA1_37 = 20;
static const int INTERRUPTS_DMA1_ERROR = 21;
static const int INTERRUPTS_MSMC = 22;
static const int INTERRUPTS_LLWU1 = 23;
static const int INTERRUPTS_MUB = 24;
static const int INTERRUPTS_WDOG1 = 25;
static const int INTERRUPTS_CAU3_TASK_COMPLETE = 26;
static const int INTERRUPTS_CAU3_SECURITY_VIOLATION = 27;
static const int INTERRUPTS_TRNG = 28;
static const int INTERRUPTS_LPIT1 = 29;
static const int INTERRUPTS_LPTMR2 = 30;
static const int INTERRUPTS_TPM3 = 31;
static const int INTERRUPTS_LPI2C3 = 32;
static const int INTERRUPTS_LPSPI3 = 35;
static const int INTERRUPTS_LPUART3 = 36;
static const int INTERRUPTS_PORTE = 37;
static const int INTERRUPTS_LPCMP1 = 38;
static const int INTERRUPTS_RTC = 39;
static const int INTERRUPTS_INTMUX1_0 = 40;
static const int INTERRUPTS_INTMUX1_1 = 41;
static const int INTERRUPTS_INTMUX1_2 = 42;
static const int INTERRUPTS_INTMUX1_3 = 43;
static const int INTERRUPTS_INTMUX1_4 = 44;
static const int INTERRUPTS_INTMUX1_5 = 45;
static const int INTERRUPTS_INTMUX1_6 = 46;
static const int INTERRUPTS_INTMUX1_7 = 47;
static const int INTERRUPTS_EWM = 48;
static const int INTERRUPTS_FTFE_COMMAND_COMPLETE = 49;
static const int INTERRUPTS_FTFE_READ_COLLISION = 50;
static const int INTERRUPTS_SPM = 51;
static const int INTERRUPTS_SCG = 52;
static const int INTERRUPTS_LPIT0 = 53;
static const int INTERRUPTS_LPTMR0 = 54;
static const int INTERRUPTS_LPTMR1 = 55;
static const int INTERRUPTS_TPM0 = 56;
static const int INTERRUPTS_TPM1 = 57;
static const int INTERRUPTS_TPM2 = 58;
static const int INTERRUPTS_EMVSIM0 = 59;
static const int INTERRUPTS_FLEXIO0 = 60;
static const int INTERRUPTS_LPI2C0 = 61;
static const int INTERRUPTS_LPI2C1 = 62;
static const int INTERRUPTS_LPI2C2 = 63;
static const int INTERRUPTS_I2S0 = 64;
static const int INTERRUPTS_USDHC0 = 65;
static const int INTERRUPTS_LPSPI0 = 66;
static const int INTERRUPTS_LPSPI1 = 67;
static const int INTERRUPTS_LPSPI2 = 68;
static const int INTERRUPTS_LPUART0 = 69;
static const int INTERRUPTS_LPUART1 = 70;
static const int INTERRUPTS_LPUART2 = 71;
static const int INTERRUPTS_USB0 = 72;
static const int INTERRUPTS_PORTA = 73;
static const int INTERRUPTS_PORTB = 74;
static const int INTERRUPTS_PORTC = 75;
static const int INTERRUPTS_PORTD = 76;
static const int INTERRUPTS_LPADC0 = 77;
static const int INTERRUPTS_LPCMP0 = 78;
static const int INTERRUPTS_LPDAC0 = 79;
#else
static const int INTERRUPTS_NMI = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMMANAGE = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMON = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_CTI0_MCM0 = 16;
static const int INTERRUPTS_DMA0 = 17;
static const int INTERRUPTS_DMA1 = 18;
static const int INTERRUPTS_DMA2 = 19;
static const int INTERRUPTS_DMA3 = 20;
static const int INTERRUPTS_DMA4 = 21;
static const int INTERRUPTS_DMA5 = 22;
static const int INTERRUPTS_DMA6 = 23;
static const int INTERRUPTS_DMA7 = 24;
static const int INTERRUPTS_DMA8 = 25;
static const int INTERRUPTS_DMA9 = 26;
static const int INTERRUPTS_DMA10 = 27;
static const int INTERRUPTS_DMA11 = 28;
static const int INTERRUPTS_DMA12 = 29;
static const int INTERRUPTS_DMA13 = 30;
static const int INTERRUPTS_DMA14 = 31;
static const int INTERRUPTS_DMA15 = 32;
static const int INTERRUPTS_DMA0_ERROR = 33;
static const int INTERRUPTS_MSMC = 34;
static const int INTERRUPTS_EWM = 35;
static const int INTERRUPTS_FTFE_COMMAND_COMPLETE = 36;
static const int INTERRUPTS_FTFE_READ_COLLISION = 37;
static const int INTERRUPTS_LLWU0 = 38;
static const int INTERRUPTS_MUA = 39;
static const int INTERRUPTS_SPM = 40;
static const int INTERRUPTS_WDOG0 = 41;
static const int INTERRUPTS_SCG = 42;
static const int INTERRUPTS_LPIT0 = 43;
static const int INTERRUPTS_RTC = 44;
static const int INTERRUPTS_LPTMR0 = 45;
static const int INTERRUPTS_LPTMR1 = 46;
static const int INTERRUPTS_TPM0 = 47;
static const int INTERRUPTS_TPM1 = 48;
static const int INTERRUPTS_TPM2 = 49;
static const int INTERRUPTS_EMVSIM0 = 50;
static const int INTERRUPTS_FLEXIO0 = 51;
static const int INTERRUPTS_LPI2C0 = 52;
static const int INTERRUPTS_LPI2C1 = 53;
static const int INTERRUPTS_LPI2C2 = 54;
static const int INTERRUPTS_I2S0 = 55;
static const int INTERRUPTS_USDHC0 = 56;
static const int INTERRUPTS_LPSPI0 = 57;
static const int INTERRUPTS_LPSPI1 = 58;
static const int INTERRUPTS_LPSPI2 = 59;
static const int INTERRUPTS_LPUART0 = 60;
static const int INTERRUPTS_LPUART1 = 61;
static const int INTERRUPTS_LPUART2 = 62;
static const int INTERRUPTS_USB0 = 63;
static const int INTERRUPTS_PORTA = 64;
static const int INTERRUPTS_PORTB = 65;
static const int INTERRUPTS_PORTC = 66;
static const int INTERRUPTS_PORTD = 67;
static const int INTERRUPTS_LPADC0 = 68;
static const int INTERRUPTS_LPCMP0 = 69;
static const int INTERRUPTS_LPDAC0 = 70;
static const int INTERRUPTS_CAU3_TASK_COMPLETE = 71;
static const int INTERRUPTS_CAU3_SECURITY_VIOLATION = 72;
static const int INTERRUPTS_TRNG = 73;
static const int INTERRUPTS_LPIT1 = 74;
static const int INTERRUPTS_LPTMR2 = 75;
static const int INTERRUPTS_TPM3 = 76;
static const int INTERRUPTS_LPI2C3 = 77;
static const int INTERRUPTS_LPSPI3 = 78;
static const int INTERRUPTS_LPUART3 = 79;
static const int INTERRUPTS_PORTE = 80;
static const int INTERRUPTS_LPCMP1 = 81;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for K32L3A60VPJ1A.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for K32L3A60VPJ1A.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
