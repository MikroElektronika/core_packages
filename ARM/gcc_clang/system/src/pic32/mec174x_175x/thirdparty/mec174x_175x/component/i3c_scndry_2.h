/*
 * Component description for I3C_SCNDRY
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_I3C_SCNDRY_COMPONENT_H_
#define _MEC175xB_I3C_SCNDRY_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                   SOFTWARE API DEFINITION FOR I3C_SCNDRY                   */
/* ************************************************************************** */

/* -------- I3C_SCNDRY_DEC_CHAR_TBL1_LOC1 : (I3C_SCNDRY Offset: 0x00) ( R/ 32) I3C Device Characteristic Table 1 Location-1 of Device1 Register -------- */
#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1) I3C Device Characteristic Table 1 Location-1 of Device1 Register  Reset Value */

#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1) The MSB 32-bit value of Provisional-ID Position */
#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Msk (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos) /* (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1) The MSB 32-bit value of Provisional-ID Mask */
#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID(value) (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos)) /* Assignment of value for MSB_PROVISIONAL_ID in the I3C_SCNDRY_DEC_CHAR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_Msk     _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CHAR_TBL1_LOC2 : (I3C_SCNDRY Offset: 0x04) ( R/ 32) I3C Device Characteristic Table 1 Location-2 of Device1 Register -------- */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) I3C Device Characteristic Table 1 Location-2 of Device1 Register  Reset Value */

#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2)  The LSB 16-bit value of Provisional-ID Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2)  The LSB 16-bit value of Provisional-ID Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos)) /* Assignment of value for LSB_PROVISIONAL_ID in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC2 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) The BCR TYPE of Device2 Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) The BCR TYPE of Device2 Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos)) /* Assignment of value for BCR_TYPE in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC2 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) The Static Addr of Device2 Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) The Static Addr of Device2 Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos)) /* Assignment of value for STATIC_ADDR in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC2 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_Msk     _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CHAR_TBL1_LOC3 : (I3C_SCNDRY Offset: 0x08) ( R/ 32) I3C Device Characteristic Table 1 Location-3 of Device1 Register -------- */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) I3C Device Characteristic Table 1 Location-3 of Device1 Register  Reset Value */

#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) Device Characteristic Value Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) Device Characteristic Value Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_DCR_Pos)) /* Assignment of value for DCR in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC3 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) Bus Characteristic Value Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) Bus Characteristic Value Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_BCR_Pos)) /* Assignment of value for BCR in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC3 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_Msk     _UINT32_(0x0000FFFF)                                 /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CHAR_TBL1_LOC4 : (I3C_SCNDRY Offset: 0x0C) ( R/ 32) I3C Device Characteristic Table 1 Location-4 of Device1 Register -------- */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4) I3C Device Characteristic Table 1 Location-4 of Device1 Register  Reset Value */

#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4) Device Dynamic Address assigned. Position */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos) /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4) Device Dynamic Address assigned. Mask */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR(value) (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos)) /* Assignment of value for DEV_DYNAMIC_ADDR in the I3C_SCNDRY_DEV_CHAR_TBL1_LOC4 register */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_Msk     _UINT32_(0x000000FF)                                 /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4) Register Mask  */


/* -------- I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 : (I3C_SCNDRY Offset: 0x00) (R/W 32) I3C Device Address Table 1 Location-1 of Device1 Register -------- */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) I3C Device Address Table 1 Location-1 of Device1 Register  Reset Value */

#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Device Static Address. Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Msk (_UINT32_(0x7F) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Device Static Address. Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos)) /* Assignment of value for STATIC_ADDR in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Packet Error Check enabled for accepted IBI from the device. PEC byte is appended   at the end of IBI data from the device. This bit controls whether PEC check should be performed for IBI data from   device. This bit also controls whether PEC byte has to be send for auto disable CCC when controller NACKs the IBI.   0 = Packet Error Check disabled for IBI   1 = Packet Error Check enabled for IBI Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Packet Error Check enabled for accepted IBI from the device. PEC byte is appended   at the end of IBI data from the device. This bit controls whether PEC check should be performed for IBI data from   device. This bit also controls whether PEC byte has to be send for auto disable CCC when controller NACKs the IBI.   0 = Packet Error Check disabled for IBI   1 = Packet Error Check enabled for IBI Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Pos)) /* Assignment of value for IBI_PEC_EN in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Mandatory one or more data bytes follow the accepted IBI from the device. Data   byte continuation is indicated by T-Bit.   0 = IBI Without Mandatory Byte   1 = IBI with one or more Mandatory Bytes. Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Mandatory one or more data bytes follow the accepted IBI from the device. Data   byte continuation is indicated by T-Bit.   0 = IBI Without Mandatory Byte   1 = IBI with one or more Mandatory Bytes. Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Pos)) /* Assignment of value for IBI_WITH_DATA in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) In-Band Target Interrupt Request Reject field is used to control, per device, whether   to accept Slave Interrupt request from Devices.   0 = Accept: ACK the TIR   1 = Reject: NACK the TIR and send auto disable CCC. Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) In-Band Target Interrupt Request Reject field is used to control, per device, whether   to accept Slave Interrupt request from Devices.   0 = Accept: ACK the TIR   1 = Reject: NACK the TIR and send auto disable CCC. Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Pos)) /* Assignment of value for TIR_REJECT in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT_Pos _UINT32_(14)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) In-Band Controller Request Reject field is used to control, per device, whether to accept   Controller request from Devices.   0 = Accept: ACK the Controller Request   1 = Reject: NACK the Controller Request and send auto disable CCC. Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) In-Band Controller Request Reject field is used to control, per device, whether to accept   Controller request from Devices.   0 = Accept: ACK the Controller Request   1 = Reject: NACK the Controller Request and send auto disable CCC. Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_CR_REJECT_Pos)) /* Assignment of value for CR_REJECT in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Device Dynamic Address with parity. This field consists of Dynamic address and Parity   Bit. The LSB bits [22:16] should consist of Dynamic Address field indicates the address to be assigned for the winning I3C   device when using ENTDAA command. The MSB[23] bit is the odd parity of the 7-bit Dynamic address used for ENTDAA address   assignment (~XOR(DEV_DYNAMIC_ADDR[22:16]) Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Device Dynamic Address with parity. This field consists of Dynamic address and Parity   Bit. The LSB bits [22:16] should consist of Dynamic Address field indicates the address to be assigned for the winning I3C   device when using ENTDAA command. The MSB[23] bit is the odd parity of the 7-bit Dynamic address used for ENTDAA address   assignment (~XOR(DEV_DYNAMIC_ADDR[22:16]) Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos)) /* Assignment of value for DEV_DYNAMIC_ADDR in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos _UINT32_(29)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) This field is used to set the Device NACK Retry count for the particular device.   If the Device NACK's for the device address, the controller automatically retries the same device until this count   expires. If the Slave does not ACK for the mentioned number of retries, then Controller generates an error response   and move to the Halt state. This feature is used for Retry Model for the following features mentioned in the I3C   Specification:  - Retry Model for Direct GET CCC Commands.    - The incoming TIR-IBI matches with the slave address initated by the Controller. Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Msk (_UINT32_(0x3) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) This field is used to set the Device NACK Retry count for the particular device.   If the Device NACK's for the device address, the controller automatically retries the same device until this count   expires. If the Slave does not ACK for the mentioned number of retries, then Controller generates an error response   and move to the Halt state. This feature is used for Retry Model for the following features mentioned in the I3C   Specification:  - Retry Model for Direct GET CCC Commands.    - The incoming TIR-IBI matches with the slave address initated by the Controller. Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos)) /* Assignment of value for DEV_NACK_RETRY_CNT in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE_Pos _UINT32_(31)                                         /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Type of device    0 = I3C   1 = I2C Position */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE_Pos) /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Type of device    0 = I3C   1 = I2C Mask */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE(value) (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE_Msk & (_UINT32_(value) << I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_DEVICE_Pos)) /* Assignment of value for DEVICE in the I3C_SCNDRY_DEC_ADDR_TBL1_LOC1 register */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_Msk     _UINT32_(0xE0FF787F)                                 /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CTRL : (I3C_SCNDRY Offset: 0x00) (R/W 32) I3C Device Control Register -------- */
#define I3C_SCNDRY_DEV_CTRL_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_CTRL) I3C Device Control Register  Reset Value */

#define I3C_SCNDRY_DEV_CTRL_IBA_INCLD_Pos     _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CTRL) I3C Broadcast Address include.    1 = I3C broadcast address (0x7E) is enabled for private transfer.   0 = I3C broadcast address (0x7E) is disabled for private transfer. Position */
#define I3C_SCNDRY_DEV_CTRL_IBA_INCLD_Msk     (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_IBA_INCLD_Pos) /* (I3C_SCNDRY_DEV_CTRL) I3C Broadcast Address include.    1 = I3C broadcast address (0x7E) is enabled for private transfer.   0 = I3C broadcast address (0x7E) is disabled for private transfer. Mask */
#define I3C_SCNDRY_DEV_CTRL_IBA_INCLD(value)  (I3C_SCNDRY_DEV_CTRL_IBA_INCLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_IBA_INCLD_Pos)) /* Assignment of value for IBA_INCLD in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_I2C_PRSNT_Pos     _UINT32_(7)                                          /* (I3C_SCNDRY_DEV_CTRL) I2C Target is Present on I3C Bus.    0 = Disabled.    1 = Enabled. Position */
#define I3C_SCNDRY_DEV_CTRL_I2C_PRSNT_Msk     (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_I2C_PRSNT_Pos) /* (I3C_SCNDRY_DEV_CTRL) I2C Target is Present on I3C Bus.    0 = Disabled.    1 = Enabled. Mask */
#define I3C_SCNDRY_DEV_CTRL_I2C_PRSNT(value)  (I3C_SCNDRY_DEV_CTRL_I2C_PRSNT_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_I2C_PRSNT_Pos)) /* Assignment of value for I2C_PRSNT in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_HJ_CTRL_Pos       _UINT32_(8)                                          /* (I3C_SCNDRY_DEV_CTRL) Hot Join ACK/NACK Control.   0 = ACK the Hot-join request.   1 = NACK and send broadcast CCC to disable Hot-Join. Position */
#define I3C_SCNDRY_DEV_CTRL_HJ_CTRL_Msk       (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_HJ_CTRL_Pos)   /* (I3C_SCNDRY_DEV_CTRL) Hot Join ACK/NACK Control.   0 = ACK the Hot-join request.   1 = NACK and send broadcast CCC to disable Hot-Join. Mask */
#define I3C_SCNDRY_DEV_CTRL_HJ_CTRL(value)    (I3C_SCNDRY_DEV_CTRL_HJ_CTRL_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_HJ_CTRL_Pos)) /* Assignment of value for HJ_CTRL in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_DEV_CTRL) Idle Count Multiplier. Used in Target Mode.  After power-on reset, the Slave controller is enabled only after it sees both SDA and SCL lines idle for a specified time. This idle time is calculated by multipliying IDLE_CNT_MULITPLIER with BUS_AVAILABLE_TIME field in the BUS_FREE_AVAIL_TIMING register.   0 = BUS_AVAILABLE_TIME * 1   1 = BUS_AVAILABLE_TIME * 2   2 = BUS_AVAILABLE_TIME * 4   3 = BUS_AVAILABLE_TIME * 8 Position */
#define I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR_Msk (_UINT32_(0x3) << I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR_Pos) /* (I3C_SCNDRY_DEV_CTRL) Idle Count Multiplier. Used in Target Mode.  After power-on reset, the Slave controller is enabled only after it sees both SDA and SCL lines idle for a specified time. This idle time is calculated by multipliying IDLE_CNT_MULITPLIER with BUS_AVAILABLE_TIME field in the BUS_FREE_AVAIL_TIMING register.   0 = BUS_AVAILABLE_TIME * 1   1 = BUS_AVAILABLE_TIME * 2   2 = BUS_AVAILABLE_TIME * 4   3 = BUS_AVAILABLE_TIME * 8 Mask */
#define I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR(value) (I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_IDL_CNT_MLTPLR_Pos)) /* Assignment of value for IDL_CNT_MLTPLR in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C_Pos _UINT32_(27)                                         /* (I3C_SCNDRY_DEV_CTRL) This field is used in Target mode of operation. Setting of this bit is NOT required   to put the controller in Adaptive Mode. It is only used  to enable some features of the Target to adapt to Adaptive   I2C/I3C mode. Effect on Hot-Join: If this bit is programmed to 1'b1, the controller initiates a Hot-Join request only   after it has switched to I3C mode of operation. If this bit is not set, the controller initiates a Hot-Join without   determining the bus mode assuming itself to be on I3C bus. This bit should be set only if the Slave application   does not know to which bus the device is connected to. Position */
#define I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C_Pos) /* (I3C_SCNDRY_DEV_CTRL) This field is used in Target mode of operation. Setting of this bit is NOT required   to put the controller in Adaptive Mode. It is only used  to enable some features of the Target to adapt to Adaptive   I2C/I3C mode. Effect on Hot-Join: If this bit is programmed to 1'b1, the controller initiates a Hot-Join request only   after it has switched to I3C mode of operation. If this bit is not set, the controller initiates a Hot-Join without   determining the bus mode assuming itself to be on I3C bus. This bit should be set only if the Slave application   does not know to which bus the device is connected to. Mask */
#define I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C(value) (I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_ADPTV_I2C_I3C_Pos)) /* Assignment of value for ADPTV_I2C_I3C in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_DMA_EN_Pos        _UINT32_(28)                                         /* (I3C_SCNDRY_DEV_CTRL) DMA Handshake Interface Enable   1 = Enables the DMA handshake control to interact with external DMA.   0 = The DMA handshake control has no significance. Position */
#define I3C_SCNDRY_DEV_CTRL_DMA_EN_Msk        (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_DMA_EN_Pos)    /* (I3C_SCNDRY_DEV_CTRL) DMA Handshake Interface Enable   1 = Enables the DMA handshake control to interact with external DMA.   0 = The DMA handshake control has no significance. Mask */
#define I3C_SCNDRY_DEV_CTRL_DMA_EN(value)     (I3C_SCNDRY_DEV_CTRL_DMA_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_DMA_EN_Pos)) /* Assignment of value for DMA_EN in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_ABORT_Pos         _UINT32_(29)                                         /* (I3C_SCNDRY_DEV_CTRL) Abort Transfer. Controller mode. This bit allows the controller to relinquish the I3C bus   before completing the issued transfer. In response to an ABORT request, the controller issues the STOP condition after   the complete data byte is transferred or received. This bit is auto-cleared once the transfer is aborted and the controller   issues a Transfer Abort interrupt Position */
#define I3C_SCNDRY_DEV_CTRL_ABORT_Msk         (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_ABORT_Pos)     /* (I3C_SCNDRY_DEV_CTRL) Abort Transfer. Controller mode. This bit allows the controller to relinquish the I3C bus   before completing the issued transfer. In response to an ABORT request, the controller issues the STOP condition after   the complete data byte is transferred or received. This bit is auto-cleared once the transfer is aborted and the controller   issues a Transfer Abort interrupt Mask */
#define I3C_SCNDRY_DEV_CTRL_ABORT(value)      (I3C_SCNDRY_DEV_CTRL_ABORT_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_ABORT_Pos)) /* Assignment of value for ABORT in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_RSM_Pos           _UINT32_(30)                                         /* (I3C_SCNDRY_DEV_CTRL) Resume. This bit is used to resume the controller after it goes to the halt state.   After the controller gones to the halt state, the application has to write 1 to this bit to resume the controller.   This bit is auto-cleared once the controller resumes the transfers by initiating the next command. Position */
#define I3C_SCNDRY_DEV_CTRL_RSM_Msk           (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_RSM_Pos)       /* (I3C_SCNDRY_DEV_CTRL) Resume. This bit is used to resume the controller after it goes to the halt state.   After the controller gones to the halt state, the application has to write 1 to this bit to resume the controller.   This bit is auto-cleared once the controller resumes the transfers by initiating the next command. Mask */
#define I3C_SCNDRY_DEV_CTRL_RSM(value)        (I3C_SCNDRY_DEV_CTRL_RSM_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_RSM_Pos)) /* Assignment of value for RSM in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_EN_Pos            _UINT32_(31)                                         /* (I3C_SCNDRY_DEV_CTRL) Enable. Enable I3C Secondary Controller block.   1 = Enables the DWC_mipi_i3c controller.   0 = Disables the DWC_mipi_i3c controller. Position */
#define I3C_SCNDRY_DEV_CTRL_EN_Msk            (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_EN_Pos)        /* (I3C_SCNDRY_DEV_CTRL) Enable. Enable I3C Secondary Controller block.   1 = Enables the DWC_mipi_i3c controller.   0 = Disables the DWC_mipi_i3c controller. Mask */
#define I3C_SCNDRY_DEV_CTRL_EN(value)         (I3C_SCNDRY_DEV_CTRL_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_EN_Pos)) /* Assignment of value for EN in the I3C_SCNDRY_DEV_CTRL register */
#define I3C_SCNDRY_DEV_CTRL_Msk               _UINT32_(0xFB000181)                                 /* (I3C_SCNDRY_DEV_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_DEV_ADDR : (I3C_SCNDRY Offset: 0x04) (R/W 32) Device Address Register -------- */
#define I3C_SCNDRY_DEV_ADDR_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_ADDR) Device Address Register  Reset Value */

#define I3C_SCNDRY_DEV_ADDR_STATIC_ADDR_Pos   _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_ADDR) Device Static Address. In Target mode of operation this field reflects the value of   static_addr input port. The Controller uses this address to respond to SETDASA CCC Command to get the Dynamic Address   if static address is valid Position */
#define I3C_SCNDRY_DEV_ADDR_STATIC_ADDR_Msk   (_UINT32_(0x7F) << I3C_SCNDRY_DEV_ADDR_STATIC_ADDR_Pos) /* (I3C_SCNDRY_DEV_ADDR) Device Static Address. In Target mode of operation this field reflects the value of   static_addr input port. The Controller uses this address to respond to SETDASA CCC Command to get the Dynamic Address   if static address is valid Mask */
#define I3C_SCNDRY_DEV_ADDR_STATIC_ADDR(value) (I3C_SCNDRY_DEV_ADDR_STATIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_STATIC_ADDR_Pos)) /* Assignment of value for STATIC_ADDR in the I3C_SCNDRY_DEV_ADDR register */
#define I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD_Pos  _UINT32_(15)                                         /* (I3C_SCNDRY_DEV_ADDR) Static Address Valid. In target mode of operation, this bit reflects the value of    static_addr_en input port. The input port static_addr_en is expected to be driven to 1 only if the device supports   I2C or I3C Static Address.   0 = Static Address is invalid   1 = Static Address is valid Position */
#define I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD_Msk  (_UINT32_(0x1) << I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD_Pos) /* (I3C_SCNDRY_DEV_ADDR) Static Address Valid. In target mode of operation, this bit reflects the value of    static_addr_en input port. The input port static_addr_en is expected to be driven to 1 only if the device supports   I2C or I3C Static Address.   0 = Static Address is invalid   1 = Static Address is valid Mask */
#define I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD(value) (I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_STC_ADDR_VLD_Pos)) /* Assignment of value for STC_ADDR_VLD in the I3C_SCNDRY_DEV_ADDR register */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_Pos    _UINT32_(16)                                         /* (I3C_SCNDRY_DEV_ADDR) Device Dynamic Address. The Controller uses this address for I3C transfers. Application   can program the Dynamic Address through the Target Interface. In Controller mode, the user/application has to program   the Dynamic Address through the Target interface as it self-assigns its Dynamic Address. In Target modes, the Controller   assigns this address during ENTDAA mechanism, SETDASA CCC or SETNEWDA CCC. Application can stll program the Dynamic   address if required under special circumstances like after exiting the low power mode in Target mode of operation. Position */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_Msk    (_UINT32_(0x7F) << I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_Pos) /* (I3C_SCNDRY_DEV_ADDR) Device Dynamic Address. The Controller uses this address for I3C transfers. Application   can program the Dynamic Address through the Target Interface. In Controller mode, the user/application has to program   the Dynamic Address through the Target interface as it self-assigns its Dynamic Address. In Target modes, the Controller   assigns this address during ENTDAA mechanism, SETDASA CCC or SETNEWDA CCC. Application can stll program the Dynamic   address if required under special circumstances like after exiting the low power mode in Target mode of operation. Mask */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR(value) (I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_Pos)) /* Assignment of value for DYNMC_ADDR in the I3C_SCNDRY_DEV_ADDR register */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD_Pos _UINT32_(31)                                         /* (I3C_SCNDRY_DEV_ADDR) Dynamic Address Valid.    0 = Dynamic Address is invalid   1 = Dynamic Address is valid Position */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD_Pos) /* (I3C_SCNDRY_DEV_ADDR) Dynamic Address Valid.    0 = Dynamic Address is invalid   1 = Dynamic Address is valid Mask */
#define I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD(value) (I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_DYNMC_ADDR_VLD_Pos)) /* Assignment of value for DYNMC_ADDR_VLD in the I3C_SCNDRY_DEV_ADDR register */
#define I3C_SCNDRY_DEV_ADDR_Msk               _UINT32_(0x807F807F)                                 /* (I3C_SCNDRY_DEV_ADDR) Register Mask  */


/* -------- I3C_SCNDRY_HW_CPBLTY : (I3C_SCNDRY Offset: 0x08) ( R/ 32) Hardware Capability Register -------- */
#define I3C_SCNDRY_HW_CPBLTY_RESETVALUE       _UINT32_(0xF4100)                                    /*  (I3C_SCNDRY_HW_CPBLTY) Hardware Capability Register  Reset Value */

#define I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_HW_CPBLTY) Device Role Configuration   1 = Controller   3 = Secondary Controller   4 = Target Only Position */
#define I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG_Msk (_UINT32_(0x7) << I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG_Pos) /* (I3C_SCNDRY_HW_CPBLTY) Device Role Configuration   1 = Controller   3 = Secondary Controller   4 = Target Only Mask */
#define I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG(value) (I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_DEV_ROL_CNFG_Pos)) /* Assignment of value for DEV_ROL_CNFG in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN_Pos   _UINT32_(3)                                          /* (I3C_SCNDRY_HW_CPBLTY) HDR DDR Enable.    0 = HDR DDR transfers not supported   1 = HDR DDR transfers supported Position */
#define I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN_Pos) /* (I3C_SCNDRY_HW_CPBLTY) HDR DDR Enable.    0 = HDR DDR transfers not supported   1 = HDR DDR transfers supported Mask */
#define I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN(value) (I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_HDR_DDR_EN_Pos)) /* Assignment of value for HDR_DDR_EN in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_CLK_PRD_Pos      _UINT32_(5)                                          /* (I3C_SCNDRY_HW_CPBLTY) Reflects the Clock Period Configurable Parameter. Reflects the IC_HDR_TX_CLK_PERIOD    Configurable Parameter. Position */
#define I3C_SCNDRY_HW_CPBLTY_CLK_PRD_Msk      (_UINT32_(0x3F) << I3C_SCNDRY_HW_CPBLTY_CLK_PRD_Pos) /* (I3C_SCNDRY_HW_CPBLTY) Reflects the Clock Period Configurable Parameter. Reflects the IC_HDR_TX_CLK_PERIOD    Configurable Parameter. Mask */
#define I3C_SCNDRY_HW_CPBLTY_CLK_PRD(value)   (I3C_SCNDRY_HW_CPBLTY_CLK_PRD_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_CLK_PRD_Pos)) /* Assignment of value for CLK_PRD in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_DMA_EN_Pos       _UINT32_(11)                                         /* (I3C_SCNDRY_HW_CPBLTY) Specifies whether controller is configured to have DMA handshaking interface. Position */
#define I3C_SCNDRY_HW_CPBLTY_DMA_EN_Msk       (_UINT32_(0x3F) << I3C_SCNDRY_HW_CPBLTY_DMA_EN_Pos)  /* (I3C_SCNDRY_HW_CPBLTY) Specifies whether controller is configured to have DMA handshaking interface. Mask */
#define I3C_SCNDRY_HW_CPBLTY_DMA_EN(value)    (I3C_SCNDRY_HW_CPBLTY_DMA_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_DMA_EN_Pos)) /* Assignment of value for DMA_EN in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP_Pos  _UINT32_(17)                                         /* (I3C_SCNDRY_HW_CPBLTY) Specifies Target's capability to initiate Hot-join request. Position */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP_Msk  (_UINT32_(0x1) << I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP_Pos) /* (I3C_SCNDRY_HW_CPBLTY) Specifies Target's capability to initiate Hot-join request. Mask */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP(value) (I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_TRGT_HJ_CAP_Pos)) /* Assignment of value for TRGT_HJ_CAP in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP_Pos _UINT32_(18)                                         /* (I3C_SCNDRY_HW_CPBLTY) Specifies Target's capability to initiate IBI request. Position */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP_Msk (_UINT32_(0x1) << I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP_Pos) /* (I3C_SCNDRY_HW_CPBLTY) Specifies Target's capability to initiate IBI request. Mask */
#define I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP(value) (I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP_Msk & (_UINT32_(value) << I3C_SCNDRY_HW_CPBLTY_TRGT_IBI_CAP_Pos)) /* Assignment of value for TRGT_IBI_CAP in the I3C_SCNDRY_HW_CPBLTY register */
#define I3C_SCNDRY_HW_CPBLTY_Msk              _UINT32_(0x0007FFEF)                                 /* (I3C_SCNDRY_HW_CPBLTY) Register Mask  */


/* -------- I3C_SCNDRY_CMD : (I3C_SCNDRY Offset: 0x0C) (R/W 32) I3C Command Register -------- */
#define I3C_SCNDRY_CMD_RESETVALUE             _UINT32_(0x00)                                       /*  (I3C_SCNDRY_CMD) I3C Command Register  Reset Value */

#define I3C_SCNDRY_CMD_CMD_Q_PRT_Pos          _UINT32_(19)                                         /* (I3C_SCNDRY_CMD) Command Queue Port: In Controller mode, Command Descriptor structure is used   to schedule the transfers to devices on I3C bus. There are four types of commands defined - Transfer Command   - Transfer Argument - Short Data Argument - Address Assignment Command   In Target mode: Command Queue Port is used to push commands which enables the controller to respond with data   for a private read command from the Controller. Position */
#define I3C_SCNDRY_CMD_CMD_Q_PRT_Msk          (_UINT32_(0x1) << I3C_SCNDRY_CMD_CMD_Q_PRT_Pos)      /* (I3C_SCNDRY_CMD) Command Queue Port: In Controller mode, Command Descriptor structure is used   to schedule the transfers to devices on I3C bus. There are four types of commands defined - Transfer Command   - Transfer Argument - Short Data Argument - Address Assignment Command   In Target mode: Command Queue Port is used to push commands which enables the controller to respond with data   for a private read command from the Controller. Mask */
#define I3C_SCNDRY_CMD_CMD_Q_PRT(value)       (I3C_SCNDRY_CMD_CMD_Q_PRT_Msk & (_UINT32_(value) << I3C_SCNDRY_CMD_CMD_Q_PRT_Pos)) /* Assignment of value for CMD_Q_PRT in the I3C_SCNDRY_CMD register */
#define I3C_SCNDRY_CMD_Msk                    _UINT32_(0x00080000)                                 /* (I3C_SCNDRY_CMD) Register Mask  */


/* -------- I3C_SCNDRY_RESPONSE : (I3C_SCNDRY Offset: 0x10) ( R/ 32) I3C Response Register -------- */
#define I3C_SCNDRY_RESPONSE_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_RESPONSE) I3C Response Register  Reset Value */

#define I3C_SCNDRY_RESPONSE_RSP_Q_PRT_Pos     _UINT32_(0)                                          /* (I3C_SCNDRY_RESPONSE) Response Queue Port: In Controller Mode, The response status for each Command is written into   the Response Queue by the controller if ROC (Response On Completion) bit is set or if transfer error occurs. The   Response Queue can be read through this register. It is expected that this register is be read whenever   RESPONSE READY STATUS INTRRUPT bit is set in INTRRUPT STATUS register. Not doing so might result in execution of new commands   getting stalled. A new command is executed only if there is space available in Response Queue to push the corresponding response.   In Target mode of operation : The response status for each Command is written into the Response Queue. The Response   Queue can be read through this register. It is expected that this register is read whenever RESP_READY_STAT_INTR bit   is set in INTR_STATUS register. Not doing so might result in execution of new commands getting stalled. A new command   is executed only if there is space available in Response Queue to push the corresponding response. Reset value of this   register is not defined as it is internally mapped to a queue. Position */
#define I3C_SCNDRY_RESPONSE_RSP_Q_PRT_Msk     (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_RESPONSE_RSP_Q_PRT_Pos) /* (I3C_SCNDRY_RESPONSE) Response Queue Port: In Controller Mode, The response status for each Command is written into   the Response Queue by the controller if ROC (Response On Completion) bit is set or if transfer error occurs. The   Response Queue can be read through this register. It is expected that this register is be read whenever   RESPONSE READY STATUS INTRRUPT bit is set in INTRRUPT STATUS register. Not doing so might result in execution of new commands   getting stalled. A new command is executed only if there is space available in Response Queue to push the corresponding response.   In Target mode of operation : The response status for each Command is written into the Response Queue. The Response   Queue can be read through this register. It is expected that this register is read whenever RESP_READY_STAT_INTR bit   is set in INTR_STATUS register. Not doing so might result in execution of new commands getting stalled. A new command   is executed only if there is space available in Response Queue to push the corresponding response. Reset value of this   register is not defined as it is internally mapped to a queue. Mask */
#define I3C_SCNDRY_RESPONSE_RSP_Q_PRT(value)  (I3C_SCNDRY_RESPONSE_RSP_Q_PRT_Msk & (_UINT32_(value) << I3C_SCNDRY_RESPONSE_RSP_Q_PRT_Pos)) /* Assignment of value for RSP_Q_PRT in the I3C_SCNDRY_RESPONSE register */
#define I3C_SCNDRY_RESPONSE_Msk               _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_RESPONSE) Register Mask  */


/* -------- I3C_SCNDRY_TX_DATA : (I3C_SCNDRY Offset: 0x14) ( /W 32) I3C Transmit Data Port Register -------- */
#define I3C_SCNDRY_TX_DATA_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_TX_DATA) I3C Transmit Data Port Register  Reset Value */

