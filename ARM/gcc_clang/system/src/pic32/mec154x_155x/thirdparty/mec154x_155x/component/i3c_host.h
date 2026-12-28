/*
 * Component description for I3C_HOST
 *
 * Copyright (c) 2025 Microchip Technology Inc. and its subsidiaries.
 *
 * Subject to your compliance with these terms, you may use Microchip software and any derivatives
 * exclusively with Microchip products. It is your responsibility to comply with third party license
 * terms applicable to your use of third party software (including open source software) that may
 * accompany Microchip software.
 *
 * THIS SOFTWARE IS SUPPLIED BY MICROCHIP "AS IS". NO WARRANTIES, WHETHER EXPRESS, IMPLIED OR STATUTORY,
 * APPLY TO THIS SOFTWARE, INCLUDING ANY IMPLIED WARRANTIES OF NON-INFRINGEMENT, MERCHANTABILITY, AND
 * FITNESS FOR A PARTICULAR PURPOSE.
 *
 * IN NO EVENT WILL MICROCHIP BE LIABLE FOR ANY INDIRECT, SPECIAL, PUNITIVE, INCIDENTAL OR CONSEQUENTIAL
 * LOSS, DAMAGE, COST OR EXPENSE OF ANY KIND WHATSOEVER RELATED TO THE SOFTWARE, HOWEVER CAUSED, EVEN IF
 * MICROCHIP HAS BEEN ADVISED OF THE POSSIBILITY OR THE DAMAGES ARE FORESEEABLE. TO THE FULLEST EXTENT
 * ALLOWED BY LAW, MICROCHIP'S TOTAL LIABILITY ON ALL CLAIMS IN ANY WAY RELATED TO THIS SOFTWARE WILL NOT
 * EXCEED THE AMOUNT OF FEES, IF ANY, THAT YOU HAVE PAID DIRECTLY TO MICROCHIP FOR THIS SOFTWARE.
 *
 */

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_I3C_HOST_COMPONENT_H_
#define _MEC155x_I3C_HOST_COMPONENT_H_
#define _MEC155x_I3C_HOST_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_I3C_HOST I3C Host Module
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR I3C_HOST */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define I3C_HOST_210                        /**< (I3C_HOST) Module ID */

/* -------- I3C_HOST_DEC_CHAR_TBL1_LOC1 : (I3C_HOST Offset: 0x00) (R/ 32) I3C Device Characteristic Table 1 Location-1 of Device1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSB_PROVISIONAL_ID:32;     /**< bit:  0..31  The MSB 32-bit value of Provisional-ID   */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEC_CHAR_TBL1_LOC1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEC_CHAR_TBL1_LOC1_OFFSET  (0x00)                                        /**<  (I3C_HOST_DEC_CHAR_TBL1_LOC1) I3C Device Characteristic Table 1 Location-1 of Device1 Register  Offset */
#define I3C_HOST_DEC_CHAR_TBL1_LOC1_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_DEC_CHAR_TBL1_LOC1) I3C Device Characteristic Table 1 Location-1 of Device1 Register  Reset Value */

#define I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos 0                                              /**< (I3C_HOST_DEC_CHAR_TBL1_LOC1) The MSB 32-bit value of Provisional-ID Position */
#define I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Msk (_U_(0xFFFFFFFF) << I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos)  /**< (I3C_HOST_DEC_CHAR_TBL1_LOC1) The MSB 32-bit value of Provisional-ID Mask */
#define I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID(value) (I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Msk & ((value) << I3C_HOST_DEC_CHAR_TBL1_LOC1_MSB_PROVISIONAL_ID_Pos))
#define I3C_HOST_DEC_CHAR_TBL1_LOC1_MASK    _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_DEC_CHAR_TBL1_LOC1) Register MASK  (Use I3C_HOST_DEC_CHAR_TBL1_LOC1_Msk instead)  */
#define I3C_HOST_DEC_CHAR_TBL1_LOC1_Msk     _U_(0xFFFFFFFF)                                /**< (I3C_HOST_DEC_CHAR_TBL1_LOC1) Register Mask  */


/* -------- I3C_HOST_DEV_CHAR_TBL1_LOC2 : (I3C_HOST Offset: 0x04) (R/ 32) I3C Device Characteristic Table 1 Location-2 of Device1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSB_PROVISIONAL_ID:16;     /**< bit:  0..15   The LSB 16-bit value of Provisional-ID  */
    uint32_t BCR_TYPE:8;                /**< bit: 16..23  The BCR TYPE of Device2                  */
    uint32_t STATIC_ADDR:8;             /**< bit: 24..31  The Static Addr of Device2               */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CHAR_TBL1_LOC2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CHAR_TBL1_LOC2_OFFSET  (0x04)                                        /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC2) I3C Device Characteristic Table 1 Location-2 of Device1 Register  Offset */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC2) I3C Device Characteristic Table 1 Location-2 of Device1 Register  Reset Value */

#define I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos 0                                              /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2)  The LSB 16-bit value of Provisional-ID Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Msk (_U_(0xFFFF) << I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2)  The LSB 16-bit value of Provisional-ID Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID(value) (I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC2_LSB_PROVISIONAL_ID_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos 16                                             /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2) The BCR TYPE of Device2 Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Msk (_U_(0xFF) << I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2) The BCR TYPE of Device2 Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE(value) (I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC2_BCR_TYPE_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos 24                                             /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2) The Static Addr of Device2 Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Msk (_U_(0xFF) << I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2) The Static Addr of Device2 Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR(value) (I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC2_STATIC_ADDR_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_MASK    _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_DEV_CHAR_TBL1_LOC2) Register MASK  (Use I3C_HOST_DEV_CHAR_TBL1_LOC2_Msk instead)  */
#define I3C_HOST_DEV_CHAR_TBL1_LOC2_Msk     _U_(0xFFFFFFFF)                                /**< (I3C_HOST_DEV_CHAR_TBL1_LOC2) Register Mask  */


/* -------- I3C_HOST_DEV_CHAR_TBL1_LOC3 : (I3C_HOST Offset: 0x08) (R/ 32) I3C Device Characteristic Table 1 Location-3 of Device1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DCR:8;                     /**< bit:   0..7  Device Characteristic Value              */
    uint32_t BCR:8;                     /**< bit:  8..15  Bus Characteristic Value                 */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CHAR_TBL1_LOC3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CHAR_TBL1_LOC3_OFFSET  (0x08)                                        /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC3) I3C Device Characteristic Table 1 Location-3 of Device1 Register  Offset */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC3) I3C Device Characteristic Table 1 Location-3 of Device1 Register  Reset Value */

#define I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR_Pos 0                                              /**< (I3C_HOST_DEV_CHAR_TBL1_LOC3) Device Characteristic Value Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR_Msk (_U_(0xFF) << I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC3) Device Characteristic Value Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR(value) (I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC3_DCR_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR_Pos 8                                              /**< (I3C_HOST_DEV_CHAR_TBL1_LOC3) Bus Characteristic Value Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR_Msk (_U_(0xFF) << I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC3) Bus Characteristic Value Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR(value) (I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC3_BCR_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_MASK    _U_(0xFFFF)                                    /**< \deprecated (I3C_HOST_DEV_CHAR_TBL1_LOC3) Register MASK  (Use I3C_HOST_DEV_CHAR_TBL1_LOC3_Msk instead)  */
#define I3C_HOST_DEV_CHAR_TBL1_LOC3_Msk     _U_(0xFFFF)                                    /**< (I3C_HOST_DEV_CHAR_TBL1_LOC3) Register Mask  */


/* -------- I3C_HOST_DEV_CHAR_TBL1_LOC4 : (I3C_HOST Offset: 0x0c) (R/ 32) I3C Device Characteristic Table 1 Location-4 of Device1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DEV_DYNAMIC_ADDR:8;        /**< bit:   0..7  Device Dynamic Address assigned.         */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CHAR_TBL1_LOC4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CHAR_TBL1_LOC4_OFFSET  (0x0C)                                        /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC4) I3C Device Characteristic Table 1 Location-4 of Device1 Register  Offset */
#define I3C_HOST_DEV_CHAR_TBL1_LOC4_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_DEV_CHAR_TBL1_LOC4) I3C Device Characteristic Table 1 Location-4 of Device1 Register  Reset Value */

#define I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos 0                                              /**< (I3C_HOST_DEV_CHAR_TBL1_LOC4) Device Dynamic Address assigned. Position */
#define I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Msk (_U_(0xFF) << I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos)  /**< (I3C_HOST_DEV_CHAR_TBL1_LOC4) Device Dynamic Address assigned. Mask */
#define I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR(value) (I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Msk & ((value) << I3C_HOST_DEV_CHAR_TBL1_LOC4_DEV_DYNAMIC_ADDR_Pos))
#define I3C_HOST_DEV_CHAR_TBL1_LOC4_MASK    _U_(0xFF)                                      /**< \deprecated (I3C_HOST_DEV_CHAR_TBL1_LOC4) Register MASK  (Use I3C_HOST_DEV_CHAR_TBL1_LOC4_Msk instead)  */
#define I3C_HOST_DEV_CHAR_TBL1_LOC4_Msk     _U_(0xFF)                                      /**< (I3C_HOST_DEV_CHAR_TBL1_LOC4) Register Mask  */


/* -------- I3C_HOST_DEC_ADDR_TBL1_LOC1 : (I3C_HOST Offset: 0x00) (R/W 32) I3C Device Address Table 1 Location-1 of Device1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STATIC_ADDR:7;             /**< bit:   0..6  Device Static Address.                   */
    uint32_t :4;                        /**< bit:  7..10  Reserved */
    uint32_t IBI_PEC_EN:1;              /**< bit:     11  Packet Error Check enabled for accepted IBI from the device. PEC byte is appended   at the end of IBI data from the device. This bit controls whether PEC check should be performed for IBI data from   device. This bit also controls whether PEC byte has to be send for auto disable CCC when controller NACKs the IBI.   0 = Packet Error Check disabled for IBI   1 = Packet Error Check enabled for IBI */
    uint32_t IBI_WITH_DATA:1;           /**< bit:     12  Mandatory one or more data bytes follow the accepted IBI from the device. Data   byte continuation is indicated by T-Bit.   0 = IBI Without Mandatory Byte   1 = IBI with one or more Mandatory Bytes. */
    uint32_t TIR_REJECT:1;              /**< bit:     13  In-Band Target Interrupt Request Reject field is used to control, per device, whether   to accept Slave Interrupt request from Devices.   0 = Accept: ACK the TIR   1 = Reject: NACK the TIR and send auto disable CCC. */
    uint32_t CR_REJECT:1;               /**< bit:     14  In-Band Controller Request Reject field is used to control, per device, whether to accept   Controller request from Devices.   0 = Accept: ACK the Controller Request   1 = Reject: NACK the Controller Request and send auto disable CCC. */
    uint32_t :1;                        /**< bit:     15  Reserved */
    uint32_t DEV_DYNAMIC_ADDR:8;        /**< bit: 16..23  Device Dynamic Address with parity. This field consists of Dynamic address and Parity   Bit. The LSB bits [22:16] should consist of Dynamic Address field indicates the address to be assigned for the winning I3C   device when using ENTDAA command. The MSB[23] bit is the odd parity of the 7-bit Dynamic address used for ENTDAA address   assignment (~XOR(DEV_DYNAMIC_ADDR[22:16]) */
    uint32_t :5;                        /**< bit: 24..28  Reserved */
    uint32_t DEV_NACK_RETRY_CNT:2;      /**< bit: 29..30  This field is used to set the Device NACK Retry count for the particular device.   If the Device NACK's for the device address, the controller automatically retries the same device until this count   expires. If the Slave does not ACK for the mentioned number of retries, then Controller generates an error response   and move to the Halt state. This feature is used for Retry Model for the following features mentioned in the I3C   Specification:  - Retry Model for Direct GET CCC Commands.    - The incoming TIR-IBI matches with the slave address initated by the Controller. */
    uint32_t DEVICE:1;                  /**< bit:     31  Type of device    0 = I3C   1 = I2C      */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEC_ADDR_TBL1_LOC1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEC_ADDR_TBL1_LOC1_OFFSET  (0x00)                                        /**<  (I3C_HOST_DEC_ADDR_TBL1_LOC1) I3C Device Address Table 1 Location-1 of Device1 Register  Offset */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_DEC_ADDR_TBL1_LOC1) I3C Device Address Table 1 Location-1 of Device1 Register  Reset Value */

