/****************************************************************************
**
** Copyright (C) 2025 MikroElektronika d.o.o.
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
** OF MERCHANTABILITY, EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED
** TO THE WARRANTIES FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT.
** IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM,
** DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT
** OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE
** OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
**
****************************************************************************/
/*!
* @file  interrupts_mcu.h
* @brief CEC1736_S0_2ZW MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_GIRQ08 = 16;
static const int INTERRUPTS_GIRQ09 = 17;
static const int INTERRUPTS_GIRQ10 = 18;
static const int INTERRUPTS_GIRQ11 = 19;
static const int INTERRUPTS_GIRQ12 = 20;
static const int INTERRUPTS_GIRQ13 = 21;
static const int INTERRUPTS_GIRQ14 = 22;
static const int INTERRUPTS_GIRQ15 = 23;
static const int INTERRUPTS_GIRQ16 = 24;
static const int INTERRUPTS_GIRQ17 = 25;
static const int INTERRUPTS_GIRQ18 = 26;
static const int INTERRUPTS_GIRQ20 = 28;
static const int INTERRUPTS_GIRQ21 = 29;
static const int INTERRUPTS_GIRQ23 = 30;
static const int INTERRUPTS_GIRQ24 = 31;
static const int INTERRUPTS_GIRQ26 = 33;
static const int INTERRUPTS_I2CSMB0 = 36;
static const int INTERRUPTS_I2CSMB1 = 37;
static const int INTERRUPTS_I2CSMB2 = 38;
static const int INTERRUPTS_I2CSMB3 = 39;
static const int INTERRUPTS_DMA_CH00 = 40;
static const int INTERRUPTS_DMA_CH01 = 41;
static const int INTERRUPTS_DMA_CH02 = 42;
static const int INTERRUPTS_DMA_CH03 = 43;
static const int INTERRUPTS_DMA_CH04 = 44;
static const int INTERRUPTS_DMA_CH05 = 45;
static const int INTERRUPTS_DMA_CH06 = 46;
static const int INTERRUPTS_DMA_CH07 = 47;
static const int INTERRUPTS_DMA_CH08 = 48;
static const int INTERRUPTS_DMA_CH09 = 49;
static const int INTERRUPTS_UART0 = 56;
static const int INTERRUPTS_PKE_ERR = 81;
static const int INTERRUPTS_PKE_END = 82;
static const int INTERRUPTS_RNG = 83;
static const int INTERRUPTS_AES = 84;
static const int INTERRUPTS_HASH = 85;
static const int INTERRUPTS_LED0 = 99;
static const int INTERRUPTS_LED1 = 100;
static const int INTERRUPTS_SPT0 = 106;
static const int INTERRUPTS_QMSPI0 = 107;
static const int INTERRUPTS_QMSPI1 = 108;
static const int INTERRUPTS_RTMR = 127;
static const int INTERRUPTS_HTMR0 = 128;
static const int INTERRUPTS_HTMR1 = 129;
static const int INTERRUPTS_EMC = 150;
static const int INTERRUPTS_TIMER32_0 = 156;
static const int INTERRUPTS_TIMER32_1 = 157;
static const int INTERRUPTS_CCT = 162;
static const int INTERRUPTS_CCT_CAP0 = 163;
static const int INTERRUPTS_CCT_CAP1 = 164;
static const int INTERRUPTS_CCT_CAP2 = 165;
static const int INTERRUPTS_CCT_CAP3 = 166;
static const int INTERRUPTS_CCT_CAP4 = 167;
static const int INTERRUPTS_CCT_CAP5 = 168;
static const int INTERRUPTS_CCT_CMP0 = 169;
static const int INTERRUPTS_CCT_CMP1 = 170;
static const int INTERRUPTS_I2CSMB4 = 174;
static const int INTERRUPTS_WDT = 187;
static const int INTERRUPTS_CLK_MON = 190;
static const int INTERRUPTS_SWI0 = 197;
static const int INTERRUPTS_SWI1 = 198;
static const int INTERRUPTS_SWI2 = 199;
static const int INTERRUPTS_SWI3 = 200;
static const int INTERRUPTS_IMSPI = 201;
static const int INTERRUPTS_SPT1 = 203;
static const int INTERRUPTS_SPIMON0_VLTN = 204;
static const int INTERRUPTS_SPIMON0_MTMON = 205;
static const int INTERRUPTS_SPIMON0_LTMON = 206;
static const int INTERRUPTS_SPIMON1_VLTN = 207;
static const int INTERRUPTS_SPIMON1_MTMON = 208;
static const int INTERRUPTS_SPIMON1_LTMON = 209;
static const int INTERRUPTS_VTR1_PAD_MON = 210;
static const int INTERRUPTS_VTR2_PAD_MON = 211;
static const int INTERRUPTS_PERIPH_MAX = 211;

// EOF Interrupt table

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