#define I3C_SCNDRY_TX_DATA_TX_DATA_Pos        _UINT32_(0)                                          /* (I3C_SCNDRY_TX_DATA) Transmit Data Port Register. This register when written into, writes data to the TX Buffer.   This has the same offset as RX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the   data from the block Position */
#define I3C_SCNDRY_TX_DATA_TX_DATA_Msk        (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_TX_DATA_TX_DATA_Pos) /* (I3C_SCNDRY_TX_DATA) Transmit Data Port Register. This register when written into, writes data to the TX Buffer.   This has the same offset as RX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the   data from the block Mask */
#define I3C_SCNDRY_TX_DATA_TX_DATA(value)     (I3C_SCNDRY_TX_DATA_TX_DATA_Msk & (_UINT32_(value) << I3C_SCNDRY_TX_DATA_TX_DATA_Pos)) /* Assignment of value for TX_DATA in the I3C_SCNDRY_TX_DATA register */
#define I3C_SCNDRY_TX_DATA_Msk                _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_TX_DATA) Register Mask  */


/* -------- I3C_SCNDRY_RX_DATA : (I3C_SCNDRY Offset: 0x14) ( R/ 32) I3C Read Data Port Register -------- */
#define I3C_SCNDRY_RX_DATA_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_RX_DATA) I3C Read Data Port Register  Reset Value */

#define I3C_SCNDRY_RX_DATA_RX_DAT_Pos         _UINT32_(0)                                          /* (I3C_SCNDRY_RX_DATA) Receive Data Port Register. This register when read from, reads data from the RX Buffer. This    has the same offset as TX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the data   from the block Position */
#define I3C_SCNDRY_RX_DATA_RX_DAT_Msk         (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_RX_DATA_RX_DAT_Pos) /* (I3C_SCNDRY_RX_DATA) Receive Data Port Register. This register when read from, reads data from the RX Buffer. This    has the same offset as TX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the data   from the block Mask */
#define I3C_SCNDRY_RX_DATA_RX_DAT(value)      (I3C_SCNDRY_RX_DATA_RX_DAT_Msk & (_UINT32_(value) << I3C_SCNDRY_RX_DATA_RX_DAT_Pos)) /* Assignment of value for RX_DAT in the I3C_SCNDRY_RX_DATA register */
#define I3C_SCNDRY_RX_DATA_Msk                _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_RX_DATA) Register Mask  */


/* -------- I3C_SCNDRY_IBI_Q_STS : (I3C_SCNDRY Offset: 0x18) ( R/ 32) I3C IBI Queue Status Register -------- */
#define I3C_SCNDRY_IBI_Q_STS_RESETVALUE       _UINT32_(0x00)                                       /*  (I3C_SCNDRY_IBI_Q_STS) I3C IBI Queue Status Register  Reset Value */

#define I3C_SCNDRY_IBI_Q_STS_LEN_Pos          _UINT32_(0)                                          /* (I3C_SCNDRY_IBI_Q_STS) In-Band Interrupt data length. This field represents the length of data received along with the   IBI, in bytes. Position */
#define I3C_SCNDRY_IBI_Q_STS_LEN_Msk          (_UINT32_(0xFF) << I3C_SCNDRY_IBI_Q_STS_LEN_Pos)     /* (I3C_SCNDRY_IBI_Q_STS) In-Band Interrupt data length. This field represents the length of data received along with the   IBI, in bytes. Mask */
#define I3C_SCNDRY_IBI_Q_STS_LEN(value)       (I3C_SCNDRY_IBI_Q_STS_LEN_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_Q_STS_LEN_Pos)) /* Assignment of value for LEN in the I3C_SCNDRY_IBI_Q_STS register */
#define I3C_SCNDRY_IBI_Q_STS_IBI_ID_Pos       _UINT32_(8)                                          /* (I3C_SCNDRY_IBI_Q_STS) IBI Identifier. The byte received after START which includes the address and the R/W bit.   Device address and R/W bit in case of Slave Interrupt or Master Request.   Hot-Join ID and R/W bit in case of Hot-Join IBI. Position */
#define I3C_SCNDRY_IBI_Q_STS_IBI_ID_Msk       (_UINT32_(0xFF) << I3C_SCNDRY_IBI_Q_STS_IBI_ID_Pos)  /* (I3C_SCNDRY_IBI_Q_STS) IBI Identifier. The byte received after START which includes the address and the R/W bit.   Device address and R/W bit in case of Slave Interrupt or Master Request.   Hot-Join ID and R/W bit in case of Hot-Join IBI. Mask */
#define I3C_SCNDRY_IBI_Q_STS_IBI_ID(value)    (I3C_SCNDRY_IBI_Q_STS_IBI_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_Q_STS_IBI_ID_Pos)) /* Assignment of value for IBI_ID in the I3C_SCNDRY_IBI_Q_STS register */
#define I3C_SCNDRY_IBI_Q_STS_IBI_STS_Pos      _UINT32_(28)                                         /* (I3C_SCNDRY_IBI_Q_STS) IBI Received Status. Defines the master response for IBI received.    4'b0xxx: Responded with ACK   4'b1xxx: Responded with NACK   Others: RESERVED Position */
#define I3C_SCNDRY_IBI_Q_STS_IBI_STS_Msk      (_UINT32_(0xF) << I3C_SCNDRY_IBI_Q_STS_IBI_STS_Pos)  /* (I3C_SCNDRY_IBI_Q_STS) IBI Received Status. Defines the master response for IBI received.    4'b0xxx: Responded with ACK   4'b1xxx: Responded with NACK   Others: RESERVED Mask */
#define I3C_SCNDRY_IBI_Q_STS_IBI_STS(value)   (I3C_SCNDRY_IBI_Q_STS_IBI_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_Q_STS_IBI_STS_Pos)) /* Assignment of value for IBI_STS in the I3C_SCNDRY_IBI_Q_STS register */
#define I3C_SCNDRY_IBI_Q_STS_Msk              _UINT32_(0xF000FFFF)                                 /* (I3C_SCNDRY_IBI_Q_STS) Register Mask  */


/* -------- I3C_SCNDRY_Q_THLD_CTRL : (I3C_SCNDRY Offset: 0x1C) (R/W 32) Queue Threshold Control Register -------- */
#define I3C_SCNDRY_Q_THLD_CTRL_RESETVALUE     _UINT32_(0x1000101)                                  /*  (I3C_SCNDRY_Q_THLD_CTRL) Queue Threshold Control Register  Reset Value */

#define I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_Q_THLD_CTRL) Command Buffer Empty Threshold Value. Controls the number of empty locations   (or greater) in the Command Queue that trigger CMD_QUEUE_READY_STAT interrup. The valid range is 0 to IC_CMD_BUF_DEPTH-1.   The software programs only valid values. Value of N ranging from 1 to IC_CMD_BUF_DEPTH-1 sets the threshold to N empty   locations and a value of 0 sets the threshold to indicate that the queue is completely empty. Position */
#define I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos) /* (I3C_SCNDRY_Q_THLD_CTRL) Command Buffer Empty Threshold Value. Controls the number of empty locations   (or greater) in the Command Queue that trigger CMD_QUEUE_READY_STAT interrup. The valid range is 0 to IC_CMD_BUF_DEPTH-1.   The software programs only valid values. Value of N ranging from 1 to IC_CMD_BUF_DEPTH-1 sets the threshold to N empty   locations and a value of 0 sets the threshold to indicate that the queue is completely empty. Mask */
#define I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD(value) (I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos)) /* Assignment of value for CMD_MTY_BUF_THLD in the I3C_SCNDRY_Q_THLD_CTRL register */
#define I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_Q_THLD_CTRL) Response Buffer Threshold Value. Controls the number of entries (or greater) in the   Response Queue  that trigger the RESP_READY_STAT_INTR interrupt. The valid range is 0 to IC_RESP_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Position */
#define I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD_Pos) /* (I3C_SCNDRY_Q_THLD_CTRL) Response Buffer Threshold Value. Controls the number of entries (or greater) in the   Response Queue  that trigger the RESP_READY_STAT_INTR interrupt. The valid range is 0 to IC_RESP_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Mask */
#define I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD(value) (I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_THLD_CTRL_RSP_BUF_THLD_Pos)) /* Assignment of value for RSP_BUF_THLD in the I3C_SCNDRY_Q_THLD_CTRL register */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_Q_THLD_CTRL) IBI Data Threshold Value. This field represents the IBI data segment size in Dwords   (4 bytes). The minimum supported segment size is 1 (4 bytes) and the maximum supported size is IC_IBI_DATA_BUF_DEPTH-1.   The IBI_DATA_THLD field enables the slicing of the incoming IBI data and generate individual status and thereby promotes   the cut-through operation in reading out the IBI data. Position */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD_Pos) /* (I3C_SCNDRY_Q_THLD_CTRL) IBI Data Threshold Value. This field represents the IBI data segment size in Dwords   (4 bytes). The minimum supported segment size is 1 (4 bytes) and the maximum supported size is IC_IBI_DATA_BUF_DEPTH-1.   The IBI_DATA_THLD field enables the slicing of the incoming IBI data and generate individual status and thereby promotes   the cut-through operation in reading out the IBI data. Mask */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD(value) (I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_THLD_CTRL_IBI_DATA_THLD_Pos)) /* Assignment of value for IBI_DATA_THLD in the I3C_SCNDRY_Q_THLD_CTRL register */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_Q_THLD_CTRL) In-Band Interrupt Status Threshold Value. Every In Band Interrupt received (with or   without Payload) by I3C controller generates an IBI status. This field controls the number of IBI status entries (or   greater) in the IBI queue that trigger the IBI_THLD_STAT interrupt. The valid range is 0 to IC_IBI_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Position */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD_Pos) /* (I3C_SCNDRY_Q_THLD_CTRL) In-Band Interrupt Status Threshold Value. Every In Band Interrupt received (with or   without Payload) by I3C controller generates an IBI status. This field controls the number of IBI status entries (or   greater) in the IBI queue that trigger the IBI_THLD_STAT interrupt. The valid range is 0 to IC_IBI_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Mask */
#define I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD(value) (I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_THLD_CTRL_IBI_STATUS_THLD_Pos)) /* Assignment of value for IBI_STATUS_THLD in the I3C_SCNDRY_Q_THLD_CTRL register */
#define I3C_SCNDRY_Q_THLD_CTRL_Msk            _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_Q_THLD_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_DAT_BUF_THLD_CTRL : (I3C_SCNDRY Offset: 0x20) (R/W 32) Data Buffer Threshold Control Register -------- */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RESETVALUE _UINT32_(0x1010101)                                  /*  (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Data Buffer Threshold Control Register  Reset Value */

#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Transmit Buffer Threshold Value. This field controls the number of empty locations (or above)   in the Transmit FIFO that trigger the TX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth,   then threshold is set to IC_TX_BUF_DEPTH. The supported values for TX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Msk (_UINT32_(0x7) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Transmit Buffer Threshold Value. This field controls the number of empty locations (or above)   in the Transmit FIFO that trigger the TX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth,   then threshold is set to IC_TX_BUF_DEPTH. The supported values for TX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD(value) (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)) /* Assignment of value for TX_EMT_BUF_THLD in the I3C_SCNDRY_DAT_BUF_THLD_CTRL register */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Receive Buffer Threshold Value. This field controls the number of entries (or above) in   the Receive FIFO that trigger the RX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth, then   threshold is set to IC_RX_BUF_DEPTH. The supported values for RX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Msk (_UINT32_(0x7) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Receive Buffer Threshold Value. This field controls the number of entries (or above) in   the Receive FIFO that trigger the RX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth, then   threshold is set to IC_RX_BUF_DEPTH. The supported values for RX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD(value) (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)) /* Assignment of value for RX_BUF_THLD in the I3C_SCNDRY_DAT_BUF_THLD_CTRL register */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Transfer Start Threshold Value. In Controller mode of operation when the controller   is set up to initiate a write transfer, it waits until either one of the following conditions are met before it initiates   the write transfer on the I3C Interface. Data length (as specified in the command) number of locations are filled in   the Transmit FIFO- Threshold number of entries (or more) are available in the Transmit FIFO    In Target mode of operation the slave controller ACK's a read request from Master only if either one of the following   conditions are met: - Data length (as specified in the command) number of locations are filled  in the Transmit FIFO    - Threshold number of entries (or more) are available in the Transmit FIFO    The supported values for TX_START_THLD are:   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Msk (_UINT32_(0x7) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Transfer Start Threshold Value. In Controller mode of operation when the controller   is set up to initiate a write transfer, it waits until either one of the following conditions are met before it initiates   the write transfer on the I3C Interface. Data length (as specified in the command) number of locations are filled in   the Transmit FIFO- Threshold number of entries (or more) are available in the Transmit FIFO    In Target mode of operation the slave controller ACK's a read request from Master only if either one of the following   conditions are met: - Data length (as specified in the command) number of locations are filled  in the Transmit FIFO    - Threshold number of entries (or more) are available in the Transmit FIFO    The supported values for TX_START_THLD are:   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD(value) (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)) /* Assignment of value for TX_STRT_THLD in the I3C_SCNDRY_DAT_BUF_THLD_CTRL register */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Receive Start Threshold Value. In Controller mode of operation when the controller is set   up to initiate a read transfer, it waits until either one of the conditions are met before it initiates the read transfer   on the I3C Interface. - Data length (as specified in the command) number of locations are empty in the Receive FIFO.   - Threshold number of locations (or more) are empty  in the Receive FIFO.   In the Target mode of operation the slave controller ACK's a write request from Master only if threshold number of empty   locations(or more) are available in its receive buffer. The supported values for RX_START_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Msk (_UINT32_(0x7) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Receive Start Threshold Value. In Controller mode of operation when the controller is set   up to initiate a read transfer, it waits until either one of the conditions are met before it initiates the read transfer   on the I3C Interface. - Data length (as specified in the command) number of locations are empty in the Receive FIFO.   - Threshold number of locations (or more) are empty  in the Receive FIFO.   In the Target mode of operation the slave controller ACK's a write request from Master only if threshold number of empty   locations(or more) are available in its receive buffer. The supported values for RX_START_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD(value) (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)) /* Assignment of value for RX_START_THLD in the I3C_SCNDRY_DAT_BUF_THLD_CTRL register */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 000 = 1 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 001 = 4 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 010 = 8 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 011 = 16 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 100 = 32 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64 (I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64_Val << I3C_SCNDRY_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos) /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) 101 = 64 Position */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_Msk      _UINT32_(0x07007077)                                 /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_IBI_QUEUE_CTRL : (I3C_SCNDRY Offset: 0x24) (R/W 32) IBI Queue Control Register -------- */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_RESETVALUE  _UINT32_(0x00)                                       /*  (I3C_SCNDRY_IBI_QUEUE_CTRL) IBI Queue Control Register  Reset Value */

#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Hot-Join Control. This bit is used to suppress reporting to the application   about Hot-Join request rejected (NACK and Auto Disable).   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a HJ Request is NACKed and   auto-disabled based on the DEVICE_CTRL.HOT_JOIN_CTRL.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a HJ Request is NACKed and auto-disabled based   on the DEVICE_CTRL.HOT_JOIN_CTRL. Position */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Msk (_UINT32_(0x1) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Pos) /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Hot-Join Control. This bit is used to suppress reporting to the application   about Hot-Join request rejected (NACK and Auto Disable).   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a HJ Request is NACKed and   auto-disabled based on the DEVICE_CTRL.HOT_JOIN_CTRL.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a HJ Request is NACKed and auto-disabled based   on the DEVICE_CTRL.HOT_JOIN_CTRL. Mask */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD(value) (I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Pos)) /* Assignment of value for NTFY_HJ_RJCTD in the I3C_SCNDRY_IBI_QUEUE_CTRL register */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Master Request Control. This bit is used to suppress reporting to the   application about Master request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a MR Request is NACKed and   auto-disabled based on the IBI_MR_REQ_REJECT Register.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a MR Request is NACKed and auto-disabled based   on the IBI_MR_REQ_REJECT Register. Position */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Msk (_UINT32_(0x1) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Pos) /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Master Request Control. This bit is used to suppress reporting to the   application about Master request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a MR Request is NACKed and   auto-disabled based on the IBI_MR_REQ_REJECT Register.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a MR Request is NACKed and auto-disabled based   on the IBI_MR_REQ_REJECT Register. Mask */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD(value) (I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Pos)) /* Assignment of value for NTFY_MR_RJTD in the I3C_SCNDRY_IBI_QUEUE_CTRL register */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Slave Interrupt Request Control. This bit is used to suppress   reporting to the application about SIR request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a Slave   Interrupt Request is NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register.      1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a Slave Interrupt Request is   NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register. Position */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Msk (_UINT32_(0x1) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Pos) /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Notify Rejected Slave Interrupt Request Control. This bit is used to suppress   reporting to the application about SIR request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a Slave   Interrupt Request is NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register.      1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a Slave Interrupt Request is   NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register. Mask */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD(value) (I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Msk & (_UINT32_(value) << I3C_SCNDRY_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Pos)) /* Assignment of value for NTFY_SIR_RJTD in the I3C_SCNDRY_IBI_QUEUE_CTRL register */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_Msk         _UINT32_(0x00000007)                                 /* (I3C_SCNDRY_IBI_QUEUE_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_RST_CTRL : (I3C_SCNDRY Offset: 0x34) (R/W 32) Reset Control Register -------- */
#define I3C_SCNDRY_RST_CTRL_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_RST_CTRL) Reset Control Register  Reset Value */

#define I3C_SCNDRY_RST_CTRL_SOFT_RST_Pos      _UINT32_(0)                                          /* (I3C_SCNDRY_RST_CTRL) Core Software Reset. Write 1 to this bit to exercise software reset. This bit is cleared   automatically once the core reset is complete. Position */
#define I3C_SCNDRY_RST_CTRL_SOFT_RST_Msk      (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_SOFT_RST_Pos)  /* (I3C_SCNDRY_RST_CTRL) Core Software Reset. Write 1 to this bit to exercise software reset. This bit is cleared   automatically once the core reset is complete. Mask */
#define I3C_SCNDRY_RST_CTRL_SOFT_RST(value)   (I3C_SCNDRY_RST_CTRL_SOFT_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_SOFT_RST_Pos)) /* Assignment of value for SOFT_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_CMD_Q_RST_Pos     _UINT32_(1)                                          /* (I3C_SCNDRY_RST_CTRL) Command Queue Software Reset. Write 1 to this bit to exercise Command Queue reset.   This bit is cleared automatically once the Command Queue reset is complete. Position */
#define I3C_SCNDRY_RST_CTRL_CMD_Q_RST_Msk     (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_CMD_Q_RST_Pos) /* (I3C_SCNDRY_RST_CTRL) Command Queue Software Reset. Write 1 to this bit to exercise Command Queue reset.   This bit is cleared automatically once the Command Queue reset is complete. Mask */
#define I3C_SCNDRY_RST_CTRL_CMD_Q_RST(value)  (I3C_SCNDRY_RST_CTRL_CMD_Q_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_CMD_Q_RST_Pos)) /* Assignment of value for CMD_Q_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_RESP_Q_RST_Pos    _UINT32_(2)                                          /* (I3C_SCNDRY_RST_CTRL) Response Queue Software Reset. Write 1 to this bit to exercise Response Queue reset.   This bit is cleared automatically once the Response Queue reset is complete. Position */
#define I3C_SCNDRY_RST_CTRL_RESP_Q_RST_Msk    (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_RESP_Q_RST_Pos) /* (I3C_SCNDRY_RST_CTRL) Response Queue Software Reset. Write 1 to this bit to exercise Response Queue reset.   This bit is cleared automatically once the Response Queue reset is complete. Mask */
#define I3C_SCNDRY_RST_CTRL_RESP_Q_RST(value) (I3C_SCNDRY_RST_CTRL_RESP_Q_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_RESP_Q_RST_Pos)) /* Assignment of value for RESP_Q_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_TX_FIFO_RST_Pos   _UINT32_(3)                                          /* (I3C_SCNDRY_RST_CTRL) Transmit Buffer Software Reset. Write 1 to this bit to exercise Transmit Buffer reset.   This bit is cleared automatically once the Transmit Buffer reset is completed. Position */
#define I3C_SCNDRY_RST_CTRL_TX_FIFO_RST_Msk   (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_TX_FIFO_RST_Pos) /* (I3C_SCNDRY_RST_CTRL) Transmit Buffer Software Reset. Write 1 to this bit to exercise Transmit Buffer reset.   This bit is cleared automatically once the Transmit Buffer reset is completed. Mask */
#define I3C_SCNDRY_RST_CTRL_TX_FIFO_RST(value) (I3C_SCNDRY_RST_CTRL_TX_FIFO_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_TX_FIFO_RST_Pos)) /* Assignment of value for TX_FIFO_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_RX_FIFO_RST_Pos   _UINT32_(4)                                          /* (I3C_SCNDRY_RST_CTRL) Receive Buffer Software Reset. Write 1 to this bit to exercise Receive Buffer reset.   This bit is cleared automatically once the Receive buffer reset is completed. Position */
#define I3C_SCNDRY_RST_CTRL_RX_FIFO_RST_Msk   (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_RX_FIFO_RST_Pos) /* (I3C_SCNDRY_RST_CTRL) Receive Buffer Software Reset. Write 1 to this bit to exercise Receive Buffer reset.   This bit is cleared automatically once the Receive buffer reset is completed. Mask */
#define I3C_SCNDRY_RST_CTRL_RX_FIFO_RST(value) (I3C_SCNDRY_RST_CTRL_RX_FIFO_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_RX_FIFO_RST_Pos)) /* Assignment of value for RX_FIFO_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_RST_CTRL) IBI Queue Software Reset. This bit is only used in master mode of operation.   Write 1 to this bit to exercise IBI Queue reset. This bit is cleared automatically once the IBI Queue reset is   completed. Position */
#define I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST_Msk (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST_Pos) /* (I3C_SCNDRY_RST_CTRL) IBI Queue Software Reset. This bit is only used in master mode of operation.   Write 1 to this bit to exercise IBI Queue reset. This bit is cleared automatically once the IBI Queue reset is   completed. Mask */
#define I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST(value) (I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_IBI_QUEUE_RST_Pos)) /* Assignment of value for IBI_QUEUE_RST in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Pos _UINT32_(29)                                         /* (I3C_SCNDRY_RST_CTRL) Bus Reset type. Type of bus reset triggered by BUS_RESET field. Values:    2'b00: EXIT: Exit Pattern    2'b11: SCL_LOW_RESET Pattern    Others: Reserved Position */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Msk (_UINT32_(0x3) << I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Pos) /* (I3C_SCNDRY_RST_CTRL) Bus Reset type. Type of bus reset triggered by BUS_RESET field. Values:    2'b00: EXIT: Exit Pattern    2'b11: SCL_LOW_RESET Pattern    Others: Reserved Mask */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE(value) (I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Pos)) /* Assignment of value for BUS_RESET_TYPE in the I3C_SCNDRY_RST_CTRL register */
#define   I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_RST_CTRL) b00: EXIT: Exit Pattern  */
#define   I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_RST_CTRL) b11: SCL_LOW_RESET Pattern  */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN (I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN_Val << I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Pos) /* (I3C_SCNDRY_RST_CTRL) b00: EXIT: Exit Pattern Position */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET (I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET_Val << I3C_SCNDRY_RST_CTRL_BUS_RESET_TYPE_Pos) /* (I3C_SCNDRY_RST_CTRL) b11: SCL_LOW_RESET Pattern Position */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_Pos     _UINT32_(31)                                         /* (I3C_SCNDRY_RST_CTRL) Bus Reset. This bit is only used in master mode of operation. Write 1 to this bit to   exercise Bus Reset Reset Pattern Generation based on Bus Reset Type selection. This bit is cleared automatically   once the Bus Reset Pattern Generation is completed. Position */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET_Msk     (_UINT32_(0x1) << I3C_SCNDRY_RST_CTRL_BUS_RESET_Pos) /* (I3C_SCNDRY_RST_CTRL) Bus Reset. This bit is only used in master mode of operation. Write 1 to this bit to   exercise Bus Reset Reset Pattern Generation based on Bus Reset Type selection. This bit is cleared automatically   once the Bus Reset Pattern Generation is completed. Mask */
#define I3C_SCNDRY_RST_CTRL_BUS_RESET(value)  (I3C_SCNDRY_RST_CTRL_BUS_RESET_Msk & (_UINT32_(value) << I3C_SCNDRY_RST_CTRL_BUS_RESET_Pos)) /* Assignment of value for BUS_RESET in the I3C_SCNDRY_RST_CTRL register */
#define I3C_SCNDRY_RST_CTRL_Msk               _UINT32_(0xE000003F)                                 /* (I3C_SCNDRY_RST_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_EVNT_STS : (I3C_SCNDRY Offset: 0x38) (R/W 32) Target Event Status Register -------- */
#define I3C_SCNDRY_TRGT_EVNT_STS_RESETVALUE   _UINT32_(0x01)                                       /*  (I3C_SCNDRY_TRGT_EVNT_STS) Target Event Status Register  Reset Value */

#define I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN_Pos   _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) Target Interrupt Request Enable. In Slave mode of operation, this bit reflects whether   the controller can initiate the SIR on the I3C bus or not. Usually, this bit is set or cleared by the I3C Controller   through ENEC or DISEC CCC. Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) Target Interrupt Request Enable. In Slave mode of operation, this bit reflects whether   the controller can initiate the SIR on the I3C bus or not. Usually, this bit is set or cleared by the I3C Controller   through ENEC or DISEC CCC. Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN(value) (I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_TIR_EN_Pos)) /* Assignment of value for TIR_EN in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define I3C_SCNDRY_TRGT_EVNT_STS_MR_EN_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) Controller Request Enable. In Target mode of operation, this bit reflects whether the   controller can initiate the Master Request on the I3C bus or not. Usually, this bit is set or cleared by the I3C   controller through ENEC or DISEC CCC. Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_MR_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_TRGT_EVNT_STS_MR_EN_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) Controller Request Enable. In Target mode of operation, this bit reflects whether the   controller can initiate the Master Request on the I3C bus or not. Usually, this bit is set or cleared by the I3C   controller through ENEC or DISEC CCC. Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_MR_EN(value) (I3C_SCNDRY_TRGT_EVNT_STS_MR_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_MR_EN_Pos)) /* Assignment of value for MR_EN in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN_Pos    _UINT32_(3)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) Hot-Join Interrupt Enable. This bit reflects whether the Hot-Join Request Interrupts   are allowed on the I3C bus or not. Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) Hot-Join Interrupt Enable. This bit reflects whether the Hot-Join Request Interrupts   are allowed on the I3C bus or not. Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN(value) (I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_HJ_EN_Pos)) /* Assignment of value for HJ_EN in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) Activity State Status. This bit reflects the current Activity State of Target.   ENTAS0 - 00    ENTAS1 - 01    ENTAS2 - 10    ENTAS3 - 11 Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Msk (_UINT32_(0x3) << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) Activity State Status. This bit reflects the current Activity State of Target.   ENTAS0 - 00    ENTAS1 - 01    ENTAS2 - 10    ENTAS3 - 11 Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE(value) (I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos)) /* Assignment of value for ACTIVTY_STATE in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define   I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS0_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS0 - 00  */
#define   I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS1_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS1 - 01  */
#define   I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS2_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS2 - 10  */
#define   I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS3_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS3 - 11  */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS0 (I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS0_Val << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS0 - 00 Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS1 (I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS1_Val << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS1 - 01 Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS2 (I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS2_Val << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS2 - 10 Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS3 (I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_ENTAS3_Val << I3C_SCNDRY_TRGT_EVNT_STS_ACTIVTY_STATE_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) ENTAS3 - 11 Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT_Pos _UINT32_(6)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) MRL Updated Status. This bit indicates a SETMRL CCC is received by the Target. The   updated MRL value can be read from TRGT_MAX_LEN register. This status can be cleared by writing 1 to this field   after reading the updated MRL. Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) MRL Updated Status. This bit indicates a SETMRL CCC is received by the Target. The   updated MRL value can be read from TRGT_MAX_LEN register. This status can be cleared by writing 1 to this field   after reading the updated MRL. Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT(value) (I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_MRL_UPDAT_Pos)) /* Assignment of value for MRL_UPDAT in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT_Pos _UINT32_(7)                                          /* (I3C_SCNDRY_TRGT_EVNT_STS) MWL Updated Status. This bit indicates a SETMWL CCC is received by the Target. The   updated MWL value can be read from TRGT_MAX_LEN register. This status can be cleared by writing 1 to this field   after reading the updated MWL. Position */
#define I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT_Pos) /* (I3C_SCNDRY_TRGT_EVNT_STS) MWL Updated Status. This bit indicates a SETMWL CCC is received by the Target. The   updated MWL value can be read from TRGT_MAX_LEN register. This status can be cleared by writing 1 to this field   after reading the updated MWL. Mask */
#define I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT(value) (I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_EVNT_STS_MWL_UPDAT_Pos)) /* Assignment of value for MWL_UPDAT in the I3C_SCNDRY_TRGT_EVNT_STS register */
#define I3C_SCNDRY_TRGT_EVNT_STS_Msk          _UINT32_(0x000000FB)                                 /* (I3C_SCNDRY_TRGT_EVNT_STS) Register Mask  */


/* -------- I3C_SCNDRY_INT_STS : (I3C_SCNDRY Offset: 0x3C) (R/W 32) Interrupt Status Register -------- */
#define I3C_SCNDRY_INT_STS_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_INT_STS) Interrupt Status Register  Reset Value */