#define I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos 0                                              /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Device Static Address. Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Msk (_U_(0x7F) << I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Device Static Address. Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR(value) (I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Msk & ((value) << I3C_HOST_DEC_ADDR_TBL1_LOC1_STATIC_ADDR_Pos))
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Pos 11                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Packet Error Check enabled for accepted IBI from the device. PEC byte is appended   at the end of IBI data from the device. This bit controls whether PEC check should be performed for IBI data from   device. This bit also controls whether PEC byte has to be send for auto disable CCC when controller NACKs the IBI.   0 = Packet Error Check disabled for IBI   1 = Packet Error Check enabled for IBI Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Msk (_U_(0x1) << I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Packet Error Check enabled for accepted IBI from the device. PEC byte is appended   at the end of IBI data from the device. This bit controls whether PEC check should be performed for IBI data from   device. This bit also controls whether PEC byte has to be send for auto disable CCC when controller NACKs the IBI.   0 = Packet Error Check disabled for IBI   1 = Packet Error Check enabled for IBI Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_PEC_EN_Msk instead */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Pos 12                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Mandatory one or more data bytes follow the accepted IBI from the device. Data   byte continuation is indicated by T-Bit.   0 = IBI Without Mandatory Byte   1 = IBI with one or more Mandatory Bytes. Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Msk (_U_(0x1) << I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Mandatory one or more data bytes follow the accepted IBI from the device. Data   byte continuation is indicated by T-Bit.   0 = IBI Without Mandatory Byte   1 = IBI with one or more Mandatory Bytes. Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Msk  /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEC_ADDR_TBL1_LOC1_IBI_WITH_DATA_Msk instead */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Pos 13                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) In-Band Target Interrupt Request Reject field is used to control, per device, whether   to accept Slave Interrupt request from Devices.   0 = Accept: ACK the TIR   1 = Reject: NACK the TIR and send auto disable CCC. Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Msk (_U_(0x1) << I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) In-Band Target Interrupt Request Reject field is used to control, per device, whether   to accept Slave Interrupt request from Devices.   0 = Accept: ACK the TIR   1 = Reject: NACK the TIR and send auto disable CCC. Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEC_ADDR_TBL1_LOC1_TIR_REJECT_Msk instead */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT_Pos 14                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) In-Band Controller Request Reject field is used to control, per device, whether to accept   Controller request from Devices.   0 = Accept: ACK the Controller Request   1 = Reject: NACK the Controller Request and send auto disable CCC. Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT_Msk (_U_(0x1) << I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) In-Band Controller Request Reject field is used to control, per device, whether to accept   Controller request from Devices.   0 = Accept: ACK the Controller Request   1 = Reject: NACK the Controller Request and send auto disable CCC. Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEC_ADDR_TBL1_LOC1_CR_REJECT_Msk instead */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos 16                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Device Dynamic Address with parity. This field consists of Dynamic address and Parity   Bit. The LSB bits [22:16] should consist of Dynamic Address field indicates the address to be assigned for the winning I3C   device when using ENTDAA command. The MSB[23] bit is the odd parity of the 7-bit Dynamic address used for ENTDAA address   assignment (~XOR(DEV_DYNAMIC_ADDR[22:16]) Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Msk (_U_(0xFF) << I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Device Dynamic Address with parity. This field consists of Dynamic address and Parity   Bit. The LSB bits [22:16] should consist of Dynamic Address field indicates the address to be assigned for the winning I3C   device when using ENTDAA command. The MSB[23] bit is the odd parity of the 7-bit Dynamic address used for ENTDAA address   assignment (~XOR(DEV_DYNAMIC_ADDR[22:16]) Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR(value) (I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Msk & ((value) << I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_DYNAMIC_ADDR_Pos))
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos 29                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) This field is used to set the Device NACK Retry count for the particular device.   If the Device NACK's for the device address, the controller automatically retries the same device until this count   expires. If the Slave does not ACK for the mentioned number of retries, then Controller generates an error response   and move to the Halt state. This feature is used for Retry Model for the following features mentioned in the I3C   Specification:  - Retry Model for Direct GET CCC Commands.    - The incoming TIR-IBI matches with the slave address initated by the Controller. Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Msk (_U_(0x3) << I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) This field is used to set the Device NACK Retry count for the particular device.   If the Device NACK's for the device address, the controller automatically retries the same device until this count   expires. If the Slave does not ACK for the mentioned number of retries, then Controller generates an error response   and move to the Halt state. This feature is used for Retry Model for the following features mentioned in the I3C   Specification:  - Retry Model for Direct GET CCC Commands.    - The incoming TIR-IBI matches with the slave address initated by the Controller. Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT(value) (I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Msk & ((value) << I3C_HOST_DEC_ADDR_TBL1_LOC1_DEV_NACK_RETRY_CNT_Pos))
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE_Pos 31                                             /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Type of device    0 = I3C   1 = I2C Position */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE_Msk (_U_(0x1) << I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE_Pos)  /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Type of device    0 = I3C   1 = I2C Mask */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE  I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEC_ADDR_TBL1_LOC1_DEVICE_Msk instead */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_MASK    _U_(0xE0FF787F)                                /**< \deprecated (I3C_HOST_DEC_ADDR_TBL1_LOC1) Register MASK  (Use I3C_HOST_DEC_ADDR_TBL1_LOC1_Msk instead)  */
#define I3C_HOST_DEC_ADDR_TBL1_LOC1_Msk     _U_(0xE0FF787F)                                /**< (I3C_HOST_DEC_ADDR_TBL1_LOC1) Register Mask  */


/* -------- I3C_HOST_DEV_CTRL : (I3C_HOST Offset: 0x00) (R/W 32) I3C Device Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IBA_INCLD:1;               /**< bit:      0  I3C Broadcast Address include.    1 = I3C broadcast address (0x7E) is enabled for private transfer.   0 = I3C broadcast address (0x7E) is disabled for private transfer. */
    uint32_t :6;                        /**< bit:   1..6  Reserved */
    uint32_t I2C_PRSNT:1;               /**< bit:      7  I2C Target is Present on I3C Bus.    0 = Disabled.    1 = Enabled. */
    uint32_t HJ_CTRL:1;                 /**< bit:      8  Hot Join ACK/NACK Control.   0 = ACK the Hot-join request.   1 = NACK and send broadcast CCC to disable Hot-Join. */
    uint32_t :15;                       /**< bit:  9..23  Reserved */
    uint32_t IDL_CNT_MLTPLR:2;          /**< bit: 24..25  Idle Count Multiplier. Used in Target Mode.  After power-on reset, the Slave controller is enabled only after it sees both SDA and SCL lines idle for a specified time. This idle time is calculated by multipliying IDLE_CNT_MULITPLIER with BUS_AVAILABLE_TIME field in the BUS_FREE_AVAIL_TIMING register.   0 = BUS_AVAILABLE_TIME * 1   1 = BUS_AVAILABLE_TIME * 2   2 = BUS_AVAILABLE_TIME * 4   3 = BUS_AVAILABLE_TIME * 8 */
    uint32_t :1;                        /**< bit:     26  Reserved */
    uint32_t ADPTV_I2C_I3C:1;           /**< bit:     27  This field is used in Target mode of operation. Setting of this bit is NOT required   to put the controller in Adaptive Mode. It is only used  to enable some features of the Target to adapt to Adaptive   I2C/I3C mode. Effect on Hot-Join: If this bit is programmed to 1'b1, the controller initiates a Hot-Join request only   after it has switched to I3C mode of operation. If this bit is not set, the controller initiates a Hot-Join without   determining the bus mode assuming itself to be on I3C bus. This bit should be set only if the Slave application   does not know to which bus the device is connected to. */
    uint32_t DMA_EN:1;                  /**< bit:     28  DMA Handshake Interface Enable   1 = Enables the DMA handshake control to interact with external DMA.   0 = The DMA handshake control has no significance. */
    uint32_t ABORT:1;                   /**< bit:     29  Abort Transfer. Controller mode. This bit allows the controller to relinquish the I3C bus   before completing the issued transfer. In response to an ABORT request, the controller issues the STOP condition after   the complete data byte is transferred or received. This bit is auto-cleared once the transfer is aborted and the controller   issues a Transfer Abort interrupt */
    uint32_t RSM:1;                     /**< bit:     30  Resume. This bit is used to resume the controller after it goes to the halt state.   After the controller gones to the halt state, the application has to write 1 to this bit to resume the controller.   This bit is auto-cleared once the controller resumes the transfers by initiating the next command. */
    uint32_t EN:1;                      /**< bit:     31  Enable. Enable I3C Secondary Controller block.   1 = Enables the DWC_mipi_i3c controller.   0 = Disables the DWC_mipi_i3c controller. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CTRL_OFFSET            (0x00)                                        /**<  (I3C_HOST_DEV_CTRL) I3C Device Control Register  Offset */
#define I3C_HOST_DEV_CTRL_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_DEV_CTRL) I3C Device Control Register  Reset Value */

#define I3C_HOST_DEV_CTRL_IBA_INCLD_Pos     0                                              /**< (I3C_HOST_DEV_CTRL) I3C Broadcast Address include.    1 = I3C broadcast address (0x7E) is enabled for private transfer.   0 = I3C broadcast address (0x7E) is disabled for private transfer. Position */
#define I3C_HOST_DEV_CTRL_IBA_INCLD_Msk     (_U_(0x1) << I3C_HOST_DEV_CTRL_IBA_INCLD_Pos)  /**< (I3C_HOST_DEV_CTRL) I3C Broadcast Address include.    1 = I3C broadcast address (0x7E) is enabled for private transfer.   0 = I3C broadcast address (0x7E) is disabled for private transfer. Mask */
#define I3C_HOST_DEV_CTRL_IBA_INCLD         I3C_HOST_DEV_CTRL_IBA_INCLD_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_IBA_INCLD_Msk instead */
#define I3C_HOST_DEV_CTRL_I2C_PRSNT_Pos     7                                              /**< (I3C_HOST_DEV_CTRL) I2C Target is Present on I3C Bus.    0 = Disabled.    1 = Enabled. Position */
#define I3C_HOST_DEV_CTRL_I2C_PRSNT_Msk     (_U_(0x1) << I3C_HOST_DEV_CTRL_I2C_PRSNT_Pos)  /**< (I3C_HOST_DEV_CTRL) I2C Target is Present on I3C Bus.    0 = Disabled.    1 = Enabled. Mask */
#define I3C_HOST_DEV_CTRL_I2C_PRSNT         I3C_HOST_DEV_CTRL_I2C_PRSNT_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_I2C_PRSNT_Msk instead */
#define I3C_HOST_DEV_CTRL_HJ_CTRL_Pos       8                                              /**< (I3C_HOST_DEV_CTRL) Hot Join ACK/NACK Control.   0 = ACK the Hot-join request.   1 = NACK and send broadcast CCC to disable Hot-Join. Position */
#define I3C_HOST_DEV_CTRL_HJ_CTRL_Msk       (_U_(0x1) << I3C_HOST_DEV_CTRL_HJ_CTRL_Pos)    /**< (I3C_HOST_DEV_CTRL) Hot Join ACK/NACK Control.   0 = ACK the Hot-join request.   1 = NACK and send broadcast CCC to disable Hot-Join. Mask */
#define I3C_HOST_DEV_CTRL_HJ_CTRL           I3C_HOST_DEV_CTRL_HJ_CTRL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_HJ_CTRL_Msk instead */
#define I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR_Pos 24                                             /**< (I3C_HOST_DEV_CTRL) Idle Count Multiplier. Used in Target Mode.  After power-on reset, the Slave controller is enabled only after it sees both SDA and SCL lines idle for a specified time. This idle time is calculated by multipliying IDLE_CNT_MULITPLIER with BUS_AVAILABLE_TIME field in the BUS_FREE_AVAIL_TIMING register.   0 = BUS_AVAILABLE_TIME * 1   1 = BUS_AVAILABLE_TIME * 2   2 = BUS_AVAILABLE_TIME * 4   3 = BUS_AVAILABLE_TIME * 8 Position */
#define I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR_Msk (_U_(0x3) << I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR_Pos)  /**< (I3C_HOST_DEV_CTRL) Idle Count Multiplier. Used in Target Mode.  After power-on reset, the Slave controller is enabled only after it sees both SDA and SCL lines idle for a specified time. This idle time is calculated by multipliying IDLE_CNT_MULITPLIER with BUS_AVAILABLE_TIME field in the BUS_FREE_AVAIL_TIMING register.   0 = BUS_AVAILABLE_TIME * 1   1 = BUS_AVAILABLE_TIME * 2   2 = BUS_AVAILABLE_TIME * 4   3 = BUS_AVAILABLE_TIME * 8 Mask */
#define I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR(value) (I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR_Msk & ((value) << I3C_HOST_DEV_CTRL_IDL_CNT_MLTPLR_Pos))
#define I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C_Pos 27                                             /**< (I3C_HOST_DEV_CTRL) This field is used in Target mode of operation. Setting of this bit is NOT required   to put the controller in Adaptive Mode. It is only used  to enable some features of the Target to adapt to Adaptive   I2C/I3C mode. Effect on Hot-Join: If this bit is programmed to 1'b1, the controller initiates a Hot-Join request only   after it has switched to I3C mode of operation. If this bit is not set, the controller initiates a Hot-Join without   determining the bus mode assuming itself to be on I3C bus. This bit should be set only if the Slave application   does not know to which bus the device is connected to. Position */
#define I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C_Msk (_U_(0x1) << I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C_Pos)  /**< (I3C_HOST_DEV_CTRL) This field is used in Target mode of operation. Setting of this bit is NOT required   to put the controller in Adaptive Mode. It is only used  to enable some features of the Target to adapt to Adaptive   I2C/I3C mode. Effect on Hot-Join: If this bit is programmed to 1'b1, the controller initiates a Hot-Join request only   after it has switched to I3C mode of operation. If this bit is not set, the controller initiates a Hot-Join without   determining the bus mode assuming itself to be on I3C bus. This bit should be set only if the Slave application   does not know to which bus the device is connected to. Mask */
#define I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C     I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_ADPTV_I2C_I3C_Msk instead */
#define I3C_HOST_DEV_CTRL_DMA_EN_Pos        28                                             /**< (I3C_HOST_DEV_CTRL) DMA Handshake Interface Enable   1 = Enables the DMA handshake control to interact with external DMA.   0 = The DMA handshake control has no significance. Position */
#define I3C_HOST_DEV_CTRL_DMA_EN_Msk        (_U_(0x1) << I3C_HOST_DEV_CTRL_DMA_EN_Pos)     /**< (I3C_HOST_DEV_CTRL) DMA Handshake Interface Enable   1 = Enables the DMA handshake control to interact with external DMA.   0 = The DMA handshake control has no significance. Mask */
#define I3C_HOST_DEV_CTRL_DMA_EN            I3C_HOST_DEV_CTRL_DMA_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_DMA_EN_Msk instead */
#define I3C_HOST_DEV_CTRL_ABORT_Pos         29                                             /**< (I3C_HOST_DEV_CTRL) Abort Transfer. Controller mode. This bit allows the controller to relinquish the I3C bus   before completing the issued transfer. In response to an ABORT request, the controller issues the STOP condition after   the complete data byte is transferred or received. This bit is auto-cleared once the transfer is aborted and the controller   issues a Transfer Abort interrupt Position */
#define I3C_HOST_DEV_CTRL_ABORT_Msk         (_U_(0x1) << I3C_HOST_DEV_CTRL_ABORT_Pos)      /**< (I3C_HOST_DEV_CTRL) Abort Transfer. Controller mode. This bit allows the controller to relinquish the I3C bus   before completing the issued transfer. In response to an ABORT request, the controller issues the STOP condition after   the complete data byte is transferred or received. This bit is auto-cleared once the transfer is aborted and the controller   issues a Transfer Abort interrupt Mask */
#define I3C_HOST_DEV_CTRL_ABORT             I3C_HOST_DEV_CTRL_ABORT_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_ABORT_Msk instead */
#define I3C_HOST_DEV_CTRL_RSM_Pos           30                                             /**< (I3C_HOST_DEV_CTRL) Resume. This bit is used to resume the controller after it goes to the halt state.   After the controller gones to the halt state, the application has to write 1 to this bit to resume the controller.   This bit is auto-cleared once the controller resumes the transfers by initiating the next command. Position */
#define I3C_HOST_DEV_CTRL_RSM_Msk           (_U_(0x1) << I3C_HOST_DEV_CTRL_RSM_Pos)        /**< (I3C_HOST_DEV_CTRL) Resume. This bit is used to resume the controller after it goes to the halt state.   After the controller gones to the halt state, the application has to write 1 to this bit to resume the controller.   This bit is auto-cleared once the controller resumes the transfers by initiating the next command. Mask */
#define I3C_HOST_DEV_CTRL_RSM               I3C_HOST_DEV_CTRL_RSM_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_RSM_Msk instead */
#define I3C_HOST_DEV_CTRL_EN_Pos            31                                             /**< (I3C_HOST_DEV_CTRL) Enable. Enable I3C Secondary Controller block.   1 = Enables the DWC_mipi_i3c controller.   0 = Disables the DWC_mipi_i3c controller. Position */
#define I3C_HOST_DEV_CTRL_EN_Msk            (_U_(0x1) << I3C_HOST_DEV_CTRL_EN_Pos)         /**< (I3C_HOST_DEV_CTRL) Enable. Enable I3C Secondary Controller block.   1 = Enables the DWC_mipi_i3c controller.   0 = Disables the DWC_mipi_i3c controller. Mask */
#define I3C_HOST_DEV_CTRL_EN                I3C_HOST_DEV_CTRL_EN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_EN_Msk instead */
#define I3C_HOST_DEV_CTRL_MASK              _U_(0xFB000181)                                /**< \deprecated (I3C_HOST_DEV_CTRL) Register MASK  (Use I3C_HOST_DEV_CTRL_Msk instead)  */
#define I3C_HOST_DEV_CTRL_Msk               _U_(0xFB000181)                                /**< (I3C_HOST_DEV_CTRL) Register Mask  */


/* -------- I3C_HOST_DEV_ADDR : (I3C_HOST Offset: 0x04) (R/W 32) Device Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STATIC_ADDR:7;             /**< bit:   0..6  Device Static Address. In Target mode of operation this field reflects the value of   static_addr input port. The Controller uses this address to respond to SETDASA CCC Command to get the Dynamic Address   if static address is valid */
    uint32_t :8;                        /**< bit:  7..14  Reserved */
    uint32_t STC_ADDR_VLD:1;            /**< bit:     15  Static Address Valid. In target mode of operation, this bit reflects the value of    static_addr_en input port. The input port static_addr_en is expected to be driven to 1 only if the device supports   I2C or I3C Static Address.   0 = Static Address is invalid   1 = Static Address is valid */
    uint32_t DYNMC_ADDR:7;              /**< bit: 16..22  Device Dynamic Address. The Controller uses this address for I3C transfers. Application   can program the Dynamic Address through the Target Interface. In Controller mode, the user/application has to program   the Dynamic Address through the Target interface as it self-assigns its Dynamic Address. In Target modes, the Controller   assigns this address during ENTDAA mechanism, SETDASA CCC or SETNEWDA CCC. Application can stll program the Dynamic   address if required under special circumstances like after exiting the low power mode in Target mode of operation. */
    uint32_t :8;                        /**< bit: 23..30  Reserved */
    uint32_t DYNMC_ADDR_VLD:1;          /**< bit:     31  Dynamic Address Valid.    0 = Dynamic Address is invalid   1 = Dynamic Address is valid */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_ADDR_OFFSET            (0x04)                                        /**<  (I3C_HOST_DEV_ADDR) Device Address Register  Offset */
#define I3C_HOST_DEV_ADDR_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_DEV_ADDR) Device Address Register  Reset Value */

#define I3C_HOST_DEV_ADDR_STATIC_ADDR_Pos   0                                              /**< (I3C_HOST_DEV_ADDR) Device Static Address. In Target mode of operation this field reflects the value of   static_addr input port. The Controller uses this address to respond to SETDASA CCC Command to get the Dynamic Address   if static address is valid Position */
#define I3C_HOST_DEV_ADDR_STATIC_ADDR_Msk   (_U_(0x7F) << I3C_HOST_DEV_ADDR_STATIC_ADDR_Pos)  /**< (I3C_HOST_DEV_ADDR) Device Static Address. In Target mode of operation this field reflects the value of   static_addr input port. The Controller uses this address to respond to SETDASA CCC Command to get the Dynamic Address   if static address is valid Mask */
#define I3C_HOST_DEV_ADDR_STATIC_ADDR(value) (I3C_HOST_DEV_ADDR_STATIC_ADDR_Msk & ((value) << I3C_HOST_DEV_ADDR_STATIC_ADDR_Pos))
#define I3C_HOST_DEV_ADDR_STC_ADDR_VLD_Pos  15                                             /**< (I3C_HOST_DEV_ADDR) Static Address Valid. In target mode of operation, this bit reflects the value of    static_addr_en input port. The input port static_addr_en is expected to be driven to 1 only if the device supports   I2C or I3C Static Address.   0 = Static Address is invalid   1 = Static Address is valid Position */
#define I3C_HOST_DEV_ADDR_STC_ADDR_VLD_Msk  (_U_(0x1) << I3C_HOST_DEV_ADDR_STC_ADDR_VLD_Pos)  /**< (I3C_HOST_DEV_ADDR) Static Address Valid. In target mode of operation, this bit reflects the value of    static_addr_en input port. The input port static_addr_en is expected to be driven to 1 only if the device supports   I2C or I3C Static Address.   0 = Static Address is invalid   1 = Static Address is valid Mask */
#define I3C_HOST_DEV_ADDR_STC_ADDR_VLD      I3C_HOST_DEV_ADDR_STC_ADDR_VLD_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_ADDR_STC_ADDR_VLD_Msk instead */
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR_Pos    16                                             /**< (I3C_HOST_DEV_ADDR) Device Dynamic Address. The Controller uses this address for I3C transfers. Application   can program the Dynamic Address through the Target Interface. In Controller mode, the user/application has to program   the Dynamic Address through the Target interface as it self-assigns its Dynamic Address. In Target modes, the Controller   assigns this address during ENTDAA mechanism, SETDASA CCC or SETNEWDA CCC. Application can stll program the Dynamic   address if required under special circumstances like after exiting the low power mode in Target mode of operation. Position */
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR_Msk    (_U_(0x7F) << I3C_HOST_DEV_ADDR_DYNMC_ADDR_Pos)  /**< (I3C_HOST_DEV_ADDR) Device Dynamic Address. The Controller uses this address for I3C transfers. Application   can program the Dynamic Address through the Target Interface. In Controller mode, the user/application has to program   the Dynamic Address through the Target interface as it self-assigns its Dynamic Address. In Target modes, the Controller   assigns this address during ENTDAA mechanism, SETDASA CCC or SETNEWDA CCC. Application can stll program the Dynamic   address if required under special circumstances like after exiting the low power mode in Target mode of operation. Mask */
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR(value) (I3C_HOST_DEV_ADDR_DYNMC_ADDR_Msk & ((value) << I3C_HOST_DEV_ADDR_DYNMC_ADDR_Pos))
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD_Pos 31                                             /**< (I3C_HOST_DEV_ADDR) Dynamic Address Valid.    0 = Dynamic Address is invalid   1 = Dynamic Address is valid Position */
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD_Msk (_U_(0x1) << I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD_Pos)  /**< (I3C_HOST_DEV_ADDR) Dynamic Address Valid.    0 = Dynamic Address is invalid   1 = Dynamic Address is valid Mask */
#define I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD    I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_ADDR_DYNMC_ADDR_VLD_Msk instead */
#define I3C_HOST_DEV_ADDR_MASK              _U_(0x807F807F)                                /**< \deprecated (I3C_HOST_DEV_ADDR) Register MASK  (Use I3C_HOST_DEV_ADDR_Msk instead)  */
#define I3C_HOST_DEV_ADDR_Msk               _U_(0x807F807F)                                /**< (I3C_HOST_DEV_ADDR) Register Mask  */


/* -------- I3C_HOST_HW_CPBLTY : (I3C_HOST Offset: 0x08) (R/ 32) Hardware Capability Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DEV_ROL_CNFG:3;            /**< bit:   0..2  Device Role Configuration   1 = Controller   3 = Secondary Controller   4 = Target Only */
    uint32_t HDR_DDR_EN:1;              /**< bit:      3  HDR DDR Enable.    0 = HDR DDR transfers not supported   1 = HDR DDR transfers supported */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t CLK_PRD:6;                 /**< bit:  5..10  Reflects the Clock Period Configurable Parameter. Reflects the IC_HDR_TX_CLK_PERIOD    Configurable Parameter. */
    uint32_t DMA_EN:6;                  /**< bit: 11..16  Specifies whether controller is configured to have DMA handshaking interface. */
    uint32_t TRGT_HJ_CAP:1;             /**< bit:     17  Specifies Target's capability to initiate Hot-join request. */
    uint32_t TRGT_IBI_CAP:1;            /**< bit:     18  Specifies Target's capability to initiate IBI request. */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_HW_CPBLTY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_HW_CPBLTY_OFFSET           (0x08)                                        /**<  (I3C_HOST_HW_CPBLTY) Hardware Capability Register  Offset */
#define I3C_HOST_HW_CPBLTY_RESETVALUE       _U_(0xF4100)                                  /**<  (I3C_HOST_HW_CPBLTY) Hardware Capability Register  Reset Value */

#define I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG_Pos 0                                              /**< (I3C_HOST_HW_CPBLTY) Device Role Configuration   1 = Controller   3 = Secondary Controller   4 = Target Only Position */
#define I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG_Msk (_U_(0x7) << I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG_Pos)  /**< (I3C_HOST_HW_CPBLTY) Device Role Configuration   1 = Controller   3 = Secondary Controller   4 = Target Only Mask */
#define I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG(value) (I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG_Msk & ((value) << I3C_HOST_HW_CPBLTY_DEV_ROL_CNFG_Pos))
#define I3C_HOST_HW_CPBLTY_HDR_DDR_EN_Pos   3                                              /**< (I3C_HOST_HW_CPBLTY) HDR DDR Enable.    0 = HDR DDR transfers not supported   1 = HDR DDR transfers supported Position */
#define I3C_HOST_HW_CPBLTY_HDR_DDR_EN_Msk   (_U_(0x1) << I3C_HOST_HW_CPBLTY_HDR_DDR_EN_Pos)  /**< (I3C_HOST_HW_CPBLTY) HDR DDR Enable.    0 = HDR DDR transfers not supported   1 = HDR DDR transfers supported Mask */
#define I3C_HOST_HW_CPBLTY_HDR_DDR_EN       I3C_HOST_HW_CPBLTY_HDR_DDR_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_HW_CPBLTY_HDR_DDR_EN_Msk instead */
#define I3C_HOST_HW_CPBLTY_CLK_PRD_Pos      5                                              /**< (I3C_HOST_HW_CPBLTY) Reflects the Clock Period Configurable Parameter. Reflects the IC_HDR_TX_CLK_PERIOD    Configurable Parameter. Position */
#define I3C_HOST_HW_CPBLTY_CLK_PRD_Msk      (_U_(0x3F) << I3C_HOST_HW_CPBLTY_CLK_PRD_Pos)  /**< (I3C_HOST_HW_CPBLTY) Reflects the Clock Period Configurable Parameter. Reflects the IC_HDR_TX_CLK_PERIOD    Configurable Parameter. Mask */
#define I3C_HOST_HW_CPBLTY_CLK_PRD(value)   (I3C_HOST_HW_CPBLTY_CLK_PRD_Msk & ((value) << I3C_HOST_HW_CPBLTY_CLK_PRD_Pos))
#define I3C_HOST_HW_CPBLTY_DMA_EN_Pos       11                                             /**< (I3C_HOST_HW_CPBLTY) Specifies whether controller is configured to have DMA handshaking interface. Position */
#define I3C_HOST_HW_CPBLTY_DMA_EN_Msk       (_U_(0x3F) << I3C_HOST_HW_CPBLTY_DMA_EN_Pos)   /**< (I3C_HOST_HW_CPBLTY) Specifies whether controller is configured to have DMA handshaking interface. Mask */
#define I3C_HOST_HW_CPBLTY_DMA_EN(value)    (I3C_HOST_HW_CPBLTY_DMA_EN_Msk & ((value) << I3C_HOST_HW_CPBLTY_DMA_EN_Pos))
#define I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP_Pos  17                                             /**< (I3C_HOST_HW_CPBLTY) Specifies Target's capability to initiate Hot-join request. Position */
#define I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP_Msk  (_U_(0x1) << I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP_Pos)  /**< (I3C_HOST_HW_CPBLTY) Specifies Target's capability to initiate Hot-join request. Mask */
#define I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP      I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_HW_CPBLTY_TRGT_HJ_CAP_Msk instead */
#define I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP_Pos 18                                             /**< (I3C_HOST_HW_CPBLTY) Specifies Target's capability to initiate IBI request. Position */
#define I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP_Msk (_U_(0x1) << I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP_Pos)  /**< (I3C_HOST_HW_CPBLTY) Specifies Target's capability to initiate IBI request. Mask */
#define I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP     I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_HW_CPBLTY_TRGT_IBI_CAP_Msk instead */
#define I3C_HOST_HW_CPBLTY_MASK             _U_(0x7FFEF)                                   /**< \deprecated (I3C_HOST_HW_CPBLTY) Register MASK  (Use I3C_HOST_HW_CPBLTY_Msk instead)  */
#define I3C_HOST_HW_CPBLTY_Msk              _U_(0x7FFEF)                                   /**< (I3C_HOST_HW_CPBLTY) Register Mask  */


/* -------- I3C_HOST_CMD : (I3C_HOST Offset: 0x0c) (R/W 32) I3C Command Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :19;                       /**< bit:  0..18  Reserved */
    uint32_t CMD_Q_PRT:1;               /**< bit:     19  Command Queue Port: In Controller mode, Command Descriptor structure is used   to schedule the transfers to devices on I3C bus. There are four types of commands defined - Transfer Command   - Transfer Argument - Short Data Argument - Address Assignment Command   In Target mode: Command Queue Port is used to push commands which enables the controller to respond with data   for a private read command from the Controller. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_CMD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_CMD_OFFSET                 (0x0C)                                        /**<  (I3C_HOST_CMD) I3C Command Register  Offset */
#define I3C_HOST_CMD_RESETVALUE             _U_(0x00)                                     /**<  (I3C_HOST_CMD) I3C Command Register  Reset Value */

#define I3C_HOST_CMD_CMD_Q_PRT_Pos          19                                             /**< (I3C_HOST_CMD) Command Queue Port: In Controller mode, Command Descriptor structure is used   to schedule the transfers to devices on I3C bus. There are four types of commands defined - Transfer Command   - Transfer Argument - Short Data Argument - Address Assignment Command   In Target mode: Command Queue Port is used to push commands which enables the controller to respond with data   for a private read command from the Controller. Position */
#define I3C_HOST_CMD_CMD_Q_PRT_Msk          (_U_(0x1) << I3C_HOST_CMD_CMD_Q_PRT_Pos)       /**< (I3C_HOST_CMD) Command Queue Port: In Controller mode, Command Descriptor structure is used   to schedule the transfers to devices on I3C bus. There are four types of commands defined - Transfer Command   - Transfer Argument - Short Data Argument - Address Assignment Command   In Target mode: Command Queue Port is used to push commands which enables the controller to respond with data   for a private read command from the Controller. Mask */
#define I3C_HOST_CMD_CMD_Q_PRT              I3C_HOST_CMD_CMD_Q_PRT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_CMD_CMD_Q_PRT_Msk instead */
#define I3C_HOST_CMD_MASK                   _U_(0x80000)                                   /**< \deprecated (I3C_HOST_CMD) Register MASK  (Use I3C_HOST_CMD_Msk instead)  */
#define I3C_HOST_CMD_Msk                    _U_(0x80000)                                   /**< (I3C_HOST_CMD) Register Mask  */


/* -------- I3C_HOST_RESPONSE : (I3C_HOST Offset: 0x10) (R/ 32) I3C Response Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RSP_Q_PRT:32;              /**< bit:  0..31  Response Queue Port: In Controller Mode, The response status for each Command is written into   the Response Queue by the controller if ROC (Response On Completion) bit is set or if transfer error occurs. The   Response Queue can be read through this register. It is expected that this register is be read whenever   RESPONSE READY STATUS INTRRUPT bit is set in INTRRUPT STATUS register. Not doing so might result in execution of new commands   getting stalled. A new command is executed only if there is space available in Response Queue to push the corresponding response.   In Target mode of operation : The response status for each Command is written into the Response Queue. The Response   Queue can be read through this register. It is expected that this register is read whenever RESP_READY_STAT_INTR bit   is set in INTR_STATUS register. Not doing so might result in execution of new commands getting stalled. A new command   is executed only if there is space available in Response Queue to push the corresponding response. Reset value of this   register is not defined as it is internally mapped to a queue. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_RESPONSE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_RESPONSE_OFFSET            (0x10)                                        /**<  (I3C_HOST_RESPONSE) I3C Response Register  Offset */
#define I3C_HOST_RESPONSE_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_RESPONSE) I3C Response Register  Reset Value */

#define I3C_HOST_RESPONSE_RSP_Q_PRT_Pos     0                                              /**< (I3C_HOST_RESPONSE) Response Queue Port: In Controller Mode, The response status for each Command is written into   the Response Queue by the controller if ROC (Response On Completion) bit is set or if transfer error occurs. The   Response Queue can be read through this register. It is expected that this register is be read whenever   RESPONSE READY STATUS INTRRUPT bit is set in INTRRUPT STATUS register. Not doing so might result in execution of new commands   getting stalled. A new command is executed only if there is space available in Response Queue to push the corresponding response.   In Target mode of operation : The response status for each Command is written into the Response Queue. The Response   Queue can be read through this register. It is expected that this register is read whenever RESP_READY_STAT_INTR bit   is set in INTR_STATUS register. Not doing so might result in execution of new commands getting stalled. A new command   is executed only if there is space available in Response Queue to push the corresponding response. Reset value of this   register is not defined as it is internally mapped to a queue. Position */
#define I3C_HOST_RESPONSE_RSP_Q_PRT_Msk     (_U_(0xFFFFFFFF) << I3C_HOST_RESPONSE_RSP_Q_PRT_Pos)  /**< (I3C_HOST_RESPONSE) Response Queue Port: In Controller Mode, The response status for each Command is written into   the Response Queue by the controller if ROC (Response On Completion) bit is set or if transfer error occurs. The   Response Queue can be read through this register. It is expected that this register is be read whenever   RESPONSE READY STATUS INTRRUPT bit is set in INTRRUPT STATUS register. Not doing so might result in execution of new commands   getting stalled. A new command is executed only if there is space available in Response Queue to push the corresponding response.   In Target mode of operation : The response status for each Command is written into the Response Queue. The Response   Queue can be read through this register. It is expected that this register is read whenever RESP_READY_STAT_INTR bit   is set in INTR_STATUS register. Not doing so might result in execution of new commands getting stalled. A new command   is executed only if there is space available in Response Queue to push the corresponding response. Reset value of this   register is not defined as it is internally mapped to a queue. Mask */
#define I3C_HOST_RESPONSE_RSP_Q_PRT(value)  (I3C_HOST_RESPONSE_RSP_Q_PRT_Msk & ((value) << I3C_HOST_RESPONSE_RSP_Q_PRT_Pos))
#define I3C_HOST_RESPONSE_MASK              _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_RESPONSE) Register MASK  (Use I3C_HOST_RESPONSE_Msk instead)  */
#define I3C_HOST_RESPONSE_Msk               _U_(0xFFFFFFFF)                                /**< (I3C_HOST_RESPONSE) Register Mask  */


/* -------- I3C_HOST_TX_DATA : (I3C_HOST Offset: 0x14) (/W 32) I3C Transmit Data Port Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_DATA:32;                /**< bit:  0..31  Transmit Data Port Register. This register when written into, writes data to the TX Buffer.   This has the same offset as RX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the   data from the block */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_TX_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_TX_DATA_OFFSET             (0x14)                                        /**<  (I3C_HOST_TX_DATA) I3C Transmit Data Port Register  Offset */
#define I3C_HOST_TX_DATA_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_TX_DATA) I3C Transmit Data Port Register  Reset Value */

#define I3C_HOST_TX_DATA_TX_DATA_Pos        0                                              /**< (I3C_HOST_TX_DATA) Transmit Data Port Register. This register when written into, writes data to the TX Buffer.   This has the same offset as RX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the   data from the block Position */
#define I3C_HOST_TX_DATA_TX_DATA_Msk        (_U_(0xFFFFFFFF) << I3C_HOST_TX_DATA_TX_DATA_Pos)  /**< (I3C_HOST_TX_DATA) Transmit Data Port Register. This register when written into, writes data to the TX Buffer.   This has the same offset as RX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the   data from the block Mask */
#define I3C_HOST_TX_DATA_TX_DATA(value)     (I3C_HOST_TX_DATA_TX_DATA_Msk & ((value) << I3C_HOST_TX_DATA_TX_DATA_Pos))
#define I3C_HOST_TX_DATA_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_TX_DATA) Register MASK  (Use I3C_HOST_TX_DATA_Msk instead)  */
#define I3C_HOST_TX_DATA_Msk                _U_(0xFFFFFFFF)                                /**< (I3C_HOST_TX_DATA) Register Mask  */


/* -------- I3C_HOST_RX_DATA : (I3C_HOST Offset: 0x14) (R/ 32) I3C Read Data Port Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_DAT:32;                 /**< bit:  0..31  Receive Data Port Register. This register when read from, reads data from the RX Buffer. This    has the same offset as TX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the data   from the block */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_RX_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_RX_DATA_OFFSET             (0x14)                                        /**<  (I3C_HOST_RX_DATA) I3C Read Data Port Register  Offset */
#define I3C_HOST_RX_DATA_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_RX_DATA) I3C Read Data Port Register  Reset Value */

#define I3C_HOST_RX_DATA_RX_DAT_Pos         0                                              /**< (I3C_HOST_RX_DATA) Receive Data Port Register. This register when read from, reads data from the RX Buffer. This    has the same offset as TX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the data   from the block Position */
#define I3C_HOST_RX_DATA_RX_DAT_Msk         (_U_(0xFFFFFFFF) << I3C_HOST_RX_DATA_RX_DAT_Pos)  /**< (I3C_HOST_RX_DATA) Receive Data Port Register. This register when read from, reads data from the RX Buffer. This    has the same offset as TX_DATA_PORT to provide a single bi-directional data port for transmitting or receiving the data   from the block Mask */
#define I3C_HOST_RX_DATA_RX_DAT(value)      (I3C_HOST_RX_DATA_RX_DAT_Msk & ((value) << I3C_HOST_RX_DATA_RX_DAT_Pos))
#define I3C_HOST_RX_DATA_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_RX_DATA) Register MASK  (Use I3C_HOST_RX_DATA_Msk instead)  */
#define I3C_HOST_RX_DATA_Msk                _U_(0xFFFFFFFF)                                /**< (I3C_HOST_RX_DATA) Register Mask  */


/* -------- I3C_HOST_IBI_Q_STS : (I3C_HOST Offset: 0x18) (R/ 32) I3C IBI Queue Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LEN:8;                     /**< bit:   0..7  In-Band Interrupt data length. This field represents the length of data received along with the   IBI, in bytes. */
    uint32_t IBI_ID:8;                  /**< bit:  8..15  IBI Identifier. The byte received after START which includes the address and the R/W bit.   Device address and R/W bit in case of Slave Interrupt or Master Request.   Hot-Join ID and R/W bit in case of Hot-Join IBI. */
    uint32_t :12;                       /**< bit: 16..27  Reserved */
    uint32_t IBI_STS:4;                 /**< bit: 28..31  IBI Received Status. Defines the master response for IBI received.    4'b0xxx: Responded with ACK   4'b1xxx: Responded with NACK   Others: RESERVED */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_IBI_Q_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_IBI_Q_STS_OFFSET           (0x18)                                        /**<  (I3C_HOST_IBI_Q_STS) I3C IBI Queue Status Register  Offset */
#define I3C_HOST_IBI_Q_STS_RESETVALUE       _U_(0x00)                                     /**<  (I3C_HOST_IBI_Q_STS) I3C IBI Queue Status Register  Reset Value */

#define I3C_HOST_IBI_Q_STS_LEN_Pos          0                                              /**< (I3C_HOST_IBI_Q_STS) In-Band Interrupt data length. This field represents the length of data received along with the   IBI, in bytes. Position */
#define I3C_HOST_IBI_Q_STS_LEN_Msk          (_U_(0xFF) << I3C_HOST_IBI_Q_STS_LEN_Pos)      /**< (I3C_HOST_IBI_Q_STS) In-Band Interrupt data length. This field represents the length of data received along with the   IBI, in bytes. Mask */
#define I3C_HOST_IBI_Q_STS_LEN(value)       (I3C_HOST_IBI_Q_STS_LEN_Msk & ((value) << I3C_HOST_IBI_Q_STS_LEN_Pos))
#define I3C_HOST_IBI_Q_STS_IBI_ID_Pos       8                                              /**< (I3C_HOST_IBI_Q_STS) IBI Identifier. The byte received after START which includes the address and the R/W bit.   Device address and R/W bit in case of Slave Interrupt or Master Request.   Hot-Join ID and R/W bit in case of Hot-Join IBI. Position */
#define I3C_HOST_IBI_Q_STS_IBI_ID_Msk       (_U_(0xFF) << I3C_HOST_IBI_Q_STS_IBI_ID_Pos)   /**< (I3C_HOST_IBI_Q_STS) IBI Identifier. The byte received after START which includes the address and the R/W bit.   Device address and R/W bit in case of Slave Interrupt or Master Request.   Hot-Join ID and R/W bit in case of Hot-Join IBI. Mask */
#define I3C_HOST_IBI_Q_STS_IBI_ID(value)    (I3C_HOST_IBI_Q_STS_IBI_ID_Msk & ((value) << I3C_HOST_IBI_Q_STS_IBI_ID_Pos))
#define I3C_HOST_IBI_Q_STS_IBI_STS_Pos      28                                             /**< (I3C_HOST_IBI_Q_STS) IBI Received Status. Defines the master response for IBI received.    4'b0xxx: Responded with ACK   4'b1xxx: Responded with NACK   Others: RESERVED Position */
#define I3C_HOST_IBI_Q_STS_IBI_STS_Msk      (_U_(0xF) << I3C_HOST_IBI_Q_STS_IBI_STS_Pos)   /**< (I3C_HOST_IBI_Q_STS) IBI Received Status. Defines the master response for IBI received.    4'b0xxx: Responded with ACK   4'b1xxx: Responded with NACK   Others: RESERVED Mask */
#define I3C_HOST_IBI_Q_STS_IBI_STS(value)   (I3C_HOST_IBI_Q_STS_IBI_STS_Msk & ((value) << I3C_HOST_IBI_Q_STS_IBI_STS_Pos))
#define I3C_HOST_IBI_Q_STS_MASK             _U_(0xF000FFFF)                                /**< \deprecated (I3C_HOST_IBI_Q_STS) Register MASK  (Use I3C_HOST_IBI_Q_STS_Msk instead)  */
#define I3C_HOST_IBI_Q_STS_Msk              _U_(0xF000FFFF)                                /**< (I3C_HOST_IBI_Q_STS) Register Mask  */


/* -------- I3C_HOST_Q_THLD_CTRL : (I3C_HOST Offset: 0x1c) (R/W 32) Queue Threshold Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CMD_MTY_BUF_THLD:8;        /**< bit:   0..7  Command Buffer Empty Threshold Value. Controls the number of empty locations   (or greater) in the Command Queue that trigger CMD_QUEUE_READY_STAT interrup. The valid range is 0 to IC_CMD_BUF_DEPTH-1.   The software programs only valid values. Value of N ranging from 1 to IC_CMD_BUF_DEPTH-1 sets the threshold to N empty   locations and a value of 0 sets the threshold to indicate that the queue is completely empty. */
    uint32_t RSP_BUF_THLD:8;            /**< bit:  8..15  Response Buffer Threshold Value. Controls the number of entries (or greater) in the   Response Queue  that trigger the RESP_READY_STAT_INTR interrupt. The valid range is 0 to IC_RESP_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. */
    uint32_t IBI_DATA_THLD:8;           /**< bit: 16..23  IBI Data Threshold Value. This field represents the IBI data segment size in Dwords   (4 bytes). The minimum supported segment size is 1 (4 bytes) and the maximum supported size is IC_IBI_DATA_BUF_DEPTH-1.   The IBI_DATA_THLD field enables the slicing of the incoming IBI data and generate individual status and thereby promotes   the cut-through operation in reading out the IBI data. */
    uint32_t IBI_STATUS_THLD:8;         /**< bit: 24..31  In-Band Interrupt Status Threshold Value. Every In Band Interrupt received (with or   without Payload) by I3C controller generates an IBI status. This field controls the number of IBI status entries (or   greater) in the IBI queue that trigger the IBI_THLD_STAT interrupt. The valid range is 0 to IC_IBI_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_Q_THLD_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_Q_THLD_CTRL_OFFSET         (0x1C)                                        /**<  (I3C_HOST_Q_THLD_CTRL) Queue Threshold Control Register  Offset */
#define I3C_HOST_Q_THLD_CTRL_RESETVALUE     _U_(0x1000101)                                /**<  (I3C_HOST_Q_THLD_CTRL) Queue Threshold Control Register  Reset Value */

#define I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos 0                                              /**< (I3C_HOST_Q_THLD_CTRL) Command Buffer Empty Threshold Value. Controls the number of empty locations   (or greater) in the Command Queue that trigger CMD_QUEUE_READY_STAT interrup. The valid range is 0 to IC_CMD_BUF_DEPTH-1.   The software programs only valid values. Value of N ranging from 1 to IC_CMD_BUF_DEPTH-1 sets the threshold to N empty   locations and a value of 0 sets the threshold to indicate that the queue is completely empty. Position */
#define I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Msk (_U_(0xFF) << I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos)  /**< (I3C_HOST_Q_THLD_CTRL) Command Buffer Empty Threshold Value. Controls the number of empty locations   (or greater) in the Command Queue that trigger CMD_QUEUE_READY_STAT interrup. The valid range is 0 to IC_CMD_BUF_DEPTH-1.   The software programs only valid values. Value of N ranging from 1 to IC_CMD_BUF_DEPTH-1 sets the threshold to N empty   locations and a value of 0 sets the threshold to indicate that the queue is completely empty. Mask */
#define I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD(value) (I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Msk & ((value) << I3C_HOST_Q_THLD_CTRL_CMD_MTY_BUF_THLD_Pos))
#define I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD_Pos 8                                              /**< (I3C_HOST_Q_THLD_CTRL) Response Buffer Threshold Value. Controls the number of entries (or greater) in the   Response Queue  that trigger the RESP_READY_STAT_INTR interrupt. The valid range is 0 to IC_RESP_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Position */
#define I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD_Msk (_U_(0xFF) << I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD_Pos)  /**< (I3C_HOST_Q_THLD_CTRL) Response Buffer Threshold Value. Controls the number of entries (or greater) in the   Response Queue  that trigger the RESP_READY_STAT_INTR interrupt. The valid range is 0 to IC_RESP_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Mask */
#define I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD(value) (I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD_Msk & ((value) << I3C_HOST_Q_THLD_CTRL_RSP_BUF_THLD_Pos))
#define I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD_Pos 16                                             /**< (I3C_HOST_Q_THLD_CTRL) IBI Data Threshold Value. This field represents the IBI data segment size in Dwords   (4 bytes). The minimum supported segment size is 1 (4 bytes) and the maximum supported size is IC_IBI_DATA_BUF_DEPTH-1.   The IBI_DATA_THLD field enables the slicing of the incoming IBI data and generate individual status and thereby promotes   the cut-through operation in reading out the IBI data. Position */
#define I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD_Msk (_U_(0xFF) << I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD_Pos)  /**< (I3C_HOST_Q_THLD_CTRL) IBI Data Threshold Value. This field represents the IBI data segment size in Dwords   (4 bytes). The minimum supported segment size is 1 (4 bytes) and the maximum supported size is IC_IBI_DATA_BUF_DEPTH-1.   The IBI_DATA_THLD field enables the slicing of the incoming IBI data and generate individual status and thereby promotes   the cut-through operation in reading out the IBI data. Mask */
#define I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD(value) (I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD_Msk & ((value) << I3C_HOST_Q_THLD_CTRL_IBI_DATA_THLD_Pos))
#define I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD_Pos 24                                             /**< (I3C_HOST_Q_THLD_CTRL) In-Band Interrupt Status Threshold Value. Every In Band Interrupt received (with or   without Payload) by I3C controller generates an IBI status. This field controls the number of IBI status entries (or   greater) in the IBI queue that trigger the IBI_THLD_STAT interrupt. The valid range is 0 to IC_IBI_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Position */
#define I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD_Msk (_U_(0xFF) << I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD_Pos)  /**< (I3C_HOST_Q_THLD_CTRL) In-Band Interrupt Status Threshold Value. Every In Band Interrupt received (with or   without Payload) by I3C controller generates an IBI status. This field controls the number of IBI status entries (or   greater) in the IBI queue that trigger the IBI_THLD_STAT interrupt. The valid range is 0 to IC_IBI_BUF_DEPTH-1. The   software programs only valid values. A value of 0 sets the threshold for 1 entry, and a value of N sets the threshold   for N+1 entries. Mask */
#define I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD(value) (I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD_Msk & ((value) << I3C_HOST_Q_THLD_CTRL_IBI_STATUS_THLD_Pos))
#define I3C_HOST_Q_THLD_CTRL_MASK           _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_Q_THLD_CTRL) Register MASK  (Use I3C_HOST_Q_THLD_CTRL_Msk instead)  */
#define I3C_HOST_Q_THLD_CTRL_Msk            _U_(0xFFFFFFFF)                                /**< (I3C_HOST_Q_THLD_CTRL) Register Mask  */


/* -------- I3C_HOST_DAT_BUF_THLD_CTRL : (I3C_HOST Offset: 0x20) (R/W 32) Data Buffer Threshold Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_EMT_BUF_THLD:3;         /**< bit:   0..2  Transmit Buffer Threshold Value. This field controls the number of empty locations (or above)   in the Transmit FIFO that trigger the TX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth,   then threshold is set to IC_TX_BUF_DEPTH. The supported values for TX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t RX_BUF_THLD:3;             /**< bit:   4..6  Receive Buffer Threshold Value. This field controls the number of entries (or above) in   the Receive FIFO that trigger the RX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth, then   threshold is set to IC_RX_BUF_DEPTH. The supported values for RX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 */
    uint32_t :5;                        /**< bit:  7..11  Reserved */
    uint32_t TX_STRT_THLD:3;            /**< bit: 12..14  Transfer Start Threshold Value. In Controller mode of operation when the controller   is set up to initiate a write transfer, it waits until either one of the following conditions are met before it initiates   the write transfer on the I3C Interface. Data length (as specified in the command) number of locations are filled in   the Transmit FIFO- Threshold number of entries (or more) are available in the Transmit FIFO    In Target mode of operation the slave controller ACK's a read request from Master only if either one of the following   conditions are met: - Data length (as specified in the command) number of locations are filled  in the Transmit FIFO    - Threshold number of entries (or more) are available in the Transmit FIFO    The supported values for TX_START_THLD are:   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 */
    uint32_t :9;                        /**< bit: 15..23  Reserved */
    uint32_t RX_START_THLD:3;           /**< bit: 24..26  Receive Start Threshold Value. In Controller mode of operation when the controller is set   up to initiate a read transfer, it waits until either one of the conditions are met before it initiates the read transfer   on the I3C Interface. - Data length (as specified in the command) number of locations are empty in the Receive FIFO.   - Threshold number of locations (or more) are empty  in the Receive FIFO.   In the Target mode of operation the slave controller ACK's a write request from Master only if threshold number of empty   locations(or more) are available in its receive buffer. The supported values for RX_START_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 */
    uint32_t :5;                        /**< bit: 27..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DAT_BUF_THLD_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DAT_BUF_THLD_CTRL_OFFSET   (0x20)                                        /**<  (I3C_HOST_DAT_BUF_THLD_CTRL) Data Buffer Threshold Control Register  Offset */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RESETVALUE _U_(0x1010101)                                /**<  (I3C_HOST_DAT_BUF_THLD_CTRL) Data Buffer Threshold Control Register  Reset Value */

#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos 0                                              /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Transmit Buffer Threshold Value. This field controls the number of empty locations (or above)   in the Transmit FIFO that trigger the TX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth,   then threshold is set to IC_TX_BUF_DEPTH. The supported values for TX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Msk (_U_(0x7) << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Transmit Buffer Threshold Value. This field controls the number of empty locations (or above)   in the Transmit FIFO that trigger the TX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth,   then threshold is set to IC_TX_BUF_DEPTH. The supported values for TX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD(value) (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Msk & ((value) << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos))
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1_Val _U_(0x0)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4_Val _U_(0x1)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8_Val _U_(0x2)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16_Val _U_(0x3)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32_Val _U_(0x4)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64_Val _U_(0x5)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ZERO_EQUAL_1_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_ONE_EQUAL_4_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_TWO_EQUAL_8_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_THREE_EQUAL_16_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_32_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_FOUR_EQUAL_64_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_EMT_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos 4                                              /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Receive Buffer Threshold Value. This field controls the number of entries (or above) in   the Receive FIFO that trigger the RX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth, then   threshold is set to IC_RX_BUF_DEPTH. The supported values for RX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Msk (_U_(0x7) << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Receive Buffer Threshold Value. This field controls the number of entries (or above) in   the Receive FIFO that trigger the RX_THLD_STAT interrupt. If the programmed value is greater than the buffer depth, then   threshold is set to IC_RX_BUF_DEPTH. The supported values for RX_BUF_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD(value) (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Msk & ((value) << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos))
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1_Val _U_(0x0)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4_Val _U_(0x1)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8_Val _U_(0x2)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16_Val _U_(0x3)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32_Val _U_(0x4)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64_Val _U_(0x5)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ZERO_EQUAL_1_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_ONE_EQUAL_4_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_TWO_EQUAL_8_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_THREE_EQUAL_16_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_32_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_FOUR_EQUAL_64_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_BUF_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos 12                                             /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Transfer Start Threshold Value. In Controller mode of operation when the controller   is set up to initiate a write transfer, it waits until either one of the following conditions are met before it initiates   the write transfer on the I3C Interface. Data length (as specified in the command) number of locations are filled in   the Transmit FIFO- Threshold number of entries (or more) are available in the Transmit FIFO    In Target mode of operation the slave controller ACK's a read request from Master only if either one of the following   conditions are met: - Data length (as specified in the command) number of locations are filled  in the Transmit FIFO    - Threshold number of entries (or more) are available in the Transmit FIFO    The supported values for TX_START_THLD are:   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Msk (_U_(0x7) << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Transfer Start Threshold Value. In Controller mode of operation when the controller   is set up to initiate a write transfer, it waits until either one of the following conditions are met before it initiates   the write transfer on the I3C Interface. Data length (as specified in the command) number of locations are filled in   the Transmit FIFO- Threshold number of entries (or more) are available in the Transmit FIFO    In Target mode of operation the slave controller ACK's a read request from Master only if either one of the following   conditions are met: - Data length (as specified in the command) number of locations are filled  in the Transmit FIFO    - Threshold number of entries (or more) are available in the Transmit FIFO    The supported values for TX_START_THLD are:   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD(value) (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Msk & ((value) << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos))
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1_Val _U_(0x0)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4_Val _U_(0x1)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8_Val _U_(0x2)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16_Val _U_(0x3)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32_Val _U_(0x4)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64_Val _U_(0x5)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ZERO_EQUAL_1_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_ONE_EQUAL_4_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_TWO_EQUAL_8_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_THREE_EQUAL_16_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_32_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64 (I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_FOUR_EQUAL_64_Val << I3C_HOST_DAT_BUF_THLD_CTRL_TX_STRT_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos 24                                             /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Receive Start Threshold Value. In Controller mode of operation when the controller is set   up to initiate a read transfer, it waits until either one of the conditions are met before it initiates the read transfer   on the I3C Interface. - Data length (as specified in the command) number of locations are empty in the Receive FIFO.   - Threshold number of locations (or more) are empty  in the Receive FIFO.   In the Target mode of operation the slave controller ACK's a write request from Master only if threshold number of empty   locations(or more) are available in its receive buffer. The supported values for RX_START_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Position */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Msk (_U_(0x7) << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Receive Start Threshold Value. In Controller mode of operation when the controller is set   up to initiate a read transfer, it waits until either one of the conditions are met before it initiates the read transfer   on the I3C Interface. - Data length (as specified in the command) number of locations are empty in the Receive FIFO.   - Threshold number of locations (or more) are empty  in the Receive FIFO.   In the Target mode of operation the slave controller ACK's a write request from Master only if threshold number of empty   locations(or more) are available in its receive buffer. The supported values for RX_START_THLD are   000 = 1   001 = 4   010 = 8   011 = 16   100 = 32   101 = 64 Mask */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD(value) (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Msk & ((value) << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos))
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1_Val _U_(0x0)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4_Val _U_(0x1)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8_Val _U_(0x2)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16_Val _U_(0x3)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32_Val _U_(0x4)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32  */
#define   I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64_Val _U_(0x5)                                       /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ZERO_EQUAL_1_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 000 = 1 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_ONE_EQUAL_4_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 001 = 4 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_TWO_EQUAL_8_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 010 = 8 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_THREE_EQUAL_16_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 011 = 16 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_32_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 100 = 32 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64 (I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_FOUR_EQUAL_64_Val << I3C_HOST_DAT_BUF_THLD_CTRL_RX_START_THLD_Pos)  /**< (I3C_HOST_DAT_BUF_THLD_CTRL) 101 = 64 Position  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_MASK     _U_(0x7007077)                                 /**< \deprecated (I3C_HOST_DAT_BUF_THLD_CTRL) Register MASK  (Use I3C_HOST_DAT_BUF_THLD_CTRL_Msk instead)  */
#define I3C_HOST_DAT_BUF_THLD_CTRL_Msk      _U_(0x7007077)                                 /**< (I3C_HOST_DAT_BUF_THLD_CTRL) Register Mask  */


/* -------- I3C_HOST_IBI_QUEUE_CTRL : (I3C_HOST Offset: 0x24) (R/W 32) IBI Queue Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t NTFY_HJ_RJCTD:1;           /**< bit:      0  Notify Rejected Hot-Join Control. This bit is used to suppress reporting to the application   about Hot-Join request rejected (NACK and Auto Disable).   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a HJ Request is NACKed and   auto-disabled based on the DEVICE_CTRL.HOT_JOIN_CTRL.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a HJ Request is NACKed and auto-disabled based   on the DEVICE_CTRL.HOT_JOIN_CTRL. */
    uint32_t NTFY_MR_RJTD:1;            /**< bit:      1  Notify Rejected Master Request Control. This bit is used to suppress reporting to the   application about Master request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a MR Request is NACKed and   auto-disabled based on the IBI_MR_REQ_REJECT Register.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a MR Request is NACKed and auto-disabled based   on the IBI_MR_REQ_REJECT Register. */
    uint32_t NTFY_SIR_RJTD:1;           /**< bit:      2  Notify Rejected Slave Interrupt Request Control. This bit is used to suppress   reporting to the application about SIR request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a Slave   Interrupt Request is NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register.      1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a Slave Interrupt Request is   NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register. */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_IBI_QUEUE_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_IBI_QUEUE_CTRL_OFFSET      (0x24)                                        /**<  (I3C_HOST_IBI_QUEUE_CTRL) IBI Queue Control Register  Offset */
#define I3C_HOST_IBI_QUEUE_CTRL_RESETVALUE  _U_(0x00)                                     /**<  (I3C_HOST_IBI_QUEUE_CTRL) IBI Queue Control Register  Reset Value */

#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Pos 0                                              /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Hot-Join Control. This bit is used to suppress reporting to the application   about Hot-Join request rejected (NACK and Auto Disable).   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a HJ Request is NACKed and   auto-disabled based on the DEVICE_CTRL.HOT_JOIN_CTRL.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a HJ Request is NACKed and auto-disabled based   on the DEVICE_CTRL.HOT_JOIN_CTRL. Position */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Msk (_U_(0x1) << I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Pos)  /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Hot-Join Control. This bit is used to suppress reporting to the application   about Hot-Join request rejected (NACK and Auto Disable).   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a HJ Request is NACKed and   auto-disabled based on the DEVICE_CTRL.HOT_JOIN_CTRL.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a HJ Request is NACKed and auto-disabled based   on the DEVICE_CTRL.HOT_JOIN_CTRL. Mask */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_IBI_QUEUE_CTRL_NTFY_HJ_RJCTD_Msk instead */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Pos 1                                              /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Master Request Control. This bit is used to suppress reporting to the   application about Master request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a MR Request is NACKed and   auto-disabled based on the IBI_MR_REQ_REJECT Register.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a MR Request is NACKed and auto-disabled based   on the IBI_MR_REQ_REJECT Register. Position */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Msk (_U_(0x1) << I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Pos)  /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Master Request Control. This bit is used to suppress reporting to the   application about Master request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a MR Request is NACKed and   auto-disabled based on the IBI_MR_REQ_REJECT Register.   1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a MR Request is NACKed and auto-disabled based   on the IBI_MR_REQ_REJECT Register. Mask */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_IBI_QUEUE_CTRL_NTFY_MR_RJTD_Msk instead */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Pos 2                                              /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Slave Interrupt Request Control. This bit is used to suppress   reporting to the application about SIR request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a Slave   Interrupt Request is NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register.      1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a Slave Interrupt Request is   NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register. Position */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Msk (_U_(0x1) << I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Pos)  /**< (I3C_HOST_IBI_QUEUE_CTRL) Notify Rejected Slave Interrupt Request Control. This bit is used to suppress   reporting to the application about SIR request rejected.   0 = Disabled. Suppress passing the IBI Status to the IBI FIFO (hence not notifying the application) when a Slave   Interrupt Request is NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register.      1 = Enabled. Writes IBI Status to the IBI FIFO (hence notifying the application) when a Slave Interrupt Request is   NACKed and auto-disabled based on the IBI_SIR_REQ_REJECT Register. Mask */
#define I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_IBI_QUEUE_CTRL_NTFY_SIR_RJTD_Msk instead */
#define I3C_HOST_IBI_QUEUE_CTRL_MASK        _U_(0x07)                                      /**< \deprecated (I3C_HOST_IBI_QUEUE_CTRL) Register MASK  (Use I3C_HOST_IBI_QUEUE_CTRL_Msk instead)  */
#define I3C_HOST_IBI_QUEUE_CTRL_Msk         _U_(0x07)                                      /**< (I3C_HOST_IBI_QUEUE_CTRL) Register Mask  */


/* -------- I3C_HOST_RST_CTRL : (I3C_HOST Offset: 0x34) (R/W 32) Reset Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SOFT_RST:1;                /**< bit:      0  Core Software Reset. Write 1 to this bit to exercise software reset. This bit is cleared   automatically once the core reset is complete. */
    uint32_t CMD_Q_RST:1;               /**< bit:      1  Command Queue Software Reset. Write 1 to this bit to exercise Command Queue reset.   This bit is cleared automatically once the Command Queue reset is complete. */
    uint32_t RESP_Q_RST:1;              /**< bit:      2  Response Queue Software Reset. Write 1 to this bit to exercise Response Queue reset.   This bit is cleared automatically once the Response Queue reset is complete. */
    uint32_t TX_FIFO_RST:1;             /**< bit:      3  Transmit Buffer Software Reset. Write 1 to this bit to exercise Transmit Buffer reset.   This bit is cleared automatically once the Transmit Buffer reset is completed. */
    uint32_t RX_FIFO_RST:1;             /**< bit:      4  Receive Buffer Software Reset. Write 1 to this bit to exercise Receive Buffer reset.   This bit is cleared automatically once the Receive buffer reset is completed. */
    uint32_t IBI_QUEUE_RST:1;           /**< bit:      5  IBI Queue Software Reset. This bit is only used in master mode of operation.   Write 1 to this bit to exercise IBI Queue reset. This bit is cleared automatically once the IBI Queue reset is   completed. */
    uint32_t :23;                       /**< bit:  6..28  Reserved */
    uint32_t BUS_RESET_TYPE:2;          /**< bit: 29..30  Bus Reset type. Type of bus reset triggered by BUS_RESET field. Values:    2'b00: EXIT: Exit Pattern    2'b11: SCL_LOW_RESET Pattern    Others: Reserved */
    uint32_t BUS_RESET:1;               /**< bit:     31  Bus Reset. This bit is only used in master mode of operation. Write 1 to this bit to   exercise Bus Reset Reset Pattern Generation based on Bus Reset Type selection. This bit is cleared automatically   once the Bus Reset Pattern Generation is completed. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_RST_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_RST_CTRL_OFFSET            (0x34)                                        /**<  (I3C_HOST_RST_CTRL) Reset Control Register  Offset */
#define I3C_HOST_RST_CTRL_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_RST_CTRL) Reset Control Register  Reset Value */

#define I3C_HOST_RST_CTRL_SOFT_RST_Pos      0                                              /**< (I3C_HOST_RST_CTRL) Core Software Reset. Write 1 to this bit to exercise software reset. This bit is cleared   automatically once the core reset is complete. Position */
#define I3C_HOST_RST_CTRL_SOFT_RST_Msk      (_U_(0x1) << I3C_HOST_RST_CTRL_SOFT_RST_Pos)   /**< (I3C_HOST_RST_CTRL) Core Software Reset. Write 1 to this bit to exercise software reset. This bit is cleared   automatically once the core reset is complete. Mask */
#define I3C_HOST_RST_CTRL_SOFT_RST          I3C_HOST_RST_CTRL_SOFT_RST_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_SOFT_RST_Msk instead */
#define I3C_HOST_RST_CTRL_CMD_Q_RST_Pos     1                                              /**< (I3C_HOST_RST_CTRL) Command Queue Software Reset. Write 1 to this bit to exercise Command Queue reset.   This bit is cleared automatically once the Command Queue reset is complete. Position */
#define I3C_HOST_RST_CTRL_CMD_Q_RST_Msk     (_U_(0x1) << I3C_HOST_RST_CTRL_CMD_Q_RST_Pos)  /**< (I3C_HOST_RST_CTRL) Command Queue Software Reset. Write 1 to this bit to exercise Command Queue reset.   This bit is cleared automatically once the Command Queue reset is complete. Mask */
#define I3C_HOST_RST_CTRL_CMD_Q_RST         I3C_HOST_RST_CTRL_CMD_Q_RST_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_CMD_Q_RST_Msk instead */
#define I3C_HOST_RST_CTRL_RESP_Q_RST_Pos    2                                              /**< (I3C_HOST_RST_CTRL) Response Queue Software Reset. Write 1 to this bit to exercise Response Queue reset.   This bit is cleared automatically once the Response Queue reset is complete. Position */
#define I3C_HOST_RST_CTRL_RESP_Q_RST_Msk    (_U_(0x1) << I3C_HOST_RST_CTRL_RESP_Q_RST_Pos)  /**< (I3C_HOST_RST_CTRL) Response Queue Software Reset. Write 1 to this bit to exercise Response Queue reset.   This bit is cleared automatically once the Response Queue reset is complete. Mask */
#define I3C_HOST_RST_CTRL_RESP_Q_RST        I3C_HOST_RST_CTRL_RESP_Q_RST_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_RESP_Q_RST_Msk instead */
#define I3C_HOST_RST_CTRL_TX_FIFO_RST_Pos   3                                              /**< (I3C_HOST_RST_CTRL) Transmit Buffer Software Reset. Write 1 to this bit to exercise Transmit Buffer reset.   This bit is cleared automatically once the Transmit Buffer reset is completed. Position */
#define I3C_HOST_RST_CTRL_TX_FIFO_RST_Msk   (_U_(0x1) << I3C_HOST_RST_CTRL_TX_FIFO_RST_Pos)  /**< (I3C_HOST_RST_CTRL) Transmit Buffer Software Reset. Write 1 to this bit to exercise Transmit Buffer reset.   This bit is cleared automatically once the Transmit Buffer reset is completed. Mask */
#define I3C_HOST_RST_CTRL_TX_FIFO_RST       I3C_HOST_RST_CTRL_TX_FIFO_RST_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_TX_FIFO_RST_Msk instead */
#define I3C_HOST_RST_CTRL_RX_FIFO_RST_Pos   4                                              /**< (I3C_HOST_RST_CTRL) Receive Buffer Software Reset. Write 1 to this bit to exercise Receive Buffer reset.   This bit is cleared automatically once the Receive buffer reset is completed. Position */
#define I3C_HOST_RST_CTRL_RX_FIFO_RST_Msk   (_U_(0x1) << I3C_HOST_RST_CTRL_RX_FIFO_RST_Pos)  /**< (I3C_HOST_RST_CTRL) Receive Buffer Software Reset. Write 1 to this bit to exercise Receive Buffer reset.   This bit is cleared automatically once the Receive buffer reset is completed. Mask */
#define I3C_HOST_RST_CTRL_RX_FIFO_RST       I3C_HOST_RST_CTRL_RX_FIFO_RST_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_RX_FIFO_RST_Msk instead */
#define I3C_HOST_RST_CTRL_IBI_QUEUE_RST_Pos 5                                              /**< (I3C_HOST_RST_CTRL) IBI Queue Software Reset. This bit is only used in master mode of operation.   Write 1 to this bit to exercise IBI Queue reset. This bit is cleared automatically once the IBI Queue reset is   completed. Position */
#define I3C_HOST_RST_CTRL_IBI_QUEUE_RST_Msk (_U_(0x1) << I3C_HOST_RST_CTRL_IBI_QUEUE_RST_Pos)  /**< (I3C_HOST_RST_CTRL) IBI Queue Software Reset. This bit is only used in master mode of operation.   Write 1 to this bit to exercise IBI Queue reset. This bit is cleared automatically once the IBI Queue reset is   completed. Mask */
#define I3C_HOST_RST_CTRL_IBI_QUEUE_RST     I3C_HOST_RST_CTRL_IBI_QUEUE_RST_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_IBI_QUEUE_RST_Msk instead */
#define I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Pos 29                                             /**< (I3C_HOST_RST_CTRL) Bus Reset type. Type of bus reset triggered by BUS_RESET field. Values:    2'b00: EXIT: Exit Pattern    2'b11: SCL_LOW_RESET Pattern    Others: Reserved Position */
#define I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Msk (_U_(0x3) << I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Pos)  /**< (I3C_HOST_RST_CTRL) Bus Reset type. Type of bus reset triggered by BUS_RESET field. Values:    2'b00: EXIT: Exit Pattern    2'b11: SCL_LOW_RESET Pattern    Others: Reserved Mask */
#define I3C_HOST_RST_CTRL_BUS_RESET_TYPE(value) (I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Msk & ((value) << I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Pos))
#define   I3C_HOST_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN_Val _U_(0x0)                                       /**< (I3C_HOST_RST_CTRL) b00: EXIT: Exit Pattern  */
#define   I3C_HOST_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET_Val _U_(0x3)                                       /**< (I3C_HOST_RST_CTRL) b11: SCL_LOW_RESET Pattern  */
#define I3C_HOST_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN (I3C_HOST_RST_CTRL_BUS_RESET_TYPE_EXIT_PATTERN_Val << I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Pos)  /**< (I3C_HOST_RST_CTRL) b00: EXIT: Exit Pattern Position  */
#define I3C_HOST_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET (I3C_HOST_RST_CTRL_BUS_RESET_TYPE_SCL_LOW_RESET_Val << I3C_HOST_RST_CTRL_BUS_RESET_TYPE_Pos)  /**< (I3C_HOST_RST_CTRL) b11: SCL_LOW_RESET Pattern Position  */
#define I3C_HOST_RST_CTRL_BUS_RESET_Pos     31                                             /**< (I3C_HOST_RST_CTRL) Bus Reset. This bit is only used in master mode of operation. Write 1 to this bit to   exercise Bus Reset Reset Pattern Generation based on Bus Reset Type selection. This bit is cleared automatically   once the Bus Reset Pattern Generation is completed. Position */
#define I3C_HOST_RST_CTRL_BUS_RESET_Msk     (_U_(0x1) << I3C_HOST_RST_CTRL_BUS_RESET_Pos)  /**< (I3C_HOST_RST_CTRL) Bus Reset. This bit is only used in master mode of operation. Write 1 to this bit to   exercise Bus Reset Reset Pattern Generation based on Bus Reset Type selection. This bit is cleared automatically   once the Bus Reset Pattern Generation is completed. Mask */
#define I3C_HOST_RST_CTRL_BUS_RESET         I3C_HOST_RST_CTRL_BUS_RESET_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_RST_CTRL_BUS_RESET_Msk instead */
#define I3C_HOST_RST_CTRL_MASK              _U_(0xE000003F)                                /**< \deprecated (I3C_HOST_RST_CTRL) Register MASK  (Use I3C_HOST_RST_CTRL_Msk instead)  */
#define I3C_HOST_RST_CTRL_Msk               _U_(0xE000003F)                                /**< (I3C_HOST_RST_CTRL) Register Mask  */


/* -------- I3C_HOST_INT_STS : (I3C_HOST Offset: 0x3c) (R/W 32) Interrupt Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_THLD_STS:1;             /**< bit:      0  Transmit Buffer Threshold Status. This interrupt is generated when the number of   empty locations in transmit buffer is greater than or equal to threshold value specified by TX_EMPTY_BUF_THLD   field in DATA_BUFFER_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations   in transmit buffer is less than threshold value specified. */
    uint32_t RX_THLD_STS:1;             /**< bit:      1  Receive Buffer Threshold Status. This interrupt is generated when number of entries   in receive buffer is greater than or equal to threshold value specified by RX_BUF_THLD field in DATA_BUFFER_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in receive buffer is less than threshold   value specified. */
    uint32_t IBI_THLD_STS:1;            /**< bit:      2  IBI Buffer Threshold Status. This field is only used in master mode of operation   This interrupt is generated when number of entries in IBI buffer is greater than or equal to threshold value   specified by IBI_BUF_THLD field in QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number   of entries in IBI buffer is less than threshold value specified. */
    uint32_t CMD_Q_RDY_STS:1;           /**< bit:      3  Command Queue Ready. This interrupt is generated when number of empty locations   in command queue is greater than or equal to threshold value specified by CMD_EMPTY_BUF_THLD field in   QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations in command buffer   is less than threshold value specified. */
    uint32_t RESP_RDY_STS:1;            /**< bit:      4  Response Queue Ready Status. This interrupt is generated when number of entries   in response queue is greater than or equal to threshold value specified by RESP_BUF_THLD field in QUEUE_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in response buffer is less than threshold   value specified. */
    uint32_t XFER_ABOT_STS:1;           /**< bit:      5  Transfer Abort Status. This field is used only in master mode of operation. This   interrupt is generated if transfer is aborted. This interrupt bit is write 1 to clear. */
    uint32_t CCC_UPDAT_STS:1;           /**< bit:      6  CCC Table Updated Status. This field is used only in slave mode of operation.   This interrupt is generated if any of the CCC registers are updated by I3C Master through CCC commands. This    interrupt bit is write 1 to clear */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t DYN_ADDR_ASGN_STS:1;       /**< bit:      8  Dynamic Address Assigned Status. This field is used only in slave mode of   operation. This interrupt is generated if the device's Dynamic Address is assigned through SETDASA or ENTDAA CCC.   This bit is write 1 to clear */
    uint32_t XFER_ERR_STS:1;            /**< bit:      9  Transfer Error Status. This interrupt is generated if any error occurs during   transfer. The error type is specified in the response packet associated with the command (in ERR_STATUS field of   RESPONSE_QUEUE_PORT register). This bit is write 1 to clear */
    uint32_t DEFSLV_STS:1;              /**< bit:     10  Define Slave CCC Received Status. This interrupt is generated if DEFSLV  CCC is   received. This bit is write 1 to clear */
    uint32_t RD_REQ_RECV_STS:1;         /**< bit:     11  Read Request Received. This field is used only in Target mode of operation.   Read Request received from the current master when CMDQ is empty. This bit is write 1 to clear */
    uint32_t IBI_UPDAT_STS:1;           /**< bit:     12  IBI status is updated. This field is used only in slave mode of operation. It   indicates that the IBI request initiated through SIR request register is addressed and status is updated. */
    uint32_t BUSOWNER_UPDATED_STS:1;    /**< bit:     13  This interrupt is set when the role of the controller changes from   being a Active Controller to Target or vice versa. This bit is write 1 to clear. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t BUS_RST_DON_STS:1;         /**< bit:     15  Bus Reset Pattern Generation Done Status. This field is used only in Controller   mode of operation. This interrupt is generated when the SCL Low Timeout Bus Reset Pattern Generation is completed.   This bit is write 1 to clear. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_INT_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_INT_STS_OFFSET             (0x3C)                                        /**<  (I3C_HOST_INT_STS) Interrupt Status Register  Offset */
#define I3C_HOST_INT_STS_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_INT_STS) Interrupt Status Register  Reset Value */

#define I3C_HOST_INT_STS_TX_THLD_STS_Pos    0                                              /**< (I3C_HOST_INT_STS) Transmit Buffer Threshold Status. This interrupt is generated when the number of   empty locations in transmit buffer is greater than or equal to threshold value specified by TX_EMPTY_BUF_THLD   field in DATA_BUFFER_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations   in transmit buffer is less than threshold value specified. Position */
#define I3C_HOST_INT_STS_TX_THLD_STS_Msk    (_U_(0x1) << I3C_HOST_INT_STS_TX_THLD_STS_Pos)  /**< (I3C_HOST_INT_STS) Transmit Buffer Threshold Status. This interrupt is generated when the number of   empty locations in transmit buffer is greater than or equal to threshold value specified by TX_EMPTY_BUF_THLD   field in DATA_BUFFER_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations   in transmit buffer is less than threshold value specified. Mask */
#define I3C_HOST_INT_STS_TX_THLD_STS        I3C_HOST_INT_STS_TX_THLD_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_TX_THLD_STS_Msk instead */
#define I3C_HOST_INT_STS_RX_THLD_STS_Pos    1                                              /**< (I3C_HOST_INT_STS) Receive Buffer Threshold Status. This interrupt is generated when number of entries   in receive buffer is greater than or equal to threshold value specified by RX_BUF_THLD field in DATA_BUFFER_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in receive buffer is less than threshold   value specified. Position */
#define I3C_HOST_INT_STS_RX_THLD_STS_Msk    (_U_(0x1) << I3C_HOST_INT_STS_RX_THLD_STS_Pos)  /**< (I3C_HOST_INT_STS) Receive Buffer Threshold Status. This interrupt is generated when number of entries   in receive buffer is greater than or equal to threshold value specified by RX_BUF_THLD field in DATA_BUFFER_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in receive buffer is less than threshold   value specified. Mask */
#define I3C_HOST_INT_STS_RX_THLD_STS        I3C_HOST_INT_STS_RX_THLD_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_RX_THLD_STS_Msk instead */
#define I3C_HOST_INT_STS_IBI_THLD_STS_Pos   2                                              /**< (I3C_HOST_INT_STS) IBI Buffer Threshold Status. This field is only used in master mode of operation   This interrupt is generated when number of entries in IBI buffer is greater than or equal to threshold value   specified by IBI_BUF_THLD field in QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number   of entries in IBI buffer is less than threshold value specified. Position */
#define I3C_HOST_INT_STS_IBI_THLD_STS_Msk   (_U_(0x1) << I3C_HOST_INT_STS_IBI_THLD_STS_Pos)  /**< (I3C_HOST_INT_STS) IBI Buffer Threshold Status. This field is only used in master mode of operation   This interrupt is generated when number of entries in IBI buffer is greater than or equal to threshold value   specified by IBI_BUF_THLD field in QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number   of entries in IBI buffer is less than threshold value specified. Mask */
#define I3C_HOST_INT_STS_IBI_THLD_STS       I3C_HOST_INT_STS_IBI_THLD_STS_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_IBI_THLD_STS_Msk instead */
#define I3C_HOST_INT_STS_CMD_Q_RDY_STS_Pos  3                                              /**< (I3C_HOST_INT_STS) Command Queue Ready. This interrupt is generated when number of empty locations   in command queue is greater than or equal to threshold value specified by CMD_EMPTY_BUF_THLD field in   QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations in command buffer   is less than threshold value specified. Position */
#define I3C_HOST_INT_STS_CMD_Q_RDY_STS_Msk  (_U_(0x1) << I3C_HOST_INT_STS_CMD_Q_RDY_STS_Pos)  /**< (I3C_HOST_INT_STS) Command Queue Ready. This interrupt is generated when number of empty locations   in command queue is greater than or equal to threshold value specified by CMD_EMPTY_BUF_THLD field in   QUEUE_THLD_CTRL register. This interrupt is cleared automatically when number of empty locations in command buffer   is less than threshold value specified. Mask */
#define I3C_HOST_INT_STS_CMD_Q_RDY_STS      I3C_HOST_INT_STS_CMD_Q_RDY_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_CMD_Q_RDY_STS_Msk instead */
#define I3C_HOST_INT_STS_RESP_RDY_STS_Pos   4                                              /**< (I3C_HOST_INT_STS) Response Queue Ready Status. This interrupt is generated when number of entries   in response queue is greater than or equal to threshold value specified by RESP_BUF_THLD field in QUEUE_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in response buffer is less than threshold   value specified. Position */
#define I3C_HOST_INT_STS_RESP_RDY_STS_Msk   (_U_(0x1) << I3C_HOST_INT_STS_RESP_RDY_STS_Pos)  /**< (I3C_HOST_INT_STS) Response Queue Ready Status. This interrupt is generated when number of entries   in response queue is greater than or equal to threshold value specified by RESP_BUF_THLD field in QUEUE_THLD_CTRL   register. This interrupt is cleared automatically when number of entries in response buffer is less than threshold   value specified. Mask */
#define I3C_HOST_INT_STS_RESP_RDY_STS       I3C_HOST_INT_STS_RESP_RDY_STS_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_RESP_RDY_STS_Msk instead */
#define I3C_HOST_INT_STS_XFER_ABOT_STS_Pos  5                                              /**< (I3C_HOST_INT_STS) Transfer Abort Status. This field is used only in master mode of operation. This   interrupt is generated if transfer is aborted. This interrupt bit is write 1 to clear. Position */
#define I3C_HOST_INT_STS_XFER_ABOT_STS_Msk  (_U_(0x1) << I3C_HOST_INT_STS_XFER_ABOT_STS_Pos)  /**< (I3C_HOST_INT_STS) Transfer Abort Status. This field is used only in master mode of operation. This   interrupt is generated if transfer is aborted. This interrupt bit is write 1 to clear. Mask */
#define I3C_HOST_INT_STS_XFER_ABOT_STS      I3C_HOST_INT_STS_XFER_ABOT_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_XFER_ABOT_STS_Msk instead */
#define I3C_HOST_INT_STS_CCC_UPDAT_STS_Pos  6                                              /**< (I3C_HOST_INT_STS) CCC Table Updated Status. This field is used only in slave mode of operation.   This interrupt is generated if any of the CCC registers are updated by I3C Master through CCC commands. This    interrupt bit is write 1 to clear Position */
#define I3C_HOST_INT_STS_CCC_UPDAT_STS_Msk  (_U_(0x1) << I3C_HOST_INT_STS_CCC_UPDAT_STS_Pos)  /**< (I3C_HOST_INT_STS) CCC Table Updated Status. This field is used only in slave mode of operation.   This interrupt is generated if any of the CCC registers are updated by I3C Master through CCC commands. This    interrupt bit is write 1 to clear Mask */
#define I3C_HOST_INT_STS_CCC_UPDAT_STS      I3C_HOST_INT_STS_CCC_UPDAT_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_CCC_UPDAT_STS_Msk instead */
#define I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS_Pos 8                                              /**< (I3C_HOST_INT_STS) Dynamic Address Assigned Status. This field is used only in slave mode of   operation. This interrupt is generated if the device's Dynamic Address is assigned through SETDASA or ENTDAA CCC.   This bit is write 1 to clear Position */
#define I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS_Msk (_U_(0x1) << I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS_Pos)  /**< (I3C_HOST_INT_STS) Dynamic Address Assigned Status. This field is used only in slave mode of   operation. This interrupt is generated if the device's Dynamic Address is assigned through SETDASA or ENTDAA CCC.   This bit is write 1 to clear Mask */
#define I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS  I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_DYN_ADDR_ASGN_STS_Msk instead */
#define I3C_HOST_INT_STS_XFER_ERR_STS_Pos   9                                              /**< (I3C_HOST_INT_STS) Transfer Error Status. This interrupt is generated if any error occurs during   transfer. The error type is specified in the response packet associated with the command (in ERR_STATUS field of   RESPONSE_QUEUE_PORT register). This bit is write 1 to clear Position */
#define I3C_HOST_INT_STS_XFER_ERR_STS_Msk   (_U_(0x1) << I3C_HOST_INT_STS_XFER_ERR_STS_Pos)  /**< (I3C_HOST_INT_STS) Transfer Error Status. This interrupt is generated if any error occurs during   transfer. The error type is specified in the response packet associated with the command (in ERR_STATUS field of   RESPONSE_QUEUE_PORT register). This bit is write 1 to clear Mask */
#define I3C_HOST_INT_STS_XFER_ERR_STS       I3C_HOST_INT_STS_XFER_ERR_STS_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_XFER_ERR_STS_Msk instead */
#define I3C_HOST_INT_STS_DEFSLV_STS_Pos     10                                             /**< (I3C_HOST_INT_STS) Define Slave CCC Received Status. This interrupt is generated if DEFSLV  CCC is   received. This bit is write 1 to clear Position */
#define I3C_HOST_INT_STS_DEFSLV_STS_Msk     (_U_(0x1) << I3C_HOST_INT_STS_DEFSLV_STS_Pos)  /**< (I3C_HOST_INT_STS) Define Slave CCC Received Status. This interrupt is generated if DEFSLV  CCC is   received. This bit is write 1 to clear Mask */
#define I3C_HOST_INT_STS_DEFSLV_STS         I3C_HOST_INT_STS_DEFSLV_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_DEFSLV_STS_Msk instead */
#define I3C_HOST_INT_STS_RD_REQ_RECV_STS_Pos 11                                             /**< (I3C_HOST_INT_STS) Read Request Received. This field is used only in Target mode of operation.   Read Request received from the current master when CMDQ is empty. This bit is write 1 to clear Position */
#define I3C_HOST_INT_STS_RD_REQ_RECV_STS_Msk (_U_(0x1) << I3C_HOST_INT_STS_RD_REQ_RECV_STS_Pos)  /**< (I3C_HOST_INT_STS) Read Request Received. This field is used only in Target mode of operation.   Read Request received from the current master when CMDQ is empty. This bit is write 1 to clear Mask */
#define I3C_HOST_INT_STS_RD_REQ_RECV_STS    I3C_HOST_INT_STS_RD_REQ_RECV_STS_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_RD_REQ_RECV_STS_Msk instead */
#define I3C_HOST_INT_STS_IBI_UPDAT_STS_Pos  12                                             /**< (I3C_HOST_INT_STS) IBI status is updated. This field is used only in slave mode of operation. It   indicates that the IBI request initiated through SIR request register is addressed and status is updated. Position */
#define I3C_HOST_INT_STS_IBI_UPDAT_STS_Msk  (_U_(0x1) << I3C_HOST_INT_STS_IBI_UPDAT_STS_Pos)  /**< (I3C_HOST_INT_STS) IBI status is updated. This field is used only in slave mode of operation. It   indicates that the IBI request initiated through SIR request register is addressed and status is updated. Mask */
#define I3C_HOST_INT_STS_IBI_UPDAT_STS      I3C_HOST_INT_STS_IBI_UPDAT_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_IBI_UPDAT_STS_Msk instead */
#define I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS_Pos 13                                             /**< (I3C_HOST_INT_STS) This interrupt is set when the role of the controller changes from   being a Active Controller to Target or vice versa. This bit is write 1 to clear. Position */
#define I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS_Msk (_U_(0x1) << I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS_Pos)  /**< (I3C_HOST_INT_STS) This interrupt is set when the role of the controller changes from   being a Active Controller to Target or vice versa. This bit is write 1 to clear. Mask */
#define I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_BUSOWNER_UPDATED_STS_Msk instead */
#define I3C_HOST_INT_STS_BUS_RST_DON_STS_Pos 15                                             /**< (I3C_HOST_INT_STS) Bus Reset Pattern Generation Done Status. This field is used only in Controller   mode of operation. This interrupt is generated when the SCL Low Timeout Bus Reset Pattern Generation is completed.   This bit is write 1 to clear. Position */
#define I3C_HOST_INT_STS_BUS_RST_DON_STS_Msk (_U_(0x1) << I3C_HOST_INT_STS_BUS_RST_DON_STS_Pos)  /**< (I3C_HOST_INT_STS) Bus Reset Pattern Generation Done Status. This field is used only in Controller   mode of operation. This interrupt is generated when the SCL Low Timeout Bus Reset Pattern Generation is completed.   This bit is write 1 to clear. Mask */
#define I3C_HOST_INT_STS_BUS_RST_DON_STS    I3C_HOST_INT_STS_BUS_RST_DON_STS_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_STS_BUS_RST_DON_STS_Msk instead */
#define I3C_HOST_INT_STS_MASK               _U_(0xBF7F)                                    /**< \deprecated (I3C_HOST_INT_STS) Register MASK  (Use I3C_HOST_INT_STS_Msk instead)  */
#define I3C_HOST_INT_STS_Msk                _U_(0xBF7F)                                    /**< (I3C_HOST_INT_STS) Register Mask  */


/* -------- I3C_HOST_INT_EN : (I3C_HOST Offset: 0x40) (R/W 32) Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_THLD_EN:1;              /**< bit:      0  Transmit Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RX_THLD_EN:1;              /**< bit:      1  Receive Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_THLD_EN:1;             /**< bit:      2  IBI Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CMD_Q_RDY_EN:1;            /**< bit:      3  Command Queue Ready Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RESP_RDY_EN:1;             /**< bit:      4  Response Queue Ready Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ABOT_EN:1;            /**< bit:      5  Transfer Abort Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CCC_UPDAT_EN:1;            /**< bit:      6  CCC Table Updated Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t DYN_ADDR_ASGN_EN:1;        /**< bit:      8  Dynamic Address Assigned Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ERR_EN:1;             /**< bit:      9  Transfer Error Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t DEFSLV_EN:1;               /**< bit:     10  Define Slave CCC Received Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RD_REQ_RECV_EN:1;          /**< bit:     11  Read Request Received Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_UPDAT_EN:1;            /**< bit:     12  IBI status is updated Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t BUSOWNER_UPDATED_EN:1;     /**< bit:     13  Bus Owner Updated Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t BUS_RST_DON_EN:1;          /**< bit:     15  Bus Reset Pattern Generation Done Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_INT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_INT_EN_OFFSET              (0x40)                                        /**<  (I3C_HOST_INT_EN) Interrupt Enable Register  Offset */
#define I3C_HOST_INT_EN_RESETVALUE          _U_(0x00)                                     /**<  (I3C_HOST_INT_EN) Interrupt Enable Register  Reset Value */

#define I3C_HOST_INT_EN_TX_THLD_EN_Pos      0                                              /**< (I3C_HOST_INT_EN) Transmit Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_TX_THLD_EN_Msk      (_U_(0x1) << I3C_HOST_INT_EN_TX_THLD_EN_Pos)   /**< (I3C_HOST_INT_EN) Transmit Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_TX_THLD_EN          I3C_HOST_INT_EN_TX_THLD_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_TX_THLD_EN_Msk instead */
#define I3C_HOST_INT_EN_RX_THLD_EN_Pos      1                                              /**< (I3C_HOST_INT_EN) Receive Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_RX_THLD_EN_Msk      (_U_(0x1) << I3C_HOST_INT_EN_RX_THLD_EN_Pos)   /**< (I3C_HOST_INT_EN) Receive Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_RX_THLD_EN          I3C_HOST_INT_EN_RX_THLD_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_RX_THLD_EN_Msk instead */
#define I3C_HOST_INT_EN_IBI_THLD_EN_Pos     2                                              /**< (I3C_HOST_INT_EN) IBI Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_IBI_THLD_EN_Msk     (_U_(0x1) << I3C_HOST_INT_EN_IBI_THLD_EN_Pos)  /**< (I3C_HOST_INT_EN) IBI Buffer Threshold Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_IBI_THLD_EN         I3C_HOST_INT_EN_IBI_THLD_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_IBI_THLD_EN_Msk instead */
#define I3C_HOST_INT_EN_CMD_Q_RDY_EN_Pos    3                                              /**< (I3C_HOST_INT_EN) Command Queue Ready Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_CMD_Q_RDY_EN_Msk    (_U_(0x1) << I3C_HOST_INT_EN_CMD_Q_RDY_EN_Pos)  /**< (I3C_HOST_INT_EN) Command Queue Ready Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_CMD_Q_RDY_EN        I3C_HOST_INT_EN_CMD_Q_RDY_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_CMD_Q_RDY_EN_Msk instead */
#define I3C_HOST_INT_EN_RESP_RDY_EN_Pos     4                                              /**< (I3C_HOST_INT_EN) Response Queue Ready Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_RESP_RDY_EN_Msk     (_U_(0x1) << I3C_HOST_INT_EN_RESP_RDY_EN_Pos)  /**< (I3C_HOST_INT_EN) Response Queue Ready Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_RESP_RDY_EN         I3C_HOST_INT_EN_RESP_RDY_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_RESP_RDY_EN_Msk instead */
#define I3C_HOST_INT_EN_XFER_ABOT_EN_Pos    5                                              /**< (I3C_HOST_INT_EN) Transfer Abort Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_XFER_ABOT_EN_Msk    (_U_(0x1) << I3C_HOST_INT_EN_XFER_ABOT_EN_Pos)  /**< (I3C_HOST_INT_EN) Transfer Abort Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_XFER_ABOT_EN        I3C_HOST_INT_EN_XFER_ABOT_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_XFER_ABOT_EN_Msk instead */
#define I3C_HOST_INT_EN_CCC_UPDAT_EN_Pos    6                                              /**< (I3C_HOST_INT_EN) CCC Table Updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_CCC_UPDAT_EN_Msk    (_U_(0x1) << I3C_HOST_INT_EN_CCC_UPDAT_EN_Pos)  /**< (I3C_HOST_INT_EN) CCC Table Updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_CCC_UPDAT_EN        I3C_HOST_INT_EN_CCC_UPDAT_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_CCC_UPDAT_EN_Msk instead */
#define I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN_Pos 8                                              /**< (I3C_HOST_INT_EN) Dynamic Address Assigned Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN_Msk (_U_(0x1) << I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN_Pos)  /**< (I3C_HOST_INT_EN) Dynamic Address Assigned Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN    I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_DYN_ADDR_ASGN_EN_Msk instead */
#define I3C_HOST_INT_EN_XFER_ERR_EN_Pos     9                                              /**< (I3C_HOST_INT_EN) Transfer Error Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_XFER_ERR_EN_Msk     (_U_(0x1) << I3C_HOST_INT_EN_XFER_ERR_EN_Pos)  /**< (I3C_HOST_INT_EN) Transfer Error Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_XFER_ERR_EN         I3C_HOST_INT_EN_XFER_ERR_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_XFER_ERR_EN_Msk instead */
#define I3C_HOST_INT_EN_DEFSLV_EN_Pos       10                                             /**< (I3C_HOST_INT_EN) Define Slave CCC Received Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_DEFSLV_EN_Msk       (_U_(0x1) << I3C_HOST_INT_EN_DEFSLV_EN_Pos)    /**< (I3C_HOST_INT_EN) Define Slave CCC Received Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_DEFSLV_EN           I3C_HOST_INT_EN_DEFSLV_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_DEFSLV_EN_Msk instead */
#define I3C_HOST_INT_EN_RD_REQ_RECV_EN_Pos  11                                             /**< (I3C_HOST_INT_EN) Read Request Received Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_RD_REQ_RECV_EN_Msk  (_U_(0x1) << I3C_HOST_INT_EN_RD_REQ_RECV_EN_Pos)  /**< (I3C_HOST_INT_EN) Read Request Received Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_RD_REQ_RECV_EN      I3C_HOST_INT_EN_RD_REQ_RECV_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_RD_REQ_RECV_EN_Msk instead */
#define I3C_HOST_INT_EN_IBI_UPDAT_EN_Pos    12                                             /**< (I3C_HOST_INT_EN) IBI status is updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_IBI_UPDAT_EN_Msk    (_U_(0x1) << I3C_HOST_INT_EN_IBI_UPDAT_EN_Pos)  /**< (I3C_HOST_INT_EN) IBI status is updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_IBI_UPDAT_EN        I3C_HOST_INT_EN_IBI_UPDAT_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_IBI_UPDAT_EN_Msk instead */
#define I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN_Pos 13                                             /**< (I3C_HOST_INT_EN) Bus Owner Updated Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN_Msk (_U_(0x1) << I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN_Pos)  /**< (I3C_HOST_INT_EN) Bus Owner Updated Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_BUSOWNER_UPDATED_EN_Msk instead */
#define I3C_HOST_INT_EN_BUS_RST_DON_EN_Pos  15                                             /**< (I3C_HOST_INT_EN) Bus Reset Pattern Generation Done Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_EN_BUS_RST_DON_EN_Msk  (_U_(0x1) << I3C_HOST_INT_EN_BUS_RST_DON_EN_Pos)  /**< (I3C_HOST_INT_EN) Bus Reset Pattern Generation Done Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_EN_BUS_RST_DON_EN      I3C_HOST_INT_EN_BUS_RST_DON_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_EN_BUS_RST_DON_EN_Msk instead */
#define I3C_HOST_INT_EN_MASK                _U_(0xBF7F)                                    /**< \deprecated (I3C_HOST_INT_EN) Register MASK  (Use I3C_HOST_INT_EN_Msk instead)  */
#define I3C_HOST_INT_EN_Msk                 _U_(0xBF7F)                                    /**< (I3C_HOST_INT_EN) Register Mask  */


/* -------- I3C_HOST_INT_SEN : (I3C_HOST Offset: 0x44) (R/W 32) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_THLD_SEN:1;             /**< bit:      0  Transmit Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RX_THLD_SEN:1;             /**< bit:      1  Receive Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_THLD_SEN:1;            /**< bit:      2  IBI Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CMD_Q_RDY_SEN:1;           /**< bit:      3  Command Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RESP_RDY_SEN:1;            /**< bit:      4  Response Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ABOT_SEN:1;           /**< bit:      5  Transfer Abort Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CCC_UPDAT_SEN:1;           /**< bit:      6  CCC Table Updated Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t DYN_ADDR_ASGN_SEN:1;       /**< bit:      8  Dynamic Address Assigned Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ERR_SEN:1;            /**< bit:      9  Transfer Error Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t DEFSLV_SEN:1;              /**< bit:     10  Define Slave CCC Received Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RD_REQ_RECV_SEN:1;         /**< bit:     11  Read Request Received Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_UPDAT_SEN:1;           /**< bit:     12  IBI status is updated Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t BUSOWNER_UPDATED_SEN:1;    /**< bit:     13  Bus Owner Updated Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t BUS_RST_DON_SEN:1;         /**< bit:     15  Bus Reset Pattern Generation Done Signal Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_INT_SEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_INT_SEN_OFFSET             (0x44)                                        /**<  (I3C_HOST_INT_SEN) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set  Offset */
#define I3C_HOST_INT_SEN_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_INT_SEN) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set  Reset Value */

#define I3C_HOST_INT_SEN_TX_THLD_SEN_Pos    0                                              /**< (I3C_HOST_INT_SEN) Transmit Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_TX_THLD_SEN_Msk    (_U_(0x1) << I3C_HOST_INT_SEN_TX_THLD_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Transmit Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_TX_THLD_SEN        I3C_HOST_INT_SEN_TX_THLD_SEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_TX_THLD_SEN_Msk instead */
#define I3C_HOST_INT_SEN_RX_THLD_SEN_Pos    1                                              /**< (I3C_HOST_INT_SEN) Receive Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_RX_THLD_SEN_Msk    (_U_(0x1) << I3C_HOST_INT_SEN_RX_THLD_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Receive Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_RX_THLD_SEN        I3C_HOST_INT_SEN_RX_THLD_SEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_RX_THLD_SEN_Msk instead */
#define I3C_HOST_INT_SEN_IBI_THLD_SEN_Pos   2                                              /**< (I3C_HOST_INT_SEN) IBI Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_IBI_THLD_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_SEN_IBI_THLD_SEN_Pos)  /**< (I3C_HOST_INT_SEN) IBI Buffer Threshold Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_IBI_THLD_SEN       I3C_HOST_INT_SEN_IBI_THLD_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_IBI_THLD_SEN_Msk instead */
#define I3C_HOST_INT_SEN_CMD_Q_RDY_SEN_Pos  3                                              /**< (I3C_HOST_INT_SEN) Command Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_CMD_Q_RDY_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_SEN_CMD_Q_RDY_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Command Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_CMD_Q_RDY_SEN      I3C_HOST_INT_SEN_CMD_Q_RDY_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_CMD_Q_RDY_SEN_Msk instead */
#define I3C_HOST_INT_SEN_RESP_RDY_SEN_Pos   4                                              /**< (I3C_HOST_INT_SEN) Response Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_RESP_RDY_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_SEN_RESP_RDY_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Response Queue Ready Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_RESP_RDY_SEN       I3C_HOST_INT_SEN_RESP_RDY_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_RESP_RDY_SEN_Msk instead */
#define I3C_HOST_INT_SEN_XFER_ABOT_SEN_Pos  5                                              /**< (I3C_HOST_INT_SEN) Transfer Abort Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_XFER_ABOT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_SEN_XFER_ABOT_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Transfer Abort Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_XFER_ABOT_SEN      I3C_HOST_INT_SEN_XFER_ABOT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_XFER_ABOT_SEN_Msk instead */
#define I3C_HOST_INT_SEN_CCC_UPDAT_SEN_Pos  6                                              /**< (I3C_HOST_INT_SEN) CCC Table Updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_CCC_UPDAT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_SEN_CCC_UPDAT_SEN_Pos)  /**< (I3C_HOST_INT_SEN) CCC Table Updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_CCC_UPDAT_SEN      I3C_HOST_INT_SEN_CCC_UPDAT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_CCC_UPDAT_SEN_Msk instead */
#define I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN_Pos 8                                              /**< (I3C_HOST_INT_SEN) Dynamic Address Assigned Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN_Msk (_U_(0x1) << I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Dynamic Address Assigned Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN  I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_DYN_ADDR_ASGN_SEN_Msk instead */
#define I3C_HOST_INT_SEN_XFER_ERR_SEN_Pos   9                                              /**< (I3C_HOST_INT_SEN) Transfer Error Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_XFER_ERR_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_SEN_XFER_ERR_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Transfer Error Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_XFER_ERR_SEN       I3C_HOST_INT_SEN_XFER_ERR_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_XFER_ERR_SEN_Msk instead */
#define I3C_HOST_INT_SEN_DEFSLV_SEN_Pos     10                                             /**< (I3C_HOST_INT_SEN) Define Slave CCC Received Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_DEFSLV_SEN_Msk     (_U_(0x1) << I3C_HOST_INT_SEN_DEFSLV_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Define Slave CCC Received Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_DEFSLV_SEN         I3C_HOST_INT_SEN_DEFSLV_SEN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_DEFSLV_SEN_Msk instead */
#define I3C_HOST_INT_SEN_RD_REQ_RECV_SEN_Pos 11                                             /**< (I3C_HOST_INT_SEN) Read Request Received Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_RD_REQ_RECV_SEN_Msk (_U_(0x1) << I3C_HOST_INT_SEN_RD_REQ_RECV_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Read Request Received Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_RD_REQ_RECV_SEN    I3C_HOST_INT_SEN_RD_REQ_RECV_SEN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_RD_REQ_RECV_SEN_Msk instead */
#define I3C_HOST_INT_SEN_IBI_UPDAT_SEN_Pos  12                                             /**< (I3C_HOST_INT_SEN) IBI status is updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_IBI_UPDAT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_SEN_IBI_UPDAT_SEN_Pos)  /**< (I3C_HOST_INT_SEN) IBI status is updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_IBI_UPDAT_SEN      I3C_HOST_INT_SEN_IBI_UPDAT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_IBI_UPDAT_SEN_Msk instead */
#define I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN_Pos 13                                             /**< (I3C_HOST_INT_SEN) Bus Owner Updated Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN_Msk (_U_(0x1) << I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Bus Owner Updated Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_BUSOWNER_UPDATED_SEN_Msk instead */
#define I3C_HOST_INT_SEN_BUS_RST_DON_SEN_Pos 15                                             /**< (I3C_HOST_INT_SEN) Bus Reset Pattern Generation Done Signal Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_SEN_BUS_RST_DON_SEN_Msk (_U_(0x1) << I3C_HOST_INT_SEN_BUS_RST_DON_SEN_Pos)  /**< (I3C_HOST_INT_SEN) Bus Reset Pattern Generation Done Signal Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_SEN_BUS_RST_DON_SEN    I3C_HOST_INT_SEN_BUS_RST_DON_SEN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_SEN_BUS_RST_DON_SEN_Msk instead */
#define I3C_HOST_INT_SEN_MASK               _U_(0xBF7F)                                    /**< \deprecated (I3C_HOST_INT_SEN) Register MASK  (Use I3C_HOST_INT_SEN_Msk instead)  */
#define I3C_HOST_INT_SEN_Msk                _U_(0xBF7F)                                    /**< (I3C_HOST_INT_SEN) Register Mask  */


/* -------- I3C_HOST_INT_FEN : (I3C_HOST Offset: 0x48) (R/W 32) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_THLD_SEN:1;             /**< bit:      0  Transmit Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RX_THLD_SEN:1;             /**< bit:      1  Receive Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_THLD_SEN:1;            /**< bit:      2  IBI Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CMD_Q_RDY_SEN:1;           /**< bit:      3  Command Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RESP_RDY_SEN:1;            /**< bit:      4  Response Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ABOT_SEN:1;           /**< bit:      5  Transfer Abort Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t CCC_UPDAT_SEN:1;           /**< bit:      6  CCC Table Updated Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t DYN_ADDR_ASGN_SEN:1;       /**< bit:      8  Dynamic Address Assigned Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t XFER_ERR_SEN:1;            /**< bit:      9  Transfer Error Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t DEFSLV_SEN:1;              /**< bit:     10  Define Slave CCC Received Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t RD_REQ_RECV_SEN:1;         /**< bit:     11  Read Request Received Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t IBI_UPDAT_SEN:1;           /**< bit:     12  IBI status is updated Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t BUSOWNER_UPDATED_SEN:1;    /**< bit:     13  Bus Owner Updated Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t BUS_RST_DON_SEN:1;         /**< bit:     15  Bus Reset Pattern Generation Done Force Enable. 0 = Disabled, 1 = Enabled. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_INT_FEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_INT_FEN_OFFSET             (0x48)                                        /**<  (I3C_HOST_INT_FEN) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set.  Offset */
#define I3C_HOST_INT_FEN_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_INT_FEN) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set.  Reset Value */

#define I3C_HOST_INT_FEN_TX_THLD_SEN_Pos    0                                              /**< (I3C_HOST_INT_FEN) Transmit Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_TX_THLD_SEN_Msk    (_U_(0x1) << I3C_HOST_INT_FEN_TX_THLD_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Transmit Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_TX_THLD_SEN        I3C_HOST_INT_FEN_TX_THLD_SEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_TX_THLD_SEN_Msk instead */
#define I3C_HOST_INT_FEN_RX_THLD_SEN_Pos    1                                              /**< (I3C_HOST_INT_FEN) Receive Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_RX_THLD_SEN_Msk    (_U_(0x1) << I3C_HOST_INT_FEN_RX_THLD_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Receive Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_RX_THLD_SEN        I3C_HOST_INT_FEN_RX_THLD_SEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_RX_THLD_SEN_Msk instead */
#define I3C_HOST_INT_FEN_IBI_THLD_SEN_Pos   2                                              /**< (I3C_HOST_INT_FEN) IBI Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_IBI_THLD_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_FEN_IBI_THLD_SEN_Pos)  /**< (I3C_HOST_INT_FEN) IBI Buffer Threshold Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_IBI_THLD_SEN       I3C_HOST_INT_FEN_IBI_THLD_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_IBI_THLD_SEN_Msk instead */
#define I3C_HOST_INT_FEN_CMD_Q_RDY_SEN_Pos  3                                              /**< (I3C_HOST_INT_FEN) Command Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_CMD_Q_RDY_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_FEN_CMD_Q_RDY_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Command Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_CMD_Q_RDY_SEN      I3C_HOST_INT_FEN_CMD_Q_RDY_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_CMD_Q_RDY_SEN_Msk instead */
#define I3C_HOST_INT_FEN_RESP_RDY_SEN_Pos   4                                              /**< (I3C_HOST_INT_FEN) Response Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_RESP_RDY_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_FEN_RESP_RDY_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Response Queue Ready Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_RESP_RDY_SEN       I3C_HOST_INT_FEN_RESP_RDY_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_RESP_RDY_SEN_Msk instead */
#define I3C_HOST_INT_FEN_XFER_ABOT_SEN_Pos  5                                              /**< (I3C_HOST_INT_FEN) Transfer Abort Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_XFER_ABOT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_FEN_XFER_ABOT_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Transfer Abort Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_XFER_ABOT_SEN      I3C_HOST_INT_FEN_XFER_ABOT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_XFER_ABOT_SEN_Msk instead */
#define I3C_HOST_INT_FEN_CCC_UPDAT_SEN_Pos  6                                              /**< (I3C_HOST_INT_FEN) CCC Table Updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_CCC_UPDAT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_FEN_CCC_UPDAT_SEN_Pos)  /**< (I3C_HOST_INT_FEN) CCC Table Updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_CCC_UPDAT_SEN      I3C_HOST_INT_FEN_CCC_UPDAT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_CCC_UPDAT_SEN_Msk instead */
#define I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN_Pos 8                                              /**< (I3C_HOST_INT_FEN) Dynamic Address Assigned Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN_Msk (_U_(0x1) << I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Dynamic Address Assigned Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN  I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_DYN_ADDR_ASGN_SEN_Msk instead */
#define I3C_HOST_INT_FEN_XFER_ERR_SEN_Pos   9                                              /**< (I3C_HOST_INT_FEN) Transfer Error Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_XFER_ERR_SEN_Msk   (_U_(0x1) << I3C_HOST_INT_FEN_XFER_ERR_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Transfer Error Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_XFER_ERR_SEN       I3C_HOST_INT_FEN_XFER_ERR_SEN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_XFER_ERR_SEN_Msk instead */
#define I3C_HOST_INT_FEN_DEFSLV_SEN_Pos     10                                             /**< (I3C_HOST_INT_FEN) Define Slave CCC Received Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_DEFSLV_SEN_Msk     (_U_(0x1) << I3C_HOST_INT_FEN_DEFSLV_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Define Slave CCC Received Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_DEFSLV_SEN         I3C_HOST_INT_FEN_DEFSLV_SEN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_DEFSLV_SEN_Msk instead */
#define I3C_HOST_INT_FEN_RD_REQ_RECV_SEN_Pos 11                                             /**< (I3C_HOST_INT_FEN) Read Request Received Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_RD_REQ_RECV_SEN_Msk (_U_(0x1) << I3C_HOST_INT_FEN_RD_REQ_RECV_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Read Request Received Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_RD_REQ_RECV_SEN    I3C_HOST_INT_FEN_RD_REQ_RECV_SEN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_RD_REQ_RECV_SEN_Msk instead */
#define I3C_HOST_INT_FEN_IBI_UPDAT_SEN_Pos  12                                             /**< (I3C_HOST_INT_FEN) IBI status is updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_IBI_UPDAT_SEN_Msk  (_U_(0x1) << I3C_HOST_INT_FEN_IBI_UPDAT_SEN_Pos)  /**< (I3C_HOST_INT_FEN) IBI status is updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_IBI_UPDAT_SEN      I3C_HOST_INT_FEN_IBI_UPDAT_SEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_IBI_UPDAT_SEN_Msk instead */
#define I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN_Pos 13                                             /**< (I3C_HOST_INT_FEN) Bus Owner Updated Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN_Msk (_U_(0x1) << I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Bus Owner Updated Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_BUSOWNER_UPDATED_SEN_Msk instead */
#define I3C_HOST_INT_FEN_BUS_RST_DON_SEN_Pos 15                                             /**< (I3C_HOST_INT_FEN) Bus Reset Pattern Generation Done Force Enable. 0 = Disabled, 1 = Enabled. Position */
#define I3C_HOST_INT_FEN_BUS_RST_DON_SEN_Msk (_U_(0x1) << I3C_HOST_INT_FEN_BUS_RST_DON_SEN_Pos)  /**< (I3C_HOST_INT_FEN) Bus Reset Pattern Generation Done Force Enable. 0 = Disabled, 1 = Enabled. Mask */
#define I3C_HOST_INT_FEN_BUS_RST_DON_SEN    I3C_HOST_INT_FEN_BUS_RST_DON_SEN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_INT_FEN_BUS_RST_DON_SEN_Msk instead */
#define I3C_HOST_INT_FEN_MASK               _U_(0xBF7F)                                    /**< \deprecated (I3C_HOST_INT_FEN) Register MASK  (Use I3C_HOST_INT_FEN_Msk instead)  */
#define I3C_HOST_INT_FEN_Msk                _U_(0xBF7F)                                    /**< (I3C_HOST_INT_FEN) Register Mask  */


/* -------- I3C_HOST_Q_STS_LVL : (I3C_HOST Offset: 0x4c) (R/W 32) I3C Queue Status Level Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CMD_Q_MTY_LOC:8;           /**< bit:   0..7  Command Queue Empty Locations. Contains the number of empty locations in   the command Buffer. */
    uint32_t RESP_BUF_BLR:8;            /**< bit:  8..15  Response Buffer Level Value. Contains the number of valid data entries in   the response Buffer. */
    uint32_t IBI_BUF_BLR:8;             /**< bit: 16..23  IBI Buffer Level Value. When IC_HAS_IBI_DATA=0, Contains the number of Valid   IBI Status entries in the IBI Buffer. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Data entries   in the IBI Data Buffer. This field is used in master mode of operation. */
    uint32_t IBI_STS_CNT:5;             /**< bit: 24..28  IBI Buffer Status Count. When IC_HAS_IBI_DATA=0, this field is reserved and   always returns 0. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Status entries in the IBI Status   Buffer. This field is used in Controller mode of operation. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_Q_STS_LVL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_Q_STS_LVL_OFFSET           (0x4C)                                        /**<  (I3C_HOST_Q_STS_LVL) I3C Queue Status Level Register  Offset */
#define I3C_HOST_Q_STS_LVL_RESETVALUE       _U_(0x08)                                     /**<  (I3C_HOST_Q_STS_LVL) I3C Queue Status Level Register  Reset Value */

#define I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC_Pos 0                                              /**< (I3C_HOST_Q_STS_LVL) Command Queue Empty Locations. Contains the number of empty locations in   the command Buffer. Position */
#define I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC_Msk (_U_(0xFF) << I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC_Pos)  /**< (I3C_HOST_Q_STS_LVL) Command Queue Empty Locations. Contains the number of empty locations in   the command Buffer. Mask */
#define I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC(value) (I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC_Msk & ((value) << I3C_HOST_Q_STS_LVL_CMD_Q_MTY_LOC_Pos))
#define I3C_HOST_Q_STS_LVL_RESP_BUF_BLR_Pos 8                                              /**< (I3C_HOST_Q_STS_LVL) Response Buffer Level Value. Contains the number of valid data entries in   the response Buffer. Position */
#define I3C_HOST_Q_STS_LVL_RESP_BUF_BLR_Msk (_U_(0xFF) << I3C_HOST_Q_STS_LVL_RESP_BUF_BLR_Pos)  /**< (I3C_HOST_Q_STS_LVL) Response Buffer Level Value. Contains the number of valid data entries in   the response Buffer. Mask */
#define I3C_HOST_Q_STS_LVL_RESP_BUF_BLR(value) (I3C_HOST_Q_STS_LVL_RESP_BUF_BLR_Msk & ((value) << I3C_HOST_Q_STS_LVL_RESP_BUF_BLR_Pos))
#define I3C_HOST_Q_STS_LVL_IBI_BUF_BLR_Pos  16                                             /**< (I3C_HOST_Q_STS_LVL) IBI Buffer Level Value. When IC_HAS_IBI_DATA=0, Contains the number of Valid   IBI Status entries in the IBI Buffer. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Data entries   in the IBI Data Buffer. This field is used in master mode of operation. Position */
#define I3C_HOST_Q_STS_LVL_IBI_BUF_BLR_Msk  (_U_(0xFF) << I3C_HOST_Q_STS_LVL_IBI_BUF_BLR_Pos)  /**< (I3C_HOST_Q_STS_LVL) IBI Buffer Level Value. When IC_HAS_IBI_DATA=0, Contains the number of Valid   IBI Status entries in the IBI Buffer. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Data entries   in the IBI Data Buffer. This field is used in master mode of operation. Mask */
#define I3C_HOST_Q_STS_LVL_IBI_BUF_BLR(value) (I3C_HOST_Q_STS_LVL_IBI_BUF_BLR_Msk & ((value) << I3C_HOST_Q_STS_LVL_IBI_BUF_BLR_Pos))
#define I3C_HOST_Q_STS_LVL_IBI_STS_CNT_Pos  24                                             /**< (I3C_HOST_Q_STS_LVL) IBI Buffer Status Count. When IC_HAS_IBI_DATA=0, this field is reserved and   always returns 0. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Status entries in the IBI Status   Buffer. This field is used in Controller mode of operation. Position */
#define I3C_HOST_Q_STS_LVL_IBI_STS_CNT_Msk  (_U_(0x1F) << I3C_HOST_Q_STS_LVL_IBI_STS_CNT_Pos)  /**< (I3C_HOST_Q_STS_LVL) IBI Buffer Status Count. When IC_HAS_IBI_DATA=0, this field is reserved and   always returns 0. When IC_HAS_IBI_DATA=1, Contains the number of valid IBI Status entries in the IBI Status   Buffer. This field is used in Controller mode of operation. Mask */
#define I3C_HOST_Q_STS_LVL_IBI_STS_CNT(value) (I3C_HOST_Q_STS_LVL_IBI_STS_CNT_Msk & ((value) << I3C_HOST_Q_STS_LVL_IBI_STS_CNT_Pos))
#define I3C_HOST_Q_STS_LVL_MASK             _U_(0x1FFFFFFF)                                /**< \deprecated (I3C_HOST_Q_STS_LVL) Register MASK  (Use I3C_HOST_Q_STS_LVL_Msk instead)  */
#define I3C_HOST_Q_STS_LVL_Msk              _U_(0x1FFFFFFF)                                /**< (I3C_HOST_Q_STS_LVL) Register Mask  */


/* -------- I3C_HOST_DAT_BUF_STS_LVL : (I3C_HOST Offset: 0x50) (R/ 32) I3C Data Buffer Status Level Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUF_MT_LOC:8;           /**< bit:   0..7  Transmit Buffer Empty Level Value. Contains the number of empty locations   in the transmit Buffer. */
    uint32_t :8;                        /**< bit:  8..15  Reserved */
    uint32_t RX_BUF_BLR:8;              /**< bit: 16..23  Receive Buffer Level Value. Contains the number of valid data entries in the   receive Buffer. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DAT_BUF_STS_LVL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DAT_BUF_STS_LVL_OFFSET     (0x50)                                        /**<  (I3C_HOST_DAT_BUF_STS_LVL) I3C Data Buffer Status Level Register  Offset */
#define I3C_HOST_DAT_BUF_STS_LVL_RESETVALUE _U_(0x20)                                     /**<  (I3C_HOST_DAT_BUF_STS_LVL) I3C Data Buffer Status Level Register  Reset Value */

#define I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos 0                                              /**< (I3C_HOST_DAT_BUF_STS_LVL) Transmit Buffer Empty Level Value. Contains the number of empty locations   in the transmit Buffer. Position */
#define I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Msk (_U_(0xFF) << I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos)  /**< (I3C_HOST_DAT_BUF_STS_LVL) Transmit Buffer Empty Level Value. Contains the number of empty locations   in the transmit Buffer. Mask */
#define I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC(value) (I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Msk & ((value) << I3C_HOST_DAT_BUF_STS_LVL_TX_BUF_MT_LOC_Pos))
#define I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos 16                                             /**< (I3C_HOST_DAT_BUF_STS_LVL) Receive Buffer Level Value. Contains the number of valid data entries in the   receive Buffer. Position */
#define I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR_Msk (_U_(0xFF) << I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos)  /**< (I3C_HOST_DAT_BUF_STS_LVL) Receive Buffer Level Value. Contains the number of valid data entries in the   receive Buffer. Mask */
#define I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR(value) (I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR_Msk & ((value) << I3C_HOST_DAT_BUF_STS_LVL_RX_BUF_BLR_Pos))
#define I3C_HOST_DAT_BUF_STS_LVL_MASK       _U_(0xFF00FF)                                  /**< \deprecated (I3C_HOST_DAT_BUF_STS_LVL) Register MASK  (Use I3C_HOST_DAT_BUF_STS_LVL_Msk instead)  */
#define I3C_HOST_DAT_BUF_STS_LVL_Msk        _U_(0xFF00FF)                                  /**< (I3C_HOST_DAT_BUF_STS_LVL) Register Mask  */


/* -------- I3C_HOST_PRSNT_STAT : (I3C_HOST Offset: 0x54) (R/ 32) I3C Present State Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCL_LINE:1;                /**< bit:      0  This bit is used to check the SCL line level to recover from errors   and for debugging. This bit reflects the value of synchronized scl_in_a signal. */
    uint32_t SDA_LINE:1;                /**< bit:      1  This bit is used to check the SDA line level to recover from errors and for   debugging. This bit reflects the value of synchronized sda_in_a signal. */
    uint32_t CURRENT_MASTER:1;          /**< bit:      2  This Bit is used to check whether the Master is Current Master or not.   The Current Master is the Controller that owns the SCL line. If this bit is set to 0, the Controller is not   Current Controller and requires to request and the ownership before initiating any transfer on the line.   If this bit is set to 1, the Controller is the Active Controller and can initate the transfers on the line.   0: Controller is not Active Controller   1: Controller is Active Controller */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t CM_TFR_STS:6;              /**< bit:  8..13  Transfer Type Status. Indicates the type of transfer currently executing by   the i3c controller.   In Controller mode of operation:    0x0: IDLE (Controller is in Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: Broadcast CCC Write Transfer.    0x2: Directed CCC Write Transfer.    0x3: Directed CCC Read Transfer.    0x4: ENTDAA Address Assignment Transfer.    0x5: SETDASA Address Assignment Transfer.    0x6: Private I3C SDR Write Transfer.    0x7: Private I3C SDR Read Transfer.    0x8: Private I2C SDR Write Transfer.    0x9: Private I2C SDR Read Transfer.    0xA: Private HDR Ternary Symbol(TS) Write Transfer.    0xB: Private HDR Ternary Symbol(TS) Read Transfer.    0xC: Private HDR Double-Data Rate(DDR) Write Transfer.    0xD: Private HDR Double-Data Rate(DDR) Read Transfer.    0xE: Servicing In-Band Interrupt Transfer.    0xF: Halt state (Controller is in Halt State, waiting for the application to resume through DEVICE_CTRL Register)   In Target mode of operation:    0x0: IDLE (Controller is in Idle state)    0x1: Hot-Join transfer state    0x2: IBI transfer state    0x3: Master write transfer ongoing    0x4: Read data prefetch state    0x5: Master read transfer ongoing    0x6: Slave controller in Halt State waiting for resume from application */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t CM_TFR_ST_STS:6;           /**< bit: 16..21  Current Controller Transfer State Status. Indicates the state of current transfer   currently executing by the I3C Secondary Controller. This is valid in Active Controller mode only.    0x0: IDLE (Controller is Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: START Generation State.    0x2: RESTART Generation State.    0x3: STOP Generation State.    0x4: START Hold Generation for the Slave Initiated START State.    0x5: Broadcast Write Address Header(7'h7E,W) Generation State.    0x6: Broadcast Read Address Header(7'h7E,R) Generation State.    0x7: Dynamic Address Assignment State.    0x8: Slave Address Generation State.    0xB: CCC Byte Generation State.    0xC: HDR Command Generation State.    0xD: Write Data Transfer State.    0xE: Read Data Transfer State.    0xF: In-Band Interrupt(SIR) Read Data State.    0x10:  In-Band Interrupt Auto-Disable State    0x11: HDR-DDR CRC Data Generation/Receive State.    0x12: Clock Extension State.    0x13: Halt State. */
    uint32_t :2;                        /**< bit: 22..23  Reserved */
    uint32_t CMD_TID:4;                 /**< bit: 24..27  This field reflects the Transaction-ID of the current executing command. */
    uint32_t CONTROLLER_IDLE:1;         /**< bit:     28  This field reflects whether the Controller Mode is in Idle state or not.    This bit is set when all the Queues(Command , Response, IBI) and Buffers(Transmit and Receive) are empty along   with the Controller State machine is in Idle state. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_PRSNT_STAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_PRSNT_STAT_OFFSET          (0x54)                                        /**<  (I3C_HOST_PRSNT_STAT) I3C Present State Register  Offset */
#define I3C_HOST_PRSNT_STAT_RESETVALUE      _U_(0x07)                                     /**<  (I3C_HOST_PRSNT_STAT) I3C Present State Register  Reset Value */

#define I3C_HOST_PRSNT_STAT_SCL_LINE_Pos    0                                              /**< (I3C_HOST_PRSNT_STAT) This bit is used to check the SCL line level to recover from errors   and for debugging. This bit reflects the value of synchronized scl_in_a signal. Position */
#define I3C_HOST_PRSNT_STAT_SCL_LINE_Msk    (_U_(0x1) << I3C_HOST_PRSNT_STAT_SCL_LINE_Pos)  /**< (I3C_HOST_PRSNT_STAT) This bit is used to check the SCL line level to recover from errors   and for debugging. This bit reflects the value of synchronized scl_in_a signal. Mask */
#define I3C_HOST_PRSNT_STAT_SCL_LINE        I3C_HOST_PRSNT_STAT_SCL_LINE_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_PRSNT_STAT_SCL_LINE_Msk instead */
#define I3C_HOST_PRSNT_STAT_SDA_LINE_Pos    1                                              /**< (I3C_HOST_PRSNT_STAT) This bit is used to check the SDA line level to recover from errors and for   debugging. This bit reflects the value of synchronized sda_in_a signal. Position */
#define I3C_HOST_PRSNT_STAT_SDA_LINE_Msk    (_U_(0x1) << I3C_HOST_PRSNT_STAT_SDA_LINE_Pos)  /**< (I3C_HOST_PRSNT_STAT) This bit is used to check the SDA line level to recover from errors and for   debugging. This bit reflects the value of synchronized sda_in_a signal. Mask */
#define I3C_HOST_PRSNT_STAT_SDA_LINE        I3C_HOST_PRSNT_STAT_SDA_LINE_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_PRSNT_STAT_SDA_LINE_Msk instead */
#define I3C_HOST_PRSNT_STAT_CURRENT_MASTER_Pos 2                                              /**< (I3C_HOST_PRSNT_STAT) This Bit is used to check whether the Master is Current Master or not.   The Current Master is the Controller that owns the SCL line. If this bit is set to 0, the Controller is not   Current Controller and requires to request and the ownership before initiating any transfer on the line.   If this bit is set to 1, the Controller is the Active Controller and can initate the transfers on the line.   0: Controller is not Active Controller   1: Controller is Active Controller Position */
#define I3C_HOST_PRSNT_STAT_CURRENT_MASTER_Msk (_U_(0x1) << I3C_HOST_PRSNT_STAT_CURRENT_MASTER_Pos)  /**< (I3C_HOST_PRSNT_STAT) This Bit is used to check whether the Master is Current Master or not.   The Current Master is the Controller that owns the SCL line. If this bit is set to 0, the Controller is not   Current Controller and requires to request and the ownership before initiating any transfer on the line.   If this bit is set to 1, the Controller is the Active Controller and can initate the transfers on the line.   0: Controller is not Active Controller   1: Controller is Active Controller Mask */
#define I3C_HOST_PRSNT_STAT_CURRENT_MASTER  I3C_HOST_PRSNT_STAT_CURRENT_MASTER_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_PRSNT_STAT_CURRENT_MASTER_Msk instead */
#define I3C_HOST_PRSNT_STAT_CM_TFR_STS_Pos  8                                              /**< (I3C_HOST_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c controller.   In Controller mode of operation:    0x0: IDLE (Controller is in Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: Broadcast CCC Write Transfer.    0x2: Directed CCC Write Transfer.    0x3: Directed CCC Read Transfer.    0x4: ENTDAA Address Assignment Transfer.    0x5: SETDASA Address Assignment Transfer.    0x6: Private I3C SDR Write Transfer.    0x7: Private I3C SDR Read Transfer.    0x8: Private I2C SDR Write Transfer.    0x9: Private I2C SDR Read Transfer.    0xA: Private HDR Ternary Symbol(TS) Write Transfer.    0xB: Private HDR Ternary Symbol(TS) Read Transfer.    0xC: Private HDR Double-Data Rate(DDR) Write Transfer.    0xD: Private HDR Double-Data Rate(DDR) Read Transfer.    0xE: Servicing In-Band Interrupt Transfer.    0xF: Halt state (Controller is in Halt State, waiting for the application to resume through DEVICE_CTRL Register)   In Target mode of operation:    0x0: IDLE (Controller is in Idle state)    0x1: Hot-Join transfer state    0x2: IBI transfer state    0x3: Master write transfer ongoing    0x4: Read data prefetch state    0x5: Master read transfer ongoing    0x6: Slave controller in Halt State waiting for resume from application Position */
#define I3C_HOST_PRSNT_STAT_CM_TFR_STS_Msk  (_U_(0x3F) << I3C_HOST_PRSNT_STAT_CM_TFR_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) Transfer Type Status. Indicates the type of transfer currently executing by   the i3c controller.   In Controller mode of operation:    0x0: IDLE (Controller is in Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: Broadcast CCC Write Transfer.    0x2: Directed CCC Write Transfer.    0x3: Directed CCC Read Transfer.    0x4: ENTDAA Address Assignment Transfer.    0x5: SETDASA Address Assignment Transfer.    0x6: Private I3C SDR Write Transfer.    0x7: Private I3C SDR Read Transfer.    0x8: Private I2C SDR Write Transfer.    0x9: Private I2C SDR Read Transfer.    0xA: Private HDR Ternary Symbol(TS) Write Transfer.    0xB: Private HDR Ternary Symbol(TS) Read Transfer.    0xC: Private HDR Double-Data Rate(DDR) Write Transfer.    0xD: Private HDR Double-Data Rate(DDR) Read Transfer.    0xE: Servicing In-Band Interrupt Transfer.    0xF: Halt state (Controller is in Halt State, waiting for the application to resume through DEVICE_CTRL Register)   In Target mode of operation:    0x0: IDLE (Controller is in Idle state)    0x1: Hot-Join transfer state    0x2: IBI transfer state    0x3: Master write transfer ongoing    0x4: Read data prefetch state    0x5: Master read transfer ongoing    0x6: Slave controller in Halt State waiting for resume from application Mask */
#define I3C_HOST_PRSNT_STAT_CM_TFR_STS(value) (I3C_HOST_PRSNT_STAT_CM_TFR_STS_Msk & ((value) << I3C_HOST_PRSNT_STAT_CM_TFR_STS_Pos))
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos 16                                             /**< (I3C_HOST_PRSNT_STAT) Current Controller Transfer State Status. Indicates the state of current transfer   currently executing by the I3C Secondary Controller. This is valid in Active Controller mode only.    0x0: IDLE (Controller is Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: START Generation State.    0x2: RESTART Generation State.    0x3: STOP Generation State.    0x4: START Hold Generation for the Slave Initiated START State.    0x5: Broadcast Write Address Header(7'h7E,W) Generation State.    0x6: Broadcast Read Address Header(7'h7E,R) Generation State.    0x7: Dynamic Address Assignment State.    0x8: Slave Address Generation State.    0xB: CCC Byte Generation State.    0xC: HDR Command Generation State.    0xD: Write Data Transfer State.    0xE: Read Data Transfer State.    0xF: In-Band Interrupt(SIR) Read Data State.    0x10:  In-Band Interrupt Auto-Disable State    0x11: HDR-DDR CRC Data Generation/Receive State.    0x12: Clock Extension State.    0x13: Halt State. Position */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Msk (_U_(0x3F) << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) Current Controller Transfer State Status. Indicates the state of current transfer   currently executing by the I3C Secondary Controller. This is valid in Active Controller mode only.    0x0: IDLE (Controller is Idle state, waiting for commands from application or Slave initated In-band Interrupt)    0x1: START Generation State.    0x2: RESTART Generation State.    0x3: STOP Generation State.    0x4: START Hold Generation for the Slave Initiated START State.    0x5: Broadcast Write Address Header(7'h7E,W) Generation State.    0x6: Broadcast Read Address Header(7'h7E,R) Generation State.    0x7: Dynamic Address Assignment State.    0x8: Slave Address Generation State.    0xB: CCC Byte Generation State.    0xC: HDR Command Generation State.    0xD: Write Data Transfer State.    0xE: Read Data Transfer State.    0xF: In-Band Interrupt(SIR) Read Data State.    0x10:  In-Band Interrupt Auto-Disable State    0x11: HDR-DDR CRC Data Generation/Receive State.    0x12: Clock Extension State.    0x13: Halt State. Mask */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS(value) (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Msk & ((value) << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos))
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IDLE_Val _U_(0x0)                                       /**< (I3C_HOST_PRSNT_STAT) 0x0: IDLE  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_START_Val _U_(0x1)                                       /**< (I3C_HOST_PRSNT_STAT) 0x1: START  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_RESTART_Val _U_(0x2)                                       /**< (I3C_HOST_PRSNT_STAT) 0x2: RESTART  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_STOP_Val _U_(0x3)                                       /**< (I3C_HOST_PRSNT_STAT) 0x3: STOP  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START_Val _U_(0x4)                                       /**< (I3C_HOST_PRSNT_STAT) 0x4: START Hold Generation for the Slave Initiated START State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS_Val _U_(0x5)                                       /**< (I3C_HOST_PRSNT_STAT) 0x5: Broadcast Write Address Header(7'h7E,W) Generation State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS_Val _U_(0x6)                                       /**< (I3C_HOST_PRSNT_STAT) 0x6: Broadcast Read Address Header(7'h7E,W) Generation State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS_Val _U_(0x7)                                       /**< (I3C_HOST_PRSNT_STAT) 0x7: Dynamic Address Assignment State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS_Val _U_(0x8)                                       /**< (I3C_HOST_PRSNT_STAT) 0x8: Target Address Generation State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE_Val _U_(0xB)                                       /**< (I3C_HOST_PRSNT_STAT) 0xB: CCC Byte Generation State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE_Val _U_(0xC)                                       /**< (I3C_HOST_PRSNT_STAT) 0xC: HDR Command Generation State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA_Val _U_(0xD)                                       /**< (I3C_HOST_PRSNT_STAT) 0xD: Write Data Transfer State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA_Val _U_(0xE)                                       /**< (I3C_HOST_PRSNT_STAT) 0xE: Read Data Transfer State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ_Val _U_(0xF)                                       /**< (I3C_HOST_PRSNT_STAT) 0xF: In-Band Interrupt(SIR) Read Data State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE_Val _U_(0x10)                                      /**< (I3C_HOST_PRSNT_STAT) 0x10: In-Band Interrupt Auto-Disable State  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR_Val _U_(0x11)                                      /**< (I3C_HOST_PRSNT_STAT) 0x11: HDR-DDR CRC Data Generation/Receive State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION_Val _U_(0x12)                                      /**< (I3C_HOST_PRSNT_STAT) 0x12: Clock Extension State.  */
#define   I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE_Val _U_(0x13)                                      /**< (I3C_HOST_PRSNT_STAT) 0x13: Halt State.  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IDLE (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IDLE_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x0: IDLE Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_START (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_START_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x1: START Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_RESTART (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_RESTART_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x2: RESTART Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_STOP (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_STOP_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x3: STOP Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_INITIATED_START_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x4: START Hold Generation for the Slave Initiated START State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_WRITE_ADDRESS_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x5: Broadcast Write Address Header(7'h7E,W) Generation State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_BROADCAST_READ_ADDRESS_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x6: Broadcast Read Address Header(7'h7E,W) Generation State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_DYNAMIC_ADDRESS_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x7: Dynamic Address Assignment State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_TARGET_ADDRESS_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x8: Target Address Generation State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CCC_STATE_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0xB: CCC Byte Generation State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_STATE_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0xC: HDR Command Generation State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_WRITE_DATA_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0xD: Write Data Transfer State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_READ_DATA_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0xE: Read Data Transfer State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_READ_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0xF: In-Band Interrupt(SIR) Read Data State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_IBI_DISABLE_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x10: In-Band Interrupt Auto-Disable State Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HDR_DDR_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x11: HDR-DDR CRC Data Generation/Receive State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_CLOCK_EXTENSION_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x12: Clock Extension State. Position  */
#define I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE (I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_HALT_STATE_Val << I3C_HOST_PRSNT_STAT_CM_TFR_ST_STS_Pos)  /**< (I3C_HOST_PRSNT_STAT) 0x13: Halt State. Position  */
#define I3C_HOST_PRSNT_STAT_CMD_TID_Pos     24                                             /**< (I3C_HOST_PRSNT_STAT) This field reflects the Transaction-ID of the current executing command. Position */
#define I3C_HOST_PRSNT_STAT_CMD_TID_Msk     (_U_(0xF) << I3C_HOST_PRSNT_STAT_CMD_TID_Pos)  /**< (I3C_HOST_PRSNT_STAT) This field reflects the Transaction-ID of the current executing command. Mask */
#define I3C_HOST_PRSNT_STAT_CMD_TID(value)  (I3C_HOST_PRSNT_STAT_CMD_TID_Msk & ((value) << I3C_HOST_PRSNT_STAT_CMD_TID_Pos))
#define I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE_Pos 28                                             /**< (I3C_HOST_PRSNT_STAT) This field reflects whether the Controller Mode is in Idle state or not.    This bit is set when all the Queues(Command , Response, IBI) and Buffers(Transmit and Receive) are empty along   with the Controller State machine is in Idle state. Position */
#define I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE_Msk (_U_(0x1) << I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE_Pos)  /**< (I3C_HOST_PRSNT_STAT) This field reflects whether the Controller Mode is in Idle state or not.    This bit is set when all the Queues(Command , Response, IBI) and Buffers(Transmit and Receive) are empty along   with the Controller State machine is in Idle state. Mask */
#define I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_PRSNT_STAT_CONTROLLER_IDLE_Msk instead */
#define I3C_HOST_PRSNT_STAT_MASK            _U_(0x1F3F3F07)                                /**< \deprecated (I3C_HOST_PRSNT_STAT) Register MASK  (Use I3C_HOST_PRSNT_STAT_Msk instead)  */
#define I3C_HOST_PRSNT_STAT_Msk             _U_(0x1F3F3F07)                                /**< (I3C_HOST_PRSNT_STAT) Register Mask  */


/* -------- I3C_HOST_DEV_ADDR_TABLE_PONTR : (I3C_HOST Offset: 0x5c) (R/W 32) I3C Pointer for   Device Address Table Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t P_DEV_ADDR_TABLE_START_ADDR:16;  /**< bit:  0..15  Start Address of Device Address Table.   */
    uint32_t DEV_ADDR_TABLE_DEPTH:16;   /**< bit: 16..31  Depth of Device Address Table            */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_ADDR_TABLE_PONTR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_ADDR_TABLE_PONTR_OFFSET (0x5C)                                        /**<  (I3C_HOST_DEV_ADDR_TABLE_PONTR) I3C Pointer for   Device Address Table Register  Offset */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_RESETVALUE _U_(0x100340)                                 /**<  (I3C_HOST_DEV_ADDR_TABLE_PONTR) I3C Pointer for   Device Address Table Register  Reset Value */

#define I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos 0                                              /**< (I3C_HOST_DEV_ADDR_TABLE_PONTR) Start Address of Device Address Table. Position */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Msk (_U_(0xFFFF) << I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos)  /**< (I3C_HOST_DEV_ADDR_TABLE_PONTR) Start Address of Device Address Table. Mask */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR(value) (I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Msk & ((value) << I3C_HOST_DEV_ADDR_TABLE_PONTR_P_DEV_ADDR_TABLE_START_ADDR_Pos))
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos 16                                             /**< (I3C_HOST_DEV_ADDR_TABLE_PONTR) Depth of Device Address Table Position */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Msk (_U_(0xFFFF) << I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos)  /**< (I3C_HOST_DEV_ADDR_TABLE_PONTR) Depth of Device Address Table Mask */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH(value) (I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Msk & ((value) << I3C_HOST_DEV_ADDR_TABLE_PONTR_DEV_ADDR_TABLE_DEPTH_Pos))
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_MASK  _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_DEV_ADDR_TABLE_PONTR) Register MASK  (Use I3C_HOST_DEV_ADDR_TABLE_PONTR_Msk instead)  */
#define I3C_HOST_DEV_ADDR_TABLE_PONTR_Msk   _U_(0xFFFFFFFF)                                /**< (I3C_HOST_DEV_ADDR_TABLE_PONTR) Register Mask  */


/* -------- I3C_HOST_DEV_CHAR_TABLE_POINTER : (I3C_HOST Offset: 0x60) (R/W 32) I3C Pointer for Device Characteristics Table Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t P_DEV_CHAR_TABLE_START_ADDR:12;  /**< bit:  0..11  Start Address of Device Characteristics Table */
    uint32_t DEV_CHAR_TABLE_DEPTH:7;    /**< bit: 12..18  Depth of Device Characteristics Table    */
    uint32_t PRESENT_DEV_CHAR_TABLE_INDX:5;  /**< bit: 19..23  Current index of Device Characteristics Table. This field returns    the current location of Device Characteristics Table index. Initially, this index points to 0. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CHAR_TABLE_POINTER_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CHAR_TABLE_POINTER_OFFSET (0x60)                                        /**<  (I3C_HOST_DEV_CHAR_TABLE_POINTER) I3C Pointer for Device Characteristics Table Register  Offset */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_RESETVALUE _U_(0x48200)                                  /**<  (I3C_HOST_DEV_CHAR_TABLE_POINTER) I3C Pointer for Device Characteristics Table Register  Reset Value */

#define I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos 0                                              /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Start Address of Device Characteristics Table Position */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Msk (_U_(0xFFF) << I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos)  /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Start Address of Device Characteristics Table Mask */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR(value) (I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Msk & ((value) << I3C_HOST_DEV_CHAR_TABLE_POINTER_P_DEV_CHAR_TABLE_START_ADDR_Pos))
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos 12                                             /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Depth of Device Characteristics Table Position */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Msk (_U_(0x7F) << I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos)  /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Depth of Device Characteristics Table Mask */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH(value) (I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Msk & ((value) << I3C_HOST_DEV_CHAR_TABLE_POINTER_DEV_CHAR_TABLE_DEPTH_Pos))
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos 19                                             /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Current index of Device Characteristics Table. This field returns    the current location of Device Characteristics Table index. Initially, this index points to 0. Position */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Msk (_U_(0x1F) << I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos)  /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Current index of Device Characteristics Table. This field returns    the current location of Device Characteristics Table index. Initially, this index points to 0. Mask */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX(value) (I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Msk & ((value) << I3C_HOST_DEV_CHAR_TABLE_POINTER_PRESENT_DEV_CHAR_TABLE_INDX_Pos))
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_MASK _U_(0xFFFFFF)                                  /**< \deprecated (I3C_HOST_DEV_CHAR_TABLE_POINTER) Register MASK  (Use I3C_HOST_DEV_CHAR_TABLE_POINTER_Msk instead)  */
#define I3C_HOST_DEV_CHAR_TABLE_POINTER_Msk _U_(0xFFFFFF)                                  /**< (I3C_HOST_DEV_CHAR_TABLE_POINTER) Register Mask  */


/* -------- I3C_HOST_VNDR_SPEC_REG_PNTR : (I3C_HOST Offset: 0x6c) (R/ 32) I3C Pointer for Vendor specific Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t P_START_ADDR:16;           /**< bit:  0..15  Start Address of Vendor specific registers. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_VNDR_SPEC_REG_PNTR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_VNDR_SPEC_REG_PNTR_OFFSET  (0x6C)                                        /**<  (I3C_HOST_VNDR_SPEC_REG_PNTR) I3C Pointer for Vendor specific Registers  Offset */
#define I3C_HOST_VNDR_SPEC_REG_PNTR_RESETVALUE _U_(0x00)                                     /**<  (I3C_HOST_VNDR_SPEC_REG_PNTR) I3C Pointer for Vendor specific Registers  Reset Value */

#define I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos 0                                              /**< (I3C_HOST_VNDR_SPEC_REG_PNTR) Start Address of Vendor specific registers. Position */
#define I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR_Msk (_U_(0xFFFF) << I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos)  /**< (I3C_HOST_VNDR_SPEC_REG_PNTR) Start Address of Vendor specific registers. Mask */
#define I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR(value) (I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR_Msk & ((value) << I3C_HOST_VNDR_SPEC_REG_PNTR_P_START_ADDR_Pos))
#define I3C_HOST_VNDR_SPEC_REG_PNTR_MASK    _U_(0xFFFF)                                    /**< \deprecated (I3C_HOST_VNDR_SPEC_REG_PNTR) Register MASK  (Use I3C_HOST_VNDR_SPEC_REG_PNTR_Msk instead)  */
#define I3C_HOST_VNDR_SPEC_REG_PNTR_Msk     _U_(0xFFFF)                                    /**< (I3C_HOST_VNDR_SPEC_REG_PNTR) Register Mask  */


/* -------- I3C_HOST_DEV_CTRL_EXTND : (I3C_HOST Offset: 0xb0) (R/W 32) I3C Device Control Extended Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DEV_OPRTN_MD:2;            /**< bit:   0..1  Device Operation Mode before the Block is enabled. This field is written only when   the I3C block is disabled. This field is automatically updated by the hardware block once the role change happens   in secondary controller mode.   0 = Active Controller   1 = Target   2,3 = Reserved */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t REQMST_ACK_CTRL:1;         /**< bit:      3  In target mode of operation, this bit serves as a control to ACK/NACK GETACCMST   CCC from Active Controller.   0 = ACK GETACCMST CCC   1 = NACK GETACCMST CCC */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DEV_CTRL_EXTND_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DEV_CTRL_EXTND_OFFSET      (0xB0)                                        /**<  (I3C_HOST_DEV_CTRL_EXTND) I3C Device Control Extended Register  Offset */
#define I3C_HOST_DEV_CTRL_EXTND_RESETVALUE  _U_(0x00)                                     /**<  (I3C_HOST_DEV_CTRL_EXTND) I3C Device Control Extended Register  Reset Value */

#define I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD_Pos 0                                              /**< (I3C_HOST_DEV_CTRL_EXTND) Device Operation Mode before the Block is enabled. This field is written only when   the I3C block is disabled. This field is automatically updated by the hardware block once the role change happens   in secondary controller mode.   0 = Active Controller   1 = Target   2,3 = Reserved Position */
#define I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD_Msk (_U_(0x3) << I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD_Pos)  /**< (I3C_HOST_DEV_CTRL_EXTND) Device Operation Mode before the Block is enabled. This field is written only when   the I3C block is disabled. This field is automatically updated by the hardware block once the role change happens   in secondary controller mode.   0 = Active Controller   1 = Target   2,3 = Reserved Mask */
#define I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD(value) (I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD_Msk & ((value) << I3C_HOST_DEV_CTRL_EXTND_DEV_OPRTN_MD_Pos))
#define I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Pos 3                                              /**< (I3C_HOST_DEV_CTRL_EXTND) In target mode of operation, this bit serves as a control to ACK/NACK GETACCMST   CCC from Active Controller.   0 = ACK GETACCMST CCC   1 = NACK GETACCMST CCC Position */
#define I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Msk (_U_(0x1) << I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Pos)  /**< (I3C_HOST_DEV_CTRL_EXTND) In target mode of operation, this bit serves as a control to ACK/NACK GETACCMST   CCC from Active Controller.   0 = ACK GETACCMST CCC   1 = NACK GETACCMST CCC Mask */
#define I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Msk    /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DEV_CTRL_EXTND_REQMST_ACK_CTRL_Msk instead */
#define I3C_HOST_DEV_CTRL_EXTND_MASK        _U_(0x0B)                                      /**< \deprecated (I3C_HOST_DEV_CTRL_EXTND) Register MASK  (Use I3C_HOST_DEV_CTRL_EXTND_Msk instead)  */
#define I3C_HOST_DEV_CTRL_EXTND_Msk         _U_(0x0B)                                      /**< (I3C_HOST_DEV_CTRL_EXTND) Register Mask  */


/* -------- I3C_HOST_SCL_I3C_OD_TIMNG : (I3C_HOST Offset: 0xb4) (R/W 32) SCL I3C Open Drain Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_OD_LCNT:8;             /**< bit:   0..7  I3C Open Drain Low Count. SCL Open-drain low count for I3C transfers targeted   to I3C devices. */
    uint32_t :8;                        /**< bit:  8..15  Reserved */
    uint32_t I3C_OD_HCNT:8;             /**< bit: 16..23  I3C Open Drain High Count. SCL open-drain High count (I3C) for I3C transfers   targeted to I3C devices. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_I3C_OD_TIMNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_I3C_OD_TIMNG_OFFSET    (0xB4)                                        /**<  (I3C_HOST_SCL_I3C_OD_TIMNG) SCL I3C Open Drain Timing Register  Offset */
#define I3C_HOST_SCL_I3C_OD_TIMNG_RESETVALUE _U_(0xA0010)                                  /**<  (I3C_HOST_SCL_I3C_OD_TIMNG) SCL I3C Open Drain Timing Register  Reset Value */

#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos 0                                              /**< (I3C_HOST_SCL_I3C_OD_TIMNG) I3C Open Drain Low Count. SCL Open-drain low count for I3C transfers targeted   to I3C devices. Position */
#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Msk (_U_(0xFF) << I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos)  /**< (I3C_HOST_SCL_I3C_OD_TIMNG) I3C Open Drain Low Count. SCL Open-drain low count for I3C transfers targeted   to I3C devices. Mask */
#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT(value) (I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Msk & ((value) << I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_LCNT_Pos))
#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos 16                                             /**< (I3C_HOST_SCL_I3C_OD_TIMNG) I3C Open Drain High Count. SCL open-drain High count (I3C) for I3C transfers   targeted to I3C devices. Position */
#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Msk (_U_(0xFF) << I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos)  /**< (I3C_HOST_SCL_I3C_OD_TIMNG) I3C Open Drain High Count. SCL open-drain High count (I3C) for I3C transfers   targeted to I3C devices. Mask */
#define I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT(value) (I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Msk & ((value) << I3C_HOST_SCL_I3C_OD_TIMNG_I3C_OD_HCNT_Pos))
#define I3C_HOST_SCL_I3C_OD_TIMNG_MASK      _U_(0xFF00FF)                                  /**< \deprecated (I3C_HOST_SCL_I3C_OD_TIMNG) Register MASK  (Use I3C_HOST_SCL_I3C_OD_TIMNG_Msk instead)  */
#define I3C_HOST_SCL_I3C_OD_TIMNG_Msk       _U_(0xFF00FF)                                  /**< (I3C_HOST_SCL_I3C_OD_TIMNG) Register Mask  */


/* -------- I3C_HOST_SCL_I3C_PP_TIMNG : (I3C_HOST Offset: 0xb8) (R/W 32) SCL I3C Push Pull Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_PP_LCNT:8;             /**< bit:   0..7  I3C Push Pull Low Count. SCL Push-pull low count for I3C transfers targeted   to I3C devices. */
    uint32_t :8;                        /**< bit:  8..15  Reserved */
    uint32_t I3C_PP_HCNT:8;             /**< bit: 16..23  I3C Push Pull High Count. SCL push-pull High count for I3C transfers   targeted to I3C devices. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_I3C_PP_TIMNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_I3C_PP_TIMNG_OFFSET    (0xB8)                                        /**<  (I3C_HOST_SCL_I3C_PP_TIMNG) SCL I3C Push Pull Timing Register  Offset */
#define I3C_HOST_SCL_I3C_PP_TIMNG_RESETVALUE _U_(0xA000A)                                  /**<  (I3C_HOST_SCL_I3C_PP_TIMNG) SCL I3C Push Pull Timing Register  Reset Value */

#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos 0                                              /**< (I3C_HOST_SCL_I3C_PP_TIMNG) I3C Push Pull Low Count. SCL Push-pull low count for I3C transfers targeted   to I3C devices. Position */
#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Msk (_U_(0xFF) << I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos)  /**< (I3C_HOST_SCL_I3C_PP_TIMNG) I3C Push Pull Low Count. SCL Push-pull low count for I3C transfers targeted   to I3C devices. Mask */
#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT(value) (I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Msk & ((value) << I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_LCNT_Pos))
#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos 16                                             /**< (I3C_HOST_SCL_I3C_PP_TIMNG) I3C Push Pull High Count. SCL push-pull High count for I3C transfers   targeted to I3C devices. Position */
#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Msk (_U_(0xFF) << I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos)  /**< (I3C_HOST_SCL_I3C_PP_TIMNG) I3C Push Pull High Count. SCL push-pull High count for I3C transfers   targeted to I3C devices. Mask */
#define I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT(value) (I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Msk & ((value) << I3C_HOST_SCL_I3C_PP_TIMNG_I3C_PP_HCNT_Pos))
#define I3C_HOST_SCL_I3C_PP_TIMNG_MASK      _U_(0xFF00FF)                                  /**< \deprecated (I3C_HOST_SCL_I3C_PP_TIMNG) Register MASK  (Use I3C_HOST_SCL_I3C_PP_TIMNG_Msk instead)  */
#define I3C_HOST_SCL_I3C_PP_TIMNG_Msk       _U_(0xFF00FF)                                  /**< (I3C_HOST_SCL_I3C_PP_TIMNG) Register Mask  */


/* -------- I3C_HOST_SCL_I2C_FM_TIMNG : (I3C_HOST Offset: 0xbc) (R/W 32) SCL I2C Fast Mode Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I2C_FM_LCNT:16;            /**< bit:  0..15  I2C Fast Mode Low Count. The SCL open-drain low count timing for I2C fast mode   transfers. */
    uint32_t I2C_FM_HCNT:16;            /**< bit: 16..31  I2C Fast Mode High Count. The SCL open-drain high count timing for I2C   fast mode transfers. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_I2C_FM_TIMNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_I2C_FM_TIMNG_OFFSET    (0xBC)                                        /**<  (I3C_HOST_SCL_I2C_FM_TIMNG) SCL I2C Fast Mode Timing Register  Offset */
#define I3C_HOST_SCL_I2C_FM_TIMNG_RESETVALUE _U_(0x100010)                                 /**<  (I3C_HOST_SCL_I2C_FM_TIMNG) SCL I2C Fast Mode Timing Register  Reset Value */

#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos 0                                              /**< (I3C_HOST_SCL_I2C_FM_TIMNG) I2C Fast Mode Low Count. The SCL open-drain low count timing for I2C fast mode   transfers. Position */
#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Msk (_U_(0xFFFF) << I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos)  /**< (I3C_HOST_SCL_I2C_FM_TIMNG) I2C Fast Mode Low Count. The SCL open-drain low count timing for I2C fast mode   transfers. Mask */
#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT(value) (I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Msk & ((value) << I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_LCNT_Pos))
#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos 16                                             /**< (I3C_HOST_SCL_I2C_FM_TIMNG) I2C Fast Mode High Count. The SCL open-drain high count timing for I2C   fast mode transfers. Position */
#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Msk (_U_(0xFFFF) << I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos)  /**< (I3C_HOST_SCL_I2C_FM_TIMNG) I2C Fast Mode High Count. The SCL open-drain high count timing for I2C   fast mode transfers. Mask */
#define I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT(value) (I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Msk & ((value) << I3C_HOST_SCL_I2C_FM_TIMNG_I2C_FM_HCNT_Pos))
#define I3C_HOST_SCL_I2C_FM_TIMNG_MASK      _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_SCL_I2C_FM_TIMNG) Register MASK  (Use I3C_HOST_SCL_I2C_FM_TIMNG_Msk instead)  */
#define I3C_HOST_SCL_I2C_FM_TIMNG_Msk       _U_(0xFFFFFFFF)                                /**< (I3C_HOST_SCL_I2C_FM_TIMNG) Register Mask  */


/* -------- I3C_HOST_SCL_I2C_FMP_TIMNG : (I3C_HOST Offset: 0xc0) (R/W 32) SCL I2C Fast Mode Plus Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I2C_FMP_LCNT:16;           /**< bit:  0..15  I2C Fast Mode Plus Low Count. The SCL open-drain low count timing for   I2C fast mode plus transfers. */
    uint32_t I2C_FMP_HCNT:8;            /**< bit: 16..23  I2C Fast Mode Plus High Count. The SCL open-drain high count timing for   I2C fast mode plus transfers. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_I2C_FMP_TIMNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_I2C_FMP_TIMNG_OFFSET   (0xC0)                                        /**<  (I3C_HOST_SCL_I2C_FMP_TIMNG) SCL I2C Fast Mode Plus Timing Register  Offset */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_RESETVALUE _U_(0x100010)                                 /**<  (I3C_HOST_SCL_I2C_FMP_TIMNG) SCL I2C Fast Mode Plus Timing Register  Reset Value */

#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos 0                                              /**< (I3C_HOST_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus Low Count. The SCL open-drain low count timing for   I2C fast mode plus transfers. Position */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Msk (_U_(0xFFFF) << I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos)  /**< (I3C_HOST_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus Low Count. The SCL open-drain low count timing for   I2C fast mode plus transfers. Mask */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT(value) (I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Msk & ((value) << I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_LCNT_Pos))
#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos 16                                             /**< (I3C_HOST_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus High Count. The SCL open-drain high count timing for   I2C fast mode plus transfers. Position */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Msk (_U_(0xFF) << I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos)  /**< (I3C_HOST_SCL_I2C_FMP_TIMNG) I2C Fast Mode Plus High Count. The SCL open-drain high count timing for   I2C fast mode plus transfers. Mask */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT(value) (I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Msk & ((value) << I3C_HOST_SCL_I2C_FMP_TIMNG_I2C_FMP_HCNT_Pos))
#define I3C_HOST_SCL_I2C_FMP_TIMNG_MASK     _U_(0xFFFFFF)                                  /**< \deprecated (I3C_HOST_SCL_I2C_FMP_TIMNG) Register MASK  (Use I3C_HOST_SCL_I2C_FMP_TIMNG_Msk instead)  */
#define I3C_HOST_SCL_I2C_FMP_TIMNG_Msk      _U_(0xFFFFFF)                                  /**< (I3C_HOST_SCL_I2C_FMP_TIMNG) Register Mask  */


/* -------- I3C_HOST_SCL_EXT_LCNT_TIMING : (I3C_HOST Offset: 0xc8) (R/W 32) SCL Extended Low Count Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_EXT_LCNT_1:8;          /**< bit:   0..7  I3C Extended Low Count Register 1. SDR1 uses this register field for   data transfer. */
    uint32_t I3C_EXT_LCNT_2:8;          /**< bit:  8..15  I3C Extended Low Count Register 2. SDR2 uses this register field for   data transfer. */
    uint32_t I3C_EXT_LCNT_3:8;          /**< bit: 16..23  I3C Extended Low Count Register 3. SDR3 uses this register field for   data transfer. */
    uint32_t I3C_EXT_LCNT_4:8;          /**< bit: 24..31  I3C Extended Low Count Register 4. SDR4 uses this register field for   data transfer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_EXT_LCNT_TIMING_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_EXT_LCNT_TIMING_OFFSET (0xC8)                                        /**<  (I3C_HOST_SCL_EXT_LCNT_TIMING) SCL Extended Low Count Timing Register  Offset */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_RESETVALUE _U_(0x20202020)                               /**<  (I3C_HOST_SCL_EXT_LCNT_TIMING) SCL Extended Low Count Timing Register  Reset Value */

#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos 0                                              /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 1. SDR1 uses this register field for   data transfer. Position */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Msk (_U_(0xFF) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos)  /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 1. SDR1 uses this register field for   data transfer. Mask */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1(value) (I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Msk & ((value) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_1_Pos))
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos 8                                              /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 2. SDR2 uses this register field for   data transfer. Position */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Msk (_U_(0xFF) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos)  /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 2. SDR2 uses this register field for   data transfer. Mask */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2(value) (I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Msk & ((value) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_2_Pos))
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos 16                                             /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 3. SDR3 uses this register field for   data transfer. Position */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Msk (_U_(0xFF) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos)  /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 3. SDR3 uses this register field for   data transfer. Mask */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3(value) (I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Msk & ((value) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_3_Pos))
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos 24                                             /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 4. SDR4 uses this register field for   data transfer. Position */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Msk (_U_(0xFF) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos)  /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) I3C Extended Low Count Register 4. SDR4 uses this register field for   data transfer. Mask */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4(value) (I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Msk & ((value) << I3C_HOST_SCL_EXT_LCNT_TIMING_I3C_EXT_LCNT_4_Pos))
#define I3C_HOST_SCL_EXT_LCNT_TIMING_MASK   _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_SCL_EXT_LCNT_TIMING) Register MASK  (Use I3C_HOST_SCL_EXT_LCNT_TIMING_Msk instead)  */
#define I3C_HOST_SCL_EXT_LCNT_TIMING_Msk    _U_(0xFFFFFFFF)                                /**< (I3C_HOST_SCL_EXT_LCNT_TIMING) Register Mask  */


/* -------- I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG : (I3C_HOST Offset: 0xcc) (R/W 32) SCL Termination Bit Low count Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_EXT_TERMN_LCNT:4;      /**< bit:   0..3  I3C Read Termination Bit Low count. Extended I3C Read Termination   Bit low count for I3C Read transfers. Effective Termination-Bit Low Period is derived based on the SDR   speed as shown below   SDR0 speed: I3C_PP_LCNT + I3C_EXT_TERMN_LCNT    SDR1 speed: I3C_EXT_LCNT_1 + I3C_EXT_TERMN_LCNT   SDR2 speed: I3C_EXT_LCNT_2 + I3C_EXT_TERMN_LCNT   SDR3 speed: I3C_EXT_LCNT_3 + I3C_EXT_TERMN_LCNT   SDR4 speed: I3C_EXT_LCNT_4 + I3C_EXT_TERMN_LCNT */
    uint32_t :24;                       /**< bit:  4..27  Reserved */
    uint32_t STOP_HLD_CNT:4;            /**< bit: 28..31  STOP HOLD Count. Stop Hold Count in terms of core_clks which is used for   generation of Stop Hold generation in Controller Mode. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_OFFSET (0xCC)                                        /**<  (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) SCL Termination Bit Low count Timing Register  Offset */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_RESETVALUE _U_(0x10000000)                               /**<  (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) SCL Termination Bit Low count Timing Register  Reset Value */

#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos 0                                              /**< (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) I3C Read Termination Bit Low count. Extended I3C Read Termination   Bit low count for I3C Read transfers. Effective Termination-Bit Low Period is derived based on the SDR   speed as shown below   SDR0 speed: I3C_PP_LCNT + I3C_EXT_TERMN_LCNT    SDR1 speed: I3C_EXT_LCNT_1 + I3C_EXT_TERMN_LCNT   SDR2 speed: I3C_EXT_LCNT_2 + I3C_EXT_TERMN_LCNT   SDR3 speed: I3C_EXT_LCNT_3 + I3C_EXT_TERMN_LCNT   SDR4 speed: I3C_EXT_LCNT_4 + I3C_EXT_TERMN_LCNT Position */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Msk (_U_(0xF) << I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos)  /**< (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) I3C Read Termination Bit Low count. Extended I3C Read Termination   Bit low count for I3C Read transfers. Effective Termination-Bit Low Period is derived based on the SDR   speed as shown below   SDR0 speed: I3C_PP_LCNT + I3C_EXT_TERMN_LCNT    SDR1 speed: I3C_EXT_LCNT_1 + I3C_EXT_TERMN_LCNT   SDR2 speed: I3C_EXT_LCNT_2 + I3C_EXT_TERMN_LCNT   SDR3 speed: I3C_EXT_LCNT_3 + I3C_EXT_TERMN_LCNT   SDR4 speed: I3C_EXT_LCNT_4 + I3C_EXT_TERMN_LCNT Mask */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT(value) (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Msk & ((value) << I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_I3C_EXT_TERMN_LCNT_Pos))
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos 28                                             /**< (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) STOP HOLD Count. Stop Hold Count in terms of core_clks which is used for   generation of Stop Hold generation in Controller Mode. Position */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Msk (_U_(0xF) << I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos)  /**< (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) STOP HOLD Count. Stop Hold Count in terms of core_clks which is used for   generation of Stop Hold generation in Controller Mode. Mask */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT(value) (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Msk & ((value) << I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_STOP_HLD_CNT_Pos))
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_MASK _U_(0xF000000F)                                /**< \deprecated (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) Register MASK  (Use I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_Msk instead)  */
#define I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_Msk _U_(0xF000000F)                                /**< (I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG) Register Mask  */


/* -------- I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING : (I3C_HOST Offset: 0xd0) (R/W 32) SDA Hold and Mode Switch Delay Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SDA_OD_PP_SWITCH_DLY:3;    /**< bit:   0..2  This field is used to delay the sda_oe with respect to sda_out while   switching the transfer from OD1 (Open-Drain Mode SDA=1) to PP1 (Push-Pull Mode SDA=1). The valid value can   range from 0 to 4. Others are reserved. */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t SDA_PP_OD_SWITCH_DLY:3;    /**< bit:  8..10  This field is used to delay the sda_out with respect to sda_oe (in   terms of the core clock period) while switching the transfer from PP1 (Push-Pull Mode SDA=1) to OD1 (Open-Drain   SDA=1). The valid value can range from 0 to 4. Others are Reserved. */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t SDA_TX_HOLD:3;             /**< bit: 16..18  This field controls the hold time (in term of the core clock period) of the   transmit data (SDA) with respect to the SCL edge in FM FM+ SDR and DDR speed mode of operations. This field   is not applicable for the ternary speed modes. The valid values are 1 to 7. Others are Reserved. */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_OFFSET (0xD0)                                        /**<  (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) SDA Hold and Mode Switch Delay Timing Register  Offset */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_RESETVALUE _U_(0x10000)                                  /**<  (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) SDA Hold and Mode Switch Delay Timing Register  Reset Value */

#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos 0                                              /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_oe with respect to sda_out while   switching the transfer from OD1 (Open-Drain Mode SDA=1) to PP1 (Push-Pull Mode SDA=1). The valid value can   range from 0 to 4. Others are reserved. Position */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Msk (_U_(0x7) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos)  /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_oe with respect to sda_out while   switching the transfer from OD1 (Open-Drain Mode SDA=1) to PP1 (Push-Pull Mode SDA=1). The valid value can   range from 0 to 4. Others are reserved. Mask */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY(value) (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Msk & ((value) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_OD_PP_SWITCH_DLY_Pos))
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos 8                                              /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_out with respect to sda_oe (in   terms of the core clock period) while switching the transfer from PP1 (Push-Pull Mode SDA=1) to OD1 (Open-Drain   SDA=1). The valid value can range from 0 to 4. Others are Reserved. Position */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Msk (_U_(0x7) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos)  /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field is used to delay the sda_out with respect to sda_oe (in   terms of the core clock period) while switching the transfer from PP1 (Push-Pull Mode SDA=1) to OD1 (Open-Drain   SDA=1). The valid value can range from 0 to 4. Others are Reserved. Mask */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY(value) (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Msk & ((value) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_PP_OD_SWITCH_DLY_Pos))
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos 16                                             /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field controls the hold time (in term of the core clock period) of the   transmit data (SDA) with respect to the SCL edge in FM FM+ SDR and DDR speed mode of operations. This field   is not applicable for the ternary speed modes. The valid values are 1 to 7. Others are Reserved. Position */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Msk (_U_(0x7) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos)  /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) This field controls the hold time (in term of the core clock period) of the   transmit data (SDA) with respect to the SCL edge in FM FM+ SDR and DDR speed mode of operations. This field   is not applicable for the ternary speed modes. The valid values are 1 to 7. Others are Reserved. Mask */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD(value) (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Msk & ((value) << I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_SDA_TX_HOLD_Pos))
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_MASK _U_(0x70707)                                   /**< \deprecated (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) Register MASK  (Use I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_Msk instead)  */
#define I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_Msk _U_(0x70707)                                   /**< (I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING) Register Mask  */


/* -------- I3C_HOST_BUS_FREE_AVAIL_TIMING : (I3C_HOST Offset: 0xd4) (R/W 32) Bus Free Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BUS_FREE_TIME:16;          /**< bit:  0..15  This register field is used only in Master mode of operation. I3C Bus Free Count Value.   In Pure Bus System, this field represents tCAS parameter. In Mixed Bus system, this field is expected to be   programmed to tLOW of I2C Timing. */
    uint32_t BUS_AVAILABLE_TIME:16;     /**< bit: 16..31  This register field is used only in Slave mode of operation. Bus    Available Count Value. This field is used by the Slave/Non-current Master to initiate an IBI after STOP   condition. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_BUS_FREE_AVAIL_TIMING_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_BUS_FREE_AVAIL_TIMING_OFFSET (0xD4)                                        /**<  (I3C_HOST_BUS_FREE_AVAIL_TIMING) Bus Free Timing Register  Offset */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_RESETVALUE _U_(0x200020)                                 /**<  (I3C_HOST_BUS_FREE_AVAIL_TIMING) Bus Free Timing Register  Reset Value */

#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos 0                                              /**< (I3C_HOST_BUS_FREE_AVAIL_TIMING) This register field is used only in Master mode of operation. I3C Bus Free Count Value.   In Pure Bus System, this field represents tCAS parameter. In Mixed Bus system, this field is expected to be   programmed to tLOW of I2C Timing. Position */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Msk (_U_(0xFFFF) << I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos)  /**< (I3C_HOST_BUS_FREE_AVAIL_TIMING) This register field is used only in Master mode of operation. I3C Bus Free Count Value.   In Pure Bus System, this field represents tCAS parameter. In Mixed Bus system, this field is expected to be   programmed to tLOW of I2C Timing. Mask */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME(value) (I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Msk & ((value) << I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_FREE_TIME_Pos))
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos 16                                             /**< (I3C_HOST_BUS_FREE_AVAIL_TIMING) This register field is used only in Slave mode of operation. Bus    Available Count Value. This field is used by the Slave/Non-current Master to initiate an IBI after STOP   condition. Position */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Msk (_U_(0xFFFF) << I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos)  /**< (I3C_HOST_BUS_FREE_AVAIL_TIMING) This register field is used only in Slave mode of operation. Bus    Available Count Value. This field is used by the Slave/Non-current Master to initiate an IBI after STOP   condition. Mask */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME(value) (I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Msk & ((value) << I3C_HOST_BUS_FREE_AVAIL_TIMING_BUS_AVAILABLE_TIME_Pos))
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_MASK _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_BUS_FREE_AVAIL_TIMING) Register MASK  (Use I3C_HOST_BUS_FREE_AVAIL_TIMING_Msk instead)  */
#define I3C_HOST_BUS_FREE_AVAIL_TIMING_Msk  _U_(0xFFFFFFFF)                                /**< (I3C_HOST_BUS_FREE_AVAIL_TIMING) Register Mask  */


