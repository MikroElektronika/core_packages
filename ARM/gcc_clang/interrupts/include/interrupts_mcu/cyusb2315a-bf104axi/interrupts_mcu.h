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
* @brief CYUSB2315A-BF104AXI MCU specific interrupt per module definitions.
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
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_0 = 16;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_1 = 17;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_4 = 18;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_5 = 19;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_6 = 20;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_7 = 21;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_8 = 22;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_9 = 23;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_10 = 24;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_11 = 25;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_12 = 26;
static const int INTERRUPTS_ioss_interrupts_gpio_dpslp_13 = 27;
static const int INTERRUPTS_ioss_interrupt_gpio_dpslp = 28;
static const int INTERRUPTS_ioss_interrupt_vdd = 29;
static const int INTERRUPTS_scb_0_interrupt = 30;
static const int INTERRUPTS_srss_interrupt_mcwdt_0 = 31;
static const int INTERRUPTS_srss_interrupt_mcwdt_1 = 32;
static const int INTERRUPTS_usbhsdev_interrupt_u2d_dpslp_o = 33;
static const int INTERRUPTS_srss_interrupt = 34;
static const int INTERRUPTS_cpuss_interrupts_ipc_0 = 35;
static const int INTERRUPTS_cpuss_interrupts_ipc_1 = 36;
static const int INTERRUPTS_cpuss_interrupts_ipc_2 = 37;
static const int INTERRUPTS_cpuss_interrupts_ipc_3 = 38;
static const int INTERRUPTS_cpuss_interrupts_ipc_4 = 39;
static const int INTERRUPTS_cpuss_interrupts_ipc_5 = 40;
static const int INTERRUPTS_cpuss_interrupts_ipc_6 = 41;
static const int INTERRUPTS_cpuss_interrupts_ipc_7 = 42;
static const int INTERRUPTS_cpuss_interrupts_ipc_8 = 43;
static const int INTERRUPTS_cpuss_interrupts_ipc_9 = 44;
static const int INTERRUPTS_cpuss_interrupts_ipc_10 = 45;
static const int INTERRUPTS_cpuss_interrupts_ipc_11 = 46;
static const int INTERRUPTS_cpuss_interrupts_ipc_12 = 47;
static const int INTERRUPTS_cpuss_interrupts_ipc_13 = 48;
static const int INTERRUPTS_cpuss_interrupts_ipc_14 = 49;
static const int INTERRUPTS_cpuss_interrupts_ipc_15 = 50;
static const int INTERRUPTS_lvds2usb32ss_usb32_wakeup_int_o = 51;
static const int INTERRUPTS_lvds2usb32ss_lvds_wakeup_int_o = 52;
static const int INTERRUPTS_scb_1_interrupt = 62;
static const int INTERRUPTS_scb_2_interrupt = 63;
static const int INTERRUPTS_scb_3_interrupt = 64;
static const int INTERRUPTS_scb_4_interrupt = 65;
static const int INTERRUPTS_scb_5_interrupt = 66;
static const int INTERRUPTS_scb_6_interrupt = 67;
static const int INTERRUPTS_cpuss_interrupts_dmac_0 = 68;
static const int INTERRUPTS_cpuss_interrupts_dmac_1 = 69;
static const int INTERRUPTS_cpuss_interrupts_dmac_2 = 70;
static const int INTERRUPTS_cpuss_interrupts_dmac_3 = 71;
static const int INTERRUPTS_cpuss_interrupts_dmac_4 = 72;
static const int INTERRUPTS_cpuss_interrupts_dmac_5 = 73;
static const int INTERRUPTS_cpuss_interrupts_dw0_0 = 74;
static const int INTERRUPTS_cpuss_interrupts_dw0_1 = 75;
static const int INTERRUPTS_cpuss_interrupts_dw0_2 = 76;
static const int INTERRUPTS_cpuss_interrupts_dw0_3 = 77;
static const int INTERRUPTS_cpuss_interrupts_dw0_4 = 78;
static const int INTERRUPTS_cpuss_interrupts_dw0_5 = 79;
static const int INTERRUPTS_cpuss_interrupts_dw0_6 = 80;
static const int INTERRUPTS_cpuss_interrupts_dw0_7 = 81;
static const int INTERRUPTS_cpuss_interrupts_dw0_8 = 82;
static const int INTERRUPTS_cpuss_interrupts_dw0_9 = 83;
static const int INTERRUPTS_cpuss_interrupts_dw0_10 = 84;
static const int INTERRUPTS_cpuss_interrupts_dw0_11 = 85;
static const int INTERRUPTS_cpuss_interrupts_dw0_12 = 86;
static const int INTERRUPTS_cpuss_interrupts_dw0_13 = 87;
static const int INTERRUPTS_cpuss_interrupts_dw0_14 = 88;
static const int INTERRUPTS_cpuss_interrupts_dw0_15 = 89;
static const int INTERRUPTS_cpuss_interrupts_dw0_16 = 90;
static const int INTERRUPTS_cpuss_interrupts_dw0_17 = 91;
static const int INTERRUPTS_cpuss_interrupts_dw0_18 = 92;
static const int INTERRUPTS_cpuss_interrupts_dw0_19 = 93;
static const int INTERRUPTS_cpuss_interrupts_dw0_20 = 94;
static const int INTERRUPTS_cpuss_interrupts_dw0_21 = 95;
static const int INTERRUPTS_cpuss_interrupts_dw0_22 = 96;
static const int INTERRUPTS_cpuss_interrupts_dw0_23 = 97;
static const int INTERRUPTS_cpuss_interrupts_dw1_0 = 98;
static const int INTERRUPTS_cpuss_interrupts_dw1_1 = 99;
static const int INTERRUPTS_cpuss_interrupts_dw1_2 = 100;
static const int INTERRUPTS_cpuss_interrupts_dw1_3 = 101;
static const int INTERRUPTS_cpuss_interrupts_dw1_4 = 102;
static const int INTERRUPTS_cpuss_interrupts_dw1_5 = 103;
static const int INTERRUPTS_cpuss_interrupts_dw1_6 = 104;
static const int INTERRUPTS_cpuss_interrupts_dw1_7 = 105;
static const int INTERRUPTS_cpuss_interrupts_dw1_8 = 106;
static const int INTERRUPTS_cpuss_interrupts_dw1_9 = 107;
static const int INTERRUPTS_cpuss_interrupts_dw1_10 = 108;
static const int INTERRUPTS_cpuss_interrupts_dw1_11 = 109;
static const int INTERRUPTS_cpuss_interrupts_dw1_12 = 110;
static const int INTERRUPTS_cpuss_interrupts_dw1_13 = 111;
static const int INTERRUPTS_cpuss_interrupts_dw1_14 = 112;
static const int INTERRUPTS_cpuss_interrupts_dw1_15 = 113;
static const int INTERRUPTS_cpuss_interrupts_dw1_16 = 114;
static const int INTERRUPTS_cpuss_interrupts_dw1_17 = 115;
static const int INTERRUPTS_cpuss_interrupts_dw1_18 = 116;
static const int INTERRUPTS_cpuss_interrupts_dw1_19 = 117;
static const int INTERRUPTS_cpuss_interrupts_dw1_20 = 118;
static const int INTERRUPTS_cpuss_interrupts_dw1_21 = 119;
static const int INTERRUPTS_cpuss_interrupts_dw1_22 = 120;
static const int INTERRUPTS_cpuss_interrupts_dw1_23 = 121;
static const int INTERRUPTS_cpuss_interrupts_fault_0 = 122;
static const int INTERRUPTS_cpuss_interrupts_fault_1 = 123;
static const int INTERRUPTS_cpuss_interrupt_crypto = 124;
static const int INTERRUPTS_cpuss_interrupt_fm = 125;
static const int INTERRUPTS_cpuss_interrupts_cm4_fp = 126;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_0 = 127;
static const int INTERRUPTS_cpuss_interrupts_cm0_cti_1 = 128;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_0 = 129;
static const int INTERRUPTS_cpuss_interrupts_cm4_cti_1 = 130;
static const int INTERRUPTS_tcpwm_0_interrupts_0 = 131;
static const int INTERRUPTS_tcpwm_0_interrupts_1 = 132;
static const int INTERRUPTS_tcpwm_0_interrupts_2 = 133;
static const int INTERRUPTS_tcpwm_0_interrupts_3 = 134;
static const int INTERRUPTS_tcpwm_0_interrupts_4 = 135;
static const int INTERRUPTS_tcpwm_0_interrupts_5 = 136;
static const int INTERRUPTS_tcpwm_0_interrupts_6 = 137;
static const int INTERRUPTS_tcpwm_0_interrupts_7 = 138;
static const int INTERRUPTS_tdm_0_interrupts_rx_0 = 139;
static const int INTERRUPTS_tdm_0_interrupts_tx_0 = 140;
static const int INTERRUPTS_smif_interrupt = 141;
static const int INTERRUPTS_usb_interrupt_hi = 142;
static const int INTERRUPTS_usb_interrupt_med = 143;
static const int INTERRUPTS_usb_interrupt_lo = 144;
static const int INTERRUPTS_usbhsdev_interrupt_u2d_active_o = 145;
static const int INTERRUPTS_canfd_0_interrupt0 = 146;
static const int INTERRUPTS_canfd_0_interrupts0_0 = 147;
static const int INTERRUPTS_canfd_0_interrupts1_0 = 148;
static const int INTERRUPTS_pdm_0_interrupts_0 = 149;
static const int INTERRUPTS_pdm_0_interrupts_1 = 150;
static const int INTERRUPTS_lvds2usb32ss_lvds_int_o = 151;
static const int INTERRUPTS_lvds2usb32ss_tra_int_o = 152;
static const int INTERRUPTS_lvds2usb32ss_usb32_egrs_dma_int_o = 153;
static const int INTERRUPTS_lvds2usb32ss_usb32_ingrs_dma_int_o = 154;
static const int INTERRUPTS_lvds2usb32ss_usb32_int_o = 155;
static const int INTERRUPTS_lvds2usb32ss_lvds_dma_adap0_int_o = 156;
static const int INTERRUPTS_lvds2usb32ss_lvds_dma_adap1_int_o = 157;
#endif
// EOF Interrupt table

// Interrupt addresses
// No interrupt registers for CYUSB2315A-BF104AXI.
// EOF Interrupt addresses

// Interrupt register bit values
// No interrupt bits for CYUSB2315A-BF104AXI.
// EOF Interrupt register bit values

#endif // _INTERRUPTS_MCU_H_
// ------------------------------------------------------------------------- END