#define I3C_SCNDRY_INT_STS_TX_THLD_STS_Pos    _UINT32_(0)                                          /* (I3C_SCNDRY_INT_STS) Transmit Buffer Threshold Status. This interrupt is generated when the number of   empty locations in transmit buffer is greater than or equal to threshold value specified by TX_EMPTY_BUF_THLD   field in DATA_BUFFER_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations   in transmit buffer is less than threshold value specified. Position */
#define I3C_SCNDRY_INT_STS_TX_THLD_STS_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_TX_THLD_STS_Pos) /* (I3C_SCNDRY_INT_STS) Transmit Buffer Threshold Status. This interrupt is generated when the number of   empty locations in transmit buffer is greater than or equal to threshold value specified by TX_EMPTY_BUF_THLD   field in DATA_BUFFER_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations   in transmit buffer is less than threshold value specified. Mask */
#define I3C_SCNDRY_INT_STS_TX_THLD_STS(value) (I3C_SCNDRY_INT_STS_TX_THLD_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_TX_THLD_STS_Pos)) /* Assignment of value for TX_THLD_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_RX_THLD_STS_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_INT_STS) Receive Buffer Threshold Status. This interrupt is generated when number of entries   in receive buffer is greater than or equal to threshold value specified by RX_BUF_THLD field in DATA_BUFFER_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in receive buffer is less than threshold   value specified. Position */
#define I3C_SCNDRY_INT_STS_RX_THLD_STS_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_RX_THLD_STS_Pos) /* (I3C_SCNDRY_INT_STS) Receive Buffer Threshold Status. This interrupt is generated when number of entries   in receive buffer is greater than or equal to threshold value specified by RX_BUF_THLD field in DATA_BUFFER_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in receive buffer is less than threshold   value specified. Mask */
#define I3C_SCNDRY_INT_STS_RX_THLD_STS(value) (I3C_SCNDRY_INT_STS_RX_THLD_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_RX_THLD_STS_Pos)) /* Assignment of value for RX_THLD_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_IBI_THLD_STS_Pos   _UINT32_(2)                                          /* (I3C_SCNDRY_INT_STS) IBI Buffer Threshold Status. This field is only used in master mode of operation   This interrupt is generated when number of entries in IBI buffer is greater than or equal to threshold value   specified by IBI_BUF_THLD field in QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number   of entries in IBI buffer is less than threshold value specified. Position */
#define I3C_SCNDRY_INT_STS_IBI_THLD_STS_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_IBI_THLD_STS_Pos) /* (I3C_SCNDRY_INT_STS) IBI Buffer Threshold Status. This field is only used in master mode of operation   This interrupt is generated when number of entries in IBI buffer is greater than or equal to threshold value   specified by IBI_BUF_THLD field in QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number   of entries in IBI buffer is less than threshold value specified. Mask */
#define I3C_SCNDRY_INT_STS_IBI_THLD_STS(value) (I3C_SCNDRY_INT_STS_IBI_THLD_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_IBI_THLD_STS_Pos)) /* Assignment of value for IBI_THLD_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS_Pos  _UINT32_(3)                                          /* (I3C_SCNDRY_INT_STS) Command Queue Ready. This interrupt is generated when number of empty locations   in command queue is greater than or equal to threshold value specified by CMD_EMPTY_BUF_THLD field in   QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations in command buffer   is less than threshold value specified. Position */
#define I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS_Pos) /* (I3C_SCNDRY_INT_STS) Command Queue Ready. This interrupt is generated when number of empty locations   in command queue is greater than or equal to threshold value specified by CMD_EMPTY_BUF_THLD field in   QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations in command buffer   is less than threshold value specified. Mask */
#define I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS(value) (I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_CMD_Q_RDY_STS_Pos)) /* Assignment of value for CMD_Q_RDY_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_RESP_RDY_STS_Pos   _UINT32_(4)                                          /* (I3C_SCNDRY_INT_STS) Response Queue Ready Status. This interrupt is generated when number of entries   in response queue is greater than or equal to threshold value specified by RESP_BUF_THLD field in QUEUE_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in response buffer is less than threshold   value specified. Position */
#define I3C_SCNDRY_INT_STS_RESP_RDY_STS_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_RESP_RDY_STS_Pos) /* (I3C_SCNDRY_INT_STS) Response Queue Ready Status. This interrupt is generated when number of entries   in response queue is greater than or equal to threshold value specified by RESP_BUF_THLD field in QUEUE_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in response buffer is less than threshold   value specified. Mask */
#define I3C_SCNDRY_INT_STS_RESP_RDY_STS(value) (I3C_SCNDRY_INT_STS_RESP_RDY_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_RESP_RDY_STS_Pos)) /* Assignment of value for RESP_RDY_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_XFER_ABOT_STS_Pos  _UINT32_(5)                                          /* (I3C_SCNDRY_INT_STS) Transfer Abort Status. This field is used only in master mode of operation. This   interrupt is generated if transfer is aborted. This interrupt bit is write 1 to clear. Position */
#define I3C_SCNDRY_INT_STS_XFER_ABOT_STS_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_XFER_ABOT_STS_Pos) /* (I3C_SCNDRY_INT_STS) Transfer Abort Status. This field is used only in master mode of operation. This   interrupt is generated if transfer is aborted. This interrupt bit is write 1 to clear. Mask */
#define I3C_SCNDRY_INT_STS_XFER_ABOT_STS(value) (I3C_SCNDRY_INT_STS_XFER_ABOT_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_XFER_ABOT_STS_Pos)) /* Assignment of value for XFER_ABOT_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_CCC_UPDAT_STS_Pos  _UINT32_(6)                                          /* (I3C_SCNDRY_INT_STS) CCC Table Updated Status. This field is used only in slave mode of operation.   This interrupt is generated if any of the CCC registers are updated by I3C Master through CCC commands. This    interrupt bit is write 1 to clear Position */
#define I3C_SCNDRY_INT_STS_CCC_UPDAT_STS_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_CCC_UPDAT_STS_Pos) /* (I3C_SCNDRY_INT_STS) CCC Table Updated Status. This field is used only in slave mode of operation.   This interrupt is generated if any of the CCC registers are updated by I3C Master through CCC commands. This    interrupt bit is write 1 to clear Mask */
#define I3C_SCNDRY_INT_STS_CCC_UPDAT_STS(value) (I3C_SCNDRY_INT_STS_CCC_UPDAT_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_CCC_UPDAT_STS_Pos)) /* Assignment of value for CCC_UPDAT_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_INT_STS) Dynamic Address Assigned Status. This field is used only in slave mode of   operation. This interrupt is generated if the device's Dynamic Address is assigned through SETDASA or ENTDAA CCC.   This bit is write 1 to clear Position */
#define I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS_Pos) /* (I3C_SCNDRY_INT_STS) Dynamic Address Assigned Status. This field is used only in slave mode of   operation. This interrupt is generated if the device's Dynamic Address is assigned through SETDASA or ENTDAA CCC.   This bit is write 1 to clear Mask */
#define I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS(value) (I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_DYN_ADDR_ASGN_STS_Pos)) /* Assignment of value for DYN_ADDR_ASGN_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_XFER_ERR_STS_Pos   _UINT32_(9)                                          /* (I3C_SCNDRY_INT_STS) Transfer Error Status. This interrupt is generated if any error occurs during   transfer. The error type is specified in the response packet associated with the command (in ERR_STATUS field of   RESPONSE_QUEUE_PORT register). This bit is write 1 to clear Position */
#define I3C_SCNDRY_INT_STS_XFER_ERR_STS_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_XFER_ERR_STS_Pos) /* (I3C_SCNDRY_INT_STS) Transfer Error Status. This interrupt is generated if any error occurs during   transfer. The error type is specified in the response packet associated with the command (in ERR_STATUS field of   RESPONSE_QUEUE_PORT register). This bit is write 1 to clear Mask */
#define I3C_SCNDRY_INT_STS_XFER_ERR_STS(value) (I3C_SCNDRY_INT_STS_XFER_ERR_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_XFER_ERR_STS_Pos)) /* Assignment of value for XFER_ERR_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_DEFSLV_STS_Pos     _UINT32_(10)                                         /* (I3C_SCNDRY_INT_STS) Define Slave CCC Received Status. This interrupt is generated if DEFSLV  CCC is   received. This bit is write 1 to clear Position */
#define I3C_SCNDRY_INT_STS_DEFSLV_STS_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_DEFSLV_STS_Pos) /* (I3C_SCNDRY_INT_STS) Define Slave CCC Received Status. This interrupt is generated if DEFSLV  CCC is   received. This bit is write 1 to clear Mask */
#define I3C_SCNDRY_INT_STS_DEFSLV_STS(value)  (I3C_SCNDRY_INT_STS_DEFSLV_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_DEFSLV_STS_Pos)) /* Assignment of value for DEFSLV_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_INT_STS) Read Request Received. This field is used only in Target mode of operation.   Read Request received from the current master when CMDQ is empty. This bit is write 1 to clear Position */
#define I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS_Pos) /* (I3C_SCNDRY_INT_STS) Read Request Received. This field is used only in Target mode of operation.   Read Request received from the current master when CMDQ is empty. This bit is write 1 to clear Mask */
#define I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS(value) (I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_RD_REQ_RECV_STS_Pos)) /* Assignment of value for RD_REQ_RECV_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_IBI_UPDAT_STS_Pos  _UINT32_(12)                                         /* (I3C_SCNDRY_INT_STS) IBI status is updated. This field is used only in slave mode of operation. It   indicates that the IBI request initiated through SIR request register is addressed and status is updated. Position */
#define I3C_SCNDRY_INT_STS_IBI_UPDAT_STS_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_IBI_UPDAT_STS_Pos) /* (I3C_SCNDRY_INT_STS) IBI status is updated. This field is used only in slave mode of operation. It   indicates that the IBI request initiated through SIR request register is addressed and status is updated. Mask */
#define I3C_SCNDRY_INT_STS_IBI_UPDAT_STS(value) (I3C_SCNDRY_INT_STS_IBI_UPDAT_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_IBI_UPDAT_STS_Pos)) /* Assignment of value for IBI_UPDAT_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_INT_STS) This interrupt is set when the role of the controller changes from   being a Active Controller to Target or vice versa. This bit is write 1 to clear. Position */
#define I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS_Pos) /* (I3C_SCNDRY_INT_STS) This interrupt is set when the role of the controller changes from   being a Active Controller to Target or vice versa. This bit is write 1 to clear. Mask */
#define I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS(value) (I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_BUSOWNER_UPDATED_STS_Pos)) /* Assignment of value for BUSOWNER_UPDATED_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_BUS_RST_DON_STS_Pos _UINT32_(15)                                         /* (I3C_SCNDRY_INT_STS) Bus Reset Pattern Generation Done Status. This field is used only in Controller   mode of operation. This interrupt is generated when the SCL Low Timeout Bus Reset Pattern Generation is completed.   This bit is write 1 to clear. Position */
#define I3C_SCNDRY_INT_STS_BUS_RST_DON_STS_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_STS_BUS_RST_DON_STS_Pos) /* (I3C_SCNDRY_INT_STS) Bus Reset Pattern Generation Done Status. This field is used only in Controller   mode of operation. This interrupt is generated when the SCL Low Timeout Bus Reset Pattern Generation is completed.   This bit is write 1 to clear. Mask */
#define I3C_SCNDRY_INT_STS_BUS_RST_DON_STS(value) (I3C_SCNDRY_INT_STS_BUS_RST_DON_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_STS_BUS_RST_DON_STS_Pos)) /* Assignment of value for BUS_RST_DON_STS in the I3C_SCNDRY_INT_STS register */
#define I3C_SCNDRY_INT_STS_Msk                _UINT32_(0x0000BF7F)                                 /* (I3C_SCNDRY_INT_STS) Register Mask  */


/* -------- I3C_SCNDRY_INT_EN : (I3C_SCNDRY Offset: 0x40) (R/W 32) Interrupt Enable Register -------- */
#define I3C_SCNDRY_INT_EN_RESETVALUE          _UINT32_(0x00)                                       /*  (I3C_SCNDRY_INT_EN) Interrupt Enable Register  Reset Value */

#define I3C_SCNDRY_INT_EN_TX_THLD_EN_Pos      _UINT32_(0)                                          /* (I3C_SCNDRY_INT_EN) Transmit Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_TX_THLD_EN_Msk      (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_TX_THLD_EN_Pos)  /* (I3C_SCNDRY_INT_EN) Transmit Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_TX_THLD_EN(value)   (I3C_SCNDRY_INT_EN_TX_THLD_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_TX_THLD_EN_Pos)) /* Assignment of value for TX_THLD_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_RX_THLD_EN_Pos      _UINT32_(1)                                          /* (I3C_SCNDRY_INT_EN) Receive Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_RX_THLD_EN_Msk      (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_RX_THLD_EN_Pos)  /* (I3C_SCNDRY_INT_EN) Receive Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_RX_THLD_EN(value)   (I3C_SCNDRY_INT_EN_RX_THLD_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_RX_THLD_EN_Pos)) /* Assignment of value for RX_THLD_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_IBI_THLD_EN_Pos     _UINT32_(2)                                          /* (I3C_SCNDRY_INT_EN) IBI Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_IBI_THLD_EN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_IBI_THLD_EN_Pos) /* (I3C_SCNDRY_INT_EN) IBI Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_IBI_THLD_EN(value)  (I3C_SCNDRY_INT_EN_IBI_THLD_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_IBI_THLD_EN_Pos)) /* Assignment of value for IBI_THLD_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN_Pos    _UINT32_(3)                                          /* (I3C_SCNDRY_INT_EN) Command Queue Ready Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN_Pos) /* (I3C_SCNDRY_INT_EN) Command Queue Ready Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN(value) (I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_CMD_Q_RDY_EN_Pos)) /* Assignment of value for CMD_Q_RDY_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_RESP_RDY_EN_Pos     _UINT32_(4)                                          /* (I3C_SCNDRY_INT_EN) Response Queue Ready Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_RESP_RDY_EN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_RESP_RDY_EN_Pos) /* (I3C_SCNDRY_INT_EN) Response Queue Ready Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_RESP_RDY_EN(value)  (I3C_SCNDRY_INT_EN_RESP_RDY_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_RESP_RDY_EN_Pos)) /* Assignment of value for RESP_RDY_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_XFER_ABOT_EN_Pos    _UINT32_(5)                                          /* (I3C_SCNDRY_INT_EN) Transfer Abort Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_XFER_ABOT_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_XFER_ABOT_EN_Pos) /* (I3C_SCNDRY_INT_EN) Transfer Abort Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_XFER_ABOT_EN(value) (I3C_SCNDRY_INT_EN_XFER_ABOT_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_XFER_ABOT_EN_Pos)) /* Assignment of value for XFER_ABOT_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_CCC_UPDAT_EN_Pos    _UINT32_(6)                                          /* (I3C_SCNDRY_INT_EN) CCC Table Updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_CCC_UPDAT_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_CCC_UPDAT_EN_Pos) /* (I3C_SCNDRY_INT_EN) CCC Table Updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_CCC_UPDAT_EN(value) (I3C_SCNDRY_INT_EN_CCC_UPDAT_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_CCC_UPDAT_EN_Pos)) /* Assignment of value for CCC_UPDAT_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_INT_EN) Dynamic Address Assigned Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN_Pos) /* (I3C_SCNDRY_INT_EN) Dynamic Address Assigned Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN(value) (I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_DYN_ADDR_ASGN_EN_Pos)) /* Assignment of value for DYN_ADDR_ASGN_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_XFER_ERR_EN_Pos     _UINT32_(9)                                          /* (I3C_SCNDRY_INT_EN) Transfer Error Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_XFER_ERR_EN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_XFER_ERR_EN_Pos) /* (I3C_SCNDRY_INT_EN) Transfer Error Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_XFER_ERR_EN(value)  (I3C_SCNDRY_INT_EN_XFER_ERR_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_XFER_ERR_EN_Pos)) /* Assignment of value for XFER_ERR_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_DEFSLV_EN_Pos       _UINT32_(10)                                         /* (I3C_SCNDRY_INT_EN) Define Slave CCC Received Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_DEFSLV_EN_Msk       (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_DEFSLV_EN_Pos)   /* (I3C_SCNDRY_INT_EN) Define Slave CCC Received Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_DEFSLV_EN(value)    (I3C_SCNDRY_INT_EN_DEFSLV_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_DEFSLV_EN_Pos)) /* Assignment of value for DEFSLV_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN_Pos  _UINT32_(11)                                         /* (I3C_SCNDRY_INT_EN) Read Request Received Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN_Pos) /* (I3C_SCNDRY_INT_EN) Read Request Received Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN(value) (I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_RD_REQ_RECV_EN_Pos)) /* Assignment of value for RD_REQ_RECV_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_IBI_UPDAT_EN_Pos    _UINT32_(12)                                         /* (I3C_SCNDRY_INT_EN) IBI status is updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_IBI_UPDAT_EN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_IBI_UPDAT_EN_Pos) /* (I3C_SCNDRY_INT_EN) IBI status is updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_IBI_UPDAT_EN(value) (I3C_SCNDRY_INT_EN_IBI_UPDAT_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_IBI_UPDAT_EN_Pos)) /* Assignment of value for IBI_UPDAT_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_INT_EN) Bus Owner Updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN_Pos) /* (I3C_SCNDRY_INT_EN) Bus Owner Updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN(value) (I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_BUSOWNER_UPDATED_EN_Pos)) /* Assignment of value for BUSOWNER_UPDATED_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_BUS_RST_DON_EN_Pos  _UINT32_(15)                                         /* (I3C_SCNDRY_INT_EN) Bus Reset Pattern Generation Done Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_EN_BUS_RST_DON_EN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_EN_BUS_RST_DON_EN_Pos) /* (I3C_SCNDRY_INT_EN) Bus Reset Pattern Generation Done Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_EN_BUS_RST_DON_EN(value) (I3C_SCNDRY_INT_EN_BUS_RST_DON_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_EN_BUS_RST_DON_EN_Pos)) /* Assignment of value for BUS_RST_DON_EN in the I3C_SCNDRY_INT_EN register */
#define I3C_SCNDRY_INT_EN_Msk                 _UINT32_(0x0000BF7F)                                 /* (I3C_SCNDRY_INT_EN) Register Mask  */


/* -------- I3C_SCNDRY_INT_SEN : (I3C_SCNDRY Offset: 0x44) (R/W 32) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set -------- */
#define I3C_SCNDRY_INT_SEN_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_INT_SEN) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set  Reset Value */

#define I3C_SCNDRY_INT_SEN_TX_THLD_SEN_Pos    _UINT32_(0)                                          /* (I3C_SCNDRY_INT_SEN) Transmit Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_TX_THLD_SEN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_TX_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Transmit Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_TX_THLD_SEN(value) (I3C_SCNDRY_INT_SEN_TX_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_TX_THLD_SEN_Pos)) /* Assignment of value for TX_THLD_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_RX_THLD_SEN_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_INT_SEN) Receive Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_RX_THLD_SEN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_RX_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Receive Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_RX_THLD_SEN(value) (I3C_SCNDRY_INT_SEN_RX_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_RX_THLD_SEN_Pos)) /* Assignment of value for RX_THLD_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_IBI_THLD_SEN_Pos   _UINT32_(2)                                          /* (I3C_SCNDRY_INT_SEN) IBI Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_IBI_THLD_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_IBI_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) IBI Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_IBI_THLD_SEN(value) (I3C_SCNDRY_INT_SEN_IBI_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_IBI_THLD_SEN_Pos)) /* Assignment of value for IBI_THLD_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN_Pos  _UINT32_(3)                                          /* (I3C_SCNDRY_INT_SEN) Command Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Command Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN(value) (I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_CMD_Q_RDY_SEN_Pos)) /* Assignment of value for CMD_Q_RDY_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_RESP_RDY_SEN_Pos   _UINT32_(4)                                          /* (I3C_SCNDRY_INT_SEN) Response Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_RESP_RDY_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_RESP_RDY_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Response Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_RESP_RDY_SEN(value) (I3C_SCNDRY_INT_SEN_RESP_RDY_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_RESP_RDY_SEN_Pos)) /* Assignment of value for RESP_RDY_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN_Pos  _UINT32_(5)                                          /* (I3C_SCNDRY_INT_SEN) Transfer Abort Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Transfer Abort Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN(value) (I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_XFER_ABOT_SEN_Pos)) /* Assignment of value for XFER_ABOT_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN_Pos  _UINT32_(6)                                          /* (I3C_SCNDRY_INT_SEN) CCC Table Updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) CCC Table Updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN(value) (I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_CCC_UPDAT_SEN_Pos)) /* Assignment of value for CCC_UPDAT_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_INT_SEN) Dynamic Address Assigned Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Dynamic Address Assigned Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN(value) (I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_DYN_ADDR_ASGN_SEN_Pos)) /* Assignment of value for DYN_ADDR_ASGN_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_XFER_ERR_SEN_Pos   _UINT32_(9)                                          /* (I3C_SCNDRY_INT_SEN) Transfer Error Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_XFER_ERR_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_XFER_ERR_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Transfer Error Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_XFER_ERR_SEN(value) (I3C_SCNDRY_INT_SEN_XFER_ERR_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_XFER_ERR_SEN_Pos)) /* Assignment of value for XFER_ERR_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_DEFSLV_SEN_Pos     _UINT32_(10)                                         /* (I3C_SCNDRY_INT_SEN) Define Slave CCC Received Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_DEFSLV_SEN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_DEFSLV_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Define Slave CCC Received Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_DEFSLV_SEN(value)  (I3C_SCNDRY_INT_SEN_DEFSLV_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_DEFSLV_SEN_Pos)) /* Assignment of value for DEFSLV_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_INT_SEN) Read Request Received Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Read Request Received Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN(value) (I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_RD_REQ_RECV_SEN_Pos)) /* Assignment of value for RD_REQ_RECV_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN_Pos  _UINT32_(12)                                         /* (I3C_SCNDRY_INT_SEN) IBI status is updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) IBI status is updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN(value) (I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_IBI_UPDAT_SEN_Pos)) /* Assignment of value for IBI_UPDAT_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_INT_SEN) Bus Owner Updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Bus Owner Updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN(value) (I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_BUSOWNER_UPDATED_SEN_Pos)) /* Assignment of value for BUSOWNER_UPDATED_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN_Pos _UINT32_(15)                                         /* (I3C_SCNDRY_INT_SEN) Bus Reset Pattern Generation Done Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN_Pos) /* (I3C_SCNDRY_INT_SEN) Bus Reset Pattern Generation Done Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN(value) (I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_SEN_BUS_RST_DON_SEN_Pos)) /* Assignment of value for BUS_RST_DON_SEN in the I3C_SCNDRY_INT_SEN register */
#define I3C_SCNDRY_INT_SEN_Msk                _UINT32_(0x0000BF7F)                                 /* (I3C_SCNDRY_INT_SEN) Register Mask  */


/* -------- I3C_SCNDRY_INT_FEN : (I3C_SCNDRY Offset: 0x48) (R/W 32) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. -------- */
#define I3C_SCNDRY_INT_FEN_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_INT_FEN) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set.  Reset Value */

#define I3C_SCNDRY_INT_FEN_TX_THLD_SEN_Pos    _UINT32_(0)                                          /* (I3C_SCNDRY_INT_FEN) Transmit Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_TX_THLD_SEN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_TX_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Transmit Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_TX_THLD_SEN(value) (I3C_SCNDRY_INT_FEN_TX_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_TX_THLD_SEN_Pos)) /* Assignment of value for TX_THLD_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_RX_THLD_SEN_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_INT_FEN) Receive Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_RX_THLD_SEN_Msk    (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_RX_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Receive Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_RX_THLD_SEN(value) (I3C_SCNDRY_INT_FEN_RX_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_RX_THLD_SEN_Pos)) /* Assignment of value for RX_THLD_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_IBI_THLD_SEN_Pos   _UINT32_(2)                                          /* (I3C_SCNDRY_INT_FEN) IBI Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_IBI_THLD_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_IBI_THLD_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) IBI Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_IBI_THLD_SEN(value) (I3C_SCNDRY_INT_FEN_IBI_THLD_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_IBI_THLD_SEN_Pos)) /* Assignment of value for IBI_THLD_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN_Pos  _UINT32_(3)                                          /* (I3C_SCNDRY_INT_FEN) Command Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Command Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN(value) (I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_CMD_Q_RDY_SEN_Pos)) /* Assignment of value for CMD_Q_RDY_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_RESP_RDY_SEN_Pos   _UINT32_(4)                                          /* (I3C_SCNDRY_INT_FEN) Response Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_RESP_RDY_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_RESP_RDY_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Response Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_RESP_RDY_SEN(value) (I3C_SCNDRY_INT_FEN_RESP_RDY_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_RESP_RDY_SEN_Pos)) /* Assignment of value for RESP_RDY_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN_Pos  _UINT32_(5)                                          /* (I3C_SCNDRY_INT_FEN) Transfer Abort Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Transfer Abort Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN(value) (I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_XFER_ABOT_SEN_Pos)) /* Assignment of value for XFER_ABOT_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN_Pos  _UINT32_(6)                                          /* (I3C_SCNDRY_INT_FEN) CCC Table Updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) CCC Table Updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN(value) (I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_CCC_UPDAT_SEN_Pos)) /* Assignment of value for CCC_UPDAT_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_INT_FEN) Dynamic Address Assigned Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Dynamic Address Assigned Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN(value) (I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_DYN_ADDR_ASGN_SEN_Pos)) /* Assignment of value for DYN_ADDR_ASGN_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_XFER_ERR_SEN_Pos   _UINT32_(9)                                          /* (I3C_SCNDRY_INT_FEN) Transfer Error Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_XFER_ERR_SEN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_XFER_ERR_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Transfer Error Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_XFER_ERR_SEN(value) (I3C_SCNDRY_INT_FEN_XFER_ERR_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_XFER_ERR_SEN_Pos)) /* Assignment of value for XFER_ERR_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_DEFSLV_SEN_Pos     _UINT32_(10)                                         /* (I3C_SCNDRY_INT_FEN) Define Slave CCC Received Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_DEFSLV_SEN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_DEFSLV_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Define Slave CCC Received Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_DEFSLV_SEN(value)  (I3C_SCNDRY_INT_FEN_DEFSLV_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_DEFSLV_SEN_Pos)) /* Assignment of value for DEFSLV_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_INT_FEN) Read Request Received Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Read Request Received Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN(value) (I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_RD_REQ_RECV_SEN_Pos)) /* Assignment of value for RD_REQ_RECV_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN_Pos  _UINT32_(12)                                         /* (I3C_SCNDRY_INT_FEN) IBI status is updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN_Msk  (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) IBI status is updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN(value) (I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_IBI_UPDAT_SEN_Pos)) /* Assignment of value for IBI_UPDAT_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_INT_FEN) Bus Owner Updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Bus Owner Updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN(value) (I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_BUSOWNER_UPDATED_SEN_Pos)) /* Assignment of value for BUSOWNER_UPDATED_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN_Pos _UINT32_(15)                                         /* (I3C_SCNDRY_INT_FEN) Bus Reset Pattern Generation Done Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN_Msk (_UINT32_(0x1) << I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN_Pos) /* (I3C_SCNDRY_INT_FEN) Bus Reset Pattern Generation Done Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN(value) (I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN_Msk & (_UINT32_(value) << I3C_SCNDRY_INT_FEN_BUS_RST_DON_SEN_Pos)) /* Assignment of value for BUS_RST_DON_SEN in the I3C_SCNDRY_INT_FEN register */
#define I3C_SCNDRY_INT_FEN_Msk                _UINT32_(0x0000BF7F)                                 /* (I3C_SCNDRY_INT_FEN) Register Mask  */


/* -------- I3C_SCNDRY_Q_STS_LVL : (I3C_SCNDRY Offset: 0x4C) (R/W 32) I3C Queue Status Level Register -------- */
#define I3C_SCNDRY_Q_STS_LVL_RESETVALUE       _UINT32_(0x08)                                       /*  (I3C_SCNDRY_Q_STS_LVL) I3C Queue Status Level Register  Reset Value */

#define I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_Q_STS_LVL) Command Queue Empty Locations. Contains the number of empty locations in   the command Buffer. Position */
#define I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC_Pos) /* (I3C_SCNDRY_Q_STS_LVL) Command Queue Empty Locations. Contains the number of empty locations in   the command Buffer. Mask */
#define I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC(value) (I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_STS_LVL_CMD_Q_MTY_LOC_Pos)) /* Assignment of value for CMD_Q_MTY_LOC in the I3C_SCNDRY_Q_STS_LVL register */
#define I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_Q_STS_LVL) Response Buffer Level Value. Contains the number of valid data entries in   the response Buffer. Position */
#define I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR_Pos) /* (I3C_SCNDRY_Q_STS_LVL) Response Buffer Level Value. Contains the number of valid data entries in   the response Buffer. Mask */
#define I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR(value) (I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_STS_LVL_RESP_BUF_BLR_Pos)) /* Assignment of value for RESP_BUF_BLR in the I3C_SCNDRY_Q_STS_LVL register */
#define I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR_Pos  _UINT32_(16)                                         /* (I3C_SCNDRY_Q_STS_LVL) IBI Buffer Level Value. When IC_HAS_IBI_DATA=0, Contains the number of Valid   IBI Status entries in the IBI Buffer. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Data entries   in the IBI Data Buffer. This field is used in master mode of operation. Position */
#define I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR_Msk  (_UINT32_(0xFF) << I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR_Pos) /* (I3C_SCNDRY_Q_STS_LVL) IBI Buffer Level Value. When IC_HAS_IBI_DATA=0, Contains the number of Valid   IBI Status entries in the IBI Buffer. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Data entries   in the IBI Data Buffer. This field is used in master mode of operation. Mask */
#define I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR(value) (I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_STS_LVL_IBI_BUF_BLR_Pos)) /* Assignment of value for IBI_BUF_BLR in the I3C_SCNDRY_Q_STS_LVL register */
#define I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT_Pos  _UINT32_(24)                                         /* (I3C_SCNDRY_Q_STS_LVL) IBI Buffer Status Count. When IC_HAS_IBI_DATA=0, this field is reserved and   always returns 0. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Status entries in the IBI Status   Buffer. This field is used in Controller mode of operation. Position */
#define I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT_Msk  (_UINT32_(0x1F) << I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT_Pos) /* (I3C_SCNDRY_Q_STS_LVL) IBI Buffer Status Count. When IC_HAS_IBI_DATA=0, this field is reserved and   always returns 0. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Status entries in the IBI Status   Buffer. This field is used in Controller mode of operation. Mask */
#define I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT(value) (I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_STS_LVL_IBI_STS_CNT_Pos)) /* Assignment of value for IBI_STS_CNT in the I3C_SCNDRY_Q_STS_LVL register */
#define I3C_SCNDRY_Q_STS_LVL_Msk              _UINT32_(0x1FFFFFFF)                                 /* (I3C_SCNDRY_Q_STS_LVL) Register Mask  */