/* -------- I3C_HOST_BUS_IDLE_TIMING : (I3C_HOST Offset: 0xd8) (R/W 32) Bus Idle Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BUS_IDLE_TIME:20;          /**< bit:  0..19  Bus Idle Count Value. This field is used by the controller in Slave or   Non-Current Master mode to initiate Hot-Join request if the dynamic address is not valid. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_BUS_IDLE_TIMING_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_BUS_IDLE_TIMING_OFFSET     (0xD8)                                        /**<  (I3C_HOST_BUS_IDLE_TIMING) Bus Idle Timing Register  Offset */
#define I3C_HOST_BUS_IDLE_TIMING_RESETVALUE _U_(0x20)                                     /**<  (I3C_HOST_BUS_IDLE_TIMING) Bus Idle Timing Register  Reset Value */

#define I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos 0                                              /**< (I3C_HOST_BUS_IDLE_TIMING) Bus Idle Count Value. This field is used by the controller in Slave or   Non-Current Master mode to initiate Hot-Join request if the dynamic address is not valid. Position */
#define I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME_Msk (_U_(0xFFFFF) << I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos)  /**< (I3C_HOST_BUS_IDLE_TIMING) Bus Idle Count Value. This field is used by the controller in Slave or   Non-Current Master mode to initiate Hot-Join request if the dynamic address is not valid. Mask */
#define I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME(value) (I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME_Msk & ((value) << I3C_HOST_BUS_IDLE_TIMING_BUS_IDLE_TIME_Pos))
#define I3C_HOST_BUS_IDLE_TIMING_MASK       _U_(0xFFFFF)                                   /**< \deprecated (I3C_HOST_BUS_IDLE_TIMING) Register MASK  (Use I3C_HOST_BUS_IDLE_TIMING_Msk instead)  */
#define I3C_HOST_BUS_IDLE_TIMING_Msk        _U_(0xFFFFF)                                   /**< (I3C_HOST_BUS_IDLE_TIMING) Register Mask  */


