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
* @brief CY8C624ABZI-S2D44A0 MCU specific interrupt per module definitions.
*/

#ifndef _INTERRUPTS_MCU_H_
#define _INTERRUPTS_MCU_H_

// Interrupt table
#if defined(__ARM_ARCH_6M__) && (__ARM_ARCH_6M__ == 1)
static const int INTERRUPTS_NvicMux0 = 16;
static const int INTERRUPTS_NvicMux1 = 17;
static const int INTERRUPTS_NvicMux2 = 18;
static const int INTERRUPTS_NvicMux3 = 19;
static const int INTERRUPTS_NvicMux4 = 20;
static const int INTERRUPTS_NvicMux5 = 21;
static const int INTERRUPTS_NvicMux6 = 22;
static const int INTERRUPTS_NvicMux7 = 23;
static const int INTERRUPTS_Internal0 = 24;
static const int INTERRUPTS_Internal1 = 25;
static const int INTERRUPTS_Internal2 = 26;
static const int INTERRUPTS_Internal3 = 27;
static const int INTERRUPTS_Internal4 = 28;
static const int INTERRUPTS_Internal5 = 29;
static const int INTERRUPTS_Internal6 = 30;
static const int INTERRUPTS_Internal7 = 31;
#else
static const int INTERRUPTS_ioss_interrupts_gpio_0 = 16;
static const int INTERRUPTS_ioss_interrupts_gpio_1 = 17;
static const int INTERRUPTS_ioss_interrupts_gpio_2 = 18;
static const int INTERRUPTS_ioss_interrupts_gpio_3 = 19;
static const int INTERRUPTS_ioss_interrupts_gpio_4 = 20;
static const int INTERRUPTS_ioss_interrupts_gpio_5 = 21;
static const int INTERRUPTS_ioss_interrupts_gpio_6 = 22;
static const int INTERRUPTS_ioss_interrupts_gpio_7 = 23;
static const int INTERRUPTS_ioss_interrupts_gpio_8 = 24;
static const int INTERRUPTS_ioss_interrupts_gpio_9 = 25;
static const int INTERRUPTS_ioss_interrupts_gpio_10 = 26;
static const int INTERRUPTS_ioss_interrupts_gpio_11 = 27;
static const int INTERRUPTS_ioss_interrupts_gpio_12 = 28;
static const int INTERRUPTS_ioss_interrupts_gpio_13 = 29;
static const int INTERRUPTS_ioss_interrupts_gpio_14 = 30;
static const int INTERRUPTS_ioss_interrupt_gpio = 31;
static const int INTERRUPTS_ioss_interrupt_vdd = 32;
static const int INTERRUPTS_lpcomp_interrupt = 33;
static const int INTERRUPTS_scb_8_interrupt = 34;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 35;
static const int INTERRUPTS_srss_interrupt_mcwdt_1 = 36;
static const int INTERRUPTS_srss_interrupt_backup = 37;
static const int INTERRUPTS_srss_interrupt = 38;
static const int INTERRUPTS_cpuss_interrupts_ipc_0 = 39;
static const int INTERRUPTS_cpuss_interrupts_ipc_1 = 40;
static const int INTERRUPTS_cpuss_interrupts_ipc_2 = 41;
static const int INTERRUPTS_cpuss_interrupts_ipc_3 = 42;
static const int INTERRUPTS_cpuss_interrupts_ipc_4 = 43;
static const int INTERRUPTS_cpuss_interrupts_ipc_5 = 44;
static const int INTERRUPTS_cpuss_interrupts_ipc_6 = 45;
static const int INTERRUPTS_cpuss_interrupts_ipc_7 = 46;
static const int INTERRUPTS_cpuss_interrupts_ipc_8 = 47;
static const int INTERRUPTS_cpuss_interrupts_ipc_9 = 48;
static const int INTERRUPTS_cpuss_interrupts_ipc_10 = 49;
static const int INTERRUPTS_cpuss_interrupts_ipc_11 = 50;
static const int INTERRUPTS_cpuss_interrupts_ipc_12 = 51;
static const int INTERRUPTS_cpuss_interrupts_ipc_13 = 52;
static const int INTERRUPTS_cpuss_interrupts_ipc_14 = 53;
static const int INTERRUPTS_cpuss_interrupts_ipc_15 = 54;
static const int INTERRUPTS_scb_0_interrupt = 55;
static const int INTERRUPTS_scb_1_interrupt = 56;
static const int INTERRUPTS_scb_2_interrupt = 57;
static const int INTERRUPTS_scb_3_interrupt = 58;
static const int INTERRUPTS_scb_4_interrupt = 59;
static const int INTERRUPTS_scb_5_interrupt = 60;
static const int INTERRUPTS_scb_6_interrupt = 61;
static const int INTERRUPTS_scb_7_interrupt = 62;
static const int INTERRUPTS_scb_9_interrupt = 63;
static const int INTERRUPTS_scb_10_interrupt = 64;
static const int INTERRUPTS_scb_11_interrupt = 65;
static const int INTERRUPTS_scb_12_interrupt = 66;
static const int INTERRUPTS_csd_interrupt = 67;
static const int INTERRUPTS_cpuss_interrupts_dmac_0 = 68;
static const int INTERRUPTS_cpuss_interrupts_dmac_1 = 69;
static const int INTERRUPTS_cpuss_interrupts_dmac_2 = 70;
static const int INTERRUPTS_cpuss_interrupts_dmac_3 = 71;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 72;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 73;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 74;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 75;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 76;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 77;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 78;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 79;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 80;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 81;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 82;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 83;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 84;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 85;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 86;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 87;
static const int INTERRUPTS_cpuss_interrupts_dw0_16 = 88;
static const int INTERRUPTS_cpuss_interrupts_dw0_17 = 89;
static const int INTERRUPTS_cpuss_interrupts_dw0_18 = 90;
static const int INTERRUPTS_cpuss_interrupts_dw0_19 = 91;
static const int INTERRUPTS_cpuss_interrupts_dw0_20 = 92;
static const int INTERRUPTS_cpuss_interrupts_dw0_21 = 93;
static const int INTERRUPTS_cpuss_interrupts_dw0_22 = 94;
static const int INTERRUPTS_cpuss_interrupts_dw0_23 = 95;
static const int INTERRUPTS_cpuss_interrupts_dw0_24 = 96;
static const int INTERRUPTS_cpuss_interrupts_dw0_25 = 97;
static const int INTERRUPTS_cpuss_interrupts_dw0_26 = 98;
static const int INTERRUPTS_cpuss_interrupts_dw0_27 = 99;
static const int INTERRUPTS_cpuss_interrupts_dw0_28 = 100;
static const int INTERRUPTS_cpuss_interrupts_dw1_0 = 101;
static const int INTERRUPTS_cpuss_interrupts_dw1_1 = 102;
static const int INTERRUPTS_cpuss_interrupts_dw1_2 = 103;
static const int INTERRUPTS_cpuss_interrupts_dw1_3 = 104;
static const int INTERRUPTS_cpuss_interrupts_dw1_4 = 105;
static const int INTERRUPTS_cpuss_interrupts_dw1_5 = 106;
static const int INTERRUPTS_cpuss_interrupts_dw1_6 = 107;
static const int INTERRUPTS_cpuss_interrupts_dw1_7 = 108;
static const int INTERRUPTS_cpuss_interrupts_dw1_8 = 109;
static const int INTERRUPTS_cpuss_interrupts_dw1_9 = 110;
static const int INTERRUPTS_cpuss_interrupts_dw1_10 = 111;
static const int INTERRUPTS_cpuss_interrupts_dw1_11 = 112;
static const int INTERRUPTS_cpuss_interrupts_dw1_12 = 113;
static const int INTERRUPTS_cpuss_interrupts_dw1_13 = 114;
static const int INTERRUPTS_cpuss_interrupts_dw1_14 = 115;
static const int INTERRUPTS_cpuss_interrupts_dw1_15 = 116;
static const int INTERRUPTS_cpuss_interrupts_dw1_16 = 117;
static const int INTERRUPTS_cpuss_interrupts_dw1_17 = 118;
static const int INTERRUPTS_cpuss_interrupts_dw1_18 = 119;
static const int INTERRUPTS_cpuss_interrupts_dw1_19 = 120;
static const int INTERRUPTS_cpuss_interrupts_dw1_20 = 121;
static const int INTERRUPTS_cpuss_interrupts_dw1_21 = 122;
static const int INTERRUPTS_cpuss_interrupts_dw1_22 = 123;
static const int INTERRUPTS_cpuss_interrupts_dw1_23 = 124;
static const int INTERRUPTS_cpuss_interrupts_dw1_24 = 125;
static const int INTERRUPTS_cpuss_interrupts_dw1_25 = 126;
static const int INTERRUPTS_cpuss_interrupts_dw1_26 = 127;
static const int INTERRUPTS_cpuss_interrupts_dw1_27 = 128;
static const int INTERRUPTS_cpuss_interrupts_dw1_28 = 129;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 130;
static const int INTERRUPTS_cpuss_interrupts_fault_1 = 131;
static const int INTERRUPTS_cpuss_interrupt_crypto = 132;
static const int INTERRUPTS_cpuss_interrupt_fm = 133;
static const int INTERRUPTS_cpuss_interrupts_cm4_fp = 134;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_0 = 135;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_1 = 136;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_0 = 137;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_1 = 138;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 139;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 140;
static const int INTERRUPTS_tcpwm_0_interrupts_2 = 141;
static const int INTERRUPTS_tcpwm_0_interrupts_3 = 142;
static const int INTERRUPTS_tcpwm_0_interrupts_4 = 143;
static const int INTERRUPTS_tcpwm_0_interrupts_5 = 144;
static const int INTERRUPTS_tcpwm_0_interrupts_6 = 145;
static const int INTERRUPTS_tcpwm_0_interrupts_7 = 146;
static const int INTERRUPTS_tcpwm_1_interrupts_0 = 147;
static const int INTERRUPTS_tcpwm_1_interrupts_1 = 148;
static const int INTERRUPTS_tcpwm_1_interrupts_2 = 149;
static const int INTERRUPTS_tcpwm_1_interrupts_3 = 150;
static const int INTERRUPTS_tcpwm_1_interrupts_4 = 151;
static const int INTERRUPTS_tcpwm_1_interrupts_5 = 152;
static const int INTERRUPTS_tcpwm_1_interrupts_6 = 153;
static const int INTERRUPTS_tcpwm_1_interrupts_7 = 154;
static const int INTERRUPTS_tcpwm_1_interrupts_8 = 155;
static const int INTERRUPTS_tcpwm_1_interrupts_9 = 156;
static const int INTERRUPTS_tcpwm_1_interrupts_10 = 157;
static const int INTERRUPTS_tcpwm_1_interrupts_11 = 158;
static const int INTERRUPTS_tcpwm_1_interrupts_12 = 159;
static const int INTERRUPTS_tcpwm_1_interrupts_13 = 160;
static const int INTERRUPTS_tcpwm_1_interrupts_14 = 161;
static const int INTERRUPTS_tcpwm_1_interrupts_15 = 162;
static const int INTERRUPTS_tcpwm_1_interrupts_16 = 163;
static const int INTERRUPTS_tcpwm_1_interrupts_17 = 164;
static const int INTERRUPTS_tcpwm_1_interrupts_18 = 165;
static const int INTERRUPTS_tcpwm_1_interrupts_19 = 166;
static const int INTERRUPTS_tcpwm_1_interrupts_20 = 167;
static const int INTERRUPTS_tcpwm_1_interrupts_21 = 168;
static const int INTERRUPTS_tcpwm_1_interrupts_22 = 169;
static const int INTERRUPTS_tcpwm_1_interrupts_23 = 170;
static const int INTERRUPTS_pass_interrupt_sar = 171;
static const int INTERRUPTS_audioss_0_interrupt_i2s = 172;
static const int INTERRUPTS_audioss_0_interrupt_pdm = 173;
static const int INTERRUPTS_audioss_1_interrupt_i2s = 174;
static const int INTERRUPTS_profile_interrupt = 175;
static const int INTERRUPTS_smif_interrupt = 176;
static const int INTERRUPTS_usb_interrupt_hi = 177;
static const int INTERRUPTS_usb_interrupt_med = 178;
static const int INTERRUPTS_usb_interrupt_lo = 179;
static const int INTERRUPTS_sdhc_0_interrupt_wakeup = 180;
static const int INTERRUPTS_sdhc_0_interrupt_general = 181;
static const int INTERRUPTS_sdhc_1_interrupt_wakeup = 182;
static const int INTERRUPTS_sdhc_1_interrupt_general = 183;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CY8C624ABZI-S2D44A0.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CY8C624ABZI-S2D44A0.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