/* -------- I3C_SCNDRY_DAT_BUF_STS_LVL : (I3C_SCNDRY Offset: 0x50) ( R/ 32) I3C Data Buffer Status Level Register -------- */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_RESETVALUE _UINT32_(0x20)                                       /*  (I3C_SCNDRY_DAT_BUF_STS_LVL) I3C Data Buffer Status Level Register  Reset Value */

#define I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DAT_BUF_STS_LVL) Transmit Buffer Empty Level Value. Contains the number of empty locations   in the transmit Buffer. Position */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos) /* (I3C_SCNDRY_DAT_BUF_STS_LVL) Transmit Buffer Empty Level Value. Contains the number of empty locations   in the transmit Buffer. Mask */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC(value) (I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos)) /* Assignment of value for TX_BUF_MT_LOC in the I3C_SCNDRY_DAT_BUF_STS_LVL register */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_DAT_BUF_STS_LVL) Receive Buffer Level Value. Contains the number of valid data entries in the   receive Buffer. Position */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR_Msk (_UINT32_(0xFF) << I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos) /* (I3C_SCNDRY_DAT_BUF_STS_LVL) Receive Buffer Level Value. Contains the number of valid data entries in the   receive Buffer. Mask */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR(value) (I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR_Msk & (_UINT32_(value) << I3C_SCNDRY_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos)) /* Assignment of value for RX_BUF_BLR in the I3C_SCNDRY_DAT_BUF_STS_LVL register */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_Msk        _UINT32_(0x00FF00FF)                                 /* (I3C_SCNDRY_DAT_BUF_STS_LVL) Register Mask  */


/* -------- I3C_SCNDRY_PRSNT_STAT : (I3C_SCNDRY Offset: 0x54) ( R/ 32) I3C Present State Register -------- */
#define I3C_SCNDRY_PRSNT_STAT_RESETVALUE      _UINT32_(0x07)                                       /*  (I3C_SCNDRY_PRSNT_STAT) I3C Present State Register  Reset Value */

#define I3C_SCNDRY_PRSNT_STAT_SCL_LINE_Pos    _UINT32_(0)                                          /* (I3C_SCNDRY_PRSNT_STAT) This bit is used to check the SCL line level to recover from errors   and for debugging. This bit reflects the value of synchronized scl_in_a signal. Position */
#define I3C_SCNDRY_PRSNT_STAT_SCL_LINE_Msk    (_UINT32_(0x1) << I3C_SCNDRY_PRSNT_STAT_SCL_LINE_Pos) /* (I3C_SCNDRY_PRSNT_STAT) This bit is used to check the SCL line level to recover from errors   and for debugging. This bit reflects the value of synchronized scl_in_a signal. Mask */
#define I3C_SCNDRY_PRSNT_STAT_SCL_LINE(value) (I3C_SCNDRY_PRSNT_STAT_SCL_LINE_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_SCL_LINE_Pos)) /* Assignment of value for SCL_LINE in the I3C_SCNDRY_PRSNT_STAT register */
#define I3C_SCNDRY_PRSNT_STAT_SDA_LINE_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_PRSNT_STAT) This bit is used to check the SDA line level to recover from errors and for   debugging. This bit reflects the value of synchronized sda_in_a signal. Position */
#define I3C_SCNDRY_PRSNT_STAT_SDA_LINE_Msk    (_UINT32_(0x1) << I3C_SCNDRY_PRSNT_STAT_SDA_LINE_Pos) /* (I3C_SCNDRY_PRSNT_STAT) This bit is used to check the SDA line level to recover from errors and for   debugging. This bit reflects the value of synchronized sda_in_a signal. Mask */
#define I3C_SCNDRY_PRSNT_STAT_SDA_LINE(value) (I3C_SCNDRY_PRSNT_STAT_SDA_LINE_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_SDA_LINE_Pos)) /* Assignment of value for SDA_LINE in the I3C_SCNDRY_PRSNT_STAT register */
#define I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_PRSNT_STAT) This Bit is used to check whether the Master is Current Master or not.   The Current Master is the Controller that owns the SCL line. If this bit is set to 0, the Controller is not   Current Controller and requires to request and the ownership before initiating any transfer on the line.   If this bit is set to 1, the Controller is the Active Controller and can initate the transfers on the line.   0: Controller is not Active Controller   1: Controller is Active Controller Position */
#define I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER_Msk (_UINT32_(0x1) << I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER_Pos) /* (I3C_SCNDRY_PRSNT_STAT) This Bit is used to check whether the Master is Current Master or not.   The Current Master is the Controller that owns the SCL line. If this bit is set to 0, the Controller is not   Current Controller and requires to request and the ownership before initiating any transfer on the line.   If this bit is set to 1, the Controller is the Active Controller and can initate the transfers on the line.   0: Controller is not Active Controller   1: Controller is Active Controller Mask */
#define I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER(value) (I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_CURRENT_MASTER_Pos)) /* Assignment of value for CURRENT_MASTER in the I3C_SCNDRY_PRSNT_STAT register */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_PRSNT_STAT) Current Controller Transfer State Status. Indicates the state of current transfer   currently executing by the I3C Secondary Controller. This is valid in Active Controller mode only.    0x0: IDLE (Controller is Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: START Generation State.    0x2: RESTART Generation State.    0x3: STOP Generation State.    0x4: START Hold Generation for the Slave Initiated START State.    0x5: Broadcast Write Address Header(7'h7E,W) Generation State.    0x6: Broadcast Read Address Header(7'h7E,R) Generation State.    0x7: Dynamic Address Assignment State.    0x8: Slave Address Generation State.    0xB: CCC Byte Generation State.    0xC: HDR Command Generation State.    0xD: Write Data Transfer State.    0xE: Read Data Transfer State.    0xF: In-Band Interrupt(SIR) Read Data State.    0x10:  In-Band Interrupt Auto-Disable State    0x11: HDR-DDR CRC Data Generation/Receive State.    0x12: Clock Extension State.    0x13: Halt State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Msk (_UINT32_(0x3F) << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) Current Controller Transfer State Status. Indicates the state of current transfer   currently executing by the I3C Secondary Controller. This is valid in Active Controller mode only.    0x0: IDLE (Controller is Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: START Generation State.    0x2: RESTART Generation State.    0x3: STOP Generation State.    0x4: START Hold Generation for the Slave Initiated START State.    0x5: Broadcast Write Address Header(7'h7E,W) Generation State.    0x6: Broadcast Read Address Header(7'h7E,R) Generation State.    0x7: Dynamic Address Assignment State.    0x8: Slave Address Generation State.    0xB: CCC Byte Generation State.    0xC: HDR Command Generation State.    0xD: Write Data Transfer State.    0xE: Read Data Transfer State.    0xF: In-Band Interrupt(SIR) Read Data State.    0x10:  In-Band Interrupt Auto-Disable State    0x11: HDR-DDR CRC Data Generation/Receive State.    0x12: Clock Extension State.    0x13: Halt State. Mask */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS(value) (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos)) /* Assignment of value for CM_TFR_ST_STS in the I3C_SCNDRY_PRSNT_STAT register */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IDLE_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_START_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x1: START  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_RESTART_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x2: RESTART  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_STOP_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x3: STOP  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x4: START Hold Generation for the Slave Initiated START State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x5: Broadcast Write Address Header(7'h7E,W) Generation State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS_Val _UINT32_(0x6)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Broadcast Read Address Header(7'h7E,W) Generation State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS_Val _UINT32_(0x7)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x7: Dynamic Address Assignment State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS_Val _UINT32_(0x8)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x8: Target Address Generation State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE_Val _UINT32_(0xB)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xB: CCC Byte Generation State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE_Val _UINT32_(0xC)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xC: HDR Command Generation State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA_Val _UINT32_(0xD)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xD: Write Data Transfer State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA_Val _UINT32_(0xE)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xE: Read Data Transfer State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ_Val _UINT32_(0xF)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xF: In-Band Interrupt(SIR) Read Data State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE_Val _UINT32_(0x10)                                       /* (I3C_SCNDRY_PRSNT_STAT) 0x10: In-Band Interrupt Auto-Disable State  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR_Val _UINT32_(0x11)                                       /* (I3C_SCNDRY_PRSNT_STAT) 0x11: HDR-DDR CRC Data Generation/Receive State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION_Val _UINT32_(0x12)                                       /* (I3C_SCNDRY_PRSNT_STAT) 0x12: Clock Extension State.  */
#define   I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE_Val _UINT32_(0x13)                                       /* (I3C_SCNDRY_PRSNT_STAT) 0x13: Halt State.  */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IDLE (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IDLE_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_START (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_START_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x1: START Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_RESTART (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_RESTART_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x2: RESTART Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_STOP (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_STOP_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x3: STOP Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x4: START Hold Generation for the Slave Initiated START State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x5: Broadcast Write Address Header(7'h7E,W) Generation State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Broadcast Read Address Header(7'h7E,W) Generation State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x7: Dynamic Address Assignment State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x8: Target Address Generation State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xB: CCC Byte Generation State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xC: HDR Command Generation State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xD: Write Data Transfer State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xE: Read Data Transfer State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xF: In-Band Interrupt(SIR) Read Data State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x10: In-Band Interrupt Auto-Disable State Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x11: HDR-DDR CRC Data Generation/Receive State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x12: Clock Extension State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE (I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE_Val << I3C_SCNDRY_PRSNT_STAT_CM_TFR_ST_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x13: Halt State. Position */
#define I3C_SCNDRY_PRSNT_STAT_CMD_TID_Pos     _UINT32_(24)                                         /* (I3C_SCNDRY_PRSNT_STAT) This field reflects the Transaction-ID of the current executing command. Position */
#define I3C_SCNDRY_PRSNT_STAT_CMD_TID_Msk     (_UINT32_(0xF) << I3C_SCNDRY_PRSNT_STAT_CMD_TID_Pos) /* (I3C_SCNDRY_PRSNT_STAT) This field reflects the Transaction-ID of the current executing command. Mask */
#define I3C_SCNDRY_PRSNT_STAT_CMD_TID(value)  (I3C_SCNDRY_PRSNT_STAT_CMD_TID_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_CMD_TID_Pos)) /* Assignment of value for CMD_TID in the I3C_SCNDRY_PRSNT_STAT register */
#define I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE_Pos _UINT32_(28)                                         /* (I3C_SCNDRY_PRSNT_STAT) This field reflects whether the Controller Mode is in Idle state or not.    This bit is set when all the Queues(Command , Response, IBI) and Buffers(Transmit and Receive) are empty along   with the Controller State machine is in Idle state. Position */
#define I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE_Msk (_UINT32_(0x1) << I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE_Pos) /* (I3C_SCNDRY_PRSNT_STAT) This field reflects whether the Controller Mode is in Idle state or not.    This bit is set when all the Queues(Command , Response, IBI) and Buffers(Transmit and Receive) are empty along   with the Controller State machine is in Idle state. Mask */
#define I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE(value) (I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_CONTROLLER_IDLE_Pos)) /* Assignment of value for CONTROLLER_IDLE in the I3C_SCNDRY_PRSNT_STAT register */
#define I3C_SCNDRY_PRSNT_STAT_Msk             _UINT32_(0x1F3F0007)                                 /* (I3C_SCNDRY_PRSNT_STAT) Register Mask  */