/* -------- I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT : (I3C_HOST Offset: 0xdc) (R/W 32) SCL_LOW_MST_TIMEOUT Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCL_LOW_MST_TIMEOUT_COUNT:27;  /**< bit:  0..26  This count defines the number of core clock periods to count   for generation of the SCL Low Bus Reset Pattern. */
    uint32_t :5;                        /**< bit: 27..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_OFFSET (0xDC)                                        /**<  (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) SCL_LOW_MST_TIMEOUT Register  Offset */
#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_RESETVALUE _U_(0x3567E0)                                 /**<  (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) SCL_LOW_MST_TIMEOUT Register  Reset Value */

#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos 0                                              /**< (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) This count defines the number of core clock periods to count   for generation of the SCL Low Bus Reset Pattern. Position */
#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Msk (_U_(0x7FFFFFF) << I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos)  /**< (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) This count defines the number of core clock periods to count   for generation of the SCL Low Bus Reset Pattern. Mask */
#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT(value) (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Msk & ((value) << I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_SCL_LOW_MST_TIMEOUT_COUNT_Pos))
#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_MASK _U_(0x7FFFFFF)                                 /**< \deprecated (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) Register MASK  (Use I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_Msk instead)  */
#define I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_Msk _U_(0x7FFFFFF)                                 /**< (I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT) Register Mask  */


