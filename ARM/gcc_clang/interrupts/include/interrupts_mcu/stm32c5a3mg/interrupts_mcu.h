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
* @brief STM32C5A3MG MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_SVCALL = 11;
static const int INTERRUPTS_DEBUGMONITOR = 12;
static const int INTERRUPTS_PENDSV = 14;
static const int INTERRUPTS_SYSTICK = 15;
static const int INTERRUPTS_WWDG = 16;
static const int INTERRUPTS_PWR_PVD = 17;
static const int INTERRUPTS_RTC = 18;
static const int INTERRUPTS_TAMP = 19;
static const int INTERRUPTS_RAMCFG = 20;
static const int INTERRUPTS_FLASH = 21;
static const int INTERRUPTS_RCC = 22;
static const int INTERRUPTS_EXTI0 = 23;
static const int INTERRUPTS_EXTI1 = 24;
static const int INTERRUPTS_EXTI2 = 25;
static const int INTERRUPTS_EXTI3 = 26;
static const int INTERRUPTS_EXTI4 = 27;
static const int INTERRUPTS_EXTI5 = 28;
static const int INTERRUPTS_EXTI6 = 29;
static const int INTERRUPTS_EXTI7 = 30;
static const int INTERRUPTS_EXTI8 = 31;
static const int INTERRUPTS_EXTI9 = 32;
static const int INTERRUPTS_EXTI10 = 33;
static const int INTERRUPTS_EXTI11 = 34;
static const int INTERRUPTS_EXTI12 = 35;
static const int INTERRUPTS_EXTI13 = 36;
static const int INTERRUPTS_EXTI14 = 37;
static const int INTERRUPTS_EXTI15 = 38;
static const int INTERRUPTS_LPDMA1_CH0 = 39;
static const int INTERRUPTS_LPDMA1_CH1 = 40;
static const int INTERRUPTS_LPDMA1_CH2 = 41;
static const int INTERRUPTS_LPDMA1_CH3 = 42;
static const int INTERRUPTS_LPDMA1_CH4 = 43;
static const int INTERRUPTS_LPDMA1_CH5 = 44;
static const int INTERRUPTS_LPDMA1_CH6 = 45;
static const int INTERRUPTS_LPDMA1_CH7 = 46;
static const int INTERRUPTS_IWDG = 47;
static const int INTERRUPTS_ADC1 = 48;
static const int INTERRUPTS_ADC2 = 49;
static const int INTERRUPTS_FDCAN1_IT0 = 50;
static const int INTERRUPTS_FDCAN1_IT1 = 51;
static const int INTERRUPTS_TIM1_BRK_TERR_IERR = 52;
static const int INTERRUPTS_TIM1_UPD = 53;
static const int INTERRUPTS_TIM1_TRGI_COM_DIR_IDX = 54;
static const int INTERRUPTS_TIM1_CC = 55;
static const int INTERRUPTS_TIM2 = 56;
static const int INTERRUPTS_TIM5 = 57;
static const int INTERRUPTS_TIM6 = 58;
static const int INTERRUPTS_TIM7 = 59;
static const int INTERRUPTS_I2C1_EV = 60;
static const int INTERRUPTS_I2C1_ERR = 61;
static const int INTERRUPTS_I3C1_EV = 62;
static const int INTERRUPTS_I3C1_ERR = 63;
static const int INTERRUPTS_SPI1 = 64;
static const int INTERRUPTS_SPI2 = 65;
static const int INTERRUPTS_SPI3 = 66;
static const int INTERRUPTS_USART1 = 67;
static const int INTERRUPTS_USART2 = 68;
static const int INTERRUPTS_USART3 = 69;
static const int INTERRUPTS_UART4 = 70;
static const int INTERRUPTS_UART5 = 71;
static const int INTERRUPTS_LPUART1 = 72;
static const int INTERRUPTS_LPTIM1 = 73;
static const int INTERRUPTS_TIM12 = 74;
static const int INTERRUPTS_TIM15 = 75;
static const int INTERRUPTS_TIM16 = 76;
static const int INTERRUPTS_TIM17 = 77;
static const int INTERRUPTS_USB_DRD_FS = 78;
static const int INTERRUPTS_CRS = 79;
static const int INTERRUPTS_RNG = 80;
static const int INTERRUPTS_FPU = 81;
static const int INTERRUPTS_ICACHE = 82;
static const int INTERRUPTS_CORDIC = 83;
static const int INTERRUPTS_AES = 84;
static const int INTERRUPTS_HASH = 85;
static const int INTERRUPTS_I2C2_EV = 86;
static const int INTERRUPTS_I2C2_ERR = 87;
static const int INTERRUPTS_TIM8_BRK_TERR_IERR = 88;
static const int INTERRUPTS_TIM8_UPD = 89;
static const int INTERRUPTS_TIM8_TRGI_COM_DIR_IDX = 90;
static const int INTERRUPTS_TIM8_CC = 91;
static const int INTERRUPTS_COMP1 = 92;
static const int INTERRUPTS_DAC1 = 93;
static const int INTERRUPTS_LPDMA2_CH0 = 94;
static const int INTERRUPTS_LPDMA2_CH1 = 95;
static const int INTERRUPTS_LPDMA2_CH2 = 96;
static const int INTERRUPTS_LPDMA2_CH3 = 97;
static const int INTERRUPTS_LPDMA2_CH4 = 98;
static const int INTERRUPTS_LPDMA2_CH5 = 99;
static const int INTERRUPTS_LPDMA2_CH6 = 100;
static const int INTERRUPTS_LPDMA2_CH7 = 101;
static const int INTERRUPTS_FDCAN2_IT0 = 102;
static const int INTERRUPTS_FDCAN2_IT1 = 103;
static const int INTERRUPTS_TIM3 = 105;
static const int INTERRUPTS_TIM4 = 106;
static const int INTERRUPTS_XSPI1 = 107;
static const int INTERRUPTS_SAES = 108;
static const int INTERRUPTS_PKA = 109;
static const int INTERRUPTS_ETH1 = 110;
static const int INTERRUPTS_ETH1_WKUP = 111;
static const int INTERRUPTS_USART6 = 112;
static const int INTERRUPTS_UART7 = 113;
static const int INTERRUPTS_ADC3 = 114;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32C5A3MG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32C5A3MG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