/* HOST mode */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c controller. In Controller mode of operation:    0x0: IDLE (Controller is in Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: Broadcast CCC Write Transfer.    0x2: Directed CCC Write Transfer.    0x3: Directed CCC Read Transfer.    0x4: ENTDAA Address Assignment Transfer.    0x5: SETDASA Address Assignment Transfer.    0x6: Private I3C SDR Write Transfer.    0x7: Private I3C SDR Read Transfer.    0x8: Private I2C SDR Write Transfer.    0x9: Private I2C SDR Read Transfer.    0xA: Private HDR Ternary Symbol(TS) Write Transfer.    0xB: Private HDR Ternary Symbol(TS) Read Transfer.    0xC: Private HDR Double-Data Rate(DDR) Write Transfer.    0xD: Private HDR Double-Data Rate(DDR) Read Transfer.    0xE: Servicing In-Band Interrupt Transfer.    0xF: Halt state (Controller is in Halt State, waiting for the application to resume through DEVICE_CTRL Register) Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Msk (_UINT32_(0x3F) << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c controller. In Controller mode of operation:    0x0: IDLE (Controller is in Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: Broadcast CCC Write Transfer.    0x2: Directed CCC Write Transfer.    0x3: Directed CCC Read Transfer.    0x4: ENTDAA Address Assignment Transfer.    0x5: SETDASA Address Assignment Transfer.    0x6: Private I3C SDR Write Transfer.    0x7: Private I3C SDR Read Transfer.    0x8: Private I2C SDR Write Transfer.    0x9: Private I2C SDR Read Transfer.    0xA: Private HDR Ternary Symbol(TS) Write Transfer.    0xB: Private HDR Ternary Symbol(TS) Read Transfer.    0xC: Private HDR Double-Data Rate(DDR) Write Transfer.    0xD: Private HDR Double-Data Rate(DDR) Read Transfer.    0xE: Servicing In-Band Interrupt Transfer.    0xF: Halt state (Controller is in Halt State, waiting for the application to resume through DEVICE_CTRL Register) Mask */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS(value) (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos))
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_IDLE_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_BROADCAST_CCC_WR_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x1: Broadcast CCC Write Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_WR_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x2: Directed CCC Write Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_RD_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x3: Directed CCC Read Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_ENTDAA_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x4: ENTDAA Address Assignment Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SETDASA_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x5: SETDASA Address Assignment Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_WR_Val _UINT32_(0x6)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Private I3C SDR Write Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_RD_Val _UINT32_(0x7)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x7: Private I3C SDR Read Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_WR_Val _UINT32_(0x8)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x8: Private I2C SDR Write Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_RD_Val _UINT32_(0x9)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x9: Private I2C SDR Read Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_WR_Val _UINT32_(0xA)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xA: Reserved  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_RD_Val _UINT32_(0xB)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xB: Reserved  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_WR_Val _UINT32_(0xC)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xC: Private HDR Double-Data Rate(DDR) Write Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_RD_Val _UINT32_(0xD)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xD: Private HDR Double-Data Rate(DDR) Read Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SERVICING_IBI_Val _UINT32_(0xE)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xE: Servicing In-Band Interrupt Transfer.  */
#define   I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_HALT_STATE_Val _UINT32_(0xF)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0xF: 0xF: Halt state  */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_IDLE (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_IDLE_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_BROADCAST_CCC_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_BROADCAST_CCC_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x1: Broadcast CCC Write Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x2: Directed CCC Write Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_RD (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_DIRECT_CCC_RD_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x3: Directed CCC Read Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_ENTDAA (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_ENTDAA_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x4: ENTDAA Address Assignment Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SETDASA (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SETDASA_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x5: SETDASA Address Assignment Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Private I3C SDR Write Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_RD (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I3C_SDR_RD_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x7: Private I3C SDR Read Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x8: Private I2C SDR Write Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_RD (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_I2C_SDR_RD_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x9: Private I2C SDR Read Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xA: Reserved Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_RD (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_TS_RD_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xB: Reserved Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_WR (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_WR_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xC: Private HDR Double-Data Rate(DDR) Write Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_RD (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_PRIVATE_HDR_DDR_RD_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xD: Private HDR Double-Data Rate(DDR) Read Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SERVICING_IBI (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_SERVICING_IBI_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xE: Servicing In-Band Interrupt Transfer. Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_HALT_STATE (I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_HALT_STATE_Val << I3C_SCNDRY_PRSNT_STAT_HOST_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0xF: 0xF: Halt state Position */
#define I3C_SCNDRY_PRSNT_STAT_HOST_Msk        _UINT32_(0x00003F00)                                 /* (I3C_SCNDRY_PRSNT_STAT_HOST) Register Mask  */

/* TARGET mode */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c Target. In Target mode of operation:    0x0: IDLE (Controller is in Idle state)    0x1: Hot-Join transfer state    0x2: IBI transfer state    0x3: Master write transfer ongoing    0x4: Read data prefetch state    0x5: Master read transfer ongoing    0x6: Slave controller in Halt State waiting for resume from application Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Msk (_UINT32_(0x3F) << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c Target. In Target mode of operation:    0x0: IDLE (Controller is in Idle state)    0x1: Hot-Join transfer state    0x2: IBI transfer state    0x3: Master write transfer ongoing    0x4: Read data prefetch state    0x5: Master read transfer ongoing    0x6: Slave controller in Halt State waiting for resume from application Mask */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS(value) (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos))
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IDLE_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_HOT_JOIN_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x1: Hot-Join Transfer State.  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IBI_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x2: IBI Transfer State  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_WR_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x3: Controller Write Transfer Ongoing  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_READ_PREFETCH_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x4: Read data prefetch state  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_RD_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x5: Controller Read Transfer Ongoing  */
#define   I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_TARGET_HALT_Val _UINT32_(0x6)                                        /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Target in Halt State waiting for resume from application  */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IDLE (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IDLE_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x0: IDLE Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_HOT_JOIN (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_HOT_JOIN_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x1: Hot-Join Transfer State. Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IBI (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_IBI_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x2: IBI Transfer State Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_WR (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_WR_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x3: Controller Write Transfer Ongoing Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_READ_PREFETCH (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_READ_PREFETCH_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x4: Read data prefetch state Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_RD (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_CONTROLLER_RD_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x5: Controller Read Transfer Ongoing Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_TARGET_HALT (I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_TARGET_HALT_Val << I3C_SCNDRY_PRSNT_STAT_TARGET_CM_TFR_STS_Pos) /* (I3C_SCNDRY_PRSNT_STAT) 0x6: Target in Halt State waiting for resume from application Position */
#define I3C_SCNDRY_PRSNT_STAT_TARGET_Msk      _UINT32_(0x00003F00)                                 /* (I3C_SCNDRY_PRSNT_STAT_TARGET) Register Mask  */


/* -------- I3C_SCNDRY_CCC_DEVICE_STATUS : (I3C_SCNDRY Offset: 0x58) (R/W 32) I3C Device Operating Status Register -------- */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_CCC_DEVICE_STATUS) I3C Device Operating Status Register  Reset Value */

#define I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Pending Interrupt. This field reflects the value driven on pending_int input port. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR_Msk (_UINT32_(0xF) << I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Pending Interrupt. This field reflects the value driven on pending_int input port. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_PENDING_INTR_Pos)) /* Assignment of value for PENDING_INTR in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Protocol Error. This bit is set when the slave controller encouters a Parity/CRC   error during write data transfer. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Protocol Error. This bit is set when the slave controller encouters a Parity/CRC   error during write data transfer. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_PROTOCOL_ERR_Pos)) /* Assignment of value for PROTOCOL_ERR in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE_Pos _UINT32_(6)                                          /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Activity Mode his field reflects the input port signal act_mode. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE_Msk (_UINT32_(0x3) << I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Activity Mode his field reflects the input port signal act_mode. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_ACTIVITY_MODE_Pos)) /* Assignment of value for ACTIVITY_MODE in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Underflow error. Under Flow Error during private master read transfer. This    bit is set if Target controller terminates a read transfer because of unavailability of data in the transmit buffer.   This is cleared only after master reads the Device Status through GETSTATUS CCC. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Underflow error. Under Flow Error during private master read transfer. This    bit is set if Target controller terminates a read transfer because of unavailability of data in the transmit buffer.   This is cleared only after master reads the Device Status through GETSTATUS CCC. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_UNDERFLOW_ERR_Pos)) /* Assignment of value for UNDERFLOW_ERR in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY_Pos _UINT32_(9)                                          /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Target Busy. This bit is set if any change is made by the active Controller in to MRL   register or occurance of any error. It is cleared after Target application resumes the target operation by writing   1 in RESUME field of Device Control Register. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Target Busy. This bit is set if any change is made by the active Controller in to MRL   register or occurance of any error. It is cleared after Target application resumes the target operation by writing   1 in RESUME field of Device Control Register. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_TRGT_BUSY_Pos)) /* Assignment of value for TRGT_BUSY in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR_Pos _UINT32_(10)                                         /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Overflow Error. Overflow error condition detected during Controller write transfer.   This is cleared only after Controller reads the Device Status through GETSTATUS CCC. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Overflow Error. Overflow error condition detected during Controller write transfer.   This is cleared only after Controller reads the Device Status through GETSTATUS CCC. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_OVERFLOW_ERR_Pos)) /* Assignment of value for OVERFLOW_ERR in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Data not ready. This bit is set when private read request from Controller is NACKED    because of any of the following conditions:    -Command FIFO Empty.   - Transmit FIFO threshold is not met.   - Response FIFO Full.   This is cleared when the Controller issues GET_STATUS CCC or upon successful completion of the subsequent read transfer. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Data not ready. This bit is set when private read request from Controller is NACKED    because of any of the following conditions:    -Command FIFO Empty.   - Transmit FIFO threshold is not met.   - Response FIFO Full.   This is cleared when the Controller issues GET_STATUS CCC or upon successful completion of the subsequent read transfer. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_DATA_NOT_READY_Pos)) /* Assignment of value for DATA_NOT_READY in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Buffer not available. This bit is set when private write request from Controller   is NACKED because of RX buffer not having RX_START_THLD number of empty locations or  Response buffer is full. In SDR   mode of operation this is cleared when the Controller issues GET_STATUS CCC or upon space becoming available in the   buffer and the successful completion of the next write transfer. In HDR mode of operation it is cleared only when Controller   issues GET_STATUS CCC. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Buffer not available. This bit is set when private write request from Controller   is NACKED because of RX buffer not having RX_START_THLD number of empty locations or  Response buffer is full. In SDR   mode of operation this is cleared when the Controller issues GET_STATUS CCC or upon space becoming available in the   buffer and the successful completion of the next write transfer. In HDR mode of operation it is cleared only when Controller   issues GET_STATUS CCC. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_BUFFER_NOT_AVAIL_Pos)) /* Assignment of value for BUFFER_NOT_AVAIL in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Frame Error. This bit is set when private write request from Controller has frame error in   HDR-DDR mode. This is cleared only after Controller reads the device status through GETSTATUS_CCC. Position */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR_Msk (_UINT32_(0x1) << I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR_Pos) /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Frame Error. This bit is set when private write request from Controller has frame error in   HDR-DDR mode. This is cleared only after Controller reads the device status through GETSTATUS_CCC. Mask */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR(value) (I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR_Msk & (_UINT32_(value) << I3C_SCNDRY_CCC_DEVICE_STATUS_FRAME_ERR_Pos)) /* Assignment of value for FRAME_ERR in the I3C_SCNDRY_CCC_DEVICE_STATUS register */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_Msk      _UINT32_(0x00003FEF)                                 /* (I3C_SCNDRY_CCC_DEVICE_STATUS) Register Mask  */


/* -------- I3C_SCNDRY_DEV_ADDR_TABLE_PONTR : (I3C_SCNDRY Offset: 0x5C) (R/W 32) I3C Pointer for   Device Address Table Register -------- */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_RESETVALUE _UINT32_(0x100340)                                   /*  (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) I3C Pointer for   Device Address Table Register  Reset Value */

#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) Start Address of Device Address Table. Position */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos) /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) Start Address of Device Address Table. Mask */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR(value) (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos)) /* Assignment of value for P_DEV_ADDR_TABLE_START_ADDR in the I3C_SCNDRY_DEV_ADDR_TABLE_PONTR register */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) Depth of Device Address Table Position */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos) /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) Depth of Device Address Table Mask */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH(value) (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos)) /* Assignment of value for DEV_ADDR_TABLE_DEPTH in the I3C_SCNDRY_DEV_ADDR_TABLE_PONTR register */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_Msk   _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CHAR_TABLE_POINTER : (I3C_SCNDRY Offset: 0x60) (R/W 32) I3C Pointer for Device Characteristics Table Register -------- */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_RESETVALUE _UINT32_(0x48200)                                    /*  (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) I3C Pointer for Device Characteristics Table Register  Reset Value */

#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Start Address of Device Characteristics Table Position */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Msk (_UINT32_(0xFFF) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos) /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Start Address of Device Characteristics Table Mask */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR(value) (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos)) /* Assignment of value for P_DEV_CHAR_TABLE_START_ADDR in the I3C_SCNDRY_DEV_CHAR_TABLE_POINTER register */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Depth of Device Characteristics Table Position */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Msk (_UINT32_(0x7F) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos) /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Depth of Device Characteristics Table Mask */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH(value) (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos)) /* Assignment of value for DEV_CHAR_TABLE_DEPTH in the I3C_SCNDRY_DEV_CHAR_TABLE_POINTER register */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos _UINT32_(19)                                         /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Current index of Device Characteristics Table. This field returns    the current location of Device Characteristics Table index. Initially, this index points to 0. Position */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Msk (_UINT32_(0x1F) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos) /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Current index of Device Characteristics Table. This field returns    the current location of Device Characteristics Table index. Initially, this index points to 0. Mask */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX(value) (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos)) /* Assignment of value for PRESENT_DEV_CHAR_TABLE_INDX in the I3C_SCNDRY_DEV_CHAR_TABLE_POINTER register */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_Msk _UINT32_(0x00FFFFFF)                                 /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) Register Mask  */


/* -------- I3C_SCNDRY_VNDR_SPEC_REG_PNTR : (I3C_SCNDRY Offset: 0x6C) ( R/ 32) I3C Pointer for Vendor specific Registers -------- */
#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_VNDR_SPEC_REG_PNTR) I3C Pointer for Vendor specific Registers  Reset Value */

#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_VNDR_SPEC_REG_PNTR) Start Address of Vendor specific registers. Position */
#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos) /* (I3C_SCNDRY_VNDR_SPEC_REG_PNTR) Start Address of Vendor specific registers. Mask */
#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR(value) (I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos)) /* Assignment of value for P_START_ADDR in the I3C_SCNDRY_VNDR_SPEC_REG_PNTR register */
#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_Msk     _UINT32_(0x0000FFFF)                                 /* (I3C_SCNDRY_VNDR_SPEC_REG_PNTR) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_MIPI_ID_VALU : (I3C_SCNDRY Offset: 0x70) (R/W 32) I3C MIPI Manufacturer ID Register. This register is used in Target mode of operation. -------- */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_TRGT_MIPI_ID_VALU) I3C MIPI Manufacturer ID Register. This register is used in Target mode of operation.  Reset Value */

#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) Specifies the Provisional ID Type Selector (PID[32]). Reset value of this   register field is considered from input port signal. 1 = Random Value, 0 = Vendor Fixed Value Position */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL_Pos) /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) Specifies the Provisional ID Type Selector (PID[32]). Reset value of this   register field is considered from input port signal. 1 = Random Value, 0 = Vendor Fixed Value Mask */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL(value) (I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_PROV_ID_SEL_Pos)) /* Assignment of value for TRGT_PROV_ID_SEL in the I3C_SCNDRY_TRGT_MIPI_ID_VALU register */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) Specifies the MIPI Manufacturer ID. (PID[47:33]). Reset value of this register   field is considered from input port signal Position */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID_Msk (_UINT32_(0x7FFF) << I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID_Pos) /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) Specifies the MIPI Manufacturer ID. (PID[47:33]). Reset value of this register   field is considered from input port signal Mask */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID(value) (I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_MIPI_ID_VALU_TRGT_MIPI_MFG_ID_Pos)) /* Assignment of value for TRGT_MIPI_MFG_ID in the I3C_SCNDRY_TRGT_MIPI_ID_VALU register */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_Msk      _UINT32_(0x0000FFFF)                                 /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_PID_VALUE : (I3C_SCNDRY Offset: 0x74) (R/W 32) I3C Normal Provisional ID Register -------- */
#define I3C_SCNDRY_TRGT_PID_VALUE_RESETVALUE  _UINT32_(0x00)                                       /*  (I3C_SCNDRY_TRGT_PID_VALUE) I3C Normal Provisional ID Register  Reset Value */

#define I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_PID_VALUE) Specifies the additional 12-bit ID of DWC_mipi_i3c device (PID[11:0]). Reset value of   this register field is considered from input port signal Position */
#define I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR_Msk (_UINT32_(0xFFF) << I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR_Pos) /* (I3C_SCNDRY_TRGT_PID_VALUE) Specifies the additional 12-bit ID of DWC_mipi_i3c device (PID[11:0]). Reset value of   this register field is considered from input port signal Mask */
#define I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR(value) (I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_PID_VALUE_PID_DCR_Pos)) /* Assignment of value for PID_DCR in the I3C_SCNDRY_TRGT_PID_VALUE register */
#define I3C_SCNDRY_TRGT_PID_VALUE_INST_ID_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_TRGT_PID_VALUE) This field is used to program the instance ID of the Target. Reset value of this register   field is considered from input port signal Position */
#define I3C_SCNDRY_TRGT_PID_VALUE_INST_ID_Msk (_UINT32_(0xF) << I3C_SCNDRY_TRGT_PID_VALUE_INST_ID_Pos) /* (I3C_SCNDRY_TRGT_PID_VALUE) This field is used to program the instance ID of the Target. Reset value of this register   field is considered from input port signal Mask */
#define I3C_SCNDRY_TRGT_PID_VALUE_INST_ID(value) (I3C_SCNDRY_TRGT_PID_VALUE_INST_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_PID_VALUE_INST_ID_Pos)) /* Assignment of value for INST_ID in the I3C_SCNDRY_TRGT_PID_VALUE register */
#define I3C_SCNDRY_TRGT_PID_VALUE_PART_ID_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_TRGT_PID_VALUE) Specifies the Part ID of DWC_mipi_i3c device (PID[31:16]). Reset value of this register   field is considered from input port signal Position */
#define I3C_SCNDRY_TRGT_PID_VALUE_PART_ID_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_TRGT_PID_VALUE_PART_ID_Pos) /* (I3C_SCNDRY_TRGT_PID_VALUE) Specifies the Part ID of DWC_mipi_i3c device (PID[31:16]). Reset value of this register   field is considered from input port signal Mask */
#define I3C_SCNDRY_TRGT_PID_VALUE_PART_ID(value) (I3C_SCNDRY_TRGT_PID_VALUE_PART_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_PID_VALUE_PART_ID_Pos)) /* Assignment of value for PART_ID in the I3C_SCNDRY_TRGT_PID_VALUE register */
#define I3C_SCNDRY_TRGT_PID_VALUE_Msk         _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_TRGT_PID_VALUE) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_CHAR_CTRL : (I3C_SCNDRY Offset: 0x78) (R/W 32) I3C Slave Characteristic Register -------- */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_RESETVALUE  _UINT32_(0x00)                                       /*  (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Slave Characteristic Register  Reset Value */

#define I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Max Data Speed Limitation field in Bus Characteristic Register (BCR[0]).   Specifies whether or not I3C has maximum data speed limitation. If this bit is set to 0, controller   NACK's the GETMXDS CCC sent by Controller. If this bit is set to 1, controller returns the data in MAX_DATA_SPEED   and MAX_READ_TURNAROUND register in response the GETMXDS CCC sent by Controller. The field is Reset to its default   value upon HW/SW Reset. SW must program the values again after issuing reset. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Max Data Speed Limitation field in Bus Characteristic Register (BCR[0]).   Specifies whether or not I3C has maximum data speed limitation. If this bit is set to 0, controller   NACK's the GETMXDS CCC sent by Controller. If this bit is set to 1, controller returns the data in MAX_DATA_SPEED   and MAX_READ_TURNAROUND register in response the GETMXDS CCC sent by Controller. The field is Reset to its default   value upon HW/SW Reset. SW must program the values again after issuing reset. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_MX_D_SPD_LMT_Pos)) /* Assignment of value for MX_D_SPD_LMT in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) IBI Request Capable field in Bus Characteristic Register (BCR[1]). This bit is set   if configuration parameter IC_TRGT_IBI is set to 1. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) IBI Request Capable field in Bus Characteristic Register (BCR[1]). This bit is set   if configuration parameter IC_TRGT_IBI is set to 1. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_REQ_CAPBL_Pos)) /* Assignment of value for IBI_REQ_CAPBL in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) IBI Payload field in Bus Characteristic Register (BCR[2]). This bit is set if   configuration parameter IC_TRGT_IBI_DATA is set to 1. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) IBI Payload field in Bus Characteristic Register (BCR[2]). This bit is set if   configuration parameter IC_TRGT_IBI_DATA is set to 1. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_IBI_PAYLOAD_Pos)) /* Assignment of value for IBI_PAYLOAD in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE_Pos _UINT32_(3)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Offline Capable field in Bus Characteristic Register (BCR[3]). This bit is   set if configuration parameter IC_TRGT_OFFLINE_CAP is set to 1. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Offline Capable field in Bus Characteristic Register (BCR[3]). This bit is   set if configuration parameter IC_TRGT_OFFLINE_CAP is set to 1. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_OFFLINE_CAPABLE_Pos)) /* Assignment of value for OFFLINE_CAPABLE in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Bridge Identifier field in Bus Characteristic Register (BCR[4]). This bit   is set if configuration parameter IC_TRGT_BRIDGE is set to 1. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Bridge Identifier field in Bus Characteristic Register (BCR[4]). This bit   is set if configuration parameter IC_TRGT_BRIDGE is set to 1. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_BRIDGE_IDENTIFIER_Pos)) /* Assignment of value for BRIDGE_IDENTIFIER in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) SDR Only or SDR and HDR Capable field in Bus Characteristic Register (BCR[5]).   This bit is set if any of the configuration parameter IC_SPEED_HDR_TS or IC_SPEED_HDR_DDR is set to 1. It is to   be noted that the programming this field to 0 does not Disable the HDR Feature itself. This bit can be modified   by the application if it does not want to advertize Target HDR capability to Controller. The field is Reset to   its default value upon HW/SW Reset. SW must program the values again after issuing reset. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE_Msk (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) SDR Only or SDR and HDR Capable field in Bus Characteristic Register (BCR[5]).   This bit is set if any of the configuration parameter IC_SPEED_HDR_TS or IC_SPEED_HDR_DDR is set to 1. It is to   be noted that the programming this field to 0 does not Disable the HDR Feature itself. This bit can be modified   by the application if it does not want to advertize Target HDR capability to Controller. The field is Reset to   its default value upon HW/SW Reset. SW must program the values again after issuing reset. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAPABLE_Pos)) /* Assignment of value for HDR_CAPABLE in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE_Pos _UINT32_(6)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Device Role field in Bus Characteristic Register (BCR[7:6]). This field is set to   1 by default if configuration parameter IC_DEVICE_ROLE is set to 3(Secondary Controller). The application is not   expected to change the role once configured. But if the application chooses to operate the secondary Controller   configuration (IC_DEVICE_ROLE==3) as Target Only through programming, then the Device Role can be overwritten   as Slave (BCR[7:6] = 0). The field is Reset to its default value upon HW/SW Reset. SW must program the values   again after issuing reset. Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE_Msk (_UINT32_(0x3) << I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Device Role field in Bus Characteristic Register (BCR[7:6]). This field is set to   1 by default if configuration parameter IC_DEVICE_ROLE is set to 3(Secondary Controller). The application is not   expected to change the role once configured. But if the application chooses to operate the secondary Controller   configuration (IC_DEVICE_ROLE==3) as Target Only through programming, then the Device Role can be overwritten   as Slave (BCR[7:6] = 0). The field is Reset to its default value upon HW/SW Reset. SW must program the values   again after issuing reset. Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_DEVICE_ROLE_Pos)) /* Assignment of value for DEVICE_ROLE in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DCR_Pos     _UINT32_(8)                                          /* (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Device Characteristic Value. Reset value of this register field is considered from   input port signal Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DCR_Msk     (_UINT32_(0x1) << I3C_SCNDRY_TRGT_CHAR_CTRL_DCR_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Device Characteristic Value. Reset value of this register field is considered from   input port signal Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_DCR(value)  (I3C_SCNDRY_TRGT_CHAR_CTRL_DCR_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_DCR_Pos)) /* Assignment of value for DCR in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Device HDR Capability Register Value.    HDR_CAP[2] = HDR Mode 2 (IC_SPEED_HDR_TS)    HDR_CAP[1] = HDR Mode 1 (IC_SPEED_HDR_TS)    HDR_CAP[1] = HDR Mode 0 (IC_SPEED_HDR_DDR)    Others = Reserved Position */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP_Pos) /* (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Device HDR Capability Register Value.    HDR_CAP[2] = HDR Mode 2 (IC_SPEED_HDR_TS)    HDR_CAP[1] = HDR Mode 1 (IC_SPEED_HDR_TS)    HDR_CAP[1] = HDR Mode 0 (IC_SPEED_HDR_DDR)    Others = Reserved Mask */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP(value) (I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_CHAR_CTRL_HDR_CAP_Pos)) /* Assignment of value for HDR_CAP in the I3C_SCNDRY_TRGT_CHAR_CTRL register */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_Msk         _UINT32_(0x00FF01FF)                                 /* (I3C_SCNDRY_TRGT_CHAR_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_MAX_LEN : (I3C_SCNDRY Offset: 0x7C) ( R/ 32) I3C Max Write/Read Length Register -------- */
#define I3C_SCNDRY_TRGT_MAX_LEN_RESETVALUE    _UINT32_(0xFF00FF)                                   /*  (I3C_SCNDRY_TRGT_MAX_LEN) I3C Max Write/Read Length Register  Reset Value */

#define I3C_SCNDRY_TRGT_MAX_LEN_MWL_Pos       _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_MAX_LEN) I3C Device Max Write Length Position */
#define I3C_SCNDRY_TRGT_MAX_LEN_MWL_Msk       (_UINT32_(0xFFFF) << I3C_SCNDRY_TRGT_MAX_LEN_MWL_Pos) /* (I3C_SCNDRY_TRGT_MAX_LEN) I3C Device Max Write Length Mask */
#define I3C_SCNDRY_TRGT_MAX_LEN_MWL(value)    (I3C_SCNDRY_TRGT_MAX_LEN_MWL_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_MAX_LEN_MWL_Pos)) /* Assignment of value for MWL in the I3C_SCNDRY_TRGT_MAX_LEN register */
#define I3C_SCNDRY_TRGT_MAX_LEN_MRL_Pos       _UINT32_(16)                                         /* (I3C_SCNDRY_TRGT_MAX_LEN) I3C Device Max Read Length. Position */
#define I3C_SCNDRY_TRGT_MAX_LEN_MRL_Msk       (_UINT32_(0xFFFF) << I3C_SCNDRY_TRGT_MAX_LEN_MRL_Pos) /* (I3C_SCNDRY_TRGT_MAX_LEN) I3C Device Max Read Length. Mask */
#define I3C_SCNDRY_TRGT_MAX_LEN_MRL(value)    (I3C_SCNDRY_TRGT_MAX_LEN_MRL_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_MAX_LEN_MRL_Pos)) /* Assignment of value for MRL in the I3C_SCNDRY_TRGT_MAX_LEN register */
#define I3C_SCNDRY_TRGT_MAX_LEN_Msk           _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_TRGT_MAX_LEN) Register Mask  */


/* -------- I3C_SCNDRY_MAX_RD_TURNAROUND : (I3C_SCNDRY Offset: 0x80) (R/W 32) MXDS Maximum Read Turnaround Time Register -------- */
#define I3C_SCNDRY_MAX_RD_TURNAROUND_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_MAX_RD_TURNAROUND) MXDS Maximum Read Turnaround Time Register  Reset Value */

#define I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_MAX_RD_TURNAROUND) Specifies the maximum read turnaround time (in microseconds (us)) of I3C Target Position */
#define I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN_Msk (_UINT32_(0xFFFFFF) << I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN_Pos) /* (I3C_SCNDRY_MAX_RD_TURNAROUND) Specifies the maximum read turnaround time (in microseconds (us)) of I3C Target Mask */
#define I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN(value) (I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN_Msk & (_UINT32_(value) << I3C_SCNDRY_MAX_RD_TURNAROUND_MXDS_MAX_RD_TURN_Pos)) /* Assignment of value for MXDS_MAX_RD_TURN in the I3C_SCNDRY_MAX_RD_TURNAROUND register */
#define I3C_SCNDRY_MAX_RD_TURNAROUND_Msk      _UINT32_(0x00FFFFFF)                                 /* (I3C_SCNDRY_MAX_RD_TURNAROUND) Register Mask  */


/* -------- I3C_SCNDRY_MXDS : (I3C_SCNDRY Offset: 0x84) (R/W 32) MXDS Maximum Data Speed Register -------- */
#define I3C_SCNDRY_MXDS_RESETVALUE            _UINT32_(0x00)                                       /*  (I3C_SCNDRY_MXDS) MXDS Maximum Data Speed Register  Reset Value */

#define I3C_SCNDRY_MXDS_MWRS_Pos              _UINT32_(0)                                          /* (I3C_SCNDRY_MXDS) Max Write Speed. Specifies the Maximum Sustained Data Rate for non-CCC messages sent by   Controller Device to DWC_mipi_i3c Slave device   0: 12.5MHz   1: 8MHZ   2: 6MHz   3: 4MHz    4: 2MHz   5-7: Reserved/User Defined Position */
#define I3C_SCNDRY_MXDS_MWRS_Msk              (_UINT32_(0x7) << I3C_SCNDRY_MXDS_MWRS_Pos)          /* (I3C_SCNDRY_MXDS) Max Write Speed. Specifies the Maximum Sustained Data Rate for non-CCC messages sent by   Controller Device to DWC_mipi_i3c Slave device   0: 12.5MHz   1: 8MHZ   2: 6MHz   3: 4MHz    4: 2MHz   5-7: Reserved/User Defined Mask */
#define I3C_SCNDRY_MXDS_MWRS(value)           (I3C_SCNDRY_MXDS_MWRS_Msk & (_UINT32_(value) << I3C_SCNDRY_MXDS_MWRS_Pos)) /* Assignment of value for MWRS in the I3C_SCNDRY_MXDS register */
#define   I3C_SCNDRY_MXDS_MWRS_MHZ12_5_Val    _UINT32_(0x0)                                        /* (I3C_SCNDRY_MXDS) 0: 12.5MHz  */
#define   I3C_SCNDRY_MXDS_MWRS_MHZ8_Val       _UINT32_(0x1)                                        /* (I3C_SCNDRY_MXDS) 1: 8MHZ  */
#define   I3C_SCNDRY_MXDS_MWRS_MHZ6_Val       _UINT32_(0x2)                                        /* (I3C_SCNDRY_MXDS) 2: 6MHz  */
#define   I3C_SCNDRY_MXDS_MWRS_MHZ4_Val       _UINT32_(0x3)                                        /* (I3C_SCNDRY_MXDS) 3: 4MHz  */
#define   I3C_SCNDRY_MXDS_MWRS_MHZ2_Val       _UINT32_(0x4)                                        /* (I3C_SCNDRY_MXDS) 4: 2MHz  */
#define I3C_SCNDRY_MXDS_MWRS_MHZ12_5          (I3C_SCNDRY_MXDS_MWRS_MHZ12_5_Val << I3C_SCNDRY_MXDS_MWRS_Pos) /* (I3C_SCNDRY_MXDS) 0: 12.5MHz Position */
#define I3C_SCNDRY_MXDS_MWRS_MHZ8             (I3C_SCNDRY_MXDS_MWRS_MHZ8_Val << I3C_SCNDRY_MXDS_MWRS_Pos) /* (I3C_SCNDRY_MXDS) 1: 8MHZ Position */
#define I3C_SCNDRY_MXDS_MWRS_MHZ6             (I3C_SCNDRY_MXDS_MWRS_MHZ6_Val << I3C_SCNDRY_MXDS_MWRS_Pos) /* (I3C_SCNDRY_MXDS) 2: 6MHz Position */
#define I3C_SCNDRY_MXDS_MWRS_MHZ4             (I3C_SCNDRY_MXDS_MWRS_MHZ4_Val << I3C_SCNDRY_MXDS_MWRS_Pos) /* (I3C_SCNDRY_MXDS) 3: 4MHz Position */
#define I3C_SCNDRY_MXDS_MWRS_MHZ2             (I3C_SCNDRY_MXDS_MWRS_MHZ2_Val << I3C_SCNDRY_MXDS_MWRS_Pos) /* (I3C_SCNDRY_MXDS) 4: 2MHz Position */
#define I3C_SCNDRY_MXDS_MRDS_Pos              _UINT32_(8)                                          /* (I3C_SCNDRY_MXDS) Specifies the Maximum Sustained Data Rate for non-CCC messages sent by I3C   Target Device to Controller Device   0: 12.5MHz   1: 8MHZ   2: 6MHz   3: 4MHz   4: 2MHz   5-7: Reserved/User Defined Position */
#define I3C_SCNDRY_MXDS_MRDS_Msk              (_UINT32_(0x7) << I3C_SCNDRY_MXDS_MRDS_Pos)          /* (I3C_SCNDRY_MXDS) Specifies the Maximum Sustained Data Rate for non-CCC messages sent by I3C   Target Device to Controller Device   0: 12.5MHz   1: 8MHZ   2: 6MHz   3: 4MHz   4: 2MHz   5-7: Reserved/User Defined Mask */
#define I3C_SCNDRY_MXDS_MRDS(value)           (I3C_SCNDRY_MXDS_MRDS_Msk & (_UINT32_(value) << I3C_SCNDRY_MXDS_MRDS_Pos)) /* Assignment of value for MRDS in the I3C_SCNDRY_MXDS register */
#define   I3C_SCNDRY_MXDS_MRDS_MHZ12_5_Val    _UINT32_(0x0)                                        /* (I3C_SCNDRY_MXDS) 0: 12.5MHz  */
#define   I3C_SCNDRY_MXDS_MRDS_MHZ8_Val       _UINT32_(0x1)                                        /* (I3C_SCNDRY_MXDS) 1: 8MHZ  */
#define   I3C_SCNDRY_MXDS_MRDS_MHZ6_Val       _UINT32_(0x2)                                        /* (I3C_SCNDRY_MXDS) 2: 6MHz  */
#define   I3C_SCNDRY_MXDS_MRDS_MHZ4_Val       _UINT32_(0x3)                                        /* (I3C_SCNDRY_MXDS) 3: 4MHz  */
#define   I3C_SCNDRY_MXDS_MRDS_MHZ2_Val       _UINT32_(0x4)                                        /* (I3C_SCNDRY_MXDS) 4: 2MHz  */
#define I3C_SCNDRY_MXDS_MRDS_MHZ12_5          (I3C_SCNDRY_MXDS_MRDS_MHZ12_5_Val << I3C_SCNDRY_MXDS_MRDS_Pos) /* (I3C_SCNDRY_MXDS) 0: 12.5MHz Position */
#define I3C_SCNDRY_MXDS_MRDS_MHZ8             (I3C_SCNDRY_MXDS_MRDS_MHZ8_Val << I3C_SCNDRY_MXDS_MRDS_Pos) /* (I3C_SCNDRY_MXDS) 1: 8MHZ Position */
#define I3C_SCNDRY_MXDS_MRDS_MHZ6             (I3C_SCNDRY_MXDS_MRDS_MHZ6_Val << I3C_SCNDRY_MXDS_MRDS_Pos) /* (I3C_SCNDRY_MXDS) 2: 6MHz Position */
#define I3C_SCNDRY_MXDS_MRDS_MHZ4             (I3C_SCNDRY_MXDS_MRDS_MHZ4_Val << I3C_SCNDRY_MXDS_MRDS_Pos) /* (I3C_SCNDRY_MXDS) 3: 4MHz Position */
#define I3C_SCNDRY_MXDS_MRDS_MHZ2             (I3C_SCNDRY_MXDS_MRDS_MHZ2_Val << I3C_SCNDRY_MXDS_MRDS_Pos) /* (I3C_SCNDRY_MXDS) 4: 2MHz Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos      _UINT32_(16)                                         /* (I3C_SCNDRY_MXDS) Specifies the clock to data turnaround time (Tsco parameter) of I3C Target device   0: 8ns   1: 9ns   2: 10ns   3: 11ns   4: 12ns   5-7: Reserved/user Define Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_Msk      (_UINT32_(0x7) << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos)  /* (I3C_SCNDRY_MXDS) Specifies the clock to data turnaround time (Tsco parameter) of I3C Target device   0: 8ns   1: 9ns   2: 10ns   3: 11ns   4: 12ns   5-7: Reserved/user Define Mask */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN(value)   (I3C_SCNDRY_MXDS_CLK_DAT_TURN_Msk & (_UINT32_(value) << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos)) /* Assignment of value for CLK_DAT_TURN in the I3C_SCNDRY_MXDS register */
#define   I3C_SCNDRY_MXDS_CLK_DAT_TURN_EIGHT_NS_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_MXDS) 0: 8ns  */
#define   I3C_SCNDRY_MXDS_CLK_DAT_TURN_NINE_NS_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_MXDS) 1: 9ns  */
#define   I3C_SCNDRY_MXDS_CLK_DAT_TURN_TEN_NS_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_MXDS) 2: 10ns  */
#define   I3C_SCNDRY_MXDS_CLK_DAT_TURN_ELEVEN_NS_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_MXDS) 3: 11ns  */
#define   I3C_SCNDRY_MXDS_CLK_DAT_TURN_TWELVE_NS_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_MXDS) 4: 12ns  */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_EIGHT_NS (I3C_SCNDRY_MXDS_CLK_DAT_TURN_EIGHT_NS_Val << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos) /* (I3C_SCNDRY_MXDS) 0: 8ns Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_NINE_NS  (I3C_SCNDRY_MXDS_CLK_DAT_TURN_NINE_NS_Val << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos) /* (I3C_SCNDRY_MXDS) 1: 9ns Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_TEN_NS   (I3C_SCNDRY_MXDS_CLK_DAT_TURN_TEN_NS_Val << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos) /* (I3C_SCNDRY_MXDS) 2: 10ns Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_ELEVEN_NS (I3C_SCNDRY_MXDS_CLK_DAT_TURN_ELEVEN_NS_Val << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos) /* (I3C_SCNDRY_MXDS) 3: 11ns Position */
#define I3C_SCNDRY_MXDS_CLK_DAT_TURN_TWELVE_NS (I3C_SCNDRY_MXDS_CLK_DAT_TURN_TWELVE_NS_Val << I3C_SCNDRY_MXDS_CLK_DAT_TURN_Pos) /* (I3C_SCNDRY_MXDS) 4: 12ns Position */
#define I3C_SCNDRY_MXDS_Msk                   _UINT32_(0x00070707)                                 /* (I3C_SCNDRY_MXDS) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_INTR_REQ : (I3C_SCNDRY Offset: 0x8C) (R/W 32) Target Interrupt Request Register -------- */
#define I3C_SCNDRY_TRGT_INTR_REQ_RESETVALUE   _UINT32_(0x00)                                       /*  (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request Register  Reset Value */

#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_Pos      _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request. When set, the slave controller attempts to issue the SIR on the I3C bus.   Once issued and when the active Controller accepts (ACK) or if the controller is unable to issue the TIR, then the controller   clears this bit automatically and updates the IBI_STS field. If the NACK response is received for the TIR, the controller   reattempts the SIR upon detecting the next START condition from the master or after the Bus Available Time. Once set, the   application cannot clear this bit. Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_Msk      (_UINT32_(0x1) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_Pos)  /* (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request. When set, the slave controller attempts to issue the SIR on the I3C bus.   Once issued and when the active Controller accepts (ACK) or if the controller is unable to issue the TIR, then the controller   clears this bit automatically and updates the IBI_STS field. If the NACK response is received for the TIR, the controller   reattempts the SIR upon detecting the next START condition from the master or after the Bus Available Time. Once set, the   application cannot clear this bit. Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR(value)   (I3C_SCNDRY_TRGT_INTR_REQ_TIR_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_Pos)) /* Assignment of value for TIR in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request Control.    0 = [IC_TRGT_IBI_DATA==1] Indicates source of TIR data to be from the registers   0 = [IC_TRGT_IBI_DATA==0] Send the Assigned Dynamic Address   1 = Reserved   2 = Reserved   3 = Reserved Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL_Msk (_UINT32_(0x3) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL_Pos) /* (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request Control.    0 = [IC_TRGT_IBI_DATA==1] Indicates source of TIR data to be from the registers   0 = [IC_TRGT_IBI_DATA==0] Send the Assigned Dynamic Address   1 = Reserved   2 = Reserved   3 = Reserved Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL(value) (I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_CTRL_Pos)) /* Assignment of value for TIR_CTRL in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_CR_Pos       _UINT32_(3)                                          /* (I3C_SCNDRY_TRGT_INTR_REQ) Controller Request. When set, the block attempts to issue the CR on the I3C bus. Once issued   and when the current master accepts (ACK) or if the controller is unable to issue the CR, then the block clears this   bit automatically and updates the IBI_STS field. If NACK response is received for the CR, the controller reattempts   the CR upon detecting the next START condition from the Controller or after the Bus Available time. This bit is available   only in the secondary Controller configuration. For other configurations, this bit is reserved and returns 0 when read.   Once set, the application cannot clear this bit. Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_CR_Msk       (_UINT32_(0x1) << I3C_SCNDRY_TRGT_INTR_REQ_CR_Pos)   /* (I3C_SCNDRY_TRGT_INTR_REQ) Controller Request. When set, the block attempts to issue the CR on the I3C bus. Once issued   and when the current master accepts (ACK) or if the controller is unable to issue the CR, then the block clears this   bit automatically and updates the IBI_STS field. If NACK response is received for the CR, the controller reattempts   the CR upon detecting the next START condition from the Controller or after the Bus Available time. This bit is available   only in the secondary Controller configuration. For other configurations, this bit is reserved and returns 0 when read.   Once set, the application cannot clear this bit. Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_CR(value)    (I3C_SCNDRY_TRGT_INTR_REQ_CR_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_CR_Pos)) /* Assignment of value for CR in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_TS_Pos       _UINT32_(4)                                          /* (I3C_SCNDRY_TRGT_INTR_REQ) Support for Time Stamp. The application should program the TIR bit and the MDB byte. The time   stamp data will be given to the application through a 16 bit input. This field is only applicable when BCR[2] is set   indicating that TIR supports payload data. Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_TS_Msk       (_UINT32_(0x1) << I3C_SCNDRY_TRGT_INTR_REQ_TS_Pos)   /* (I3C_SCNDRY_TRGT_INTR_REQ) Support for Time Stamp. The application should program the TIR bit and the MDB byte. The time   stamp data will be given to the application through a 16 bit input. This field is only applicable when BCR[2] is set   indicating that TIR supports payload data. Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_TS(value)    (I3C_SCNDRY_TRGT_INTR_REQ_TS_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_TS_Pos)) /* Assignment of value for TS in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_MDB_Pos      _UINT32_(8)                                          /* (I3C_SCNDRY_TRGT_INTR_REQ) Mandatory Data Byte. This field gives the mandatory data byte which is required to be   transmitted after the active Controller ACK the target address during TIR transfer. This field is only applicable   when BCR[2] is set indicating that TIR supports payload data. Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_MDB_Msk      (_UINT32_(0xFF) << I3C_SCNDRY_TRGT_INTR_REQ_MDB_Pos) /* (I3C_SCNDRY_TRGT_INTR_REQ) Mandatory Data Byte. This field gives the mandatory data byte which is required to be   transmitted after the active Controller ACK the target address during TIR transfer. This field is only applicable   when BCR[2] is set indicating that TIR supports payload data. Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_MDB(value)   (I3C_SCNDRY_TRGT_INTR_REQ_MDB_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_MDB_Pos)) /* Assignment of value for MDB in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_TRGT_INTR_REQ) TIR DATA LENGTH. This field should be programmed by the Target application to give   the data length for the payload data other than the MDB byte. This field is only applicable when BCR[2] is set   indicating that TIR supports payload data. Position */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN_Pos) /* (I3C_SCNDRY_TRGT_INTR_REQ) TIR DATA LENGTH. This field should be programmed by the Target application to give   the data length for the payload data other than the MDB byte. This field is only applicable when BCR[2] is set   indicating that TIR supports payload data. Mask */
#define I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN(value) (I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_INTR_REQ_TIR_DATA_LEN_Pos)) /* Assignment of value for TIR_DATA_LEN in the I3C_SCNDRY_TRGT_INTR_REQ register */
#define I3C_SCNDRY_TRGT_INTR_REQ_Msk          _UINT32_(0x00FFFF1F)                                 /* (I3C_SCNDRY_TRGT_INTR_REQ) Register Mask  */


/* -------- I3C_SCNDRY_TLV_SIR_DATA : (I3C_SCNDRY Offset: 0x94) (R/W 32) I3C Target Interrupt Request Data Register -------- */
#define I3C_SCNDRY_TLV_SIR_DATA_RESETVALUE    _UINT32_(0x14040000)                                 /*  (I3C_SCNDRY_TLV_SIR_DATA) I3C Target Interrupt Request Data Register  Reset Value */

#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte0. This register TLV_TIR_DATA containing   four bytes of TIR Data will be in effect only when TIR_CTRL field in TLV_INTR_REQ is programmed to 00 00   provided the data length is upto 1. This field holds the first byte of TIR DATA that will be passed after   the MDB when TIR is initiated by the application on writing into TIR bit in TLV_INTR_REQ Register Position */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0_Pos) /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte0. This register TLV_TIR_DATA containing   four bytes of TIR Data will be in effect only when TIR_CTRL field in TLV_INTR_REQ is programmed to 00 00   provided the data length is upto 1. This field holds the first byte of TIR DATA that will be passed after   the MDB when TIR is initiated by the application on writing into TIR bit in TLV_INTR_REQ Register Mask */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0(value) (I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0_Msk & (_UINT32_(value) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT0_Pos)) /* Assignment of value for TIR_DAT_BYT0 in the I3C_SCNDRY_TLV_SIR_DATA register */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte1. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 0000 provided the   data length is upto 2. This field holds the second byte of TIR DATA that will be passed after the MDB when TIR is   initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register. Position */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1_Pos) /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte1. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 0000 provided the   data length is upto 2. This field holds the second byte of TIR DATA that will be passed after the MDB when TIR is   initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register. Mask */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1(value) (I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1_Msk & (_UINT32_(value) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAT_BYT1_Pos)) /* Assignment of value for TIR_DAT_BYT1 in the I3C_SCNDRY_TLV_SIR_DATA register */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte2. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 00 00 provided the   data length is upto 3. This field holds the third byte of TIR DATA that will be passed after the MDB when TIR is   initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register. Position */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2_Pos) /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte2. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 00 00 provided the   data length is upto 3. This field holds the third byte of TIR DATA that will be passed after the MDB when TIR is   initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register. Mask */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2(value) (I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2_Msk & (_UINT32_(value) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT2_Pos)) /* Assignment of value for TIR_DAA_BYT2 in the I3C_SCNDRY_TLV_SIR_DATA register */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte0. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 00 provided the   data length is upto 4. This field holds the fourth byte of TIR DATA that will be passed after the MDB when TIR   is initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register Position */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3_Msk (_UINT32_(0xFF) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3_Pos) /* (I3C_SCNDRY_TLV_SIR_DATA) Target Interrupt Request Data Byte0. This register TRGT_TIR_DATA containing four   bytes of TIR Data will be in effect only when TIR_CTRL field in TRGT_INTR_REQ is programmed to 00 provided the   data length is upto 4. This field holds the fourth byte of TIR DATA that will be passed after the MDB when TIR   is initiated by the application on writing into TIR bit in TRGT_INTR_REQ Register Mask */
#define I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3(value) (I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3_Msk & (_UINT32_(value) << I3C_SCNDRY_TLV_SIR_DATA_TIR_DAA_BYT3_Pos)) /* Assignment of value for TIR_DAA_BYT3 in the I3C_SCNDRY_TLV_SIR_DATA register */
#define I3C_SCNDRY_TLV_SIR_DATA_Msk           _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_TLV_SIR_DATA) Register Mask  */


/* -------- I3C_SCNDRY_TRGT_IBI_RESP : (I3C_SCNDRY Offset: 0x98) (R/W 32) I3C Target IBI Response Register -------- */
#define I3C_SCNDRY_TRGT_IBI_RESP_RESETVALUE   _UINT32_(0x14040000)                                 /*  (I3C_SCNDRY_TRGT_IBI_RESP) I3C Target IBI Response Register  Reset Value */

#define I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS_Pos  _UINT32_(0)                                          /* (I3C_SCNDRY_TRGT_IBI_RESP) IBI Completion Status. This field is common for TIR and CR.   0: Reserved    1: IBI accepted by the Master (ACK response received)   2: Master Early Terminate (only for SIR with Data).   3: IBI Not Attempted Position */
#define I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS_Msk  (_UINT32_(0x3) << I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS_Pos) /* (I3C_SCNDRY_TRGT_IBI_RESP) IBI Completion Status. This field is common for TIR and CR.   0: Reserved    1: IBI accepted by the Master (ACK response received)   2: Master Early Terminate (only for SIR with Data).   3: IBI Not Attempted Mask */
#define I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS(value) (I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_IBI_RESP_IBI_STS_Pos)) /* Assignment of value for IBI_STS in the I3C_SCNDRY_TRGT_IBI_RESP register */
#define I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_TRGT_IBI_RESP) Data Length for TIR Response. The value in this filed will indicate the number   of bytes remaining that was not transmitted because of Master early terminating the TIR transfer. Position */
#define I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN_Pos) /* (I3C_SCNDRY_TRGT_IBI_RESP) Data Length for TIR Response. The value in this filed will indicate the number   of bytes remaining that was not transmitted because of Master early terminating the TIR transfer. Mask */
#define I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN(value) (I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN_Msk & (_UINT32_(value) << I3C_SCNDRY_TRGT_IBI_RESP_TIR_RESP_DAT_LEN_Pos)) /* Assignment of value for TIR_RESP_DAT_LEN in the I3C_SCNDRY_TRGT_IBI_RESP register */
#define I3C_SCNDRY_TRGT_IBI_RESP_Msk          _UINT32_(0x00FFFF03)                                 /* (I3C_SCNDRY_TRGT_IBI_RESP) Register Mask  */


/* -------- I3C_SCNDRY_DEV_CTRL_EXTND : (I3C_SCNDRY Offset: 0xB0) (R/W 32) I3C Device Control Extended Register -------- */
#define I3C_SCNDRY_DEV_CTRL_EXTND_RESETVALUE  _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DEV_CTRL_EXTND) I3C Device Control Extended Register  Reset Value */

#define I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DEV_CTRL_EXTND) Device Operation Mode before the Block is enabled. This field is written only when   the I3C block is disabled. This field is automatically updated by the hardware block once the role change happens   in secondary controller mode.   0 = Active Controller   1 = Target   2,3 = Reserved Position */
#define I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Msk (_UINT32_(0x3) << I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Pos) /* (I3C_SCNDRY_DEV_CTRL_EXTND) Device Operation Mode before the Block is enabled. This field is written only when   the I3C block is disabled. This field is automatically updated by the hardware block once the role change happens   in secondary controller mode.   0 = Active Controller   1 = Target   2,3 = Reserved Mask */
#define I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD(value) (I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Pos)) /* Assignment of value for OPRTN_MD in the I3C_SCNDRY_DEV_CTRL_EXTND register */
#define   I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_HOST_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_DEV_CTRL_EXTND) 0x0: Active Controller  */
#define   I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_TARGET_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_DEV_CTRL_EXTND) 0x1: Target  */
#define I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_HOST (I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_HOST_Val << I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Pos) /* (I3C_SCNDRY_DEV_CTRL_EXTND) 0x0: Active Controller Position */
#define I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_TARGET (I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_TARGET_Val << I3C_SCNDRY_DEV_CTRL_EXTND_OPRTN_MD_Pos) /* (I3C_SCNDRY_DEV_CTRL_EXTND) 0x1: Target Position */
#define I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Pos _UINT32_(3)                                          /* (I3C_SCNDRY_DEV_CTRL_EXTND) In target mode of operation, this bit serves as a control to ACK/NACK GETACCMST   CCC from Active Controller.   0 = ACK GETACCMST CCC   1 = NACK GETACCMST CCC Position */
#define I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Msk (_UINT32_(0x1) << I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Pos) /* (I3C_SCNDRY_DEV_CTRL_EXTND) In target mode of operation, this bit serves as a control to ACK/NACK GETACCMST   CCC from Active Controller.   0 = ACK GETACCMST CCC   1 = NACK GETACCMST CCC Mask */
#define I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL(value) (I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Msk & (_UINT32_(value) << I3C_SCNDRY_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Pos)) /* Assignment of value for REQMST_ACK_CTRL in the I3C_SCNDRY_DEV_CTRL_EXTND register */
#define I3C_SCNDRY_DEV_CTRL_EXTND_Msk         _UINT32_(0x0000000B)                                 /* (I3C_SCNDRY_DEV_CTRL_EXTND) Register Mask  */


/* -------- I3C_SCNDRY_SCL_I3C_OD_TIMNG : (I3C_SCNDRY Offset: 0xB4) (R/W 32) SCL I3C Open Drain Timing Register -------- */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_RESETVALUE _UINT32_(0xA0010)                                    /*  (I3C_SCNDRY_SCL_I3C_OD_TIMNG) SCL I3C Open Drain Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) I3C Open Drain Low Count. SCL Open-drain low count for I3C transfers targeted   to I3C devices. Position */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos) /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) I3C Open Drain Low Count. SCL Open-drain low count for I3C transfers targeted   to I3C devices. Mask */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT(value) (I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos)) /* Assignment of value for I3C_OD_LCNT in the I3C_SCNDRY_SCL_I3C_OD_TIMNG register */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) I3C Open Drain High Count. SCL open-drain High count (I3C) for I3C transfers   targeted to I3C devices. Position */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos) /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) I3C Open Drain High Count. SCL open-drain High count (I3C) for I3C transfers   targeted to I3C devices. Mask */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT(value) (I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos)) /* Assignment of value for I3C_OD_HCNT in the I3C_SCNDRY_SCL_I3C_OD_TIMNG register */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_Msk       _UINT32_(0x00FF00FF)                                 /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) Register Mask  */