/* -------- I3C_HOST_I3C_VER_ID : (I3C_HOST Offset: 0xe0) (R/ 32) I3C Version ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_VER_ID:32;             /**< bit:  0..31  Current release number. This field indicates the blocks current release   number that is read by an application. For example, release number 1.00a is represented in ASCII as   0x313030. Lower 8 bits read from this register can be ignored by the application. An application reading   this register along with the I3C_VER_TYPE register, gathers details of the current release. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_I3C_VER_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_I3C_VER_ID_OFFSET          (0xE0)                                        /**<  (I3C_HOST_I3C_VER_ID) I3C Version ID Register  Offset */
#define I3C_HOST_I3C_VER_ID_RESETVALUE      _U_(0x3130312A)                               /**<  (I3C_HOST_I3C_VER_ID) I3C Version ID Register  Reset Value */

#define I3C_HOST_I3C_VER_ID_I3C_VER_ID_Pos  0                                              /**< (I3C_HOST_I3C_VER_ID) Current release number. This field indicates the blocks current release   number that is read by an application. For example, release number 1.00a is represented in ASCII as   0x313030. Lower 8 bits read from this register can be ignored by the application. An application reading   this register along with the I3C_VER_TYPE register, gathers details of the current release. Position */
#define I3C_HOST_I3C_VER_ID_I3C_VER_ID_Msk  (_U_(0xFFFFFFFF) << I3C_HOST_I3C_VER_ID_I3C_VER_ID_Pos)  /**< (I3C_HOST_I3C_VER_ID) Current release number. This field indicates the blocks current release   number that is read by an application. For example, release number 1.00a is represented in ASCII as   0x313030. Lower 8 bits read from this register can be ignored by the application. An application reading   this register along with the I3C_VER_TYPE register, gathers details of the current release. Mask */
#define I3C_HOST_I3C_VER_ID_I3C_VER_ID(value) (I3C_HOST_I3C_VER_ID_I3C_VER_ID_Msk & ((value) << I3C_HOST_I3C_VER_ID_I3C_VER_ID_Pos))
#define I3C_HOST_I3C_VER_ID_MASK            _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_I3C_VER_ID) Register MASK  (Use I3C_HOST_I3C_VER_ID_Msk instead)  */
#define I3C_HOST_I3C_VER_ID_Msk             _U_(0xFFFFFFFF)                                /**< (I3C_HOST_I3C_VER_ID) Register Mask  */


