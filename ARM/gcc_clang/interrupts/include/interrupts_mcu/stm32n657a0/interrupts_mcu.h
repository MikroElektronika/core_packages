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
* @brief STM32N657A0 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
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
static const int INTERRUPTS_PVD_PVM = 16;
static const int INTERRUPTS_DTS = 18;
static const int INTERRUPTS_RCC = 19;
static const int INTERRUPTS_LOCKUP = 20;
static const int INTERRUPTS_CACHE_ECC = 21;
static const int INTERRUPTS_TCM_ECC = 22;
static const int INTERRUPTS_BKP_ECC = 23;
static const int INTERRUPTS_FPU = 24;
static const int INTERRUPTS_RTC_S = 26;
static const int INTERRUPTS_TAMP = 27;
static const int INTERRUPTS_RIFSC_TAMPER = 28;
static const int INTERRUPTS_IAC = 29;
static const int INTERRUPTS_RCC_S = 30;
static const int INTERRUPTS_RTC = 32;
static const int INTERRUPTS_IWDG = 34;
static const int INTERRUPTS_WWDG = 35;
static const int INTERRUPTS_EXTI0 = 36;
static const int INTERRUPTS_EXTI1 = 37;
static const int INTERRUPTS_EXTI2 = 38;
static const int INTERRUPTS_EXTI3 = 39;
static const int INTERRUPTS_EXTI4 = 40;
static const int INTERRUPTS_EXTI5 = 41;
static const int INTERRUPTS_EXTI6 = 42;
static const int INTERRUPTS_EXTI7 = 43;
static const int INTERRUPTS_EXTI8 = 44;
static const int INTERRUPTS_EXTI9 = 45;
static const int INTERRUPTS_EXTI10 = 46;
static const int INTERRUPTS_EXTI11 = 47;
static const int INTERRUPTS_EXTI12 = 48;
static const int INTERRUPTS_EXTI13 = 49;
static const int INTERRUPTS_EXTI14 = 50;
static const int INTERRUPTS_EXTI15 = 51;
static const int INTERRUPTS_SAES = 52;
static const int INTERRUPTS_CRYP = 53;
static const int INTERRUPTS_PKA = 54;
static const int INTERRUPTS_HASH = 55;
static const int INTERRUPTS_RNG = 56;
static const int INTERRUPTS_MCE1 = 58;
static const int INTERRUPTS_MCE2 = 59;
static const int INTERRUPTS_MCE3 = 60;
static const int INTERRUPTS_MCE4 = 61;
static const int INTERRUPTS_ADC1_2 = 62;
static const int INTERRUPTS_CSI = 63;
static const int INTERRUPTS_DCMIPP = 64;
static const int INTERRUPTS_PAHB_ERR = 68;
static const int INTERRUPTS_NPU0 = 69;
static const int INTERRUPTS_NPU1 = 70;
static const int INTERRUPTS_NPU2 = 71;
static const int INTERRUPTS_NPU3 = 72;
static const int INTERRUPTS_CACHEAXI = 73;
static const int INTERRUPTS_LTDC_LO = 74;
static const int INTERRUPTS_LTDC_LO_ERR = 75;
static const int INTERRUPTS_DMA2D = 76;
static const int INTERRUPTS_JPEG = 77;
static const int INTERRUPTS_VENC = 78;
static const int INTERRUPTS_GFXMMU = 79;
static const int INTERRUPTS_GFXTIM = 80;
static const int INTERRUPTS_GPU2D = 81;
static const int INTERRUPTS_GPU2D_ER = 82;
static const int INTERRUPTS_ICACHE = 83;
static const int INTERRUPTS_HPDMA1_CHANNEL0 = 84;
static const int INTERRUPTS_HPDMA1_CHANNEL1 = 85;
static const int INTERRUPTS_HPDMA1_CHANNEL2 = 86;
static const int INTERRUPTS_HPDMA1_CHANNEL3 = 87;
static const int INTERRUPTS_HPDMA1_CHANNEL4 = 88;
static const int INTERRUPTS_HPDMA1_CHANNEL5 = 89;
static const int INTERRUPTS_HPDMA1_CHANNEL6 = 90;
static const int INTERRUPTS_HPDMA1_CHANNEL7 = 91;
static const int INTERRUPTS_HPDMA1_CHANNEL8 = 92;
static const int INTERRUPTS_HPDMA1_CHANNEL9 = 93;
static const int INTERRUPTS_HPDMA1_CHANNEL10 = 94;
static const int INTERRUPTS_HPDMA1_CHANNEL11 = 95;
static const int INTERRUPTS_HPDMA1_CHANNEL12 = 96;
static const int INTERRUPTS_HPDMA1_CHANNEL13 = 97;
static const int INTERRUPTS_HPDMA1_CHANNEL14 = 98;
static const int INTERRUPTS_HPDMA1_CHANNEL15 = 99;
static const int INTERRUPTS_GPDMA1_CHANNEL0 = 100;
static const int INTERRUPTS_GPDMA1_CHANNEL1 = 101;
static const int INTERRUPTS_GPDMA1_CHANNEL2 = 102;
static const int INTERRUPTS_GPDMA1_CHANNEL3 = 103;
static const int INTERRUPTS_GPDMA1_CHANNEL4 = 104;
static const int INTERRUPTS_GPDMA1_CHANNEL5 = 105;
static const int INTERRUPTS_GPDMA1_CHANNEL6 = 106;
static const int INTERRUPTS_GPDMA1_CHANNEL7 = 107;
static const int INTERRUPTS_GPDMA1_CHANNEL8 = 108;
static const int INTERRUPTS_GPDMA1_CHANNEL9 = 109;
static const int INTERRUPTS_GPDMA1_CHANNEL10 = 110;
static const int INTERRUPTS_GPDMA1_CHANNEL11 = 111;
static const int INTERRUPTS_GPDMA1_CHANNEL12 = 112;
static const int INTERRUPTS_GPDMA1_CHANNEL13 = 113;
static const int INTERRUPTS_GPDMA1_CHANNEL14 = 114;
static const int INTERRUPTS_GPDMA1_CHANNEL15 = 115;
static const int INTERRUPTS_I2C1_EV = 116;
static const int INTERRUPTS_I2C1_ER = 117;
static const int INTERRUPTS_I2C2_EV = 118;
static const int INTERRUPTS_I2C2_ER = 119;
static const int INTERRUPTS_I2C3_EV = 120;
static const int INTERRUPTS_I2C3_ER = 121;
static const int INTERRUPTS_I2C4_EV = 122;
static const int INTERRUPTS_I2C4_ER = 123;
static const int INTERRUPTS_I3C1_EV = 124;
static const int INTERRUPTS_I3C1_ER = 125;
static const int INTERRUPTS_I3C2_EV = 126;
static const int INTERRUPTS_I3C2_ER = 127;
static const int INTERRUPTS_TIM1_BRK = 128;
static const int INTERRUPTS_TIM1_UP = 129;
static const int INTERRUPTS_TIM1_TRG_COM = 130;
static const int INTERRUPTS_TIM1_CC = 131;
static const int INTERRUPTS_TIM2 = 132;
static const int INTERRUPTS_TIM3 = 133;
static const int INTERRUPTS_TIM4 = 134;
static const int INTERRUPTS_TIM5 = 135;
static const int INTERRUPTS_TIM6 = 136;
static const int INTERRUPTS_TIM7 = 137;
static const int INTERRUPTS_TIM8_BRK = 138;
static const int INTERRUPTS_TIM8_UP = 139;
static const int INTERRUPTS_TIM8_TRG_COM = 140;
static const int INTERRUPTS_TIM8_CC = 141;
static const int INTERRUPTS_TIM9 = 142;
static const int INTERRUPTS_TIM10 = 143;
static const int INTERRUPTS_TIM11 = 144;
static const int INTERRUPTS_TIM12 = 145;
static const int INTERRUPTS_TIM13 = 146;
static const int INTERRUPTS_TIM14 = 147;
static const int INTERRUPTS_TIM15 = 148;
static const int INTERRUPTS_TIM16 = 149;
static const int INTERRUPTS_TIM17 = 150;
static const int INTERRUPTS_TIM18 = 151;
static const int INTERRUPTS_LPTIM1 = 152;
static const int INTERRUPTS_LPTIM2 = 153;
static const int INTERRUPTS_LPTIM3 = 154;
static const int INTERRUPTS_LPTIM4 = 155;
static const int INTERRUPTS_LPTIM5 = 156;
static const int INTERRUPTS_ADF1_FLT0 = 157;
static const int INTERRUPTS_MDF1_FLT0 = 158;
static const int INTERRUPTS_MDF1_FLT1 = 159;
static const int INTERRUPTS_MDF1_FLT2 = 160;
static const int INTERRUPTS_MDF1_FLT3 = 161;
static const int INTERRUPTS_MDF1_FLT4 = 162;
static const int INTERRUPTS_MDF1_FLT5 = 163;
static const int INTERRUPTS_SAI1_A = 164;
static const int INTERRUPTS_SAI1_B = 165;
static const int INTERRUPTS_SAI2_A = 166;
static const int INTERRUPTS_SAI2_B = 167;
static const int INTERRUPTS_SPDIFRX1 = 168;
static const int INTERRUPTS_SPI1 = 169;
static const int INTERRUPTS_SPI2 = 170;
static const int INTERRUPTS_SPI3 = 171;
static const int INTERRUPTS_SPI4 = 172;
static const int INTERRUPTS_SPI5 = 173;
static const int INTERRUPTS_SPI6 = 174;
static const int INTERRUPTS_USART1 = 175;
static const int INTERRUPTS_USART2 = 176;
static const int INTERRUPTS_USART3 = 177;
static const int INTERRUPTS_UART4 = 178;
static const int INTERRUPTS_UART5 = 179;
static const int INTERRUPTS_USART6 = 180;
static const int INTERRUPTS_UART7 = 181;
static const int INTERRUPTS_UART8 = 182;
static const int INTERRUPTS_UART9 = 183;
static const int INTERRUPTS_USART10 = 184;
static const int INTERRUPTS_LPUART1 = 185;
static const int INTERRUPTS_XSPI1 = 186;
static const int INTERRUPTS_XSPI2 = 187;
static const int INTERRUPTS_XSPI3 = 188;
static const int INTERRUPTS_FMC = 189;
static const int INTERRUPTS_SDMMC1 = 190;
static const int INTERRUPTS_SDMMC2 = 191;
static const int INTERRUPTS_UCPD1 = 192;
static const int INTERRUPTS_USB1_OTG_HS = 193;
static const int INTERRUPTS_USB2_OTG_HS = 194;
static const int INTERRUPTS_ETH1 = 195;
static const int INTERRUPTS_FDCAN1_IT0 = 196;
static const int INTERRUPTS_FDCAN1_IT1 = 197;
static const int INTERRUPTS_FDCAN2_IT0 = 198;
static const int INTERRUPTS_FDCAN2_IT1 = 199;
static const int INTERRUPTS_FDCAN3_IT0 = 200;
static const int INTERRUPTS_FDCAN3_IT1 = 201;
static const int INTERRUPTS_FDCAN_CU = 202;
static const int INTERRUPTS_MDIOS = 203;
static const int INTERRUPTS_DCMI_PSSI = 204;
static const int INTERRUPTS_WAKEUP_PIN = 205;
static const int INTERRUPTS_CTI_INT0 = 206;
static const int INTERRUPTS_CTI_INT1 = 207;
static const int INTERRUPTS_LTDC_UP = 209;
static const int INTERRUPTS_LTDC_UP_ERR = 210;
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for STM32N657A0.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for STM32N657A0.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