/* -------- I3C_SCNDRY_SCL_I3C_PP_TIMNG : (I3C_SCNDRY Offset: 0xB8) (R/W 32) SCL I3C Push Pull Timing Register -------- */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_RESETVALUE _UINT32_(0xA000A)                                    /*  (I3C_SCNDRY_SCL_I3C_PP_TIMNG) SCL I3C Push Pull Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) I3C Push Pull Low Count. SCL Push-pull low count for I3C transfers targeted   to I3C devices. Position */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos) /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) I3C Push Pull Low Count. SCL Push-pull low count for I3C transfers targeted   to I3C devices. Mask */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT(value) (I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos)) /* Assignment of value for I3C_PP_LCNT in the I3C_SCNDRY_SCL_I3C_PP_TIMNG register */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) I3C Push Pull High Count. SCL push-pull High count for I3C transfers   targeted to I3C devices. Position */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos) /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) I3C Push Pull High Count. SCL push-pull High count for I3C transfers   targeted to I3C devices. Mask */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT(value) (I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos)) /* Assignment of value for I3C_PP_HCNT in the I3C_SCNDRY_SCL_I3C_PP_TIMNG register */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_Msk       _UINT32_(0x00FF00FF)                                 /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) Register Mask  */


/* -------- I3C_SCNDRY_SCL_I2C_FM_TIMNG : (I3C_SCNDRY Offset: 0xBC) (R/W 32) SCL I2C Fast Mode Timing Register -------- */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_RESETVALUE _UINT32_(0x100010)                                   /*  (I3C_SCNDRY_SCL_I2C_FM_TIMNG) SCL I2C Fast Mode Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) I2C Fast Mode Low Count. The SCL open-drain low count timing for I2C fast mode   transfers. Position */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos) /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) I2C Fast Mode Low Count. The SCL open-drain low count timing for I2C fast mode   transfers. Mask */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT(value) (I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos)) /* Assignment of value for I2C_FM_LCNT in the I3C_SCNDRY_SCL_I2C_FM_TIMNG register */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) I2C Fast Mode High Count. The SCL open-drain high count timing for I2C   fast mode transfers. Position */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos) /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) I2C Fast Mode High Count. The SCL open-drain high count timing for I2C   fast mode transfers. Mask */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT(value) (I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos)) /* Assignment of value for I2C_FM_HCNT in the I3C_SCNDRY_SCL_I2C_FM_TIMNG register */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_Msk       _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) Register Mask  */


/* -------- I3C_SCNDRY_SCL_I2C_FMP_TIMNG : (I3C_SCNDRY Offset: 0xC0) (R/W 32) SCL I2C Fast Mode Plus Timing Register -------- */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_RESETVALUE _UINT32_(0x100010)                                   /*  (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) SCL I2C Fast Mode Plus Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus Low Count. The SCL open-drain low count timing for   I2C fast mode plus transfers. Position */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos) /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus Low Count. The SCL open-drain low count timing for   I2C fast mode plus transfers. Mask */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT(value) (I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos)) /* Assignment of value for I2C_FMP_LCNT in the I3C_SCNDRY_SCL_I2C_FMP_TIMNG register */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus High Count. The SCL open-drain high count timing for   I2C fast mode plus transfers. Position */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos) /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus High Count. The SCL open-drain high count timing for   I2C fast mode plus transfers. Mask */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT(value) (I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos)) /* Assignment of value for I2C_FMP_HCNT in the I3C_SCNDRY_SCL_I2C_FMP_TIMNG register */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_Msk      _UINT32_(0x00FFFFFF)                                 /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) Register Mask  */


/* -------- I3C_SCNDRY_SCL_EXT_LCNT_TIMING : (I3C_SCNDRY Offset: 0xC8) (R/W 32) SCL Extended Low Count Timing Register -------- */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_RESETVALUE _UINT32_(0x20202020)                                 /*  (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) SCL Extended Low Count Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 1. SDR1 uses this register field for   data transfer. Position */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos) /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 1. SDR1 uses this register field for   data transfer. Mask */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1(value) (I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos)) /* Assignment of value for I3C_EXT_LCNT_1 in the I3C_SCNDRY_SCL_EXT_LCNT_TIMING register */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 2. SDR2 uses this register field for   data transfer. Position */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos) /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 2. SDR2 uses this register field for   data transfer. Mask */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2(value) (I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos)) /* Assignment of value for I3C_EXT_LCNT_2 in the I3C_SCNDRY_SCL_EXT_LCNT_TIMING register */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 3. SDR3 uses this register field for   data transfer. Position */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos) /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 3. SDR3 uses this register field for   data transfer. Mask */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3(value) (I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos)) /* Assignment of value for I3C_EXT_LCNT_3 in the I3C_SCNDRY_SCL_EXT_LCNT_TIMING register */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 4. SDR4 uses this register field for   data transfer. Position */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Msk (_UINT32_(0xFF) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos) /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 4. SDR4 uses this register field for   data transfer. Mask */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4(value) (I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos)) /* Assignment of value for I3C_EXT_LCNT_4 in the I3C_SCNDRY_SCL_EXT_LCNT_TIMING register */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_Msk    _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) Register Mask  */


/* -------- I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG : (I3C_SCNDRY Offset: 0xCC) (R/W 32) SCL Termination Bit Low count Timing Register -------- */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_RESETVALUE _UINT32_(0x10000000)                                 /*  (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) SCL Termination Bit Low count Timing Register  Reset Value */

#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) I3C Read Termination Bit Low count. Extended I3C Read Termination   Bit low count for I3C Read transfers. Effective Termination-Bit Low Period is derived based on the SDR   speed as shown below   SDR0 speed: I3C_PP_LCNT + I3C_EXT_TERMN_LCNT    SDR1 speed: I3C_EXT_LCNT_1 + I3C_EXT_TERMN_LCNT   SDR2 speed: I3C_EXT_LCNT_2 + I3C_EXT_TERMN_LCNT   SDR3 speed: I3C_EXT_LCNT_3 + I3C_EXT_TERMN_LCNT   SDR4 speed: I3C_EXT_LCNT_4 + I3C_EXT_TERMN_LCNT Position */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Msk (_UINT32_(0xF) << I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos) /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) I3C Read Termination Bit Low count. Extended I3C Read Termination   Bit low count for I3C Read transfers. Effective Termination-Bit Low Period is derived based on the SDR   speed as shown below   SDR0 speed: I3C_PP_LCNT + I3C_EXT_TERMN_LCNT    SDR1 speed: I3C_EXT_LCNT_1 + I3C_EXT_TERMN_LCNT   SDR2 speed: I3C_EXT_LCNT_2 + I3C_EXT_TERMN_LCNT   SDR3 speed: I3C_EXT_LCNT_3 + I3C_EXT_TERMN_LCNT   SDR4 speed: I3C_EXT_LCNT_4 + I3C_EXT_TERMN_LCNT Mask */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT(value) (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos)) /* Assignment of value for I3C_EXT_TERMN_LCNT in the I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG register */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos _UINT32_(28)                                         /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) STOP HOLD Count. Stop Hold Count in terms of core_clks which is used for   generation of Stop Hold generation in Controller Mode. Position */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Msk (_UINT32_(0xF) << I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos) /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) STOP HOLD Count. Stop Hold Count in terms of core_clks which is used for   generation of Stop Hold generation in Controller Mode. Mask */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT(value) (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos)) /* Assignment of value for STOP_HLD_CNT in the I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG register */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_Msk _UINT32_(0xF000000F)                                 /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) Register Mask  */


/* -------- I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING : (I3C_SCNDRY Offset: 0xD0) (R/W 32) SDA Hold and Mode Switch Delay Timing Register -------- */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_RESETVALUE _UINT32_(0x10000)                                    /*  (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) SDA Hold and Mode Switch Delay Timing Register  Reset Value */

#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_oe with respect to sda_out while   switching the transfer from OD1 (Open-Drain Mode SDA=1) to PP1 (Push-Pull Mode SDA=1). The valid value can   range from 0 to 4. Others are reserved. Position */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Msk (_UINT32_(0x7) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos) /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_oe with respect to sda_out while   switching the transfer from OD1 (Open-Drain Mode SDA=1) to PP1 (Push-Pull Mode SDA=1). The valid value can   range from 0 to 4. Others are reserved. Mask */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY(value) (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Msk & (_UINT32_(value) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos)) /* Assignment of value for SDA_OD_PP_SWITCH_DLY in the I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING register */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_out with respect to sda_oe (in   terms of the core clock period) while switching the transfer from PP1 (Push-Pull Mode SDA=1) to OD1 (Open-Drain   SDA=1). The valid value can range from 0 to 4. Others are Reserved. Position */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Msk (_UINT32_(0x7) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos) /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_out with respect to sda_oe (in   terms of the core clock period) while switching the transfer from PP1 (Push-Pull Mode SDA=1) to OD1 (Open-Drain   SDA=1). The valid value can range from 0 to 4. Others are Reserved. Mask */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY(value) (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Msk & (_UINT32_(value) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos)) /* Assignment of value for SDA_PP_OD_SWITCH_DLY in the I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING register */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field controls the hold time (in term of the core clock period) of the   transmit data (SDA) with respect to the SCL edge in FM FM+ SDR and DDR speed mode of operations. This field   is not applicable for the ternary speed modes. The valid values are 1 to 7. Others are Reserved. Position */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Msk (_UINT32_(0x7) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos) /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) This field controls the hold time (in term of the core clock period) of the   transmit data (SDA) with respect to the SCL edge in FM FM+ SDR and DDR speed mode of operations. This field   is not applicable for the ternary speed modes. The valid values are 1 to 7. Others are Reserved. Mask */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD(value) (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Msk & (_UINT32_(value) << I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos)) /* Assignment of value for SDA_TX_HOLD in the I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING register */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_Msk _UINT32_(0x00070707)                                 /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) Register Mask  */


/* -------- I3C_SCNDRY_BUS_FREE_AVAIL_TIMING : (I3C_SCNDRY Offset: 0xD4) (R/W 32) Bus Free Timing Register -------- */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_RESETVALUE _UINT32_(0x200020)                                   /*  (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) Bus Free Timing Register  Reset Value */

#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) This register field is used only in Master mode of operation. I3C Bus Free Count Value.   In Pure Bus System, this field represents tCAS parameter. In Mixed Bus system, this field is expected to be   programmed to tLOW of I2C Timing. Position */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos) /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) This register field is used only in Master mode of operation. I3C Bus Free Count Value.   In Pure Bus System, this field represents tCAS parameter. In Mixed Bus system, this field is expected to be   programmed to tLOW of I2C Timing. Mask */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME(value) (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Msk & (_UINT32_(value) << I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos)) /* Assignment of value for BUS_FREE_TIME in the I3C_SCNDRY_BUS_FREE_AVAIL_TIMING register */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) This register field is used only in Slave mode of operation. Bus    Available Count Value. This field is used by the Slave/Non-current Master to initiate an IBI after STOP   condition. Position */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Msk (_UINT32_(0xFFFF) << I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos) /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) This register field is used only in Slave mode of operation. Bus    Available Count Value. This field is used by the Slave/Non-current Master to initiate an IBI after STOP   condition. Mask */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME(value) (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Msk & (_UINT32_(value) << I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos)) /* Assignment of value for BUS_AVAILABLE_TIME in the I3C_SCNDRY_BUS_FREE_AVAIL_TIMING register */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_Msk  _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) Register Mask  */


/* -------- I3C_SCNDRY_BUS_IDLE_TIMING : (I3C_SCNDRY Offset: 0xD8) (R/W 32) Bus Idle Timing Register -------- */
#define I3C_SCNDRY_BUS_IDLE_TIMING_RESETVALUE _UINT32_(0x20)                                       /*  (I3C_SCNDRY_BUS_IDLE_TIMING) Bus Idle Timing Register  Reset Value */

#define I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_BUS_IDLE_TIMING) Bus Idle Count Value. This field is used by the controller in Slave or   Non-Current Master mode to initiate Hot-Join request if the dynamic address is not valid. Position */
#define I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME_Msk (_UINT32_(0xFFFFF) << I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos) /* (I3C_SCNDRY_BUS_IDLE_TIMING) Bus Idle Count Value. This field is used by the controller in Slave or   Non-Current Master mode to initiate Hot-Join request if the dynamic address is not valid. Mask */
#define I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME(value) (I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME_Msk & (_UINT32_(value) << I3C_SCNDRY_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos)) /* Assignment of value for BUS_IDLE_TIME in the I3C_SCNDRY_BUS_IDLE_TIMING register */
#define I3C_SCNDRY_BUS_IDLE_TIMING_Msk        _UINT32_(0x000FFFFF)                                 /* (I3C_SCNDRY_BUS_IDLE_TIMING) Register Mask  */


/* -------- I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT : (I3C_SCNDRY Offset: 0xDC) (R/W 32) SCL_LOW_MST_TIMEOUT Register -------- */
#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_RESETVALUE _UINT32_(0x3567E0)                                   /*  (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT) SCL_LOW_MST_TIMEOUT Register  Reset Value */

#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT) This count defines the number of core clock periods to count   for generation of the SCL Low Bus Reset Pattern. Position */
#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Msk (_UINT32_(0x7FFFFFF) << I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos) /* (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT) This count defines the number of core clock periods to count   for generation of the SCL Low Bus Reset Pattern. Mask */
#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT(value) (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Msk & (_UINT32_(value) << I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos)) /* Assignment of value for SCL_LOW_MST_TIMEOUT_COUNT in the I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT register */
#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_Msk _UINT32_(0x07FFFFFF)                                 /* (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT) Register Mask  */


/* -------- I3C_SCNDRY_I3C_VER_ID : (I3C_SCNDRY Offset: 0xE0) ( R/ 32) I3C Version ID Register -------- */
#define I3C_SCNDRY_I3C_VER_ID_RESETVALUE      _UINT32_(0x3130312A)                                 /*  (I3C_SCNDRY_I3C_VER_ID) I3C Version ID Register  Reset Value */

#define I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID_Pos  _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_VER_ID) Current release number. This field indicates the blocks current release   number that is read by an application. For example, release number 1.00a is represented in ASCII as   0x313030. Lower 8 bits read from this register can be ignored by the application. An application reading   this register along with the I3C_VER_TYPE register, gathers details of the current release. Position */
#define I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID_Msk  (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID_Pos) /* (I3C_SCNDRY_I3C_VER_ID) Current release number. This field indicates the blocks current release   number that is read by an application. For example, release number 1.00a is represented in ASCII as   0x313030. Lower 8 bits read from this register can be ignored by the application. An application reading   this register along with the I3C_VER_TYPE register, gathers details of the current release. Mask */
#define I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID(value) (I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_VER_ID_I3C_VER_ID_Pos)) /* Assignment of value for I3C_VER_ID in the I3C_SCNDRY_I3C_VER_ID register */
#define I3C_SCNDRY_I3C_VER_ID_Msk             _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_I3C_VER_ID) Register Mask  */


/* -------- I3C_SCNDRY_I3C_VER_TYPE : (I3C_SCNDRY Offset: 0xE4) ( R/ 32) I3C Version Type Register -------- */
#define I3C_SCNDRY_I3C_VER_TYPE_RESETVALUE    _UINT32_(0x6C633030)                                 /*  (I3C_SCNDRY_I3C_VER_TYPE) I3C Version Type Register  Reset Value */

#define I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_VER_TYPE) Current release type. This field indicates the Blocks current release type   that is read by an application. For example, release type ga is represented in ASCII as 0x6761 and ea is   represented as 0x6561. Lower 16 bits read from this register can be ignored by the application if release type   is ga. If release type is ea the lower 16 bits represents the ea release version. An application reading   this register along with the I3C_VER_ID register, gathers details of the current release. Position */
#define I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE_Msk (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE_Pos) /* (I3C_SCNDRY_I3C_VER_TYPE) Current release type. This field indicates the Blocks current release type   that is read by an application. For example, release type ga is represented in ASCII as 0x6761 and ea is   represented as 0x6561. Lower 16 bits read from this register can be ignored by the application if release type   is ga. If release type is ea the lower 16 bits represents the ea release version. An application reading   this register along with the I3C_VER_ID register, gathers details of the current release. Mask */
#define I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE(value) (I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_VER_TYPE_I3C_VER_TYPE_Pos)) /* Assignment of value for I3C_VER_TYPE in the I3C_SCNDRY_I3C_VER_TYPE register */
#define I3C_SCNDRY_I3C_VER_TYPE_Msk           _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_I3C_VER_TYPE) Register Mask  */


/* -------- I3C_SCNDRY_Q_SIZ : (I3C_SCNDRY Offset: 0xE8) ( R/ 32) I3C Queue Size Capability Register -------- */
#define I3C_SCNDRY_Q_SIZ_RESETVALUE           _UINT32_(0x31244)                                    /*  (I3C_SCNDRY_Q_SIZ) I3C Queue Size Capability Register  Reset Value */

#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos       _UINT32_(0)                                          /* (I3C_SCNDRY_Q_SIZ) Transmit Data Buffer Size. This field reflects the configured Transmit Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Msk       (_UINT32_(0xF) << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos)   /* (I3C_SCNDRY_Q_SIZ) Transmit Data Buffer Size. This field reflects the configured Transmit Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Mask */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ(value)    (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos)) /* Assignment of value for TX_BUF_SIZ in the I3C_SCNDRY_Q_SIZ register */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_2_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_Q_SIZ) 4: 32 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_Q_SIZ) 5: 64 DWORDS  */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_2  (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_2_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_4  (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_4_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_8  (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_8_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_16 (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_16_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_32 (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_32_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 4: 32 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_64 (I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_DWORDS_64_Val << I3C_SCNDRY_Q_SIZ_TX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 5: 64 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos       _UINT32_(4)                                          /* (I3C_SCNDRY_Q_SIZ) Receive Data Buffer Size. This field reflects the configured Receive Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Msk       (_UINT32_(0xF) << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos)   /* (I3C_SCNDRY_Q_SIZ) Receive Data Buffer Size. This field reflects the configured Receive Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Mask */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ(value)    (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos)) /* Assignment of value for RX_BUF_SIZ in the I3C_SCNDRY_Q_SIZ register */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_2_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_32_Val _UINT32_(0x4)                                        /* (I3C_SCNDRY_Q_SIZ) 4: 32 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_64_Val _UINT32_(0x5)                                        /* (I3C_SCNDRY_Q_SIZ) 5: 64 DWORDS  */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_2  (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_2_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_4  (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_4_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_8  (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_8_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_16 (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_16_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_32 (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_32_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 4: 32 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_64 (I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_DWORDS_64_Val << I3C_SCNDRY_Q_SIZ_RX_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 5: 64 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos      _UINT32_(8)                                          /* (I3C_SCNDRY_Q_SIZ) Command Queue Size. This field reflects the configured Command Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Msk      (_UINT32_(0xF) << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos)  /* (I3C_SCNDRY_Q_SIZ) Command Queue Size. This field reflects the configured Command Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ(value)   (I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos)) /* Assignment of value for CMD_BUF_SIZ in the I3C_SCNDRY_Q_SIZ register */
#define   I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_2_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS  */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_2 (I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_2_Val << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_4 (I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_4_Val << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_8 (I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_8_Val << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_16 (I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_DWORDS_16_Val << I3C_SCNDRY_Q_SIZ_CMD_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos     _UINT32_(12)                                         /* (I3C_SCNDRY_Q_SIZ) Response Queue Size. This field reflects the configured Response Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Msk     (_UINT32_(0xF) << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) Response Queue Size. This field reflects the configured Response Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ(value)  (I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos)) /* Assignment of value for RESP_BUF_SIZ in the I3C_SCNDRY_Q_SIZ register */
#define   I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_2_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS  */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_2 (I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_2_Val << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_4 (I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_4_Val << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_8 (I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_8_Val << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_16 (I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_DWORDS_16_Val << I3C_SCNDRY_Q_SIZ_RESP_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos      _UINT32_(16)                                         /* (I3C_SCNDRY_Q_SIZ) IBI Queue Size. This field reflects the configured IBI Queue size (in DWORDS)   in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Msk      (_UINT32_(0xF) << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos)  /* (I3C_SCNDRY_Q_SIZ) IBI Queue Size. This field reflects the configured IBI Queue size (in DWORDS)   in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ(value)   (I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Msk & (_UINT32_(value) << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos)) /* Assignment of value for IBI_BUF_SIZ in the I3C_SCNDRY_Q_SIZ register */
#define   I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_2_Val _UINT32_(0x0)                                        /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_4_Val _UINT32_(0x1)                                        /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_8_Val _UINT32_(0x2)                                        /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS  */
#define   I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_16_Val _UINT32_(0x3)                                        /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS  */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_2 (I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_2_Val << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 0: 2 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_4 (I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_4_Val << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 1: 4 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_8 (I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_8_Val << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 2: 8 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_16 (I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_DWORDS_16_Val << I3C_SCNDRY_Q_SIZ_IBI_BUF_SIZ_Pos) /* (I3C_SCNDRY_Q_SIZ) 3: 16 DWORDS Position */
#define I3C_SCNDRY_Q_SIZ_Msk                  _UINT32_(0x000FFFFF)                                 /* (I3C_SCNDRY_Q_SIZ) Register Mask  */


/* -------- I3C_SCNDRY_WAP_CFG : (I3C_SCNDRY Offset: 0x400) (R/W 32) I3C  Config Register -------- */
#define I3C_SCNDRY_WAP_CFG_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_CFG) I3C  Config Register  Reset Value */