/* -------- I3C_HOST_I3C_VER_TYPE : (I3C_HOST Offset: 0xe4) (R/ 32) I3C Version Type Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t I3C_VER_TYPE:32;           /**< bit:  0..31  Current release type. This field indicates the Blocks current release type   that is read by an application. For example, release type ga is represented in ASCII as 0x6761 and ea is   represented as 0x6561. Lower 16 bits read from this register can be ignored by the application if release type   is ga. If release type is ea the lower 16 bits represents the ea release version. An application reading   this register along with the I3C_VER_ID register, gathers details of the current release. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_I3C_VER_TYPE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_I3C_VER_TYPE_OFFSET        (0xE4)                                        /**<  (I3C_HOST_I3C_VER_TYPE) I3C Version Type Register  Offset */
#define I3C_HOST_I3C_VER_TYPE_RESETVALUE    _U_(0x6C633030)                               /**<  (I3C_HOST_I3C_VER_TYPE) I3C Version Type Register  Reset Value */

#define I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE_Pos 0                                              /**< (I3C_HOST_I3C_VER_TYPE) Current release type. This field indicates the Blocks current release type   that is read by an application. For example, release type ga is represented in ASCII as 0x6761 and ea is   represented as 0x6561. Lower 16 bits read from this register can be ignored by the application if release type   is ga. If release type is ea the lower 16 bits represents the ea release version. An application reading   this register along with the I3C_VER_ID register, gathers details of the current release. Position */
#define I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE_Msk (_U_(0xFFFFFFFF) << I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE_Pos)  /**< (I3C_HOST_I3C_VER_TYPE) Current release type. This field indicates the Blocks current release type   that is read by an application. For example, release type ga is represented in ASCII as 0x6761 and ea is   represented as 0x6561. Lower 16 bits read from this register can be ignored by the application if release type   is ga. If release type is ea the lower 16 bits represents the ea release version. An application reading   this register along with the I3C_VER_ID register, gathers details of the current release. Mask */
#define I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE(value) (I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE_Msk & ((value) << I3C_HOST_I3C_VER_TYPE_I3C_VER_TYPE_Pos))
#define I3C_HOST_I3C_VER_TYPE_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (I3C_HOST_I3C_VER_TYPE) Register MASK  (Use I3C_HOST_I3C_VER_TYPE_Msk instead)  */
#define I3C_HOST_I3C_VER_TYPE_Msk           _U_(0xFFFFFFFF)                                /**< (I3C_HOST_I3C_VER_TYPE) Register Mask  */


