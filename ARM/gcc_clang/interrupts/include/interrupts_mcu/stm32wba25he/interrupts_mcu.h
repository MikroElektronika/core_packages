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
* @file  interrupts_mcu.h
* @brief STM32WBA25HE MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
static const int INTERRUPTS_RESET = 1;
static const int INTERRUPTS_NONMASKABLEINT = 2;
static const int INTERRUPTS_HARDFAULT = 3;
static const int INTERRUPTS_MEMORYMANAGEMENT = 4;
static const int INTERRUPTS_BUSFAULT = 5;
static const int INTERRUPTS_USAGEFAULT = 6;
static const int INTERRUPTS_SECUREFAULT = 7;
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_PVD = 17;
static const int INTERRUPTS_RTC = 18;
static const int INTERRUPTS_RTC_S = 19;
static const int INTERRUPTS_TAMP = 20;
static const int INTERRUPTS_RAMCFG = 21;
static const int INTERRUPTS_FLASH = 22;
static const int INTERRUPTS_FLASH_S = 23;
static const int INTERRUPTS_GTZC = 24;
static const int INTERRUPTS_RCC = 25;
static const int INTERRUPTS_RCC_S = 26;
static const int INTERRUPTS_EXTI1 = 28;
static const int INTERRUPTS_EXTI2 = 29;
static const int INTERRUPTS_EXTI3 = 30;
static const int INTERRUPTS_EXTI4 = 31;
static const int INTERRUPTS_EXTI5 = 32;
static const int INTERRUPTS_EXTI6 = 33;
static const int INTERRUPTS_EXTI7 = 34;
static const int INTERRUPTS_EXTI8 = 35;
static const int INTERRUPTS_EXTI9 = 36;
static const int INTERRUPTS_EXTI10 = 37;
static const int INTERRUPTS_EXTI11 = 38;
static const int INTERRUPTS_EXTI12 = 39;
static const int INTERRUPTS_EXTI13 = 40;
static const int INTERRUPTS_EXTI14 = 41;
static const int INTERRUPTS_EXTI15 = 42;
static const int INTERRUPTS_IWDG = 43;
static const int INTERRUPTS_LPDMA1_CHANNEL0 = 44;
static const int INTERRUPTS_LPDMA1_CHANNEL1 = 45;
static const int INTERRUPTS_LPDMA1_CHANNEL2 = 46;
static const int INTERRUPTS_LPDMA1_CHANNEL3 = 47;
static const int INTERRUPTS_LPDMA1_CHANNEL4 = 48;
static const int INTERRUPTS_LPDMA1_CHANNEL5 = 49;
static const int INTERRUPTS_LPDMA1_CHANNEL6 = 50;
static const int INTERRUPTS_LPDMA1_CHANNEL7 = 51;
static const int INTERRUPTS_OTFDEC1 = 52;
static const int INTERRUPTS_TIM2 = 56;
static const int INTERRUPTS_I2C1_EV = 57;
static const int INTERRUPTS_I2C1_ER = 58;
static const int INTERRUPTS_USART1 = 59;
static const int INTERRUPTS_LPUART1 = 60;
static const int INTERRUPTS_LPTIM1 = 61;
static const int INTERRUPTS_LPTIM2 = 62;
static const int INTERRUPTS_TIM16 = 63;
static const int INTERRUPTS_TIM17 = 64;
static const int INTERRUPTS_I2C3_EV = 65;
static const int INTERRUPTS_I2C3_ER = 66;
static const int INTERRUPTS_SAI1 = 67;
static const int INTERRUPTS_AES = 68;
static const int INTERRUPTS_RNG = 69;
static const int INTERRUPTS_FPU = 70;
static const int INTERRUPTS_HASH = 71;
static const int INTERRUPTS_PKA = 72;
static const int INTERRUPTS_SPI3 = 73;
static const int INTERRUPTS_ICACHE = 74;
static const int INTERRUPTS_ADC4 = 75;
static const int INTERRUPTS_RADIO = 76;
static const int INTERRUPTS_WKUP = 77;
static const int INTERRUPTS_WKUP_S = 78;
static const int INTERRUPTS_RCC_AUDIOSYNC = 79;
static const int INTERRUPTS_USB_DRD_FS = 80;
static const int INTERRUPTS_XSPI1 = 81;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32WBA25HE.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32WBA25HE.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