#define I3C_SCNDRY_WAP_CFG_PORT_SEL_Pos       _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_CFG) Port Select Position */
#define I3C_SCNDRY_WAP_CFG_PORT_SEL_Msk       (_UINT32_(0xF) << I3C_SCNDRY_WAP_CFG_PORT_SEL_Pos)   /* (I3C_SCNDRY_WAP_CFG) Port Select Mask */
#define I3C_SCNDRY_WAP_CFG_PORT_SEL(value)    (I3C_SCNDRY_WAP_CFG_PORT_SEL_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_PORT_SEL_Pos)) /* Assignment of value for PORT_SEL in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_TXDMA_BEAT_Pos     _UINT32_(8)                                          /* (I3C_SCNDRY_WAP_CFG) TX DMA Beat Select Position */
#define I3C_SCNDRY_WAP_CFG_TXDMA_BEAT_Msk     (_UINT32_(0x7) << I3C_SCNDRY_WAP_CFG_TXDMA_BEAT_Pos) /* (I3C_SCNDRY_WAP_CFG) TX DMA Beat Select Mask */
#define I3C_SCNDRY_WAP_CFG_TXDMA_BEAT(value)  (I3C_SCNDRY_WAP_CFG_TXDMA_BEAT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_TXDMA_BEAT_Pos)) /* Assignment of value for TXDMA_BEAT in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_TXDMA_EN_Pos       _UINT32_(11)                                         /* (I3C_SCNDRY_WAP_CFG) TX DMA Enable Position */
#define I3C_SCNDRY_WAP_CFG_TXDMA_EN_Msk       (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_TXDMA_EN_Pos)   /* (I3C_SCNDRY_WAP_CFG) TX DMA Enable Mask */
#define I3C_SCNDRY_WAP_CFG_TXDMA_EN(value)    (I3C_SCNDRY_WAP_CFG_TXDMA_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_TXDMA_EN_Pos)) /* Assignment of value for TXDMA_EN in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_TXDMA_TERM_Pos     _UINT32_(13)                                         /* (I3C_SCNDRY_WAP_CFG) TX DMA Terminate Position */
#define I3C_SCNDRY_WAP_CFG_TXDMA_TERM_Msk     (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_TXDMA_TERM_Pos) /* (I3C_SCNDRY_WAP_CFG) TX DMA Terminate Mask */
#define I3C_SCNDRY_WAP_CFG_TXDMA_TERM(value)  (I3C_SCNDRY_WAP_CFG_TXDMA_TERM_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_TXDMA_TERM_Pos)) /* Assignment of value for TXDMA_TERM in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_RXDMA_BEAT_Pos     _UINT32_(16)                                         /* (I3C_SCNDRY_WAP_CFG) RX DMA Beat Select Position */
#define I3C_SCNDRY_WAP_CFG_RXDMA_BEAT_Msk     (_UINT32_(0x7) << I3C_SCNDRY_WAP_CFG_RXDMA_BEAT_Pos) /* (I3C_SCNDRY_WAP_CFG) RX DMA Beat Select Mask */
#define I3C_SCNDRY_WAP_CFG_RXDMA_BEAT(value)  (I3C_SCNDRY_WAP_CFG_RXDMA_BEAT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_RXDMA_BEAT_Pos)) /* Assignment of value for RXDMA_BEAT in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_RXDMA_EN_Pos       _UINT32_(19)                                         /* (I3C_SCNDRY_WAP_CFG) RX DMA Enable Position */
#define I3C_SCNDRY_WAP_CFG_RXDMA_EN_Msk       (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_RXDMA_EN_Pos)   /* (I3C_SCNDRY_WAP_CFG) RX DMA Enable Mask */
#define I3C_SCNDRY_WAP_CFG_RXDMA_EN(value)    (I3C_SCNDRY_WAP_CFG_RXDMA_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_RXDMA_EN_Pos)) /* Assignment of value for RXDMA_EN in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_RXDMA_TERM_Pos     _UINT32_(21)                                         /* (I3C_SCNDRY_WAP_CFG) RX DMA Terminate Position */
#define I3C_SCNDRY_WAP_CFG_RXDMA_TERM_Msk     (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_RXDMA_TERM_Pos) /* (I3C_SCNDRY_WAP_CFG) RX DMA Terminate Mask */
#define I3C_SCNDRY_WAP_CFG_RXDMA_TERM(value)  (I3C_SCNDRY_WAP_CFG_RXDMA_TERM_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_RXDMA_TERM_Pos)) /* Assignment of value for RXDMA_TERM in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN_Pos   _UINT32_(24)                                         /* (I3C_SCNDRY_WAP_CFG) Stuck SDA Enable Position */
#define I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN_Pos) /* (I3C_SCNDRY_WAP_CFG) Stuck SDA Enable Mask */
#define I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN(value) (I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_STUCK_SDA_EN_Pos)) /* Assignment of value for STUCK_SDA_EN in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL_Pos  _UINT32_(25)                                         /* (I3C_SCNDRY_WAP_CFG) Stuck SDA Clock Select Position */
#define I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL_Msk  (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL_Pos) /* (I3C_SCNDRY_WAP_CFG) Stuck SDA Clock Select Mask */
#define I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL(value) (I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_STUCK_CLK_SEL_Pos)) /* Assignment of value for STUCK_CLK_SEL in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_SCL_LOW_EN_Pos     _UINT32_(28)                                         /* (I3C_SCNDRY_WAP_CFG) SCL Low Detect Enable Position */
#define I3C_SCNDRY_WAP_CFG_SCL_LOW_EN_Msk     (_UINT32_(0x1) << I3C_SCNDRY_WAP_CFG_SCL_LOW_EN_Pos) /* (I3C_SCNDRY_WAP_CFG) SCL Low Detect Enable Mask */
#define I3C_SCNDRY_WAP_CFG_SCL_LOW_EN(value)  (I3C_SCNDRY_WAP_CFG_SCL_LOW_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_CFG_SCL_LOW_EN_Pos)) /* Assignment of value for SCL_LOW_EN in the I3C_SCNDRY_WAP_CFG register */
#define I3C_SCNDRY_WAP_CFG_Msk                _UINT32_(0x132F2F0F)                                 /* (I3C_SCNDRY_WAP_CFG) Register Mask  */


/* -------- I3C_SCNDRY_WAP_RST_CTRL : (I3C_SCNDRY Offset: 0x404) (R/W 32) I3C  Reset Control Register -------- */
#define I3C_SCNDRY_WAP_RST_CTRL_RESETVALUE    _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_RST_CTRL) I3C  Reset Control Register  Reset Value */

#define I3C_SCNDRY_WAP_RST_CTRL_SFT_RST_Pos   _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_RST_CTRL) Soft Reset wrapper Registers Position */
#define I3C_SCNDRY_WAP_RST_CTRL_SFT_RST_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_RST_CTRL_SFT_RST_Pos) /* (I3C_SCNDRY_WAP_RST_CTRL) Soft Reset wrapper Registers Mask */
#define I3C_SCNDRY_WAP_RST_CTRL_SFT_RST(value) (I3C_SCNDRY_WAP_RST_CTRL_SFT_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_RST_CTRL_SFT_RST_Pos)) /* Assignment of value for SFT_RST in the I3C_SCNDRY_WAP_RST_CTRL register */
#define I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_WAP_RST_CTRL) TX DMA Interface Reset Position */
#define I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST_Pos) /* (I3C_SCNDRY_WAP_RST_CTRL) TX DMA Interface Reset Mask */
#define I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST(value) (I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_RST_CTRL_TXDMAIF_RST_Pos)) /* Assignment of value for TXDMAIF_RST in the I3C_SCNDRY_WAP_RST_CTRL register */
#define I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_WAP_RST_CTRL) RX DMA Interface Reset Position */
#define I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST_Pos) /* (I3C_SCNDRY_WAP_RST_CTRL) RX DMA Interface Reset Mask */
#define I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST(value) (I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_RST_CTRL_RXDMAIF_RST_Pos)) /* Assignment of value for RXDMAIF_RST in the I3C_SCNDRY_WAP_RST_CTRL register */
#define I3C_SCNDRY_WAP_RST_CTRL_Msk           _UINT32_(0x00000031)                                 /* (I3C_SCNDRY_WAP_RST_CTRL) Register Mask  */


/* -------- I3C_SCNDRY_WAP_TX_TIMOUT : (I3C_SCNDRY Offset: 0x408) (R/W 32) I3C DMA TX Timeout Register -------- */
#define I3C_SCNDRY_WAP_TX_TIMOUT_RESETVALUE   _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_TX_TIMOUT) I3C DMA TX Timeout Register  Reset Value */

#define I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_TX_TIMOUT) TX Timeout Position */
#define I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT_Pos) /* (I3C_SCNDRY_WAP_TX_TIMOUT) TX Timeout Mask */
#define I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT(value) (I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_TX_TIMOUT_TX_TMOUT_Pos)) /* Assignment of value for TX_TMOUT in the I3C_SCNDRY_WAP_TX_TIMOUT register */
#define I3C_SCNDRY_WAP_TX_TIMOUT_Msk          _UINT32_(0x000000FF)                                 /* (I3C_SCNDRY_WAP_TX_TIMOUT) Register Mask  */


/* -------- I3C_SCNDRY_WAP_RX_TIMOUT : (I3C_SCNDRY Offset: 0x40C) (R/W 32) I3C DMA RX Timeout Register -------- */
#define I3C_SCNDRY_WAP_RX_TIMOUT_RESETVALUE   _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_RX_TIMOUT) I3C DMA RX Timeout Register  Reset Value */

#define I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_RX_TIMOUT) RX Timeout Position */
#define I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT_Msk (_UINT32_(0xFF) << I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT_Pos) /* (I3C_SCNDRY_WAP_RX_TIMOUT) RX Timeout Mask */
#define I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT(value) (I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_RX_TIMOUT_RX_TMOUT_Pos)) /* Assignment of value for RX_TMOUT in the I3C_SCNDRY_WAP_RX_TIMOUT register */
#define I3C_SCNDRY_WAP_RX_TIMOUT_Msk          _UINT32_(0x000000FF)                                 /* (I3C_SCNDRY_WAP_RX_TIMOUT) Register Mask  */


/* -------- I3C_SCNDRY_WAP_SDA_SCL_TIMOUT : (I3C_SCNDRY Offset: 0x410) (R/W 32) I3C Stuck SDA SCL Timeout Register -------- */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_RESETVALUE _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) I3C Stuck SDA SCL Timeout Register  Reset Value */

#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) Stuck SDA Timeout Position */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT_Msk (_UINT32_(0x3FF) << I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT_Pos) /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) Stuck SDA Timeout Mask */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT(value) (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SDA_TMOUT_Pos)) /* Assignment of value for SDA_TMOUT in the I3C_SCNDRY_WAP_SDA_SCL_TIMOUT register */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) SCL Low Timeout Position */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT_Msk (_UINT32_(0x3FF) << I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT_Pos) /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) SCL Low Timeout Mask */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT(value) (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_SCL_TMOUT_Pos)) /* Assignment of value for SCL_TMOUT in the I3C_SCNDRY_WAP_SDA_SCL_TIMOUT register */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_Msk     _UINT32_(0x03FF03FF)                                 /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) Register Mask  */


/* -------- I3C_SCNDRY_WAP_STS : (I3C_SCNDRY Offset: 0x414) (R/W 32) I3C Wrapper Status Register -------- */
#define I3C_SCNDRY_WAP_STS_RESETVALUE         _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_STS) I3C Wrapper Status Register  Reset Value */

#define I3C_SCNDRY_WAP_STS_txdmaif_tmout_Pos  _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Timeout Status Position */
#define I3C_SCNDRY_WAP_STS_txdmaif_tmout_Msk  (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_txdmaif_tmout_Pos) /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Timeout Status Mask */
#define I3C_SCNDRY_WAP_STS_txdmaif_tmout(value) (I3C_SCNDRY_WAP_STS_txdmaif_tmout_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_txdmaif_tmout_Pos)) /* Assignment of value for txdmaif_tmout in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_txdmaif_err_Pos    _UINT32_(1)                                          /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Error Status Position */
#define I3C_SCNDRY_WAP_STS_txdmaif_err_Msk    (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_txdmaif_err_Pos) /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Error Status Mask */
#define I3C_SCNDRY_WAP_STS_txdmaif_err(value) (I3C_SCNDRY_WAP_STS_txdmaif_err_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_txdmaif_err_Pos)) /* Assignment of value for txdmaif_err in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_txdmaif_busy_Pos   _UINT32_(2)                                          /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Busy Status Position */
#define I3C_SCNDRY_WAP_STS_txdmaif_busy_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_txdmaif_busy_Pos) /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Busy Status Mask */
#define I3C_SCNDRY_WAP_STS_txdmaif_busy(value) (I3C_SCNDRY_WAP_STS_txdmaif_busy_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_txdmaif_busy_Pos)) /* Assignment of value for txdmaif_busy in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_txdmaif_done_Pos   _UINT32_(3)                                          /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Done Status Position */
#define I3C_SCNDRY_WAP_STS_txdmaif_done_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_txdmaif_done_Pos) /* (I3C_SCNDRY_WAP_STS) TX DMA Interface Done Status Mask */
#define I3C_SCNDRY_WAP_STS_txdmaif_done(value) (I3C_SCNDRY_WAP_STS_txdmaif_done_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_txdmaif_done_Pos)) /* Assignment of value for txdmaif_done in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_rxdmaif_tmout_Pos  _UINT32_(4)                                          /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Timeout Status Position */
#define I3C_SCNDRY_WAP_STS_rxdmaif_tmout_Msk  (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_rxdmaif_tmout_Pos) /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Timeout Status Mask */
#define I3C_SCNDRY_WAP_STS_rxdmaif_tmout(value) (I3C_SCNDRY_WAP_STS_rxdmaif_tmout_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_rxdmaif_tmout_Pos)) /* Assignment of value for rxdmaif_tmout in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_rxdmaif_err_Pos    _UINT32_(5)                                          /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Error Status Position */
#define I3C_SCNDRY_WAP_STS_rxdmaif_err_Msk    (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_rxdmaif_err_Pos) /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Error Status Mask */
#define I3C_SCNDRY_WAP_STS_rxdmaif_err(value) (I3C_SCNDRY_WAP_STS_rxdmaif_err_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_rxdmaif_err_Pos)) /* Assignment of value for rxdmaif_err in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_rxdmaif_busy_Pos   _UINT32_(6)                                          /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Busy Status Position */
#define I3C_SCNDRY_WAP_STS_rxdmaif_busy_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_rxdmaif_busy_Pos) /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Busy Status Mask */
#define I3C_SCNDRY_WAP_STS_rxdmaif_busy(value) (I3C_SCNDRY_WAP_STS_rxdmaif_busy_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_rxdmaif_busy_Pos)) /* Assignment of value for rxdmaif_busy in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_rxdmaif_done_Pos   _UINT32_(7)                                          /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Done Status Position */
#define I3C_SCNDRY_WAP_STS_rxdmaif_done_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_rxdmaif_done_Pos) /* (I3C_SCNDRY_WAP_STS) RX DMA Interface Done Status Mask */
#define I3C_SCNDRY_WAP_STS_rxdmaif_done(value) (I3C_SCNDRY_WAP_STS_rxdmaif_done_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_rxdmaif_done_Pos)) /* Assignment of value for rxdmaif_done in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_sda_stuck_Pos      _UINT32_(8)                                          /* (I3C_SCNDRY_WAP_STS) Stuck SDA Flag Status Position */
#define I3C_SCNDRY_WAP_STS_sda_stuck_Msk      (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_sda_stuck_Pos)  /* (I3C_SCNDRY_WAP_STS) Stuck SDA Flag Status Mask */
#define I3C_SCNDRY_WAP_STS_sda_stuck(value)   (I3C_SCNDRY_WAP_STS_sda_stuck_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_sda_stuck_Pos)) /* Assignment of value for sda_stuck in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_scl_low_Pos        _UINT32_(9)                                          /* (I3C_SCNDRY_WAP_STS) SCL Low Flag Status Position */
#define I3C_SCNDRY_WAP_STS_scl_low_Msk        (_UINT32_(0x1) << I3C_SCNDRY_WAP_STS_scl_low_Pos)    /* (I3C_SCNDRY_WAP_STS) SCL Low Flag Status Mask */
#define I3C_SCNDRY_WAP_STS_scl_low(value)     (I3C_SCNDRY_WAP_STS_scl_low_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_STS_scl_low_Pos)) /* Assignment of value for scl_low in the I3C_SCNDRY_WAP_STS register */
#define I3C_SCNDRY_WAP_STS_Msk                _UINT32_(0x000003FF)                                 /* (I3C_SCNDRY_WAP_STS) Register Mask  */


/* -------- I3C_SCNDRY_WAP_INT_EN : (I3C_SCNDRY Offset: 0x418) (R/W 32) I3C Host Wrapper Interrupt Enable Register -------- */
#define I3C_SCNDRY_WAP_INT_EN_RESETVALUE      _UINT32_(0x00)                                       /*  (I3C_SCNDRY_WAP_INT_EN) I3C Host Wrapper Interrupt Enable Register  Reset Value */

#define I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Timeout Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout_Pos) /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Timeout Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout(value) (I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_txdmaif_tmout_Pos)) /* Assignment of value for txdmaif_tmout in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_err_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Error Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_err_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_txdmaif_err_Pos) /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Error Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_err(value) (I3C_SCNDRY_WAP_INT_EN_txdmaif_err_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_txdmaif_err_Pos)) /* Assignment of value for txdmaif_err in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_busy_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Busy Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_busy_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_txdmaif_busy_Pos) /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Busy Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_busy(value) (I3C_SCNDRY_WAP_INT_EN_txdmaif_busy_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_txdmaif_busy_Pos)) /* Assignment of value for txdmaif_busy in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_done_Pos _UINT32_(3)                                          /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Done Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_done_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_txdmaif_done_Pos) /* (I3C_SCNDRY_WAP_INT_EN) TX DMA Interface Done Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_txdmaif_done(value) (I3C_SCNDRY_WAP_INT_EN_txdmaif_done_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_txdmaif_done_Pos)) /* Assignment of value for txdmaif_done in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Timeout Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout_Pos) /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Timeout Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout(value) (I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_tmout_Pos)) /* Assignment of value for rxdmaif_tmout in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_err_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Error Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_err_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_err_Pos) /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Error Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_err(value) (I3C_SCNDRY_WAP_INT_EN_rxdmaif_err_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_err_Pos)) /* Assignment of value for rxdmaif_err in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy_Pos _UINT32_(6)                                          /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Busy Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy_Pos) /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Busy Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy(value) (I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_busy_Pos)) /* Assignment of value for rxdmaif_busy in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_done_Pos _UINT32_(7)                                          /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Done Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_done_Msk (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_done_Pos) /* (I3C_SCNDRY_WAP_INT_EN) RX DMA Interface Done Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_rxdmaif_done(value) (I3C_SCNDRY_WAP_INT_EN_rxdmaif_done_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_rxdmaif_done_Pos)) /* Assignment of value for rxdmaif_done in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_sda_stuck_Pos   _UINT32_(8)                                          /* (I3C_SCNDRY_WAP_INT_EN) Stuck SDA Flag Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_sda_stuck_Msk   (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_sda_stuck_Pos) /* (I3C_SCNDRY_WAP_INT_EN) Stuck SDA Flag Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_sda_stuck(value) (I3C_SCNDRY_WAP_INT_EN_sda_stuck_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_sda_stuck_Pos)) /* Assignment of value for sda_stuck in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_scl_low_Pos     _UINT32_(9)                                          /* (I3C_SCNDRY_WAP_INT_EN) SCL Low Flag Interrupt Enable Position */
#define I3C_SCNDRY_WAP_INT_EN_scl_low_Msk     (_UINT32_(0x1) << I3C_SCNDRY_WAP_INT_EN_scl_low_Pos) /* (I3C_SCNDRY_WAP_INT_EN) SCL Low Flag Interrupt Enable Mask */
#define I3C_SCNDRY_WAP_INT_EN_scl_low(value)  (I3C_SCNDRY_WAP_INT_EN_scl_low_Msk & (_UINT32_(value) << I3C_SCNDRY_WAP_INT_EN_scl_low_Pos)) /* Assignment of value for scl_low in the I3C_SCNDRY_WAP_INT_EN register */
#define I3C_SCNDRY_WAP_INT_EN_Msk             _UINT32_(0x000003FF)                                 /* (I3C_SCNDRY_WAP_INT_EN) Register Mask  */


/* -------- I3C_SCNDRY_I3C_CFG0 : (I3C_SCNDRY Offset: 0x420) (R/W 32) I3C Wrapper Target Config 0 Register -------- */
#define I3C_SCNDRY_I3C_CFG0_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_I3C_CFG0) I3C Wrapper Target Config 0 Register  Reset Value */

#define I3C_SCNDRY_I3C_CFG0_I2C_MOD_Pos       _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_CFG0) I2C or I3C mode select signal Position */
#define I3C_SCNDRY_I3C_CFG0_I2C_MOD_Msk       (_UINT32_(0x1) << I3C_SCNDRY_I3C_CFG0_I2C_MOD_Pos)   /* (I3C_SCNDRY_I3C_CFG0) I2C or I3C mode select signal Mask */
#define I3C_SCNDRY_I3C_CFG0_I2C_MOD(value)    (I3C_SCNDRY_I3C_CFG0_I2C_MOD_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG0_I2C_MOD_Pos)) /* Assignment of value for I2C_MOD in the I3C_SCNDRY_I3C_CFG0 register */
#define I3C_SCNDRY_I3C_CFG0_ACT_MOD_Pos       _UINT32_(1)                                          /* (I3C_SCNDRY_I3C_CFG0) Target  activity mode for GETSTATUS CCC Position */
#define I3C_SCNDRY_I3C_CFG0_ACT_MOD_Msk       (_UINT32_(0x3) << I3C_SCNDRY_I3C_CFG0_ACT_MOD_Pos)   /* (I3C_SCNDRY_I3C_CFG0) Target  activity mode for GETSTATUS CCC Mask */
#define I3C_SCNDRY_I3C_CFG0_ACT_MOD(value)    (I3C_SCNDRY_I3C_CFG0_ACT_MOD_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG0_ACT_MOD_Pos)) /* Assignment of value for ACT_MOD in the I3C_SCNDRY_I3C_CFG0 register */
#define I3C_SCNDRY_I3C_CFG0_PNDNG_INT_Pos     _UINT32_(4)                                          /* (I3C_SCNDRY_I3C_CFG0) Pending interrupt information for GETSTATUS CCC Position */
#define I3C_SCNDRY_I3C_CFG0_PNDNG_INT_Msk     (_UINT32_(0xF) << I3C_SCNDRY_I3C_CFG0_PNDNG_INT_Pos) /* (I3C_SCNDRY_I3C_CFG0) Pending interrupt information for GETSTATUS CCC Mask */
#define I3C_SCNDRY_I3C_CFG0_PNDNG_INT(value)  (I3C_SCNDRY_I3C_CFG0_PNDNG_INT_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG0_PNDNG_INT_Pos)) /* Assignment of value for PNDNG_INT in the I3C_SCNDRY_I3C_CFG0 register */
#define I3C_SCNDRY_I3C_CFG0_STATIC_ADDR_Pos   _UINT32_(8)                                          /* (I3C_SCNDRY_I3C_CFG0) Slave static address value Position */
#define I3C_SCNDRY_I3C_CFG0_STATIC_ADDR_Msk   (_UINT32_(0x7F) << I3C_SCNDRY_I3C_CFG0_STATIC_ADDR_Pos) /* (I3C_SCNDRY_I3C_CFG0) Slave static address value Mask */
#define I3C_SCNDRY_I3C_CFG0_STATIC_ADDR(value) (I3C_SCNDRY_I3C_CFG0_STATIC_ADDR_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG0_STATIC_ADDR_Pos)) /* Assignment of value for STATIC_ADDR in the I3C_SCNDRY_I3C_CFG0 register */
#define I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN_Pos   _UINT32_(15)                                         /* (I3C_SCNDRY_I3C_CFG0) Slave static address enable Position */
#define I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN_Msk   (_UINT32_(0x1) << I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN_Pos) /* (I3C_SCNDRY_I3C_CFG0) Slave static address enable Mask */
#define I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN(value) (I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG0_STA_ADDR_EN_Pos)) /* Assignment of value for STA_ADDR_EN in the I3C_SCNDRY_I3C_CFG0 register */
#define I3C_SCNDRY_I3C_CFG0_Msk               _UINT32_(0x0000FFF7)                                 /* (I3C_SCNDRY_I3C_CFG0) Register Mask  */


/* -------- I3C_SCNDRY_I3C_CFG1 : (I3C_SCNDRY Offset: 0x424) (R/W 32) I3C Wrapper Config 1 Register -------- */
#define I3C_SCNDRY_I3C_CFG1_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_I3C_CFG1) I3C Wrapper Config 1 Register  Reset Value */

#define I3C_SCNDRY_I3C_CFG1_PID_LOW_Pos       _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_CFG1) Lower 32 bits of Target Device's 48-bit Provisioned ID Position */
#define I3C_SCNDRY_I3C_CFG1_PID_LOW_Msk       (_UINT32_(0xFFFFFFFF) << I3C_SCNDRY_I3C_CFG1_PID_LOW_Pos) /* (I3C_SCNDRY_I3C_CFG1) Lower 32 bits of Target Device's 48-bit Provisioned ID Mask */
#define I3C_SCNDRY_I3C_CFG1_PID_LOW(value)    (I3C_SCNDRY_I3C_CFG1_PID_LOW_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG1_PID_LOW_Pos)) /* Assignment of value for PID_LOW in the I3C_SCNDRY_I3C_CFG1 register */
#define I3C_SCNDRY_I3C_CFG1_Msk               _UINT32_(0xFFFFFFFF)                                 /* (I3C_SCNDRY_I3C_CFG1) Register Mask  */


/* -------- I3C_SCNDRY_I3C_CFG2 : (I3C_SCNDRY Offset: 0x428) (R/W 32) I3C Config 2 Register -------- */
#define I3C_SCNDRY_I3C_CFG2_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_I3C_CFG2) I3C Config 2 Register  Reset Value */

#define I3C_SCNDRY_I3C_CFG2_PID_HIGH_Pos      _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_CFG2) Upper 16 bits of Target Device's 48-bit Provisioned ID Position */
#define I3C_SCNDRY_I3C_CFG2_PID_HIGH_Msk      (_UINT32_(0xFFFF) << I3C_SCNDRY_I3C_CFG2_PID_HIGH_Pos) /* (I3C_SCNDRY_I3C_CFG2) Upper 16 bits of Target Device's 48-bit Provisioned ID Mask */
#define I3C_SCNDRY_I3C_CFG2_PID_HIGH(value)   (I3C_SCNDRY_I3C_CFG2_PID_HIGH_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG2_PID_HIGH_Pos)) /* Assignment of value for PID_HIGH in the I3C_SCNDRY_I3C_CFG2 register */
#define I3C_SCNDRY_I3C_CFG2_DCR_Pos           _UINT32_(16)                                         /* (I3C_SCNDRY_I3C_CFG2) Device Charactoristics Register Value Position */
#define I3C_SCNDRY_I3C_CFG2_DCR_Msk           (_UINT32_(0xFF) << I3C_SCNDRY_I3C_CFG2_DCR_Pos)      /* (I3C_SCNDRY_I3C_CFG2) Device Charactoristics Register Value Mask */
#define I3C_SCNDRY_I3C_CFG2_DCR(value)        (I3C_SCNDRY_I3C_CFG2_DCR_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG2_DCR_Pos)) /* Assignment of value for DCR in the I3C_SCNDRY_I3C_CFG2 register */
#define I3C_SCNDRY_I3C_CFG2_Msk               _UINT32_(0x00FFFFFF)                                 /* (I3C_SCNDRY_I3C_CFG2) Register Mask  */


/* -------- I3C_SCNDRY_I3C_CFG3 : (I3C_SCNDRY Offset: 0x42C) (R/W 32) I3C Config 3 Register -------- */
#define I3C_SCNDRY_I3C_CFG3_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_I3C_CFG3) I3C Config 3 Register  Reset Value */

#define I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED_Pos  _UINT32_(0)                                          /* (I3C_SCNDRY_I3C_CFG3) Slave maximum read data rate Position */
#define I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED_Msk  (_UINT32_(0x7) << I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED_Pos) /* (I3C_SCNDRY_I3C_CFG3) Slave maximum read data rate Mask */
#define I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED(value) (I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG3_MAX_RD_SPEED_Pos)) /* Assignment of value for MAX_RD_SPEED in the I3C_SCNDRY_I3C_CFG3 register */
#define I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED_Pos  _UINT32_(4)                                          /* (I3C_SCNDRY_I3C_CFG3) Slave maximum write data rate Position */
#define I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED_Msk  (_UINT32_(0x7) << I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED_Pos) /* (I3C_SCNDRY_I3C_CFG3) Slave maximum write data rate Mask */
#define I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED(value) (I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG3_MAX_WR_SPEED_Pos)) /* Assignment of value for MAX_WR_SPEED in the I3C_SCNDRY_I3C_CFG3 register */
#define I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_I3C_CFG3) Slave maximum clock data turnaround time Position */
#define I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM_Msk (_UINT32_(0x7) << I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM_Pos) /* (I3C_SCNDRY_I3C_CFG3) Slave maximum clock data turnaround time Mask */
#define I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM(value) (I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG3_CLK_D_TAR_TIM_Pos)) /* Assignment of value for CLK_D_TAR_TIM in the I3C_SCNDRY_I3C_CFG3 register */
#define I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE_Pos _UINT32_(16)                                         /* (I3C_SCNDRY_I3C_CFG3) Slave declared maximum IBI payload size Position */
#define I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE_Msk (_UINT32_(0xFF) << I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE_Pos) /* (I3C_SCNDRY_I3C_CFG3) Slave declared maximum IBI payload size Mask */
#define I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE(value) (I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG3_IBI_PAYLD_SIZE_Pos)) /* Assignment of value for IBI_PAYLD_SIZE in the I3C_SCNDRY_I3C_CFG3 register */
#define I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR_Pos _UINT32_(24)                                         /* (I3C_SCNDRY_I3C_CFG3) Indicates if the I3C host is transferring in I2C mode Position */
#define I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR_Msk (_UINT32_(0x1) << I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR_Pos) /* (I3C_SCNDRY_I3C_CFG3) Indicates if the I3C host is transferring in I2C mode Mask */
#define I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR(value) (I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR_Msk & (_UINT32_(value) << I3C_SCNDRY_I3C_CFG3_MAS_LGCY_I2C_TXFR_Pos)) /* Assignment of value for MAS_LGCY_I2C_TXFR in the I3C_SCNDRY_I3C_CFG3 register */
#define I3C_SCNDRY_I3C_CFG3_Msk               _UINT32_(0x01FF0777)                                 /* (I3C_SCNDRY_I3C_CFG3) Register Mask  */


/* -------- I3C_SCNDRY_DBG0_REG : (I3C_SCNDRY Offset: 0x4D4) ( R/ 32) I3C Debug 0 Register -------- */
#define I3C_SCNDRY_DBG0_REG_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DBG0_REG) I3C Debug 0 Register  Reset Value */

#define I3C_SCNDRY_DBG0_REG_dbg_bus_owner_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_bus_owner_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_bus_owner_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_bus_owner(value) (I3C_SCNDRY_DBG0_REG_dbg_bus_owner_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_bus_owner_Pos)) /* Assignment of value for dbg_bus_owner in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od(value) (I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_scl_pp_od_Pos)) /* Assignment of value for dbg_scl_pp_od in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od(value) (I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_sda_pp_od_Pos)) /* Assignment of value for dbg_sda_pp_od in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level_Pos _UINT32_(3)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level(value) (I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_scl_signal_level_Pos)) /* Assignment of value for dbg_scl_signal_level in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level_Pos _UINT32_(4)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level(value) (I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_sda_signal_level_Pos)) /* Assignment of value for dbg_sda_signal_level in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full_Pos _UINT32_(5)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full(value) (I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_full_Pos)) /* Assignment of value for dbg_cmd_queue_full in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty_Pos _UINT32_(6)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty(value) (I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_cmd_queue_empty_Pos)) /* Assignment of value for dbg_cmd_queue_empty in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full_Pos _UINT32_(7)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full(value) (I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_resp_queue_full_Pos)) /* Assignment of value for dbg_resp_queue_full in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty(value) (I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_resp_queue_empty_Pos)) /* Assignment of value for dbg_resp_queue_empty in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full_Pos _UINT32_(9)                                          /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full(value) (I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_full_Pos)) /* Assignment of value for dbg_ibi_queue_full in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty_Pos _UINT32_(10)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty(value) (I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_ibi_queue_empty_Pos)) /* Assignment of value for dbg_ibi_queue_empty in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full_Pos _UINT32_(11)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full(value) (I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_tx_buf_full_Pos)) /* Assignment of value for dbg_tx_buf_full in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty(value) (I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_tx_buf_empty_Pos)) /* Assignment of value for dbg_tx_buf_empty in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full(value) (I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_rx_buf_full_Pos)) /* Assignment of value for dbg_rx_buf_full in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty_Pos _UINT32_(14)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty(value) (I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_rx_buf_empty_Pos)) /* Assignment of value for dbg_rx_buf_empty in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_Pos  _UINT32_(15)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_Msk  (_UINT32_(0x3F) << I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr(value) (I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_Pos)) /* Assignment of value for dbg_mst_trfr in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos _UINT32_(27)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid_Msk (_UINT32_(0xF) << I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid(value) (I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos)) /* Assignment of value for dbg_mst_trfr_cmd_tid in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_dbg_master_idle_Pos _UINT32_(31)                                         /* (I3C_SCNDRY_DBG0_REG)  Position */
#define I3C_SCNDRY_DBG0_REG_dbg_master_idle_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG0_REG_dbg_master_idle_Pos) /* (I3C_SCNDRY_DBG0_REG)  Mask */
#define I3C_SCNDRY_DBG0_REG_dbg_master_idle(value) (I3C_SCNDRY_DBG0_REG_dbg_master_idle_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG0_REG_dbg_master_idle_Pos)) /* Assignment of value for dbg_master_idle in the I3C_SCNDRY_DBG0_REG register */
#define I3C_SCNDRY_DBG0_REG_Msk               _UINT32_(0xF81FFFFF)                                 /* (I3C_SCNDRY_DBG0_REG) Register Mask  */