/* -------- I3C_HOST_Q_SIZE : (I3C_HOST Offset: 0xe8) (R/ 32) I3C Queue Size Capability Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUF_SIZE:4;             /**< bit:   0..3  Transmit Data Buffer Size. This field reflects the configured Transmit Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS */
    uint32_t RX_BUF_SIZE:4;             /**< bit:   4..7  Receive Data Buffer Size. This field reflects the configured Receive Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS */
    uint32_t CMD_BUF_SIZE:4;            /**< bit:  8..11  Command Queue Size. This field reflects the configured Command Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS */
    uint32_t RESP_BUF_SIZE:4;           /**< bit: 12..15  Response Queue Size. This field reflects the configured Response Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS */
    uint32_t IBI_BUF_SIZE:4;            /**< bit: 16..19  IBI Queue Size. This field reflects the configured IBI Queue size (in DWORDS)   in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_Q_SIZE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_Q_SIZE_OFFSET              (0xE8)                                        /**<  (I3C_HOST_Q_SIZE) I3C Queue Size Capability Register  Offset */
#define I3C_HOST_Q_SIZE_RESETVALUE          _U_(0x31244)                                  /**<  (I3C_HOST_Q_SIZE) I3C Queue Size Capability Register  Reset Value */

#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos     0                                              /**< (I3C_HOST_Q_SIZE) Transmit Data Buffer Size. This field reflects the configured Transmit Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Position */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_Msk     (_U_(0xF) << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) Transmit Data Buffer Size. This field reflects the configured Transmit Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Mask */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE(value)  (I3C_HOST_Q_SIZE_TX_BUF_SIZE_Msk & ((value) << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos))
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_2_Val _U_(0x0)                                       /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS  */
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_4_Val _U_(0x1)                                       /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS  */
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_8_Val _U_(0x2)                                       /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS  */
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_16_Val _U_(0x3)                                       /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS  */
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_32_Val _U_(0x4)                                       /**< (I3C_HOST_Q_SIZE) 4: 32 DWORDS  */
#define   I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_64_Val _U_(0x5)                                       /**< (I3C_HOST_Q_SIZE) 5: 64 DWORDS  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_2 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_2_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS Position  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_4 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_4_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS Position  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_8 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_8_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS Position  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_16 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_16_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS Position  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_32 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_32_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 4: 32 DWORDS Position  */
#define I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_64 (I3C_HOST_Q_SIZE_TX_BUF_SIZE_DWORDS_64_Val << I3C_HOST_Q_SIZE_TX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 5: 64 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos     4                                              /**< (I3C_HOST_Q_SIZE) Receive Data Buffer Size. This field reflects the configured Receive Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Position */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_Msk     (_U_(0xF) << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) Receive Data Buffer Size. This field reflects the configured Receive Buffer   size (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS    0x4: 32 DWORDS    0x5: 64 DWORDS Mask */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE(value)  (I3C_HOST_Q_SIZE_RX_BUF_SIZE_Msk & ((value) << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos))
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_2_Val _U_(0x0)                                       /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS  */
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_4_Val _U_(0x1)                                       /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS  */
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_8_Val _U_(0x2)                                       /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS  */
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_16_Val _U_(0x3)                                       /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS  */
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_32_Val _U_(0x4)                                       /**< (I3C_HOST_Q_SIZE) 4: 32 DWORDS  */
#define   I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_64_Val _U_(0x5)                                       /**< (I3C_HOST_Q_SIZE) 5: 64 DWORDS  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_2 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_2_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_4 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_4_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_8 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_8_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_16 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_16_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_32 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_32_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 4: 32 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_64 (I3C_HOST_Q_SIZE_RX_BUF_SIZE_DWORDS_64_Val << I3C_HOST_Q_SIZE_RX_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 5: 64 DWORDS Position  */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos    8                                              /**< (I3C_HOST_Q_SIZE) Command Queue Size. This field reflects the configured Command Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Msk    (_U_(0xF) << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) Command Queue Size. This field reflects the configured Command Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE(value) (I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Msk & ((value) << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos))
#define   I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_2_Val _U_(0x0)                                       /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS  */
#define   I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_4_Val _U_(0x1)                                       /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS  */
#define   I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_8_Val _U_(0x2)                                       /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS  */
#define   I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_16_Val _U_(0x3)                                       /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS  */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_2 (I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_2_Val << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS Position  */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_4 (I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_4_Val << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS Position  */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_8 (I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_8_Val << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS Position  */
#define I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_16 (I3C_HOST_Q_SIZE_CMD_BUF_SIZE_DWORDS_16_Val << I3C_HOST_Q_SIZE_CMD_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos   12                                             /**< (I3C_HOST_Q_SIZE) Response Queue Size. This field reflects the configured Response Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Msk   (_U_(0xF) << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) Response Queue Size. This field reflects the configured Response Queue size   (in DWORDS) in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE(value) (I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Msk & ((value) << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos))
#define   I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_2_Val _U_(0x0)                                       /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS  */
#define   I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_4_Val _U_(0x1)                                       /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS  */
#define   I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_8_Val _U_(0x2)                                       /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS  */
#define   I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_16_Val _U_(0x3)                                       /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS  */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_2 (I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_2_Val << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_4 (I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_4_Val << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_8 (I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_8_Val << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS Position  */
#define I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_16 (I3C_HOST_Q_SIZE_RESP_BUF_SIZE_DWORDS_16_Val << I3C_HOST_Q_SIZE_RESP_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS Position  */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos    16                                             /**< (I3C_HOST_Q_SIZE) IBI Queue Size. This field reflects the configured IBI Queue size (in DWORDS)   in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Position */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Msk    (_U_(0xF) << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) IBI Queue Size. This field reflects the configured IBI Queue size (in DWORDS)   in Encoded Values. Values:    0x0: 2 DWORDS    0x1: 4 DWORDS    0x2: 8 DWORDS    0x3: 16 DWORDS Mask */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE(value) (I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Msk & ((value) << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos))
#define   I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_2_Val _U_(0x0)                                       /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS  */
#define   I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_4_Val _U_(0x1)                                       /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS  */
#define   I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_8_Val _U_(0x2)                                       /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS  */
#define   I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_16_Val _U_(0x3)                                       /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS  */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_2 (I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_2_Val << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 0: 2 DWORDS Position  */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_4 (I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_4_Val << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 1: 4 DWORDS Position  */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_8 (I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_8_Val << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 2: 8 DWORDS Position  */
#define I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_16 (I3C_HOST_Q_SIZE_IBI_BUF_SIZE_DWORDS_16_Val << I3C_HOST_Q_SIZE_IBI_BUF_SIZE_Pos)  /**< (I3C_HOST_Q_SIZE) 3: 16 DWORDS Position  */
#define I3C_HOST_Q_SIZE_MASK                _U_(0xFFFFF)                                   /**< \deprecated (I3C_HOST_Q_SIZE) Register MASK  (Use I3C_HOST_Q_SIZE_Msk instead)  */
#define I3C_HOST_Q_SIZE_Msk                 _U_(0xFFFFF)                                   /**< (I3C_HOST_Q_SIZE) Register Mask  */


/* -------- I3C_HOST_WAP_HOST_CFG : (I3C_HOST Offset: 0x300) (R/W 32) I3C Host Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PORT_SEL:4;                /**< bit:   0..3  Port Select                              */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t TXDMA_BEAT:3;              /**< bit:  8..10  TX DMA Beat Select                       */
    uint32_t TXDMA_EN:1;                /**< bit:     11  TX DMA Enable                            */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t TXDMA_TERM:1;              /**< bit:     13  TX DMA Terminate                         */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t RXDMA_BEAT:3;              /**< bit: 16..18  RX DMA Beat Select                       */
    uint32_t RXDMA_EN:1;                /**< bit:     19  RX DMA Enable                            */
    uint32_t :1;                        /**< bit:     20  Reserved */
    uint32_t RXDMA_TERM:1;              /**< bit:     21  RX DMA Terminate                         */
    uint32_t :2;                        /**< bit: 22..23  Reserved */
    uint32_t STUCK_SDA_EN:1;            /**< bit:     24  Stuck SDA Enable                         */
    uint32_t STUCK_CLK_SEL:1;           /**< bit:     25  Stuck SDA Clock Select                   */
    uint32_t :6;                        /**< bit: 26..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_WAP_HOST_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_WAP_HOST_CFG_OFFSET        (0x300)                                       /**<  (I3C_HOST_WAP_HOST_CFG) I3C Host Config Register  Offset */
#define I3C_HOST_WAP_HOST_CFG_RESETVALUE    _U_(0x00)                                     /**<  (I3C_HOST_WAP_HOST_CFG) I3C Host Config Register  Reset Value */

#define I3C_HOST_WAP_HOST_CFG_PORT_SEL_Pos  0                                              /**< (I3C_HOST_WAP_HOST_CFG) Port Select Position */
#define I3C_HOST_WAP_HOST_CFG_PORT_SEL_Msk  (_U_(0xF) << I3C_HOST_WAP_HOST_CFG_PORT_SEL_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) Port Select Mask */
#define I3C_HOST_WAP_HOST_CFG_PORT_SEL(value) (I3C_HOST_WAP_HOST_CFG_PORT_SEL_Msk & ((value) << I3C_HOST_WAP_HOST_CFG_PORT_SEL_Pos))
#define I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT_Pos 8                                              /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Beat Select Position */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT_Msk (_U_(0x7) << I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Beat Select Mask */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT(value) (I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT_Msk & ((value) << I3C_HOST_WAP_HOST_CFG_TXDMA_BEAT_Pos))
#define I3C_HOST_WAP_HOST_CFG_TXDMA_EN_Pos  11                                             /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Enable Position */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_EN_Msk  (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_TXDMA_EN_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Enable Mask */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_EN      I3C_HOST_WAP_HOST_CFG_TXDMA_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_TXDMA_EN_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_TERM_Pos 13                                             /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Terminate Position */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_TERM_Msk (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_TXDMA_TERM_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) TX DMA Terminate Mask */
#define I3C_HOST_WAP_HOST_CFG_TXDMA_TERM    I3C_HOST_WAP_HOST_CFG_TXDMA_TERM_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_TXDMA_TERM_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT_Pos 16                                             /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Beat Select Position */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT_Msk (_U_(0x7) << I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Beat Select Mask */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT(value) (I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT_Msk & ((value) << I3C_HOST_WAP_HOST_CFG_RXDMA_BEAT_Pos))
#define I3C_HOST_WAP_HOST_CFG_RXDMA_EN_Pos  19                                             /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Enable Position */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_EN_Msk  (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_RXDMA_EN_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Enable Mask */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_EN      I3C_HOST_WAP_HOST_CFG_RXDMA_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_RXDMA_EN_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_TERM_Pos 21                                             /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Terminate Position */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_TERM_Msk (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_RXDMA_TERM_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) RX DMA Terminate Mask */
#define I3C_HOST_WAP_HOST_CFG_RXDMA_TERM    I3C_HOST_WAP_HOST_CFG_RXDMA_TERM_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_RXDMA_TERM_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN_Pos 24                                             /**< (I3C_HOST_WAP_HOST_CFG) Stuck SDA Enable Position */
#define I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN_Msk (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) Stuck SDA Enable Mask */
#define I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN  I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_STUCK_SDA_EN_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL_Pos 25                                             /**< (I3C_HOST_WAP_HOST_CFG) Stuck SDA Clock Select Position */
#define I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL_Msk (_U_(0x1) << I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL_Pos)  /**< (I3C_HOST_WAP_HOST_CFG) Stuck SDA Clock Select Mask */
#define I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_HOST_CFG_STUCK_CLK_SEL_Msk instead */
#define I3C_HOST_WAP_HOST_CFG_MASK          _U_(0x32F2F0F)                                 /**< \deprecated (I3C_HOST_WAP_HOST_CFG) Register MASK  (Use I3C_HOST_WAP_HOST_CFG_Msk instead)  */
#define I3C_HOST_WAP_HOST_CFG_Msk           _U_(0x32F2F0F)                                 /**< (I3C_HOST_WAP_HOST_CFG) Register Mask  */


/* -------- I3C_HOST_WAP_RST_CTRL : (I3C_HOST Offset: 0x304) (R/W 32) I3C Host Reset Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SFT_RST:1;                 /**< bit:      0  Soft Reset wrapper Registers             */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t TXDMAIF_RST:1;             /**< bit:      4  TX DMA Interface Reset                   */
    uint32_t RXDMAIF_RST:1;             /**< bit:      5  RX DMA Interface Reset                   */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_WAP_RST_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_WAP_RST_CTRL_OFFSET        (0x304)                                       /**<  (I3C_HOST_WAP_RST_CTRL) I3C Host Reset Control Register  Offset */
#define I3C_HOST_WAP_RST_CTRL_RESETVALUE    _U_(0x00)                                     /**<  (I3C_HOST_WAP_RST_CTRL) I3C Host Reset Control Register  Reset Value */

#define I3C_HOST_WAP_RST_CTRL_SFT_RST_Pos   0                                              /**< (I3C_HOST_WAP_RST_CTRL) Soft Reset wrapper Registers Position */
#define I3C_HOST_WAP_RST_CTRL_SFT_RST_Msk   (_U_(0x1) << I3C_HOST_WAP_RST_CTRL_SFT_RST_Pos)  /**< (I3C_HOST_WAP_RST_CTRL) Soft Reset wrapper Registers Mask */
#define I3C_HOST_WAP_RST_CTRL_SFT_RST       I3C_HOST_WAP_RST_CTRL_SFT_RST_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_RST_CTRL_SFT_RST_Msk instead */
#define I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST_Pos 4                                              /**< (I3C_HOST_WAP_RST_CTRL) TX DMA Interface Reset Position */
#define I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST_Msk (_U_(0x1) << I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST_Pos)  /**< (I3C_HOST_WAP_RST_CTRL) TX DMA Interface Reset Mask */
#define I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST   I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_RST_CTRL_TXDMAIF_RST_Msk instead */
#define I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST_Pos 5                                              /**< (I3C_HOST_WAP_RST_CTRL) RX DMA Interface Reset Position */
#define I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST_Msk (_U_(0x1) << I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST_Pos)  /**< (I3C_HOST_WAP_RST_CTRL) RX DMA Interface Reset Mask */
#define I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST   I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_RST_CTRL_RXDMAIF_RST_Msk instead */
#define I3C_HOST_WAP_RST_CTRL_MASK          _U_(0x31)                                      /**< \deprecated (I3C_HOST_WAP_RST_CTRL) Register MASK  (Use I3C_HOST_WAP_RST_CTRL_Msk instead)  */
#define I3C_HOST_WAP_RST_CTRL_Msk           _U_(0x31)                                      /**< (I3C_HOST_WAP_RST_CTRL) Register Mask  */


/* -------- I3C_HOST_TX_TIMOUT : (I3C_HOST Offset: 0x308) (R/W 32) I3C Host DMA TX Timeout Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_TMOUT:8;                /**< bit:   0..7  TX Timeout                               */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_TX_TIMOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_TX_TIMOUT_OFFSET           (0x308)                                       /**<  (I3C_HOST_TX_TIMOUT) I3C Host DMA TX Timeout Register  Offset */
#define I3C_HOST_TX_TIMOUT_RESETVALUE       _U_(0x00)                                     /**<  (I3C_HOST_TX_TIMOUT) I3C Host DMA TX Timeout Register  Reset Value */

#define I3C_HOST_TX_TIMOUT_TX_TMOUT_Pos     0                                              /**< (I3C_HOST_TX_TIMOUT) TX Timeout Position */
#define I3C_HOST_TX_TIMOUT_TX_TMOUT_Msk     (_U_(0xFF) << I3C_HOST_TX_TIMOUT_TX_TMOUT_Pos)  /**< (I3C_HOST_TX_TIMOUT) TX Timeout Mask */
#define I3C_HOST_TX_TIMOUT_TX_TMOUT(value)  (I3C_HOST_TX_TIMOUT_TX_TMOUT_Msk & ((value) << I3C_HOST_TX_TIMOUT_TX_TMOUT_Pos))
#define I3C_HOST_TX_TIMOUT_MASK             _U_(0xFF)                                      /**< \deprecated (I3C_HOST_TX_TIMOUT) Register MASK  (Use I3C_HOST_TX_TIMOUT_Msk instead)  */
#define I3C_HOST_TX_TIMOUT_Msk              _U_(0xFF)                                      /**< (I3C_HOST_TX_TIMOUT) Register Mask  */


/* -------- I3C_HOST_RX_TIMOUT : (I3C_HOST Offset: 0x30c) (R/W 32) I3C Host DMA RX Timeout Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_TMOUT:8;                /**< bit:   0..7  RX Timeout                               */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_RX_TIMOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_RX_TIMOUT_OFFSET           (0x30C)                                       /**<  (I3C_HOST_RX_TIMOUT) I3C Host DMA RX Timeout Register  Offset */
#define I3C_HOST_RX_TIMOUT_RESETVALUE       _U_(0x00)                                     /**<  (I3C_HOST_RX_TIMOUT) I3C Host DMA RX Timeout Register  Reset Value */

#define I3C_HOST_RX_TIMOUT_RX_TMOUT_Pos     0                                              /**< (I3C_HOST_RX_TIMOUT) RX Timeout Position */
#define I3C_HOST_RX_TIMOUT_RX_TMOUT_Msk     (_U_(0xFF) << I3C_HOST_RX_TIMOUT_RX_TMOUT_Pos)  /**< (I3C_HOST_RX_TIMOUT) RX Timeout Mask */
#define I3C_HOST_RX_TIMOUT_RX_TMOUT(value)  (I3C_HOST_RX_TIMOUT_RX_TMOUT_Msk & ((value) << I3C_HOST_RX_TIMOUT_RX_TMOUT_Pos))
#define I3C_HOST_RX_TIMOUT_MASK             _U_(0xFF)                                      /**< \deprecated (I3C_HOST_RX_TIMOUT) Register MASK  (Use I3C_HOST_RX_TIMOUT_Msk instead)  */
#define I3C_HOST_RX_TIMOUT_Msk              _U_(0xFF)                                      /**< (I3C_HOST_RX_TIMOUT) Register Mask  */


/* -------- I3C_HOST_SDA_TIMOUT : (I3C_HOST Offset: 0x310) (R/W 32) I3C Stuck SDA Timeout Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SDA_TMOUT:10;              /**< bit:   0..9  Stuck SDA Timeout                        */
    uint32_t :22;                       /**< bit: 10..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_SDA_TIMOUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_SDA_TIMOUT_OFFSET          (0x310)                                       /**<  (I3C_HOST_SDA_TIMOUT) I3C Stuck SDA Timeout Register  Offset */
#define I3C_HOST_SDA_TIMOUT_RESETVALUE      _U_(0x00)                                     /**<  (I3C_HOST_SDA_TIMOUT) I3C Stuck SDA Timeout Register  Reset Value */

#define I3C_HOST_SDA_TIMOUT_SDA_TMOUT_Pos   0                                              /**< (I3C_HOST_SDA_TIMOUT) Stuck SDA Timeout Position */
#define I3C_HOST_SDA_TIMOUT_SDA_TMOUT_Msk   (_U_(0x3FF) << I3C_HOST_SDA_TIMOUT_SDA_TMOUT_Pos)  /**< (I3C_HOST_SDA_TIMOUT) Stuck SDA Timeout Mask */
#define I3C_HOST_SDA_TIMOUT_SDA_TMOUT(value) (I3C_HOST_SDA_TIMOUT_SDA_TMOUT_Msk & ((value) << I3C_HOST_SDA_TIMOUT_SDA_TMOUT_Pos))
#define I3C_HOST_SDA_TIMOUT_MASK            _U_(0x3FF)                                     /**< \deprecated (I3C_HOST_SDA_TIMOUT) Register MASK  (Use I3C_HOST_SDA_TIMOUT_Msk instead)  */
#define I3C_HOST_SDA_TIMOUT_Msk             _U_(0x3FF)                                     /**< (I3C_HOST_SDA_TIMOUT) Register Mask  */


/* -------- I3C_HOST_WAP_STS : (I3C_HOST Offset: 0x314) (R/W 32) I3C Host Wrapper Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t txdmaif_tmout:1;           /**< bit:      0  TX DMA Interface Timeout Status          */
    uint32_t txdmaif_err:1;             /**< bit:      1  TX DMA Interface Error Status            */
    uint32_t txdmaif_busy:1;            /**< bit:      2  TX DMA Interface Busy Status             */
    uint32_t txdmaif_done:1;            /**< bit:      3  TX DMA Interface Done Status             */
    uint32_t rxdmaif_tmout:1;           /**< bit:      4  RX DMA Interface Timeout Status          */
    uint32_t rxdmaif_err:1;             /**< bit:      5  RX DMA Interface Error Status            */
    uint32_t rxdmaif_busy:1;            /**< bit:      6  RX DMA Interface Busy Status             */
    uint32_t rxdmaif_done:1;            /**< bit:      7  RX DMA Interface Done Status             */
    uint32_t sda_stuck:1;               /**< bit:      8  Stuck SDA Flag Status                    */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_WAP_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_WAP_STS_OFFSET             (0x314)                                       /**<  (I3C_HOST_WAP_STS) I3C Host Wrapper Status Register  Offset */
#define I3C_HOST_WAP_STS_RESETVALUE         _U_(0x00)                                     /**<  (I3C_HOST_WAP_STS) I3C Host Wrapper Status Register  Reset Value */

#define I3C_HOST_WAP_STS_txdmaif_tmout_Pos  0                                              /**< (I3C_HOST_WAP_STS) TX DMA Interface Timeout Status Position */
#define I3C_HOST_WAP_STS_txdmaif_tmout_Msk  (_U_(0x1) << I3C_HOST_WAP_STS_txdmaif_tmout_Pos)  /**< (I3C_HOST_WAP_STS) TX DMA Interface Timeout Status Mask */
#define I3C_HOST_WAP_STS_txdmaif_tmout      I3C_HOST_WAP_STS_txdmaif_tmout_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_txdmaif_tmout_Msk instead */
#define I3C_HOST_WAP_STS_txdmaif_err_Pos    1                                              /**< (I3C_HOST_WAP_STS) TX DMA Interface Error Status Position */
#define I3C_HOST_WAP_STS_txdmaif_err_Msk    (_U_(0x1) << I3C_HOST_WAP_STS_txdmaif_err_Pos)  /**< (I3C_HOST_WAP_STS) TX DMA Interface Error Status Mask */
#define I3C_HOST_WAP_STS_txdmaif_err        I3C_HOST_WAP_STS_txdmaif_err_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_txdmaif_err_Msk instead */
#define I3C_HOST_WAP_STS_txdmaif_busy_Pos   2                                              /**< (I3C_HOST_WAP_STS) TX DMA Interface Busy Status Position */
#define I3C_HOST_WAP_STS_txdmaif_busy_Msk   (_U_(0x1) << I3C_HOST_WAP_STS_txdmaif_busy_Pos)  /**< (I3C_HOST_WAP_STS) TX DMA Interface Busy Status Mask */
#define I3C_HOST_WAP_STS_txdmaif_busy       I3C_HOST_WAP_STS_txdmaif_busy_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_txdmaif_busy_Msk instead */
#define I3C_HOST_WAP_STS_txdmaif_done_Pos   3                                              /**< (I3C_HOST_WAP_STS) TX DMA Interface Done Status Position */
#define I3C_HOST_WAP_STS_txdmaif_done_Msk   (_U_(0x1) << I3C_HOST_WAP_STS_txdmaif_done_Pos)  /**< (I3C_HOST_WAP_STS) TX DMA Interface Done Status Mask */
#define I3C_HOST_WAP_STS_txdmaif_done       I3C_HOST_WAP_STS_txdmaif_done_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_txdmaif_done_Msk instead */
#define I3C_HOST_WAP_STS_rxdmaif_tmout_Pos  4                                              /**< (I3C_HOST_WAP_STS) RX DMA Interface Timeout Status Position */
#define I3C_HOST_WAP_STS_rxdmaif_tmout_Msk  (_U_(0x1) << I3C_HOST_WAP_STS_rxdmaif_tmout_Pos)  /**< (I3C_HOST_WAP_STS) RX DMA Interface Timeout Status Mask */
#define I3C_HOST_WAP_STS_rxdmaif_tmout      I3C_HOST_WAP_STS_rxdmaif_tmout_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_rxdmaif_tmout_Msk instead */
#define I3C_HOST_WAP_STS_rxdmaif_err_Pos    5                                              /**< (I3C_HOST_WAP_STS) RX DMA Interface Error Status Position */
#define I3C_HOST_WAP_STS_rxdmaif_err_Msk    (_U_(0x1) << I3C_HOST_WAP_STS_rxdmaif_err_Pos)  /**< (I3C_HOST_WAP_STS) RX DMA Interface Error Status Mask */
#define I3C_HOST_WAP_STS_rxdmaif_err        I3C_HOST_WAP_STS_rxdmaif_err_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_rxdmaif_err_Msk instead */
#define I3C_HOST_WAP_STS_rxdmaif_busy_Pos   6                                              /**< (I3C_HOST_WAP_STS) RX DMA Interface Busy Status Position */
#define I3C_HOST_WAP_STS_rxdmaif_busy_Msk   (_U_(0x1) << I3C_HOST_WAP_STS_rxdmaif_busy_Pos)  /**< (I3C_HOST_WAP_STS) RX DMA Interface Busy Status Mask */
#define I3C_HOST_WAP_STS_rxdmaif_busy       I3C_HOST_WAP_STS_rxdmaif_busy_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_rxdmaif_busy_Msk instead */
#define I3C_HOST_WAP_STS_rxdmaif_done_Pos   7                                              /**< (I3C_HOST_WAP_STS) RX DMA Interface Done Status Position */
#define I3C_HOST_WAP_STS_rxdmaif_done_Msk   (_U_(0x1) << I3C_HOST_WAP_STS_rxdmaif_done_Pos)  /**< (I3C_HOST_WAP_STS) RX DMA Interface Done Status Mask */
#define I3C_HOST_WAP_STS_rxdmaif_done       I3C_HOST_WAP_STS_rxdmaif_done_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_rxdmaif_done_Msk instead */
#define I3C_HOST_WAP_STS_sda_stuck_Pos      8                                              /**< (I3C_HOST_WAP_STS) Stuck SDA Flag Status Position */
#define I3C_HOST_WAP_STS_sda_stuck_Msk      (_U_(0x1) << I3C_HOST_WAP_STS_sda_stuck_Pos)   /**< (I3C_HOST_WAP_STS) Stuck SDA Flag Status Mask */
#define I3C_HOST_WAP_STS_sda_stuck          I3C_HOST_WAP_STS_sda_stuck_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_STS_sda_stuck_Msk instead */
#define I3C_HOST_WAP_STS_MASK               _U_(0x1FF)                                     /**< \deprecated (I3C_HOST_WAP_STS) Register MASK  (Use I3C_HOST_WAP_STS_Msk instead)  */
#define I3C_HOST_WAP_STS_Msk                _U_(0x1FF)                                     /**< (I3C_HOST_WAP_STS) Register Mask  */


/* -------- I3C_HOST_WAP_INT_EN : (I3C_HOST Offset: 0x318) (R/W 32) I3C Host Wrapper Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t txdmaif_tmout:1;           /**< bit:      0  TX DMA Interface Timeout Interrupt Enable */
    uint32_t txdmaif_err:1;             /**< bit:      1  TX DMA Interface Error Interrupt Enable  */
    uint32_t txdmaif_busy:1;            /**< bit:      2  TX DMA Interface Busy Interrupt Enable   */
    uint32_t txdmaif_done:1;            /**< bit:      3  TX DMA Interface Done Interrupt Enable   */
    uint32_t rxdmaif_tmout:1;           /**< bit:      4  RX DMA Interface Timeout Interrupt Enable */
    uint32_t rxdmaif_err:1;             /**< bit:      5  RX DMA Interface Error Interrupt Enable  */
    uint32_t rxdmaif_busy:1;            /**< bit:      6  RX DMA Interface Busy Interrupt Enable   */
    uint32_t rxdmaif_done:1;            /**< bit:      7  RX DMA Interface Done Interrupt Enable   */
    uint32_t sda_stuck:1;               /**< bit:      8  Stuck SDA Flag Interrupt Enable          */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_WAP_INT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_WAP_INT_EN_OFFSET          (0x318)                                       /**<  (I3C_HOST_WAP_INT_EN) I3C Host Wrapper Interrupt Enable Register  Offset */
#define I3C_HOST_WAP_INT_EN_RESETVALUE      _U_(0x00)                                     /**<  (I3C_HOST_WAP_INT_EN) I3C Host Wrapper Interrupt Enable Register  Reset Value */

#define I3C_HOST_WAP_INT_EN_txdmaif_tmout_Pos 0                                              /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Timeout Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_txdmaif_tmout_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_txdmaif_tmout_Pos)  /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Timeout Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_txdmaif_tmout   I3C_HOST_WAP_INT_EN_txdmaif_tmout_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_txdmaif_tmout_Msk instead */
#define I3C_HOST_WAP_INT_EN_txdmaif_err_Pos 1                                              /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Error Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_txdmaif_err_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_txdmaif_err_Pos)  /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Error Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_txdmaif_err     I3C_HOST_WAP_INT_EN_txdmaif_err_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_txdmaif_err_Msk instead */
#define I3C_HOST_WAP_INT_EN_txdmaif_busy_Pos 2                                              /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Busy Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_txdmaif_busy_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_txdmaif_busy_Pos)  /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Busy Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_txdmaif_busy    I3C_HOST_WAP_INT_EN_txdmaif_busy_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_txdmaif_busy_Msk instead */
#define I3C_HOST_WAP_INT_EN_txdmaif_done_Pos 3                                              /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Done Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_txdmaif_done_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_txdmaif_done_Pos)  /**< (I3C_HOST_WAP_INT_EN) TX DMA Interface Done Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_txdmaif_done    I3C_HOST_WAP_INT_EN_txdmaif_done_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_txdmaif_done_Msk instead */
#define I3C_HOST_WAP_INT_EN_rxdmaif_tmout_Pos 4                                              /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Timeout Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_rxdmaif_tmout_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_rxdmaif_tmout_Pos)  /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Timeout Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_rxdmaif_tmout   I3C_HOST_WAP_INT_EN_rxdmaif_tmout_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_rxdmaif_tmout_Msk instead */
#define I3C_HOST_WAP_INT_EN_rxdmaif_err_Pos 5                                              /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Error Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_rxdmaif_err_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_rxdmaif_err_Pos)  /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Error Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_rxdmaif_err     I3C_HOST_WAP_INT_EN_rxdmaif_err_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_rxdmaif_err_Msk instead */
#define I3C_HOST_WAP_INT_EN_rxdmaif_busy_Pos 6                                              /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Busy Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_rxdmaif_busy_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_rxdmaif_busy_Pos)  /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Busy Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_rxdmaif_busy    I3C_HOST_WAP_INT_EN_rxdmaif_busy_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_rxdmaif_busy_Msk instead */
#define I3C_HOST_WAP_INT_EN_rxdmaif_done_Pos 7                                              /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Done Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_rxdmaif_done_Msk (_U_(0x1) << I3C_HOST_WAP_INT_EN_rxdmaif_done_Pos)  /**< (I3C_HOST_WAP_INT_EN) RX DMA Interface Done Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_rxdmaif_done    I3C_HOST_WAP_INT_EN_rxdmaif_done_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_rxdmaif_done_Msk instead */
#define I3C_HOST_WAP_INT_EN_sda_stuck_Pos   8                                              /**< (I3C_HOST_WAP_INT_EN) Stuck SDA Flag Interrupt Enable Position */
#define I3C_HOST_WAP_INT_EN_sda_stuck_Msk   (_U_(0x1) << I3C_HOST_WAP_INT_EN_sda_stuck_Pos)  /**< (I3C_HOST_WAP_INT_EN) Stuck SDA Flag Interrupt Enable Mask */
#define I3C_HOST_WAP_INT_EN_sda_stuck       I3C_HOST_WAP_INT_EN_sda_stuck_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_WAP_INT_EN_sda_stuck_Msk instead */
#define I3C_HOST_WAP_INT_EN_MASK            _U_(0x1FF)                                     /**< \deprecated (I3C_HOST_WAP_INT_EN) Register MASK  (Use I3C_HOST_WAP_INT_EN_Msk instead)  */
#define I3C_HOST_WAP_INT_EN_Msk             _U_(0x1FF)                                     /**< (I3C_HOST_WAP_INT_EN) Register Mask  */


