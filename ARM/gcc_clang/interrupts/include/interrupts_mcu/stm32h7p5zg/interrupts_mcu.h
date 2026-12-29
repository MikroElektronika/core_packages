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
* @brief STM32H7P5ZG MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_PWR_PVD_AVD = 16;
static const int INTERRUPTS_DTS = 18;
static const int INTERRUPTS_IWDG = 19;
static const int INTERRUPTS_WWDG = 20;
static const int INTERRUPTS_RCC = 21;
static const int INTERRUPTS_FLASH = 24;
static const int INTERRUPTS_RAMECC = 25;
static const int INTERRUPTS_FPU = 26;
static const int INTERRUPTS_LSECSS = 28;
static const int INTERRUPTS_TAMP = 29;
static const int INTERRUPTS_CTI0 = 30;
static const int INTERRUPTS_CTI1 = 31;
static const int INTERRUPTS_EXTI0 = 32;
static const int INTERRUPTS_EXTI1 = 33;
static const int INTERRUPTS_EXTI2 = 34;
static const int INTERRUPTS_EXTI3 = 35;
static const int INTERRUPTS_EXTI4 = 36;
static const int INTERRUPTS_EXTI5 = 37;
static const int INTERRUPTS_EXTI6 = 38;
static const int INTERRUPTS_EXTI7 = 39;
static const int INTERRUPTS_EXTI8 = 40;
static const int INTERRUPTS_EXTI9 = 41;
static const int INTERRUPTS_EXTI10 = 42;
static const int INTERRUPTS_EXTI11 = 43;
static const int INTERRUPTS_EXTI12 = 44;
static const int INTERRUPTS_EXTI13 = 45;
static const int INTERRUPTS_EXTI14 = 46;
static const int INTERRUPTS_EXTI15 = 47;
static const int INTERRUPTS_RTC = 48;
static const int INTERRUPTS_ADC2 = 50;
static const int INTERRUPTS_ADC4 = 51;
static const int INTERRUPTS_HASH = 52;
static const int INTERRUPTS_RNG = 53;
static const int INTERRUPTS_ADC1 = 54;
static const int INTERRUPTS_GPDMA1_CH0 = 55;
static const int INTERRUPTS_GPDMA1_CH1 = 56;
static const int INTERRUPTS_GPDMA1_CH2 = 57;
static const int INTERRUPTS_GPDMA1_CH3 = 58;
static const int INTERRUPTS_GPDMA1_CH4 = 59;
static const int INTERRUPTS_GPDMA1_CH5 = 60;
static const int INTERRUPTS_GPDMA1_CH6 = 61;
static const int INTERRUPTS_GPDMA1_CH7 = 62;
static const int INTERRUPTS_TIM1_BRK_TERR_IERR = 63;
static const int INTERRUPTS_TIM1_UPD = 64;
static const int INTERRUPTS_TIM1_TRGI_COM_DIR_IDX = 65;
static const int INTERRUPTS_TIM1_CC = 66;
static const int INTERRUPTS_TIM2 = 67;
static const int INTERRUPTS_TIM3 = 68;
static const int INTERRUPTS_TIM4 = 69;
static const int INTERRUPTS_TIM5 = 70;
static const int INTERRUPTS_TIM6 = 71;
static const int INTERRUPTS_TIM7 = 72;
static const int INTERRUPTS_TIM9 = 73;
static const int INTERRUPTS_SPI1 = 74;
static const int INTERRUPTS_SPI2 = 75;
static const int INTERRUPTS_SPI3 = 76;
static const int INTERRUPTS_SPI4 = 77;
static const int INTERRUPTS_SPI5 = 78;
static const int INTERRUPTS_SPI6 = 79;
static const int INTERRUPTS_HPDMA1_CH0 = 80;
static const int INTERRUPTS_HPDMA1_CH1 = 81;
static const int INTERRUPTS_HPDMA1_CH2 = 82;
static const int INTERRUPTS_HPDMA1_CH3 = 83;
static const int INTERRUPTS_HPDMA1_CH4 = 84;
static const int INTERRUPTS_HPDMA1_CH5 = 85;
static const int INTERRUPTS_HPDMA1_CH6 = 86;
static const int INTERRUPTS_HPDMA1_CH7 = 87;
static const int INTERRUPTS_TIM8_BRK_TERR_IERR = 88;
static const int INTERRUPTS_TIM8_UPD = 89;
static const int INTERRUPTS_TIM8_TRGI_COM_DIR_IDX = 90;
static const int INTERRUPTS_TIM8_CC = 91;
static const int INTERRUPTS_I2C1_EV = 92;
static const int INTERRUPTS_I2C1_ERR = 93;
static const int INTERRUPTS_I2C2_EV = 94;
static const int INTERRUPTS_I2C2_ERR = 95;
static const int INTERRUPTS_I2C3_EV = 96;
static const int INTERRUPTS_I2C3_ERR = 97;
static const int INTERRUPTS_USART1 = 98;
static const int INTERRUPTS_USART2 = 99;
static const int INTERRUPTS_USART3 = 100;
static const int INTERRUPTS_UART4 = 101;
static const int INTERRUPTS_UART5 = 102;
static const int INTERRUPTS_UART7 = 103;
static const int INTERRUPTS_UART8 = 104;
static const int INTERRUPTS_I3C1_EV = 105;
static const int INTERRUPTS_I3C1_ERR = 106;
static const int INTERRUPTS_FMAC1 = 108;
static const int INTERRUPTS_CORDIC = 109;
static const int INTERRUPTS_ADC3 = 110;
static const int INTERRUPTS_TIM20_BRK_TERR_IERR = 111;
static const int INTERRUPTS_TIM20_UPD = 112;
static const int INTERRUPTS_TIM20_TRGI_COM_DIR_IDX = 113;
static const int INTERRUPTS_TIM20_CC = 114;
static const int INTERRUPTS_TIM10 = 115;
static const int INTERRUPTS_TIM11 = 116;
static const int INTERRUPTS_I3C1_WKUP = 117;
static const int INTERRUPTS_NPU_IT0 = 118;
static const int INTERRUPTS_NPU_IT1 = 119;
static const int INTERRUPTS_NPU_IT2 = 120;
static const int INTERRUPTS_XSPI1 = 121;
static const int INTERRUPTS_HSP1 = 122;
static const int INTERRUPTS_FMC = 123;
static const int INTERRUPTS_SDMMC1 = 124;
static const int INTERRUPTS_HSP1_ERR = 125;
static const int INTERRUPTS_HSP1_EVT = 126;
static const int INTERRUPTS_HSP1_FWEVT = 127;
static const int INTERRUPTS_USB_OTG_FS = 128;
static const int INTERRUPTS_TIM12 = 129;
static const int INTERRUPTS_TIM13 = 130;
static const int INTERRUPTS_TIM14 = 131;
static const int INTERRUPTS_TIM15 = 132;
static const int INTERRUPTS_TIM16 = 133;
static const int INTERRUPTS_TIM17 = 134;
static const int INTERRUPTS_LPTIM1 = 135;
static const int INTERRUPTS_LPTIM2 = 136;
static const int INTERRUPTS_LPTIM3 = 137;
static const int INTERRUPTS_LPTIM4 = 138;
static const int INTERRUPTS_LPTIM5 = 139;
static const int INTERRUPTS_UART9 = 140;
static const int INTERRUPTS_USART10 = 141;
static const int INTERRUPTS_ADF1_FLT0 = 142;
static const int INTERRUPTS_CRS = 143;
static const int INTERRUPTS_UCPD1 = 144;
static const int INTERRUPTS_WKUP5_8 = 145;
static const int INTERRUPTS_USART6 = 146;
static const int INTERRUPTS_LPUART1 = 147;
static const int INTERRUPTS_WKUP1_4 = 148;
static const int INTERRUPTS_GPDMA1_CH8 = 149;
static const int INTERRUPTS_GPDMA1_CH9 = 150;
static const int INTERRUPTS_GPDMA1_CH10 = 151;
static const int INTERRUPTS_GPDMA1_CH11 = 152;
static const int INTERRUPTS_GPDMA1_CH12 = 153;
static const int INTERRUPTS_GPDMA1_CH13 = 154;
static const int INTERRUPTS_GPDMA1_CH14 = 155;
static const int INTERRUPTS_GPDMA1_CH15 = 156;
static const int INTERRUPTS_HPDMA1_CH8 = 157;
static const int INTERRUPTS_HPDMA1_CH9 = 158;
static const int INTERRUPTS_HPDMA1_CH10 = 159;
static const int INTERRUPTS_HPDMA1_CH11 = 160;
static const int INTERRUPTS_HPDMA1_CH12 = 161;
static const int INTERRUPTS_HPDMA1_CH13 = 162;
static const int INTERRUPTS_HPDMA1_CH14 = 163;
static const int INTERRUPTS_HPDMA1_CH15 = 164;
static const int INTERRUPTS_FDCAN3_IT0 = 166;
static const int INTERRUPTS_FDCAN3_IT1 = 167;
static const int INTERRUPTS_FDCAN1_IT0 = 168;
static const int INTERRUPTS_FDCAN1_IT1 = 169;
static const int INTERRUPTS_FDCAN2_IT0 = 170;
static const int INTERRUPTS_FDCAN2_IT1 = 171;
static const int INTERRUPTS_DAC1 = 172;
static const int INTERRUPTS_DAC2 = 173;
static const int INTERRUPTS_DAC3 = 174;
static const int INTERRUPTS_DAC4 = 175;
static const int INTERRUPTS_COMP1 = 176;
static const int INTERRUPTS_COMP2 = 177;
static const int INTERRUPTS_COMP3 = 178;
static const int INTERRUPTS_COMP4 = 179;
static const int INTERRUPTS_HRTIM1_M = 180;
static const int INTERRUPTS_HRTIM1_TIMA = 181;
static const int INTERRUPTS_HRTIM1_TIMB = 182;
static const int INTERRUPTS_HRTIM1_TIMC = 183;
static const int INTERRUPTS_HRTIM1_TIMD = 184;
static const int INTERRUPTS_HRTIM1_TIME = 185;
static const int INTERRUPTS_HRTIM1_TIMF = 186;
static const int INTERRUPTS_HRTIM1_FLT = 187;
static const int INTERRUPTS_HRTIM2_M = 188;
static const int INTERRUPTS_HRTIM2_TIMA = 189;
static const int INTERRUPTS_HRTIM2_TIMB = 190;
static const int INTERRUPTS_HRTIM2_TIMC = 191;
static const int INTERRUPTS_HRTIM2_TIMD = 192;
static const int INTERRUPTS_HRTIM2_TIME = 193;
static const int INTERRUPTS_HRTIM2_TIMF = 194;
static const int INTERRUPTS_HRTIM2_FLT = 195;
static const int INTERRUPTS_COMP5 = 196;
static const int INTERRUPTS_COMP6 = 197;
static const int INTERRUPTS_COMP7 = 198;
static const int INTERRUPTS_COMP8 = 199;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32H7P5ZG.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32H7P5ZG.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
