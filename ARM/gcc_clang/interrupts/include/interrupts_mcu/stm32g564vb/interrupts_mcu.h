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
* @brief STM32G564VB MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_WWDG = 16;
static const int INTERRUPTS_IWDG = 18;
static const int INTERRUPTS_PWR_PVD_AVD = 20;
static const int INTERRUPTS_TAMP = 21;
static const int INTERRUPTS_GTZC1 = 22;
static const int INTERRUPTS_FLASH_S = 23;
static const int INTERRUPTS_FLASH = 24;
static const int INTERRUPTS_RAMCFG = 27;
static const int INTERRUPTS_RCC_S = 28;
static const int INTERRUPTS_RCC = 29;
static const int INTERRUPTS_ICACHE = 30;
static const int INTERRUPTS_DCACHE = 31;
static const int INTERRUPTS_FPU = 32;
static const int INTERRUPTS_RTC_S = 33;
static const int INTERRUPTS_RTC = 34;
static const int INTERRUPTS_EXTI0 = 35;
static const int INTERRUPTS_EXTI1 = 36;
static const int INTERRUPTS_EXTI2 = 37;
static const int INTERRUPTS_EXTI3 = 38;
static const int INTERRUPTS_EXTI4 = 39;
static const int INTERRUPTS_EXTI5 = 40;
static const int INTERRUPTS_EXTI6 = 41;
static const int INTERRUPTS_EXTI7 = 42;
static const int INTERRUPTS_EXTI8 = 43;
static const int INTERRUPTS_EXTI9 = 44;
static const int INTERRUPTS_EXTI10 = 45;
static const int INTERRUPTS_EXTI11 = 46;
static const int INTERRUPTS_EXTI12 = 47;
static const int INTERRUPTS_EXTI13 = 48;
static const int INTERRUPTS_EXTI14 = 49;
static const int INTERRUPTS_EXTI15 = 50;
static const int INTERRUPTS_GPDMA1_CH0 = 51;
static const int INTERRUPTS_GPDMA1_CH1 = 52;
static const int INTERRUPTS_GPDMA1_CH2 = 53;
static const int INTERRUPTS_GPDMA1_CH3 = 54;
static const int INTERRUPTS_GPDMA1_CH4 = 55;
static const int INTERRUPTS_GPDMA1_CH5 = 56;
static const int INTERRUPTS_GPDMA1_CH6 = 57;
static const int INTERRUPTS_GPDMA1_CH7 = 58;
static const int INTERRUPTS_SAES = 59;
static const int INTERRUPTS_ADC1 = 60;
static const int INTERRUPTS_DAC1 = 61;
static const int INTERRUPTS_FDCAN1_IT0 = 62;
static const int INTERRUPTS_FDCAN1_IT1 = 63;
static const int INTERRUPTS_TIM1_BRK_TERR_IERR = 64;
static const int INTERRUPTS_TIM1_UPD = 65;
static const int INTERRUPTS_TIM1_TRGI_COM_DIR_IDX = 66;
static const int INTERRUPTS_TIM1_CC = 67;
static const int INTERRUPTS_TIM2 = 68;
static const int INTERRUPTS_TIM3 = 69;
static const int INTERRUPTS_TIM4 = 70;
static const int INTERRUPTS_TIM5 = 71;
static const int INTERRUPTS_TIM6 = 72;
static const int INTERRUPTS_TIM7 = 73;
static const int INTERRUPTS_I2C1_EV = 74;
static const int INTERRUPTS_I2C1_ERR = 75;
static const int INTERRUPTS_I2C2_EV = 76;
static const int INTERRUPTS_I2C2_ERR = 77;
static const int INTERRUPTS_SPI1 = 78;
static const int INTERRUPTS_SPI2 = 79;
static const int INTERRUPTS_SPI3 = 80;
static const int INTERRUPTS_USART1 = 81;
static const int INTERRUPTS_USART2 = 82;
static const int INTERRUPTS_USART3 = 83;
static const int INTERRUPTS_UART4 = 84;
static const int INTERRUPTS_UART5 = 85;
static const int INTERRUPTS_LPUART1 = 86;
static const int INTERRUPTS_LPTIM1 = 87;
static const int INTERRUPTS_TIM8_BRK_TERR_IERR = 88;
static const int INTERRUPTS_TIM8_UPD = 89;
static const int INTERRUPTS_TIM8_TRGI_COM_DIR_IDX = 90;
static const int INTERRUPTS_TIM8_CC = 91;
static const int INTERRUPTS_ADC2 = 92;
static const int INTERRUPTS_ADC3 = 93;
static const int INTERRUPTS_TIM15 = 94;
static const int INTERRUPTS_TIM16 = 95;
static const int INTERRUPTS_TIM17 = 96;
static const int INTERRUPTS_USB_DRD_FS = 97;
static const int INTERRUPTS_CRS = 98;
static const int INTERRUPTS_UCPD1 = 99;
static const int INTERRUPTS_XSPI1 = 101;
static const int INTERRUPTS_TIM9 = 102;
static const int INTERRUPTS_I2C3_EV = 103;
static const int INTERRUPTS_I2C3_ERR = 104;
static const int INTERRUPTS_UART6 = 108;
static const int INTERRUPTS_TIM20_BRK_TERR_IERR = 109;
static const int INTERRUPTS_TIM20_UPD = 110;
static const int INTERRUPTS_TIM20_TRGI_COM_DIR_IDX = 111;
static const int INTERRUPTS_TIM20_CC = 112;
static const int INTERRUPTS_GPDMA2_CH0 = 113;
static const int INTERRUPTS_GPDMA2_CH1 = 114;
static const int INTERRUPTS_GPDMA2_CH2 = 115;
static const int INTERRUPTS_GPDMA2_CH3 = 116;
static const int INTERRUPTS_GPDMA2_CH4 = 117;
static const int INTERRUPTS_GPDMA2_CH5 = 118;
static const int INTERRUPTS_GPDMA2_CH6 = 119;
static const int INTERRUPTS_GPDMA2_CH7 = 120;
static const int INTERRUPTS_FDCAN3_IT0 = 123;
static const int INTERRUPTS_FDCAN3_IT1 = 124;
static const int INTERRUPTS_FMAC2 = 127;
static const int INTERRUPTS_FDCAN2_IT0 = 128;
static const int INTERRUPTS_FDCAN2_IT1 = 129;
static const int INTERRUPTS_CORDIC1 = 130;
static const int INTERRUPTS_FMAC1 = 131;
static const int INTERRUPTS_DTS = 132;
static const int INTERRUPTS_RNG = 133;
static const int INTERRUPTS_OTFDEC1 = 134;
static const int INTERRUPTS_AES = 135;
static const int INTERRUPTS_HASH = 136;
static const int INTERRUPTS_PKA = 137;
static const int INTERRUPTS_TIM10 = 138;
static const int INTERRUPTS_TIM12 = 139;
static const int INTERRUPTS_TIM13 = 140;
static const int INTERRUPTS_TIM14 = 141;
static const int INTERRUPTS_I3C1_EV = 142;
static const int INTERRUPTS_I3C1_ERR = 143;
static const int INTERRUPTS_I2C4_EV = 144;
static const int INTERRUPTS_I2C4_ERR = 145;
static const int INTERRUPTS_POSENC1 = 152;
static const int INTERRUPTS_POSENC2 = 153;
static const int INTERRUPTS_HRTIM1_M = 154;
static const int INTERRUPTS_HRTIM1_TIMA = 155;
static const int INTERRUPTS_HRTIM1_TIMB = 156;
static const int INTERRUPTS_HRTIM1_TIMC = 157;
static const int INTERRUPTS_HRTIM1_TIMD = 158;
static const int INTERRUPTS_HRTIM1_TIME = 159;
static const int INTERRUPTS_HRTIM1_TIMF = 160;
static const int INTERRUPTS_HRTIM1_FLT = 161;
static const int INTERRUPTS_PLAY1_S = 162;
static const int INTERRUPTS_PLAY1 = 163;
static const int INTERRUPTS_COMP1 = 164;
static const int INTERRUPTS_COMP2 = 165;
static const int INTERRUPTS_COMP3 = 166;
static const int INTERRUPTS_COMP4 = 167;
static const int INTERRUPTS_COMP5 = 168;
static const int INTERRUPTS_COMP6 = 169;
static const int INTERRUPTS_COMP7 = 170;
static const int INTERRUPTS_COMP8 = 171;
static const int INTERRUPTS_DAC2 = 180;
static const int INTERRUPTS_DAC5 = 183;
static const int INTERRUPTS_DAC6 = 184;
static const int INTERRUPTS_DAC7 = 185;
static const int INTERRUPTS_DAC8 = 186;
static const int INTERRUPTS_DAC9 = 187;
static const int INTERRUPTS_DAC10 = 188;
static const int INTERRUPTS_TIM11 = 203;
static const int INTERRUPTS_TIM26 = 204;
static const int INTERRUPTS_TIM27 = 205;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32G564VB.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32G564VB.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