/* -------- I3C_HOST_DBG0_REG : (I3C_HOST Offset: 0x3d4) (R/ 32) I3C Debug 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t dbg_bus_owner:1;           /**< bit:      0  Bus Owner                                */
    uint32_t dbg_scl_pp_od:1;           /**< bit:      1  SCL Push Pull/ Open Drain                */
    uint32_t dbg_sda_pp_od:1;           /**< bit:      2  SDA Push Pull/ Open Drain                */
    uint32_t dbg_scl_signal_level:1;    /**< bit:      3  SCL Value                                */
    uint32_t dbg_sda_signal_level:1;    /**< bit:      4  SDA Value                                */
    uint32_t dbg_cmd_queue_full:1;      /**< bit:      5  Command Queue Full                       */
    uint32_t dbg_cmd_queue_empty:1;     /**< bit:      6  Command Queue Empty                      */
    uint32_t dbg_resp_queue_full:1;     /**< bit:      7  Response Queue Full                      */
    uint32_t dbg_resp_queue_empty:1;    /**< bit:      8  Response Queue Empty                     */
    uint32_t dbg_ibi_queue_full:1;      /**< bit:      9  IBI Queue Full                           */
    uint32_t dbg_ibi_queue_empty:1;     /**< bit:     10  IBI Queue Empty                          */
    uint32_t dbg_tx_buf_full:1;         /**< bit:     11  TX Buffer Full                           */
    uint32_t dbg_tx_buf_empty:1;        /**< bit:     12  TX Buffer Empty                          */
    uint32_t dbg_rx_buf_full:1;         /**< bit:     13  RX Buffer Full                           */
    uint32_t dbg_rx_buf_empty:1;        /**< bit:     14  RX Buffer Empry                          */
    uint32_t dbg_mst_trfr:6;            /**< bit: 15..20                                           */
    uint32_t :6;                        /**< bit: 21..26  Reserved */
    uint32_t dbg_mst_trfr_cmd_tid:4;    /**< bit: 27..30  Transfer Command TID                     */
    uint32_t dbg_master_idle:1;         /**< bit:     31  Controller Idle                          */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DBG0_REG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DBG0_REG_OFFSET            (0x3D4)                                       /**<  (I3C_HOST_DBG0_REG) I3C Debug 0 Register  Offset */
#define I3C_HOST_DBG0_REG_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_DBG0_REG) I3C Debug 0 Register  Reset Value */

#define I3C_HOST_DBG0_REG_dbg_bus_owner_Pos 0                                              /**< (I3C_HOST_DBG0_REG) Bus Owner Position */
#define I3C_HOST_DBG0_REG_dbg_bus_owner_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_bus_owner_Pos)  /**< (I3C_HOST_DBG0_REG) Bus Owner Mask */
#define I3C_HOST_DBG0_REG_dbg_bus_owner     I3C_HOST_DBG0_REG_dbg_bus_owner_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_bus_owner_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_scl_pp_od_Pos 1                                              /**< (I3C_HOST_DBG0_REG) SCL Push Pull/ Open Drain Position */
#define I3C_HOST_DBG0_REG_dbg_scl_pp_od_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_scl_pp_od_Pos)  /**< (I3C_HOST_DBG0_REG) SCL Push Pull/ Open Drain Mask */
#define I3C_HOST_DBG0_REG_dbg_scl_pp_od     I3C_HOST_DBG0_REG_dbg_scl_pp_od_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_scl_pp_od_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_sda_pp_od_Pos 2                                              /**< (I3C_HOST_DBG0_REG) SDA Push Pull/ Open Drain Position */
#define I3C_HOST_DBG0_REG_dbg_sda_pp_od_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_sda_pp_od_Pos)  /**< (I3C_HOST_DBG0_REG) SDA Push Pull/ Open Drain Mask */
#define I3C_HOST_DBG0_REG_dbg_sda_pp_od     I3C_HOST_DBG0_REG_dbg_sda_pp_od_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_sda_pp_od_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_scl_signal_level_Pos 3                                              /**< (I3C_HOST_DBG0_REG) SCL Value Position */
#define I3C_HOST_DBG0_REG_dbg_scl_signal_level_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_scl_signal_level_Pos)  /**< (I3C_HOST_DBG0_REG) SCL Value Mask */
#define I3C_HOST_DBG0_REG_dbg_scl_signal_level I3C_HOST_DBG0_REG_dbg_scl_signal_level_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_scl_signal_level_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_sda_signal_level_Pos 4                                              /**< (I3C_HOST_DBG0_REG) SDA Value Position */
#define I3C_HOST_DBG0_REG_dbg_sda_signal_level_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_sda_signal_level_Pos)  /**< (I3C_HOST_DBG0_REG) SDA Value Mask */
#define I3C_HOST_DBG0_REG_dbg_sda_signal_level I3C_HOST_DBG0_REG_dbg_sda_signal_level_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_sda_signal_level_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_full_Pos 5                                              /**< (I3C_HOST_DBG0_REG) Command Queue Full Position */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_full_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_cmd_queue_full_Pos)  /**< (I3C_HOST_DBG0_REG) Command Queue Full Mask */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_full I3C_HOST_DBG0_REG_dbg_cmd_queue_full_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_cmd_queue_full_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_empty_Pos 6                                              /**< (I3C_HOST_DBG0_REG) Command Queue Empty Position */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_empty_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_cmd_queue_empty_Pos)  /**< (I3C_HOST_DBG0_REG) Command Queue Empty Mask */
#define I3C_HOST_DBG0_REG_dbg_cmd_queue_empty I3C_HOST_DBG0_REG_dbg_cmd_queue_empty_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_cmd_queue_empty_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_full_Pos 7                                              /**< (I3C_HOST_DBG0_REG) Response Queue Full Position */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_full_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_resp_queue_full_Pos)  /**< (I3C_HOST_DBG0_REG) Response Queue Full Mask */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_full I3C_HOST_DBG0_REG_dbg_resp_queue_full_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_resp_queue_full_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_empty_Pos 8                                              /**< (I3C_HOST_DBG0_REG) Response Queue Empty Position */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_empty_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_resp_queue_empty_Pos)  /**< (I3C_HOST_DBG0_REG) Response Queue Empty Mask */
#define I3C_HOST_DBG0_REG_dbg_resp_queue_empty I3C_HOST_DBG0_REG_dbg_resp_queue_empty_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_resp_queue_empty_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_full_Pos 9                                              /**< (I3C_HOST_DBG0_REG) IBI Queue Full Position */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_full_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_ibi_queue_full_Pos)  /**< (I3C_HOST_DBG0_REG) IBI Queue Full Mask */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_full I3C_HOST_DBG0_REG_dbg_ibi_queue_full_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_ibi_queue_full_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_empty_Pos 10                                             /**< (I3C_HOST_DBG0_REG) IBI Queue Empty Position */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_empty_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_ibi_queue_empty_Pos)  /**< (I3C_HOST_DBG0_REG) IBI Queue Empty Mask */
#define I3C_HOST_DBG0_REG_dbg_ibi_queue_empty I3C_HOST_DBG0_REG_dbg_ibi_queue_empty_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_ibi_queue_empty_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_full_Pos 11                                             /**< (I3C_HOST_DBG0_REG) TX Buffer Full Position */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_full_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_tx_buf_full_Pos)  /**< (I3C_HOST_DBG0_REG) TX Buffer Full Mask */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_full   I3C_HOST_DBG0_REG_dbg_tx_buf_full_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_tx_buf_full_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_empty_Pos 12                                             /**< (I3C_HOST_DBG0_REG) TX Buffer Empty Position */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_empty_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_tx_buf_empty_Pos)  /**< (I3C_HOST_DBG0_REG) TX Buffer Empty Mask */
#define I3C_HOST_DBG0_REG_dbg_tx_buf_empty  I3C_HOST_DBG0_REG_dbg_tx_buf_empty_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_tx_buf_empty_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_full_Pos 13                                             /**< (I3C_HOST_DBG0_REG) RX Buffer Full Position */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_full_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_rx_buf_full_Pos)  /**< (I3C_HOST_DBG0_REG) RX Buffer Full Mask */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_full   I3C_HOST_DBG0_REG_dbg_rx_buf_full_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_rx_buf_full_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_empty_Pos 14                                             /**< (I3C_HOST_DBG0_REG) RX Buffer Empry Position */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_empty_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_rx_buf_empty_Pos)  /**< (I3C_HOST_DBG0_REG) RX Buffer Empry Mask */
#define I3C_HOST_DBG0_REG_dbg_rx_buf_empty  I3C_HOST_DBG0_REG_dbg_rx_buf_empty_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_rx_buf_empty_Msk instead */
#define I3C_HOST_DBG0_REG_dbg_mst_trfr_Pos  15                                             /**< (I3C_HOST_DBG0_REG)  Position */
#define I3C_HOST_DBG0_REG_dbg_mst_trfr_Msk  (_U_(0x3F) << I3C_HOST_DBG0_REG_dbg_mst_trfr_Pos)  /**< (I3C_HOST_DBG0_REG)  Mask */
#define I3C_HOST_DBG0_REG_dbg_mst_trfr(value) (I3C_HOST_DBG0_REG_dbg_mst_trfr_Msk & ((value) << I3C_HOST_DBG0_REG_dbg_mst_trfr_Pos))
#define I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos 27                                             /**< (I3C_HOST_DBG0_REG) Transfer Command TID Position */
#define I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid_Msk (_U_(0xF) << I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos)  /**< (I3C_HOST_DBG0_REG) Transfer Command TID Mask */
#define I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid(value) (I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid_Msk & ((value) << I3C_HOST_DBG0_REG_dbg_mst_trfr_cmd_tid_Pos))
#define I3C_HOST_DBG0_REG_dbg_master_idle_Pos 31                                             /**< (I3C_HOST_DBG0_REG) Controller Idle Position */
#define I3C_HOST_DBG0_REG_dbg_master_idle_Msk (_U_(0x1) << I3C_HOST_DBG0_REG_dbg_master_idle_Pos)  /**< (I3C_HOST_DBG0_REG) Controller Idle Mask */
#define I3C_HOST_DBG0_REG_dbg_master_idle   I3C_HOST_DBG0_REG_dbg_master_idle_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I3C_HOST_DBG0_REG_dbg_master_idle_Msk instead */
#define I3C_HOST_DBG0_REG_MASK              _U_(0xF81FFFFF)                                /**< \deprecated (I3C_HOST_DBG0_REG) Register MASK  (Use I3C_HOST_DBG0_REG_Msk instead)  */
#define I3C_HOST_DBG0_REG_Msk               _U_(0xF81FFFFF)                                /**< (I3C_HOST_DBG0_REG) Register Mask  */


/* -------- I3C_HOST_DBG1_REG : (I3C_HOST Offset: 0x3d8) (R/ 32) I3C Debug 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t dbg_tx_dma_if_state:4;     /**< bit:   1..4                                           */
    uint32_t dbg_rx_dma_if_state:4;     /**< bit:   5..8                                           */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I3C_HOST_DBG1_REG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I3C_HOST_DBG1_REG_OFFSET            (0x3D8)                                       /**<  (I3C_HOST_DBG1_REG) I3C Debug 1 Register  Offset */
#define I3C_HOST_DBG1_REG_RESETVALUE        _U_(0x00)                                     /**<  (I3C_HOST_DBG1_REG) I3C Debug 1 Register  Reset Value */

#define I3C_HOST_DBG1_REG_dbg_tx_dma_if_state_Pos 1                                              /**< (I3C_HOST_DBG1_REG)  Position */
#define I3C_HOST_DBG1_REG_dbg_tx_dma_if_state_Msk (_U_(0xF) << I3C_HOST_DBG1_REG_dbg_tx_dma_if_state_Pos)  /**< (I3C_HOST_DBG1_REG)  Mask */
#define I3C_HOST_DBG1_REG_dbg_tx_dma_if_state(value) (I3C_HOST_DBG1_REG_dbg_tx_dma_if_state_Msk & ((value) << I3C_HOST_DBG1_REG_dbg_tx_dma_if_state_Pos))
#define I3C_HOST_DBG1_REG_dbg_rx_dma_if_state_Pos 5                                              /**< (I3C_HOST_DBG1_REG)  Position */
#define I3C_HOST_DBG1_REG_dbg_rx_dma_if_state_Msk (_U_(0xF) << I3C_HOST_DBG1_REG_dbg_rx_dma_if_state_Pos)  /**< (I3C_HOST_DBG1_REG)  Mask */
#define I3C_HOST_DBG1_REG_dbg_rx_dma_if_state(value) (I3C_HOST_DBG1_REG_dbg_rx_dma_if_state_Msk & ((value) << I3C_HOST_DBG1_REG_dbg_rx_dma_if_state_Pos))
#define I3C_HOST_DBG1_REG_MASK              _U_(0x1FE)                                     /**< \deprecated (I3C_HOST_DBG1_REG) Register MASK  (Use I3C_HOST_DBG1_REG_Msk instead)  */
#define I3C_HOST_DBG1_REG_Msk               _U_(0x1FE)                                     /**< (I3C_HOST_DBG1_REG) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief DEC_CHAR hardware registers */
typedef struct {  
  RoReg   DEC_CHAR_TBL1_LOC1; /**< (DEC_CHAR Offset: 0x00) I3C Device Characteristic Table 1 Location-1 of Device1 Register */
  RoReg   DEV_CHAR_TBL1_LOC2; /**< (DEC_CHAR Offset: 0x04) I3C Device Characteristic Table 1 Location-2 of Device1 Register */
  RoReg   DEV_CHAR_TBL1_LOC3; /**< (DEC_CHAR Offset: 0x08) I3C Device Characteristic Table 1 Location-3 of Device1 Register */
  RoReg   DEV_CHAR_TBL1_LOC4; /**< (DEC_CHAR Offset: 0x0C) I3C Device Characteristic Table 1 Location-4 of Device1 Register */
} I3cHostDecChar;

/** \brief DEC_ADDR hardware registers */
typedef struct {  
  RwReg   DEC_ADDR_TBL1_LOC1; /**< (DEC_ADDR Offset: 0x00) I3C Device Address Table 1 Location-1 of Device1 Register */
} I3cHostDecAddr;

#define DECCHAR_NUMBER 11
#define DECADDR_NUMBER 11
/** \brief I3C_HOST hardware registers */
typedef struct {  /* I3C Host CONTROLLER REG BANK */
  RwReg   DEV_CTRL;       /**< (I3C_HOST Offset: 0x00) I3C Device Control Register */
  RwReg   DEV_ADDR;       /**< (I3C_HOST Offset: 0x04) Device Address Register */
  RoReg   HW_CPBLTY;      /**< (I3C_HOST Offset: 0x08) Hardware Capability Register */
  RwReg   CMD;            /**< (I3C_HOST Offset: 0x0C) I3C Command Register */
  RoReg   RESPONSE;       /**< (I3C_HOST Offset: 0x10) I3C Response Register */
  union {
      RoReg   RX_DATA;        /**< (I3C_HOST Offset: 0x14) I3C Read Data Port Register */
      WoReg   TX_DATA;        /**< (I3C_HOST Offset: 0x14) I3C Transmit Data Port Register */
  };
  RoReg   IBI_Q_STS;      /**< (I3C_HOST Offset: 0x18) I3C IBI Queue Status Register */
  RwReg   Q_THLD_CTRL;    /**< (I3C_HOST Offset: 0x1C) Queue Threshold Control Register */
  RwReg   DAT_BUF_THLD_CTRL; /**< (I3C_HOST Offset: 0x20) Data Buffer Threshold Control Register */
  RwReg   IBI_QUEUE_CTRL; /**< (I3C_HOST Offset: 0x24) IBI Queue Control Register */
  __I  uint8_t                        Reserved1[12];
  RwReg   RST_CTRL;       /**< (I3C_HOST Offset: 0x34) Reset Control Register */
  __I  uint8_t                        Reserved2[4];
  RwReg   INT_STS;        /**< (I3C_HOST Offset: 0x3C) Interrupt Status Register */
  RwReg   INT_EN;         /**< (I3C_HOST Offset: 0x40) Interrupt Enable Register */
  RwReg   INT_SEN;        /**< (I3C_HOST Offset: 0x44) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set */
  RwReg   INT_FEN;        /**< (I3C_HOST Offset: 0x48) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. */
  RwReg   Q_STS_LVL;      /**< (I3C_HOST Offset: 0x4C) I3C Queue Status Level Register */
  RoReg   DAT_BUF_STS_LVL; /**< (I3C_HOST Offset: 0x50) I3C Data Buffer Status Level Register */
  RoReg   PRSNT_STAT;     /**< (I3C_HOST Offset: 0x54) I3C Present State Register */
  __I  uint8_t                        Reserved3[4];
  RwReg   DEV_ADDR_TABLE_PONTR; /**< (I3C_HOST Offset: 0x5C) I3C Pointer for   Device Address Table Register */
  RwReg   DEV_CHAR_TABLE_POINTER; /**< (I3C_HOST Offset: 0x60) I3C Pointer for Device Characteristics Table Register */
  __I  uint8_t                        Reserved4[8];
  RoReg   VNDR_SPEC_REG_PNTR; /**< (I3C_HOST Offset: 0x6C) I3C Pointer for Vendor specific Registers */
  __I  uint8_t                        Reserved5[64];
  RwReg   DEV_CTRL_EXTND; /**< (I3C_HOST Offset: 0xB0) I3C Device Control Extended Register */
  RwReg   SCL_I3C_OD_TIMNG; /**< (I3C_HOST Offset: 0xB4) SCL I3C Open Drain Timing Register */
  RwReg   SCL_I3C_PP_TIMNG; /**< (I3C_HOST Offset: 0xB8) SCL I3C Push Pull Timing Register */
  RwReg   SCL_I2C_FM_TIMNG; /**< (I3C_HOST Offset: 0xBC) SCL I2C Fast Mode Timing Register */
  RwReg   SCL_I2C_FMP_TIMNG; /**< (I3C_HOST Offset: 0xC0) SCL I2C Fast Mode Plus Timing Register */
  __I  uint8_t                        Reserved6[4];
  RwReg   SCL_EXT_LCNT_TIMING; /**< (I3C_HOST Offset: 0xC8) SCL Extended Low Count Timing Register */
  RwReg   SCL_EXT_TERMN_LCNT_TIMNG; /**< (I3C_HOST Offset: 0xCC) SCL Termination Bit Low count Timing Register */
  RwReg   SDA_HOLD_SWITCH_DLY_TIMING; /**< (I3C_HOST Offset: 0xD0) SDA Hold and Mode Switch Delay Timing Register */
  RwReg   BUS_FREE_AVAIL_TIMING; /**< (I3C_HOST Offset: 0xD4) Bus Free Timing Register */
  RwReg   BUS_IDLE_TIMING; /**< (I3C_HOST Offset: 0xD8) Bus Idle Timing Register */
  RwReg   SCL_LOW_MST_EXT_TIMEOUT; /**< (I3C_HOST Offset: 0xDC) SCL_LOW_MST_TIMEOUT Register */
  RoReg   I3C_VER_ID;     /**< (I3C_HOST Offset: 0xE0) I3C Version ID Register */
  RoReg   I3C_VER_TYPE;   /**< (I3C_HOST Offset: 0xE4) I3C Version Type Register */
  RoReg   Q_SIZE;         /**< (I3C_HOST Offset: 0xE8) I3C Queue Size Capability Register */
  __I  uint8_t                        Reserved7[276];
       I3cHostDecChar DecChar[DECCHAR_NUMBER]; /**< Offset: 0x200  */
  __I  uint8_t                        Reserved8[16];
       I3cHostDecAddr DecAddr[DECADDR_NUMBER]; /**< Offset: 0x2C0  */
  __I  uint8_t                        Reserved9[20];
  RwReg   WAP_HOST_CFG;   /**< (I3C_HOST Offset: 0x300) I3C Host Config Register */
  RwReg   WAP_RST_CTRL;   /**< (I3C_HOST Offset: 0x304) I3C Host Reset Control Register */
  RwReg   TX_TIMOUT;      /**< (I3C_HOST Offset: 0x308) I3C Host DMA TX Timeout Register */
  RwReg   RX_TIMOUT;      /**< (I3C_HOST Offset: 0x30C) I3C Host DMA RX Timeout Register */
  RwReg   SDA_TIMOUT;     /**< (I3C_HOST Offset: 0x310) I3C Stuck SDA Timeout Register */
  RwReg   WAP_STS;        /**< (I3C_HOST Offset: 0x314) I3C Host Wrapper Status Register */
  RwReg   WAP_INT_EN;     /**< (I3C_HOST Offset: 0x318) I3C Host Wrapper Interrupt Enable Register */
  __I  uint8_t                        Reserved10[184];
  RoReg   DBG0_REG;       /**< (I3C_HOST Offset: 0x3D4) I3C Debug 0 Register */
  RoReg   DBG1_REG;       /**< (I3C_HOST Offset: 0x3D8) I3C Debug 1 Register */
} I3cHost;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief DEC_CHAR hardware registers */
typedef struct {  
  __I  I3C_HOST_DEC_CHAR_TBL1_LOC1_Type DEC_CHAR_TBL1_LOC1; /**< Offset: 0x00 (R/   32) I3C Device Characteristic Table 1 Location-1 of Device1 Register */
  __I  I3C_HOST_DEV_CHAR_TBL1_LOC2_Type DEV_CHAR_TBL1_LOC2; /**< Offset: 0x04 (R/   32) I3C Device Characteristic Table 1 Location-2 of Device1 Register */
  __I  I3C_HOST_DEV_CHAR_TBL1_LOC3_Type DEV_CHAR_TBL1_LOC3; /**< Offset: 0x08 (R/   32) I3C Device Characteristic Table 1 Location-3 of Device1 Register */
  __I  I3C_HOST_DEV_CHAR_TBL1_LOC4_Type DEV_CHAR_TBL1_LOC4; /**< Offset: 0x0C (R/   32) I3C Device Characteristic Table 1 Location-4 of Device1 Register */
} I3cHostDecChar;

/** \brief DEC_ADDR hardware registers */
typedef struct {  
  __IO I3C_HOST_DEC_ADDR_TBL1_LOC1_Type DEC_ADDR_TBL1_LOC1; /**< Offset: 0x00 (R/W  32) I3C Device Address Table 1 Location-1 of Device1 Register */
} I3cHostDecAddr;

/** \brief I3C_HOST hardware registers */
typedef struct {  /* I3C Host CONTROLLER REG BANK */
  __IO I3C_HOST_DEV_CTRL_Type         DEV_CTRL;       /**< Offset: 0x00 (R/W  32) I3C Device Control Register */
  __IO I3C_HOST_DEV_ADDR_Type         DEV_ADDR;       /**< Offset: 0x04 (R/W  32) Device Address Register */
  __I  I3C_HOST_HW_CPBLTY_Type        HW_CPBLTY;      /**< Offset: 0x08 (R/   32) Hardware Capability Register */
  __IO I3C_HOST_CMD_Type              CMD;            /**< Offset: 0x0C (R/W  32) I3C Command Register */
  __I  I3C_HOST_RESPONSE_Type         RESPONSE;       /**< Offset: 0x10 (R/   32) I3C Response Register */
  union {
      __I  I3C_HOST_RX_DATA_Type          RX_DATA;        /**< Offset: 0x14 (R/   32) I3C Read Data Port Register */
      __O  I3C_HOST_TX_DATA_Type          TX_DATA;        /**< Offset: 0x14 ( /W  32) I3C Transmit Data Port Register */
  };
  __I  I3C_HOST_IBI_Q_STS_Type        IBI_Q_STS;      /**< Offset: 0x18 (R/   32) I3C IBI Queue Status Register */
  __IO I3C_HOST_Q_THLD_CTRL_Type      Q_THLD_CTRL;    /**< Offset: 0x1C (R/W  32) Queue Threshold Control Register */
  __IO I3C_HOST_DAT_BUF_THLD_CTRL_Type DAT_BUF_THLD_CTRL; /**< Offset: 0x20 (R/W  32) Data Buffer Threshold Control Register */
  __IO I3C_HOST_IBI_QUEUE_CTRL_Type   IBI_QUEUE_CTRL; /**< Offset: 0x24 (R/W  32) IBI Queue Control Register */
  __I  uint8_t                        Reserved1[12];
  __IO I3C_HOST_RST_CTRL_Type         RST_CTRL;       /**< Offset: 0x34 (R/W  32) Reset Control Register */
  __I  uint8_t                        Reserved2[4];
  __IO I3C_HOST_INT_STS_Type          INT_STS;        /**< Offset: 0x3C (R/W  32) Interrupt Status Register */
  __IO I3C_HOST_INT_EN_Type           INT_EN;         /**< Offset: 0x40 (R/W  32) Interrupt Enable Register */
  __IO I3C_HOST_INT_SEN_Type          INT_SEN;        /**< Offset: 0x44 (R/W  32) Interrupt Signal Enable Register:    The interrupt pin is triggered based on INTR_STATUS only if corresponding Signal Enable bit is set */
  __IO I3C_HOST_INT_FEN_Type          INT_FEN;        /**< Offset: 0x48 (R/W  32) Interrupt Force Enable Register:    Individual interrupts can be forcefully triggered if corresponding Force Enable bit is set, provided the    corresponding bit in the INTR_STATUS_EN register is set. */
  __IO I3C_HOST_Q_STS_LVL_Type        Q_STS_LVL;      /**< Offset: 0x4C (R/W  32) I3C Queue Status Level Register */
  __I  I3C_HOST_DAT_BUF_STS_LVL_Type  DAT_BUF_STS_LVL; /**< Offset: 0x50 (R/   32) I3C Data Buffer Status Level Register */
  __I  I3C_HOST_PRSNT_STAT_Type       PRSNT_STAT;     /**< Offset: 0x54 (R/   32) I3C Present State Register */
  __I  uint8_t                        Reserved3[4];
  __IO I3C_HOST_DEV_ADDR_TABLE_PONTR_Type DEV_ADDR_TABLE_PONTR; /**< Offset: 0x5C (R/W  32) I3C Pointer for   Device Address Table Register */
  __IO I3C_HOST_DEV_CHAR_TABLE_POINTER_Type DEV_CHAR_TABLE_POINTER; /**< Offset: 0x60 (R/W  32) I3C Pointer for Device Characteristics Table Register */
  __I  uint8_t                        Reserved4[8];
  __I  I3C_HOST_VNDR_SPEC_REG_PNTR_Type VNDR_SPEC_REG_PNTR; /**< Offset: 0x6C (R/   32) I3C Pointer for Vendor specific Registers */
  __I  uint8_t                        Reserved5[64];
  __IO I3C_HOST_DEV_CTRL_EXTND_Type   DEV_CTRL_EXTND; /**< Offset: 0xB0 (R/W  32) I3C Device Control Extended Register */
  __IO I3C_HOST_SCL_I3C_OD_TIMNG_Type SCL_I3C_OD_TIMNG; /**< Offset: 0xB4 (R/W  32) SCL I3C Open Drain Timing Register */
  __IO I3C_HOST_SCL_I3C_PP_TIMNG_Type SCL_I3C_PP_TIMNG; /**< Offset: 0xB8 (R/W  32) SCL I3C Push Pull Timing Register */
  __IO I3C_HOST_SCL_I2C_FM_TIMNG_Type SCL_I2C_FM_TIMNG; /**< Offset: 0xBC (R/W  32) SCL I2C Fast Mode Timing Register */
  __IO I3C_HOST_SCL_I2C_FMP_TIMNG_Type SCL_I2C_FMP_TIMNG; /**< Offset: 0xC0 (R/W  32) SCL I2C Fast Mode Plus Timing Register */
  __I  uint8_t                        Reserved6[4];
  __IO I3C_HOST_SCL_EXT_LCNT_TIMING_Type SCL_EXT_LCNT_TIMING; /**< Offset: 0xC8 (R/W  32) SCL Extended Low Count Timing Register */
  __IO I3C_HOST_SCL_EXT_TERMN_LCNT_TIMNG_Type SCL_EXT_TERMN_LCNT_TIMNG; /**< Offset: 0xCC (R/W  32) SCL Termination Bit Low count Timing Register */
  __IO I3C_HOST_SDA_HOLD_SWITCH_DLY_TIMING_Type SDA_HOLD_SWITCH_DLY_TIMING; /**< Offset: 0xD0 (R/W  32) SDA Hold and Mode Switch Delay Timing Register */
  __IO I3C_HOST_BUS_FREE_AVAIL_TIMING_Type BUS_FREE_AVAIL_TIMING; /**< Offset: 0xD4 (R/W  32) Bus Free Timing Register */
  __IO I3C_HOST_BUS_IDLE_TIMING_Type  BUS_IDLE_TIMING; /**< Offset: 0xD8 (R/W  32) Bus Idle Timing Register */
  __IO I3C_HOST_SCL_LOW_MST_EXT_TIMEOUT_Type SCL_LOW_MST_EXT_TIMEOUT; /**< Offset: 0xDC (R/W  32) SCL_LOW_MST_TIMEOUT Register */
  __I  I3C_HOST_I3C_VER_ID_Type       I3C_VER_ID;     /**< Offset: 0xE0 (R/   32) I3C Version ID Register */
  __I  I3C_HOST_I3C_VER_TYPE_Type     I3C_VER_TYPE;   /**< Offset: 0xE4 (R/   32) I3C Version Type Register */
  __I  I3C_HOST_Q_SIZE_Type           Q_SIZE;         /**< Offset: 0xE8 (R/   32) I3C Queue Size Capability Register */
  __I  uint8_t                        Reserved7[276];
       I3cHostDecChar                 DecChar[11];    /**< Offset: 0x200  */
  __I  uint8_t                        Reserved8[16];
       I3cHostDecAddr                 DecAddr[11];    /**< Offset: 0x2C0  */
  __I  uint8_t                        Reserved9[20];
  __IO I3C_HOST_WAP_HOST_CFG_Type     WAP_HOST_CFG;   /**< Offset: 0x300 (R/W  32) I3C Host Config Register */
  __IO I3C_HOST_WAP_RST_CTRL_Type     WAP_RST_CTRL;   /**< Offset: 0x304 (R/W  32) I3C Host Reset Control Register */
  __IO I3C_HOST_TX_TIMOUT_Type        TX_TIMOUT;      /**< Offset: 0x308 (R/W  32) I3C Host DMA TX Timeout Register */
  __IO I3C_HOST_RX_TIMOUT_Type        RX_TIMOUT;      /**< Offset: 0x30C (R/W  32) I3C Host DMA RX Timeout Register */
  __IO I3C_HOST_SDA_TIMOUT_Type       SDA_TIMOUT;     /**< Offset: 0x310 (R/W  32) I3C Stuck SDA Timeout Register */
  __IO I3C_HOST_WAP_STS_Type          WAP_STS;        /**< Offset: 0x314 (R/W  32) I3C Host Wrapper Status Register */
  __IO I3C_HOST_WAP_INT_EN_Type       WAP_INT_EN;     /**< Offset: 0x318 (R/W  32) I3C Host Wrapper Interrupt Enable Register */
  __I  uint8_t                        Reserved10[184];
  __I  I3C_HOST_DBG0_REG_Type         DBG0_REG;       /**< Offset: 0x3D4 (R/   32) I3C Debug 0 Register */
  __I  I3C_HOST_DBG1_REG_Type         DBG1_REG;       /**< Offset: 0x3D8 (R/   32) I3C Debug 1 Register */
} I3cHost;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of I3C Host Module */

#endif /* _MEC155x_I3C_HOST_COMPONENT_H_ */