/* -------- I3C_SCNDRY_DBG1_REG : (I3C_SCNDRY Offset: 0x4D8) ( R/ 32) I3C Debug 1 Register -------- */
#define I3C_SCNDRY_DBG1_REG_RESETVALUE        _UINT32_(0x00)                                       /*  (I3C_SCNDRY_DBG1_REG) I3C Debug 1 Register  Reset Value */

#define I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable_Pos _UINT32_(0)                                          /* (I3C_SCNDRY_DBG1_REG) dbg_ctrl_enable Position */
#define I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_ctrl_enable Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable(value) (I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_ctrl_enable_Pos)) /* Assignment of value for dbg_ctrl_enable in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg_Pos _UINT32_(1)                                          /* (I3C_SCNDRY_DBG1_REG) dbg_mtc_ppcs_cmd_in_prog_reg Position */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_mtc_ppcs_cmd_in_prog_reg Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg(value) (I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_mtc_ppcs_cmd_in_prog_reg_Pos)) /* Assignment of value for dbg_mtc_ppcs_cmd_in_prog_reg in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p_Pos _UINT32_(2)                                          /* (I3C_SCNDRY_DBG1_REG) dbg_mtc_slot_tick_p Position */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_mtc_slot_tick_p Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p(value) (I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_mtc_slot_tick_p_Pos)) /* Assignment of value for dbg_mtc_slot_tick_p in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid_Pos _UINT32_(8)                                          /* (I3C_SCNDRY_DBG1_REG) dbg_slv_trfr_cmd_tid Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid_Msk (_UINT32_(0xF) << I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_trfr_cmd_tid Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_trfr_cmd_tid_Pos)) /* Assignment of value for dbg_slv_trfr_cmd_tid in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete_Pos _UINT32_(12)                                         /* (I3C_SCNDRY_DBG1_REG) dbg_slv_rst_complete Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_rst_complete Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_rst_complete_Pos)) /* Assignment of value for dbg_slv_rst_complete in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_Pos _UINT32_(13)                                         /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_Msk (_UINT32_(0x7F) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_Pos)) /* Assignment of value for dbg_slv_dynamic_addr in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0_Pos _UINT32_(20)                                         /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr_vld_0 Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr_vld_0 Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_0_Pos)) /* Assignment of value for dbg_slv_dynamic_addr_vld_0 in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1_Pos _UINT32_(21)                                         /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr_vld_1 Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_dynamic_addr_vld_1 Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_1_Pos)) /* Assignment of value for dbg_slv_dynamic_addr_vld_1 in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr_Pos _UINT32_(22)                                         /* (I3C_SCNDRY_DBG1_REG) dbg_slv_err_illformat_xfr Position */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr_Msk (_UINT32_(0x1) << I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr_Pos) /* (I3C_SCNDRY_DBG1_REG) dbg_slv_err_illformat_xfr Mask */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr_Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_err_illformat_xfr_Pos)) /* Assignment of value for dbg_slv_err_illformat_xfr in the I3C_SCNDRY_DBG1_REG register */
#define I3C_SCNDRY_DBG1_REG_Msk               _UINT32_(0x007FFF07)                                 /* (I3C_SCNDRY_DBG1_REG) Register Mask  */

#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld__Pos _UINT32_(20)                                         /* (I3C_SCNDRY_DBG1_REG Position) dbg_slv_dynamic_addr_vld_x */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld__Msk (_UINT32_(0x3) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld__Pos) /* (I3C_SCNDRY_DBG1_REG Mask) dbg_slv_dynamic_addr_vld_ */
#define I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld_(value) (I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld__Msk & (_UINT32_(value) << I3C_SCNDRY_DBG1_REG_dbg_slv_dynamic_addr_vld__Pos)) 

/* I3C_SCNDRY register offsets definitions */
#define I3C_SCNDRY_DEC_CHAR_TBL1_LOC1_REG_OFST _UINT32_(0x00)      /* (I3C_SCNDRY_DEC_CHAR_TBL1_LOC1) I3C Device Characteristic Table 1 Location-1 of Device1 Register Offset */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC2_REG_OFST _UINT32_(0x04)      /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC2) I3C Device Characteristic Table 1 Location-2 of Device1 Register Offset */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC3_REG_OFST _UINT32_(0x08)      /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC3) I3C Device Characteristic Table 1 Location-3 of Device1 Register Offset */
#define I3C_SCNDRY_DEV_CHAR_TBL1_LOC4_REG_OFST _UINT32_(0x0C)      /* (I3C_SCNDRY_DEV_CHAR_TBL1_LOC4) I3C Device Characteristic Table 1 Location-4 of Device1 Register Offset */
#define I3C_SCNDRY_DEC_ADDR_TBL1_LOC1_REG_OFST _UINT32_(0x00)      /* (I3C_SCNDRY_DEC_ADDR_TBL1_LOC1) I3C Device Address Table 1 Location-1 of Device1 Register Offset */
#define I3C_SCNDRY_DEV_CTRL_REG_OFST   _UINT32_(0x00)      /* (I3C_SCNDRY_DEV_CTRL) I3C Device Control Register Offset */
#define I3C_SCNDRY_DEV_ADDR_REG_OFST   _UINT32_(0x04)      /* (I3C_SCNDRY_DEV_ADDR) Device Address Register Offset */
#define I3C_SCNDRY_HW_CPBLTY_REG_OFST  _UINT32_(0x08)      /* (I3C_SCNDRY_HW_CPBLTY) Hardware Capability Register Offset */
#define I3C_SCNDRY_CMD_REG_OFST        _UINT32_(0x0C)      /* (I3C_SCNDRY_CMD) I3C Command Register Offset */
#define I3C_SCNDRY_RESPONSE_REG_OFST   _UINT32_(0x10)      /* (I3C_SCNDRY_RESPONSE) I3C Response Register Offset */
#define I3C_SCNDRY_TX_DATA_REG_OFST    _UINT32_(0x14)      /* (I3C_SCNDRY_TX_DATA) I3C Transmit Data Port Register Offset */
#define I3C_SCNDRY_RX_DATA_REG_OFST    _UINT32_(0x14)      /* (I3C_SCNDRY_RX_DATA) I3C Read Data Port Register Offset */
#define I3C_SCNDRY_IBI_Q_STS_REG_OFST  _UINT32_(0x18)      /* (I3C_SCNDRY_IBI_Q_STS) I3C IBI Queue Status Register Offset */
#define I3C_SCNDRY_Q_THLD_CTRL_REG_OFST _UINT32_(0x1C)      /* (I3C_SCNDRY_Q_THLD_CTRL) Queue Threshold Control Register Offset */
#define I3C_SCNDRY_DAT_BUF_THLD_CTRL_REG_OFST _UINT32_(0x20)      /* (I3C_SCNDRY_DAT_BUF_THLD_CTRL) Data Buffer Threshold Control Register Offset */
#define I3C_SCNDRY_IBI_QUEUE_CTRL_REG_OFST _UINT32_(0x24)      /* (I3C_SCNDRY_IBI_QUEUE_CTRL) IBI Queue Control Register Offset */
#define I3C_SCNDRY_RST_CTRL_REG_OFST   _UINT32_(0x34)      /* (I3C_SCNDRY_RST_CTRL) Reset Control Register Offset */
#define I3C_SCNDRY_TRGT_EVNT_STS_REG_OFST _UINT32_(0x38)      /* (I3C_SCNDRY_TRGT_EVNT_STS) Target Event Status Register Offset */
#define I3C_SCNDRY_INT_STS_REG_OFST    _UINT32_(0x3C)      /* (I3C_SCNDRY_INT_STS) Interrupt Status Register Offset */
#define I3C_SCNDRY_INT_EN_REG_OFST     _UINT32_(0x40)      /* (I3C_SCNDRY_INT_EN) Interrupt Enable Register Offset */
#define I3C_SCNDRY_INT_SEN_REG_OFST    _UINT32_(0x44)      /* (I3C_SCNDRY_INT_SEN) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set Offset */
#define I3C_SCNDRY_INT_FEN_REG_OFST    _UINT32_(0x48)      /* (I3C_SCNDRY_INT_FEN) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. Offset */
#define I3C_SCNDRY_Q_STS_LVL_REG_OFST  _UINT32_(0x4C)      /* (I3C_SCNDRY_Q_STS_LVL) I3C Queue Status Level Register Offset */
#define I3C_SCNDRY_DAT_BUF_STS_LVL_REG_OFST _UINT32_(0x50)      /* (I3C_SCNDRY_DAT_BUF_STS_LVL) I3C Data Buffer Status Level Register Offset */
#define I3C_SCNDRY_PRSNT_STAT_REG_OFST _UINT32_(0x54)      /* (I3C_SCNDRY_PRSNT_STAT) I3C Present State Register Offset */
#define I3C_SCNDRY_CCC_DEVICE_STATUS_REG_OFST _UINT32_(0x58)      /* (I3C_SCNDRY_CCC_DEVICE_STATUS) I3C Device Operating Status Register Offset */
#define I3C_SCNDRY_DEV_ADDR_TABLE_PONTR_REG_OFST _UINT32_(0x5C)      /* (I3C_SCNDRY_DEV_ADDR_TABLE_PONTR) I3C Pointer for   Device Address Table Register Offset */
#define I3C_SCNDRY_DEV_CHAR_TABLE_POINTER_REG_OFST _UINT32_(0x60)      /* (I3C_SCNDRY_DEV_CHAR_TABLE_POINTER) I3C Pointer for Device Characteristics Table Register Offset */
#define I3C_SCNDRY_VNDR_SPEC_REG_PNTR_REG_OFST _UINT32_(0x6C)      /* (I3C_SCNDRY_VNDR_SPEC_REG_PNTR) I3C Pointer for Vendor specific Registers Offset */
#define I3C_SCNDRY_TRGT_MIPI_ID_VALU_REG_OFST _UINT32_(0x70)      /* (I3C_SCNDRY_TRGT_MIPI_ID_VALU) I3C MIPI Manufacturer ID Register. This register is used in Target mode of operation. Offset */
#define I3C_SCNDRY_TRGT_PID_VALUE_REG_OFST _UINT32_(0x74)      /* (I3C_SCNDRY_TRGT_PID_VALUE) I3C Normal Provisional ID Register Offset */
#define I3C_SCNDRY_TRGT_CHAR_CTRL_REG_OFST _UINT32_(0x78)      /* (I3C_SCNDRY_TRGT_CHAR_CTRL) I3C Slave Characteristic Register Offset */
#define I3C_SCNDRY_TRGT_MAX_LEN_REG_OFST _UINT32_(0x7C)      /* (I3C_SCNDRY_TRGT_MAX_LEN) I3C Max Write/Read Length Register Offset */
#define I3C_SCNDRY_MAX_RD_TURNAROUND_REG_OFST _UINT32_(0x80)      /* (I3C_SCNDRY_MAX_RD_TURNAROUND) MXDS Maximum Read Turnaround Time Register Offset */
#define I3C_SCNDRY_MXDS_REG_OFST       _UINT32_(0x84)      /* (I3C_SCNDRY_MXDS) MXDS Maximum Data Speed Register Offset */
#define I3C_SCNDRY_TRGT_INTR_REQ_REG_OFST _UINT32_(0x8C)      /* (I3C_SCNDRY_TRGT_INTR_REQ) Target Interrupt Request Register Offset */
#define I3C_SCNDRY_TLV_SIR_DATA_REG_OFST _UINT32_(0x94)      /* (I3C_SCNDRY_TLV_SIR_DATA) I3C Target Interrupt Request Data Register Offset */
#define I3C_SCNDRY_TRGT_IBI_RESP_REG_OFST _UINT32_(0x98)      /* (I3C_SCNDRY_TRGT_IBI_RESP) I3C Target IBI Response Register Offset */
#define I3C_SCNDRY_DEV_CTRL_EXTND_REG_OFST _UINT32_(0xB0)      /* (I3C_SCNDRY_DEV_CTRL_EXTND) I3C Device Control Extended Register Offset */
#define I3C_SCNDRY_SCL_I3C_OD_TIMNG_REG_OFST _UINT32_(0xB4)      /* (I3C_SCNDRY_SCL_I3C_OD_TIMNG) SCL I3C Open Drain Timing Register Offset */
#define I3C_SCNDRY_SCL_I3C_PP_TIMNG_REG_OFST _UINT32_(0xB8)      /* (I3C_SCNDRY_SCL_I3C_PP_TIMNG) SCL I3C Push Pull Timing Register Offset */
#define I3C_SCNDRY_SCL_I2C_FM_TIMNG_REG_OFST _UINT32_(0xBC)      /* (I3C_SCNDRY_SCL_I2C_FM_TIMNG) SCL I2C Fast Mode Timing Register Offset */
#define I3C_SCNDRY_SCL_I2C_FMP_TIMNG_REG_OFST _UINT32_(0xC0)      /* (I3C_SCNDRY_SCL_I2C_FMP_TIMNG) SCL I2C Fast Mode Plus Timing Register Offset */
#define I3C_SCNDRY_SCL_EXT_LCNT_TIMING_REG_OFST _UINT32_(0xC8)      /* (I3C_SCNDRY_SCL_EXT_LCNT_TIMING) SCL Extended Low Count Timing Register Offset */
#define I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG_REG_OFST _UINT32_(0xCC)      /* (I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG) SCL Termination Bit Low count Timing Register Offset */
#define I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING_REG_OFST _UINT32_(0xD0)      /* (I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING) SDA Hold and Mode Switch Delay Timing Register Offset */
#define I3C_SCNDRY_BUS_FREE_AVAIL_TIMING_REG_OFST _UINT32_(0xD4)      /* (I3C_SCNDRY_BUS_FREE_AVAIL_TIMING) Bus Free Timing Register Offset */
#define I3C_SCNDRY_BUS_IDLE_TIMING_REG_OFST _UINT32_(0xD8)      /* (I3C_SCNDRY_BUS_IDLE_TIMING) Bus Idle Timing Register Offset */
#define I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT_REG_OFST _UINT32_(0xDC)      /* (I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT) SCL_LOW_MST_TIMEOUT Register Offset */
#define I3C_SCNDRY_I3C_VER_ID_REG_OFST _UINT32_(0xE0)      /* (I3C_SCNDRY_I3C_VER_ID) I3C Version ID Register Offset */
#define I3C_SCNDRY_I3C_VER_TYPE_REG_OFST _UINT32_(0xE4)      /* (I3C_SCNDRY_I3C_VER_TYPE) I3C Version Type Register Offset */
#define I3C_SCNDRY_Q_SIZ_REG_OFST      _UINT32_(0xE8)      /* (I3C_SCNDRY_Q_SIZ) I3C Queue Size Capability Register Offset */
#define I3C_SCNDRY_WAP_CFG_REG_OFST    _UINT32_(0x400)     /* (I3C_SCNDRY_WAP_CFG) I3C  Config Register Offset */
#define I3C_SCNDRY_WAP_RST_CTRL_REG_OFST _UINT32_(0x404)     /* (I3C_SCNDRY_WAP_RST_CTRL) I3C  Reset Control Register Offset */
#define I3C_SCNDRY_WAP_TX_TIMOUT_REG_OFST _UINT32_(0x408)     /* (I3C_SCNDRY_WAP_TX_TIMOUT) I3C DMA TX Timeout Register Offset */
#define I3C_SCNDRY_WAP_RX_TIMOUT_REG_OFST _UINT32_(0x40C)     /* (I3C_SCNDRY_WAP_RX_TIMOUT) I3C DMA RX Timeout Register Offset */
#define I3C_SCNDRY_WAP_SDA_SCL_TIMOUT_REG_OFST _UINT32_(0x410)     /* (I3C_SCNDRY_WAP_SDA_SCL_TIMOUT) I3C Stuck SDA SCL Timeout Register Offset */
#define I3C_SCNDRY_WAP_STS_REG_OFST    _UINT32_(0x414)     /* (I3C_SCNDRY_WAP_STS) I3C Wrapper Status Register Offset */
#define I3C_SCNDRY_WAP_INT_EN_REG_OFST _UINT32_(0x418)     /* (I3C_SCNDRY_WAP_INT_EN) I3C Host Wrapper Interrupt Enable Register Offset */
#define I3C_SCNDRY_I3C_CFG0_REG_OFST   _UINT32_(0x420)     /* (I3C_SCNDRY_I3C_CFG0) I3C Wrapper Target Config 0 Register Offset */
#define I3C_SCNDRY_I3C_CFG1_REG_OFST   _UINT32_(0x424)     /* (I3C_SCNDRY_I3C_CFG1) I3C Wrapper Config 1 Register Offset */
#define I3C_SCNDRY_I3C_CFG2_REG_OFST   _UINT32_(0x428)     /* (I3C_SCNDRY_I3C_CFG2) I3C Config 2 Register Offset */
#define I3C_SCNDRY_I3C_CFG3_REG_OFST   _UINT32_(0x42C)     /* (I3C_SCNDRY_I3C_CFG3) I3C Config 3 Register Offset */
#define I3C_SCNDRY_DBG0_REG_REG_OFST   _UINT32_(0x4D4)     /* (I3C_SCNDRY_DBG0_REG) I3C Debug 0 Register Offset */
#define I3C_SCNDRY_DBG1_REG_REG_OFST   _UINT32_(0x4D8)     /* (I3C_SCNDRY_DBG1_REG) I3C Debug 1 Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* DEC_CHAR register API structure */
typedef struct
{
  __I   uint32_t                       I3C_SCNDRY_DEC_CHAR_TBL1_LOC1; /* Offset: 0x00 (R/   32) I3C Device Characteristic Table 1 Location-1 of Device1 Register */
  __I   uint32_t                       I3C_SCNDRY_DEV_CHAR_TBL1_LOC2; /* Offset: 0x04 (R/   32) I3C Device Characteristic Table 1 Location-2 of Device1 Register */
  __I   uint32_t                       I3C_SCNDRY_DEV_CHAR_TBL1_LOC3; /* Offset: 0x08 (R/   32) I3C Device Characteristic Table 1 Location-3 of Device1 Register */
  __I   uint32_t                       I3C_SCNDRY_DEV_CHAR_TBL1_LOC4; /* Offset: 0x0C (R/   32) I3C Device Characteristic Table 1 Location-4 of Device1 Register */
} i3c_scndry_dec_char_registers_t;

/* DEC_ADDR register API structure */
typedef struct
{
  __IO  uint32_t                       I3C_SCNDRY_DEC_ADDR_TBL1_LOC1; /* Offset: 0x00 (R/W  32) I3C Device Address Table 1 Location-1 of Device1 Register */
} i3c_scndry_dec_addr_registers_t;

#define I3C_SCNDRY_DEC_CHAR_NUMBER 18

#define I3C_SCNDRY_DEC_ADDR_NUMBER 16

/* I3C_SCNDRY register API structure */
typedef struct
{  /* I3C SECONDARY CONTROLLER REG BANK */
  __IO  uint32_t                       I3C_SCNDRY_DEV_CTRL; /* Offset: 0x00 (R/W  32) I3C Device Control Register */
  __IO  uint32_t                       I3C_SCNDRY_DEV_ADDR; /* Offset: 0x04 (R/W  32) Device Address Register */
  __I   uint32_t                       I3C_SCNDRY_HW_CPBLTY; /* Offset: 0x08 (R/   32) Hardware Capability Register */
  __IO  uint32_t                       I3C_SCNDRY_CMD;     /* Offset: 0x0C (R/W  32) I3C Command Register */
  __I   uint32_t                       I3C_SCNDRY_RESPONSE; /* Offset: 0x10 (R/   32) I3C Response Register */
  union
  {
      __I   uint32_t                       I3C_SCNDRY_RX_DATA; /* Offset: 0x14 (R/   32) I3C Read Data Port Register */
      __O   uint32_t                       I3C_SCNDRY_TX_DATA; /* Offset: 0x14 ( /W  32) I3C Transmit Data Port Register */
  };
  __I   uint32_t                       I3C_SCNDRY_IBI_Q_STS; /* Offset: 0x18 (R/   32) I3C IBI Queue Status Register */
  __IO  uint32_t                       I3C_SCNDRY_Q_THLD_CTRL; /* Offset: 0x1C (R/W  32) Queue Threshold Control Register */
  __IO  uint32_t                       I3C_SCNDRY_DAT_BUF_THLD_CTRL; /* Offset: 0x20 (R/W  32) Data Buffer Threshold Control Register */
  __IO  uint32_t                       I3C_SCNDRY_IBI_QUEUE_CTRL; /* Offset: 0x24 (R/W  32) IBI Queue Control Register */
  __I   uint8_t                        Reserved1[0x0C];
  __IO  uint32_t                       I3C_SCNDRY_RST_CTRL; /* Offset: 0x34 (R/W  32) Reset Control Register */
  __IO  uint32_t                       I3C_SCNDRY_TRGT_EVNT_STS; /* Offset: 0x38 (R/W  32) Target Event Status Register */
  __IO  uint32_t                       I3C_SCNDRY_INT_STS; /* Offset: 0x3C (R/W  32) Interrupt Status Register */
  __IO  uint32_t                       I3C_SCNDRY_INT_EN;  /* Offset: 0x40 (R/W  32) Interrupt Enable Register */
  __IO  uint32_t                       I3C_SCNDRY_INT_SEN; /* Offset: 0x44 (R/W  32) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set */
  __IO  uint32_t                       I3C_SCNDRY_INT_FEN; /* Offset: 0x48 (R/W  32) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. */
  __IO  uint32_t                       I3C_SCNDRY_Q_STS_LVL; /* Offset: 0x4C (R/W  32) I3C Queue Status Level Register */
  __I   uint32_t                       I3C_SCNDRY_DAT_BUF_STS_LVL; /* Offset: 0x50 (R/   32) I3C Data Buffer Status Level Register */
  __I   uint32_t                       I3C_SCNDRY_PRSNT_STAT; /* Offset: 0x54 (R/   32) I3C Present State Register */
  __IO  uint32_t                       I3C_SCNDRY_CCC_DEVICE_STATUS; /* Offset: 0x58 (R/W  32) I3C Device Operating Status Register */
  __IO  uint32_t                       I3C_SCNDRY_DEV_ADDR_TABLE_PONTR; /* Offset: 0x5C (R/W  32) I3C Pointer for   Device Address Table Register */
  __IO  uint32_t                       I3C_SCNDRY_DEV_CHAR_TABLE_POINTER; /* Offset: 0x60 (R/W  32) I3C Pointer for Device Characteristics Table Register */
  __I   uint8_t                        Reserved2[0x08];
  __I   uint32_t                       I3C_SCNDRY_VNDR_SPEC_REG_PNTR; /* Offset: 0x6C (R/   32) I3C Pointer for Vendor specific Registers */
  __IO  uint32_t                       I3C_SCNDRY_TRGT_MIPI_ID_VALU; /* Offset: 0x70 (R/W  32) I3C MIPI Manufacturer ID Register. This register is used in Target mode of operation. */
  __IO  uint32_t                       I3C_SCNDRY_TRGT_PID_VALUE; /* Offset: 0x74 (R/W  32) I3C Normal Provisional ID Register */
  __IO  uint32_t                       I3C_SCNDRY_TRGT_CHAR_CTRL; /* Offset: 0x78 (R/W  32) I3C Slave Characteristic Register */
  __I   uint32_t                       I3C_SCNDRY_TRGT_MAX_LEN; /* Offset: 0x7C (R/   32) I3C Max Write/Read Length Register */
  __IO  uint32_t                       I3C_SCNDRY_MAX_RD_TURNAROUND; /* Offset: 0x80 (R/W  32) MXDS Maximum Read Turnaround Time Register */
  __IO  uint32_t                       I3C_SCNDRY_MXDS;    /* Offset: 0x84 (R/W  32) MXDS Maximum Data Speed Register */
  __I   uint8_t                        Reserved3[0x04];
  __IO  uint32_t                       I3C_SCNDRY_TRGT_INTR_REQ; /* Offset: 0x8C (R/W  32) Target Interrupt Request Register */
  __I   uint8_t                        Reserved4[0x04];
  __IO  uint32_t                       I3C_SCNDRY_TLV_SIR_DATA; /* Offset: 0x94 (R/W  32) I3C Target Interrupt Request Data Register */
  __IO  uint32_t                       I3C_SCNDRY_TRGT_IBI_RESP; /* Offset: 0x98 (R/W  32) I3C Target IBI Response Register */
  __I   uint8_t                        Reserved5[0x14];
  __IO  uint32_t                       I3C_SCNDRY_DEV_CTRL_EXTND; /* Offset: 0xB0 (R/W  32) I3C Device Control Extended Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_I3C_OD_TIMNG; /* Offset: 0xB4 (R/W  32) SCL I3C Open Drain Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_I3C_PP_TIMNG; /* Offset: 0xB8 (R/W  32) SCL I3C Push Pull Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_I2C_FM_TIMNG; /* Offset: 0xBC (R/W  32) SCL I2C Fast Mode Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_I2C_FMP_TIMNG; /* Offset: 0xC0 (R/W  32) SCL I2C Fast Mode Plus Timing Register */
  __I   uint8_t                        Reserved6[0x04];
  __IO  uint32_t                       I3C_SCNDRY_SCL_EXT_LCNT_TIMING; /* Offset: 0xC8 (R/W  32) SCL Extended Low Count Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_EXT_TERMN_LCNT_TIMNG; /* Offset: 0xCC (R/W  32) SCL Termination Bit Low count Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SDA_HOLD_SWITCH_DLY_TIMING; /* Offset: 0xD0 (R/W  32) SDA Hold and Mode Switch Delay Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_BUS_FREE_AVAIL_TIMING; /* Offset: 0xD4 (R/W  32) Bus Free Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_BUS_IDLE_TIMING; /* Offset: 0xD8 (R/W  32) Bus Idle Timing Register */
  __IO  uint32_t                       I3C_SCNDRY_SCL_LOW_MST_EXT_TIMEOUT; /* Offset: 0xDC (R/W  32) SCL_LOW_MST_TIMEOUT Register */
  __I   uint32_t                       I3C_SCNDRY_I3C_VER_ID; /* Offset: 0xE0 (R/   32) I3C Version ID Register */
  __I   uint32_t                       I3C_SCNDRY_I3C_VER_TYPE; /* Offset: 0xE4 (R/   32) I3C Version Type Register */
  __I   uint32_t                       I3C_SCNDRY_Q_SIZ;   /* Offset: 0xE8 (R/   32) I3C Queue Size Capability Register */
  __I   uint8_t                        Reserved7[0x114];
        i3c_scndry_dec_char_registers_t DEC_CHAR[I3C_SCNDRY_DEC_CHAR_NUMBER]; /* Offset: 0x200  */
  __I   uint8_t                        Reserved8[0x20];
        i3c_scndry_dec_addr_registers_t DEC_ADDR[I3C_SCNDRY_DEC_ADDR_NUMBER]; /* Offset: 0x340  */
  __I   uint8_t                        Reserved9[0x80];
  __IO  uint32_t                       I3C_SCNDRY_WAP_CFG; /* Offset: 0x400 (R/W  32) I3C  Config Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_RST_CTRL; /* Offset: 0x404 (R/W  32) I3C  Reset Control Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_TX_TIMOUT; /* Offset: 0x408 (R/W  32) I3C DMA TX Timeout Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_RX_TIMOUT; /* Offset: 0x40C (R/W  32) I3C DMA RX Timeout Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_SDA_SCL_TIMOUT; /* Offset: 0x410 (R/W  32) I3C Stuck SDA SCL Timeout Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_STS; /* Offset: 0x414 (R/W  32) I3C Wrapper Status Register */
  __IO  uint32_t                       I3C_SCNDRY_WAP_INT_EN; /* Offset: 0x418 (R/W  32) I3C Host Wrapper Interrupt Enable Register */
  __I   uint8_t                        Reserved10[0x04];
  __IO  uint32_t                       I3C_SCNDRY_I3C_CFG0; /* Offset: 0x420 (R/W  32) I3C Wrapper Target Config 0 Register */
  __IO  uint32_t                       I3C_SCNDRY_I3C_CFG1; /* Offset: 0x424 (R/W  32) I3C Wrapper Config 1 Register */
  __IO  uint32_t                       I3C_SCNDRY_I3C_CFG2; /* Offset: 0x428 (R/W  32) I3C Config 2 Register */
  __IO  uint32_t                       I3C_SCNDRY_I3C_CFG3; /* Offset: 0x42C (R/W  32) I3C Config 3 Register */
  __I   uint8_t                        Reserved11[0xA4];
  __I   uint32_t                       I3C_SCNDRY_DBG0_REG; /* Offset: 0x4D4 (R/   32) I3C Debug 0 Register */
  __I   uint32_t                       I3C_SCNDRY_DBG1_REG; /* Offset: 0x4D8 (R/   32) I3C Debug 1 Register */
} i3c_scndry_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_I3C_SCNDRY_COMPONENT_H_ */
