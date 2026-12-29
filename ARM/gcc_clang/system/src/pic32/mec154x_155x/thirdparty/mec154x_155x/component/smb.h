/*
 * Component description for SMB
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

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_SMB_COMPONENT_H_
#define _MEC154x_SMB_COMPONENT_H_
#define _MEC154x_SMB_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_SMB The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR SMB */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define SMB_31                         /**< (SMB) Module ID */
#define REV_SMB 0x10                   /**< (SMB) Module revision */

/* -------- SMB_WCTRL : (SMB Offset: 0x00) (/W 32) Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACK:1;                     /**< bit:      0  The Acknowledge bit (ACK) must normally be asserted ('1'). This causes the controller to send an acknowledge automatically after each byte (this occurs during the 9th clock pulse). The ACK bit must not be asserted ('0') when the controller is operating in master/receiver mode and requires no further data to be sent from the slave transmitter. This causes a negative acknowledge on the I2C bus, which halts further transmission from the slave device. */
    uint32_t STO:1;                     /**< bit:      1  See STA description                      */
    uint32_t STA:1;                     /**< bit:      2  The STA and STO bits control the generation of the I2C Start condition and the transmission of the Slave Address and R/nW bit (from the Data Register), generation of repeated Start condition, and generation of the Stop condition */
    uint32_t ENI:1;                     /**< bit:      3  Enable Interrupt bit (ENI) controls the Interrupt Interface */
    uint32_t :2;                        /**< bit:   4..5  Reserved */
    uint32_t ESO:1;                     /**< bit:      6  The Enable Serial Output bit (ESO) enables and disables the SMB Controller Core serial data output (SDAT) */
    uint32_t PIN:1;                     /**< bit:      7  The Pending Interrupt Not (PIN) bit serves as a software reset function. Writing the PIN bit to a logic '1' de-asserts all status bits except for the nBB bit which is not affected by the PIN bit. The PIN bit is a self-clearing bit. Writing this bit to a logic '0' has no effect. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_WCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_WCTRL_OFFSET                    (0x00)                                        /**<  (SMB_WCTRL) Control Register  Offset */
#define SMB_WCTRL_RESETVALUE                _U_(0x00)                                     /**<  (SMB_WCTRL) Control Register  Reset Value */

#define SMB_WCTRL_ACK_Pos                   0                                              /**< (SMB_WCTRL) The Acknowledge bit (ACK) must normally be asserted ('1'). This causes the controller to send an acknowledge automatically after each byte (this occurs during the 9th clock pulse). The ACK bit must not be asserted ('0') when the controller is operating in master/receiver mode and requires no further data to be sent from the slave transmitter. This causes a negative acknowledge on the I2C bus, which halts further transmission from the slave device. Position */
#define SMB_WCTRL_ACK_Msk                   (_U_(0x1) << SMB_WCTRL_ACK_Pos)                /**< (SMB_WCTRL) The Acknowledge bit (ACK) must normally be asserted ('1'). This causes the controller to send an acknowledge automatically after each byte (this occurs during the 9th clock pulse). The ACK bit must not be asserted ('0') when the controller is operating in master/receiver mode and requires no further data to be sent from the slave transmitter. This causes a negative acknowledge on the I2C bus, which halts further transmission from the slave device. Mask */
#define SMB_WCTRL_ACK                       SMB_WCTRL_ACK_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_ACK_Msk instead */
#define SMB_WCTRL_STO_Pos                   1                                              /**< (SMB_WCTRL) See STA description Position */
#define SMB_WCTRL_STO_Msk                   (_U_(0x1) << SMB_WCTRL_STO_Pos)                /**< (SMB_WCTRL) See STA description Mask */
#define SMB_WCTRL_STO                       SMB_WCTRL_STO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_STO_Msk instead */
#define SMB_WCTRL_STA_Pos                   2                                              /**< (SMB_WCTRL) The STA and STO bits control the generation of the I2C Start condition and the transmission of the Slave Address and R/nW bit (from the Data Register), generation of repeated Start condition, and generation of the Stop condition Position */
#define SMB_WCTRL_STA_Msk                   (_U_(0x1) << SMB_WCTRL_STA_Pos)                /**< (SMB_WCTRL) The STA and STO bits control the generation of the I2C Start condition and the transmission of the Slave Address and R/nW bit (from the Data Register), generation of repeated Start condition, and generation of the Stop condition Mask */
#define SMB_WCTRL_STA                       SMB_WCTRL_STA_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_STA_Msk instead */
#define SMB_WCTRL_ENI_Pos                   3                                              /**< (SMB_WCTRL) Enable Interrupt bit (ENI) controls the Interrupt Interface Position */
#define SMB_WCTRL_ENI_Msk                   (_U_(0x1) << SMB_WCTRL_ENI_Pos)                /**< (SMB_WCTRL) Enable Interrupt bit (ENI) controls the Interrupt Interface Mask */
#define SMB_WCTRL_ENI                       SMB_WCTRL_ENI_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_ENI_Msk instead */
#define SMB_WCTRL_ESO_Pos                   6                                              /**< (SMB_WCTRL) The Enable Serial Output bit (ESO) enables and disables the SMB Controller Core serial data output (SDAT) Position */
#define SMB_WCTRL_ESO_Msk                   (_U_(0x1) << SMB_WCTRL_ESO_Pos)                /**< (SMB_WCTRL) The Enable Serial Output bit (ESO) enables and disables the SMB Controller Core serial data output (SDAT) Mask */
#define SMB_WCTRL_ESO                       SMB_WCTRL_ESO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_ESO_Msk instead */
#define SMB_WCTRL_PIN_Pos                   7                                              /**< (SMB_WCTRL) The Pending Interrupt Not (PIN) bit serves as a software reset function. Writing the PIN bit to a logic '1' de-asserts all status bits except for the nBB bit which is not affected by the PIN bit. The PIN bit is a self-clearing bit. Writing this bit to a logic '0' has no effect. Position */
#define SMB_WCTRL_PIN_Msk                   (_U_(0x1) << SMB_WCTRL_PIN_Pos)                /**< (SMB_WCTRL) The Pending Interrupt Not (PIN) bit serves as a software reset function. Writing the PIN bit to a logic '1' de-asserts all status bits except for the nBB bit which is not affected by the PIN bit. The PIN bit is a self-clearing bit. Writing this bit to a logic '0' has no effect. Mask */
#define SMB_WCTRL_PIN                       SMB_WCTRL_PIN_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WCTRL_PIN_Msk instead */
#define SMB_WCTRL_MASK                      _U_(0xCF)                                      /**< \deprecated (SMB_WCTRL) Register MASK  (Use SMB_WCTRL_Msk instead)  */
#define SMB_WCTRL_Msk                       _U_(0xCF)                                      /**< (SMB_WCTRL) Register Mask  */


/* -------- SMB_RSTS : (SMB Offset: 0x00) (R/ 32) Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t NBB:1;                     /**< bit:      0  The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. */
    uint32_t LAB:1;                     /**< bit:      1  The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus */
    uint32_t AAS:1;                     /**< bit:      2  The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received */
    uint32_t LRB_AD0:1;                 /**< bit:      3  The Last Received Bit  or Address 0 (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
    uint32_t BER:1;                     /**< bit:      4  When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. */
    uint32_t STS:1;                     /**< bit:      5  When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. */
    uint32_t SAD:1;                     /**< bit:      6  SMBus Address Decoded (SAD)              */
    uint32_t PIN:1;                     /**< bit:      7  Pending Interrupt bit                    */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :3;                        /**< bit:   0..2  Reserved */
    uint32_t LRB_AD:1;                  /**< bit:      3  The Last Received Bit  or Address x (general call) bit (LRB/ADx) serves a dual function and is valid only while the PIN bit is asserted ('x').                When the AAS bit is not asserted ('x') (i.e., not addressed as a slave), the LRB/ADx holds the value of the last received bit over the bus.                When the AAS bit is asserted ('x') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SMB_RSTS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_RSTS_OFFSET                     (0x00)                                        /**<  (SMB_RSTS) Status Register  Offset */
#define SMB_RSTS_RESETVALUE                 _U_(0x81)                                     /**<  (SMB_RSTS) Status Register  Reset Value */

#define SMB_RSTS_NBB_Pos                    0                                              /**< (SMB_RSTS) The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. Position */
#define SMB_RSTS_NBB_Msk                    (_U_(0x1) << SMB_RSTS_NBB_Pos)                 /**< (SMB_RSTS) The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. Mask */
#define SMB_RSTS_NBB                        SMB_RSTS_NBB_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_NBB_Msk instead */
#define SMB_RSTS_LAB_Pos                    1                                              /**< (SMB_RSTS) The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus Position */
#define SMB_RSTS_LAB_Msk                    (_U_(0x1) << SMB_RSTS_LAB_Pos)                 /**< (SMB_RSTS) The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus Mask */
#define SMB_RSTS_LAB                        SMB_RSTS_LAB_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_LAB_Msk instead */
#define SMB_RSTS_AAS_Pos                    2                                              /**< (SMB_RSTS) The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received Position */
#define SMB_RSTS_AAS_Msk                    (_U_(0x1) << SMB_RSTS_AAS_Pos)                 /**< (SMB_RSTS) The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received Mask */
#define SMB_RSTS_AAS                        SMB_RSTS_AAS_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_AAS_Msk instead */
#define SMB_RSTS_LRB_AD0_Pos                3                                              /**< (SMB_RSTS) The Last Received Bit  or Address 0 (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. Position */
#define SMB_RSTS_LRB_AD0_Msk                (_U_(0x1) << SMB_RSTS_LRB_AD0_Pos)             /**< (SMB_RSTS) The Last Received Bit  or Address 0 (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. Mask */
#define SMB_RSTS_LRB_AD0                    SMB_RSTS_LRB_AD0_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_LRB_AD0_Msk instead */
#define SMB_RSTS_BER_Pos                    4                                              /**< (SMB_RSTS) When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. Position */
#define SMB_RSTS_BER_Msk                    (_U_(0x1) << SMB_RSTS_BER_Pos)                 /**< (SMB_RSTS) When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. Mask */
#define SMB_RSTS_BER                        SMB_RSTS_BER_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_BER_Msk instead */
#define SMB_RSTS_STS_Pos                    5                                              /**< (SMB_RSTS) When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. Position */
#define SMB_RSTS_STS_Msk                    (_U_(0x1) << SMB_RSTS_STS_Pos)                 /**< (SMB_RSTS) When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. Mask */
#define SMB_RSTS_STS                        SMB_RSTS_STS_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_STS_Msk instead */
#define SMB_RSTS_SAD_Pos                    6                                              /**< (SMB_RSTS) SMBus Address Decoded (SAD) Position */
#define SMB_RSTS_SAD_Msk                    (_U_(0x1) << SMB_RSTS_SAD_Pos)                 /**< (SMB_RSTS) SMBus Address Decoded (SAD) Mask */
#define SMB_RSTS_SAD                        SMB_RSTS_SAD_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_SAD_Msk instead */
#define SMB_RSTS_PIN_Pos                    7                                              /**< (SMB_RSTS) Pending Interrupt bit Position */
#define SMB_RSTS_PIN_Msk                    (_U_(0x1) << SMB_RSTS_PIN_Pos)                 /**< (SMB_RSTS) Pending Interrupt bit Mask */
#define SMB_RSTS_PIN                        SMB_RSTS_PIN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_RSTS_PIN_Msk instead */
#define SMB_RSTS_MASK                       _U_(0xFF)                                      /**< \deprecated (SMB_RSTS) Register MASK  (Use SMB_RSTS_Msk instead)  */
#define SMB_RSTS_Msk                        _U_(0xFF)                                      /**< (SMB_RSTS) Register Mask  */

#define SMB_RSTS_LRB_AD_Pos                 3                                              /**< (SMB_RSTS Position) The Last Received Bit  or Address x (general call) bit (LRB/ADx) serves a dual function and is valid only while the PIN bit is asserted ('x').                When the AAS bit is not asserted ('x') (i.e., not addressed as a slave), the LRB/ADx holds the value of the last received bit over the bus.                When the AAS bit is asserted ('x') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
#define SMB_RSTS_LRB_AD_Msk                 (_U_(0x1) << SMB_RSTS_LRB_AD_Pos)              /**< (SMB_RSTS Mask) LRB_AD */
#define SMB_RSTS_LRB_AD(value)              (SMB_RSTS_LRB_AD_Msk & ((value) << SMB_RSTS_LRB_AD_Pos))  

/* -------- SMB_OWN_ADDR : (SMB Offset: 0x04) (R/W 32) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADDR1:7;                   /**< bit:   0..6  The Own Address 1 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t ADDR2:7;                   /**< bit:  8..14  The Own Address 2 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_OWN_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_OWN_ADDR_OFFSET                 (0x04)                                        /**<  (SMB_OWN_ADDR) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address.  Offset */
#define SMB_OWN_ADDR_RESETVALUE             _U_(0x00)                                     /**<  (SMB_OWN_ADDR) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address.  Reset Value */

#define SMB_OWN_ADDR_ADDR1_Pos              0                                              /**< (SMB_OWN_ADDR) The Own Address 1 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Position */
#define SMB_OWN_ADDR_ADDR1_Msk              (_U_(0x7F) << SMB_OWN_ADDR_ADDR1_Pos)          /**< (SMB_OWN_ADDR) The Own Address 1 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Mask */
#define SMB_OWN_ADDR_ADDR1(value)           (SMB_OWN_ADDR_ADDR1_Msk & ((value) << SMB_OWN_ADDR_ADDR1_Pos))
#define SMB_OWN_ADDR_ADDR2_Pos              8                                              /**< (SMB_OWN_ADDR) The Own Address 2 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Position */
#define SMB_OWN_ADDR_ADDR2_Msk              (_U_(0x7F) << SMB_OWN_ADDR_ADDR2_Pos)          /**< (SMB_OWN_ADDR) The Own Address 2 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Mask */
#define SMB_OWN_ADDR_ADDR2(value)           (SMB_OWN_ADDR_ADDR2_Msk & ((value) << SMB_OWN_ADDR_ADDR2_Pos))
#define SMB_OWN_ADDR_MASK                   _U_(0x7F7F)                                    /**< \deprecated (SMB_OWN_ADDR) Register MASK  (Use SMB_OWN_ADDR_Msk instead)  */
#define SMB_OWN_ADDR_Msk                    _U_(0x7F7F)                                    /**< (SMB_OWN_ADDR) Register Mask  */


/* -------- SMB_I2CDATA : (SMB Offset: 0x08) (R/W 8) This register holds the data that are either shifted out to or shifted in from the I2C port. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} SMB_I2CDATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_I2CDATA_OFFSET                  (0x08)                                        /**<  (SMB_I2CDATA) This register holds the data that are either shifted out to or shifted in from the I2C port.  Offset */
#define SMB_I2CDATA_RESETVALUE              _U_(0x00)                                     /**<  (SMB_I2CDATA) This register holds the data that are either shifted out to or shifted in from the I2C port.  Reset Value */

#define SMB_I2CDATA_MASK                    _U_(0x00)                                      /**< \deprecated (SMB_I2CDATA) Register MASK  (Use SMB_I2CDATA_Msk instead)  */
#define SMB_I2CDATA_Msk                     _U_(0x00)                                      /**< (SMB_I2CDATA) Register Mask  */


/* -------- SMB_RSVD1 : (SMB Offset: 0x09) (R/ 8) Reserved -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} SMB_RSVD1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_RSVD1_OFFSET                    (0x09)                                        /**<  (SMB_RSVD1) Reserved  Offset */
#define SMB_RSVD1_RESETVALUE                _U_(0x00)                                     /**<  (SMB_RSVD1) Reserved  Reset Value */

#define SMB_RSVD1_MASK                      _U_(0x00)                                      /**< \deprecated (SMB_RSVD1) Register MASK  (Use SMB_RSVD1_Msk instead)  */
#define SMB_RSVD1_Msk                       _U_(0x00)                                      /**< (SMB_RSVD1) Register Mask  */


/* -------- SMB_MCMD : (SMB Offset: 0x0c) (R/W 32) SMBus Master Command Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MRUN:1;                    /**< bit:      0  While this bit is 1, transfer bytes over SMBus. As long as WriteCount is non-zero, a byte from the Master Transmit Buffer is transmitted to the slave device and WriteCount is decremented. */
    uint32_t MPROCEED:1;                /**< bit:      1  When this bit is 0, the Master State Machine does not transition out of the IDLE or PAUSE states. When this bit is 1, the Master State Machine immediately transitions to the WAIT-BUSBUSY and MRUN-RECEIVE states, respectively. */
    uint32_t :6;                        /**< bit:   2..7  Reserved */
    uint32_t START0:1;                  /**< bit:      8  If this bit is 1, send a Start bit on the SMBus before the first byte of the WriteCount is sent to the SMBus transmitter. */
    uint32_t STARTN:1;                  /**< bit:      9  If this bit is 1, send a Start bit just before the last byte of the WriteCount is sent to the SMBus transmitter. */
    uint32_t STOP:1;                    /**< bit:     10  If this bit is 1, send a Stop bit after the transaction completes. */
    uint32_t PEC_TERM:1;                /**< bit:     11  If this bit is 1, a copy of the PEC register is transmitted when WriteCount is 0. After the PEC register is read, both the PEC register and this bit are cleared to 0. */
    uint32_t READM:1;                   /**< bit:     12  If this bit is 1, then the ReadCount field is replaced by the byte that is read from the SMBus when ReadCount[7:0] is 1. After ReadCount[7:0] is updated, this bit is cleared to 0. */
    uint32_t RD_PEC:1;                  /**< bit:     13  If this bit is 0, reading from the SMBus stops when ReadCount reaches 0. If this bit is 1, reading continues when ReadCount is 0 for one more byte. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t WR_CNT:8;                  /**< bit: 16..23  This field is a count of the number of bytes to transmit to the SMBus from the SMBus Master Transmit Buffer Register It is decremented by 1 for each byte written to the SMBus from the SMBus Master Transmit Buffer Register. */
    uint32_t RD_CNT:8;                  /**< bit: 24..31  This field is a count of the number of bytes to read in from the SMBus to the SMBus Master Receive Buffer Register and must be greater than 0 in order for the Master State Machine to initiate a read phase. It is decremented by 1 for each byte read from the SMBus into the SMBus Master Receive Buffer Register. It can be overwritten by the first byte read in from the SMBus. */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t START:1;                   /**< bit:      8  If this bit is x, send a Start bit on the SMBus before the first byte of the WriteCount is sent to the SMBus transmitter. */
    uint32_t :23;                       /**< bit:  9..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SMB_MCMD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_MCMD_OFFSET                     (0x0C)                                        /**<  (SMB_MCMD) SMBus Master Command Register  Offset */
#define SMB_MCMD_RESETVALUE                 _U_(0x00)                                     /**<  (SMB_MCMD) SMBus Master Command Register  Reset Value */

#define SMB_MCMD_MRUN_Pos                   0                                              /**< (SMB_MCMD) While this bit is 1, transfer bytes over SMBus. As long as WriteCount is non-zero, a byte from the Master Transmit Buffer is transmitted to the slave device and WriteCount is decremented. Position */
#define SMB_MCMD_MRUN_Msk                   (_U_(0x1) << SMB_MCMD_MRUN_Pos)                /**< (SMB_MCMD) While this bit is 1, transfer bytes over SMBus. As long as WriteCount is non-zero, a byte from the Master Transmit Buffer is transmitted to the slave device and WriteCount is decremented. Mask */
#define SMB_MCMD_MRUN                       SMB_MCMD_MRUN_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_MRUN_Msk instead */
#define SMB_MCMD_MPROCEED_Pos               1                                              /**< (SMB_MCMD) When this bit is 0, the Master State Machine does not transition out of the IDLE or PAUSE states. When this bit is 1, the Master State Machine immediately transitions to the WAIT-BUSBUSY and MRUN-RECEIVE states, respectively. Position */
#define SMB_MCMD_MPROCEED_Msk               (_U_(0x1) << SMB_MCMD_MPROCEED_Pos)            /**< (SMB_MCMD) When this bit is 0, the Master State Machine does not transition out of the IDLE or PAUSE states. When this bit is 1, the Master State Machine immediately transitions to the WAIT-BUSBUSY and MRUN-RECEIVE states, respectively. Mask */
#define SMB_MCMD_MPROCEED                   SMB_MCMD_MPROCEED_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_MPROCEED_Msk instead */
#define SMB_MCMD_START0_Pos                 8                                              /**< (SMB_MCMD) If this bit is 1, send a Start bit on the SMBus before the first byte of the WriteCount is sent to the SMBus transmitter. Position */
#define SMB_MCMD_START0_Msk                 (_U_(0x1) << SMB_MCMD_START0_Pos)              /**< (SMB_MCMD) If this bit is 1, send a Start bit on the SMBus before the first byte of the WriteCount is sent to the SMBus transmitter. Mask */
#define SMB_MCMD_START0                     SMB_MCMD_START0_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_START0_Msk instead */
#define SMB_MCMD_STARTN_Pos                 9                                              /**< (SMB_MCMD) If this bit is 1, send a Start bit just before the last byte of the WriteCount is sent to the SMBus transmitter. Position */
#define SMB_MCMD_STARTN_Msk                 (_U_(0x1) << SMB_MCMD_STARTN_Pos)              /**< (SMB_MCMD) If this bit is 1, send a Start bit just before the last byte of the WriteCount is sent to the SMBus transmitter. Mask */
#define SMB_MCMD_STARTN                     SMB_MCMD_STARTN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_STARTN_Msk instead */
#define SMB_MCMD_STOP_Pos                   10                                             /**< (SMB_MCMD) If this bit is 1, send a Stop bit after the transaction completes. Position */
#define SMB_MCMD_STOP_Msk                   (_U_(0x1) << SMB_MCMD_STOP_Pos)                /**< (SMB_MCMD) If this bit is 1, send a Stop bit after the transaction completes. Mask */
#define SMB_MCMD_STOP                       SMB_MCMD_STOP_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_STOP_Msk instead */
#define SMB_MCMD_PEC_TERM_Pos               11                                             /**< (SMB_MCMD) If this bit is 1, a copy of the PEC register is transmitted when WriteCount is 0. After the PEC register is read, both the PEC register and this bit are cleared to 0. Position */
#define SMB_MCMD_PEC_TERM_Msk               (_U_(0x1) << SMB_MCMD_PEC_TERM_Pos)            /**< (SMB_MCMD) If this bit is 1, a copy of the PEC register is transmitted when WriteCount is 0. After the PEC register is read, both the PEC register and this bit are cleared to 0. Mask */
#define SMB_MCMD_PEC_TERM                   SMB_MCMD_PEC_TERM_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_PEC_TERM_Msk instead */
#define SMB_MCMD_READM_Pos                  12                                             /**< (SMB_MCMD) If this bit is 1, then the ReadCount field is replaced by the byte that is read from the SMBus when ReadCount[7:0] is 1. After ReadCount[7:0] is updated, this bit is cleared to 0. Position */
#define SMB_MCMD_READM_Msk                  (_U_(0x1) << SMB_MCMD_READM_Pos)               /**< (SMB_MCMD) If this bit is 1, then the ReadCount field is replaced by the byte that is read from the SMBus when ReadCount[7:0] is 1. After ReadCount[7:0] is updated, this bit is cleared to 0. Mask */
#define SMB_MCMD_READM                      SMB_MCMD_READM_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_READM_Msk instead */
#define SMB_MCMD_RD_PEC_Pos                 13                                             /**< (SMB_MCMD) If this bit is 0, reading from the SMBus stops when ReadCount reaches 0. If this bit is 1, reading continues when ReadCount is 0 for one more byte. Position */
#define SMB_MCMD_RD_PEC_Msk                 (_U_(0x1) << SMB_MCMD_RD_PEC_Pos)              /**< (SMB_MCMD) If this bit is 0, reading from the SMBus stops when ReadCount reaches 0. If this bit is 1, reading continues when ReadCount is 0 for one more byte. Mask */
#define SMB_MCMD_RD_PEC                     SMB_MCMD_RD_PEC_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_MCMD_RD_PEC_Msk instead */
#define SMB_MCMD_WR_CNT_Pos                 16                                             /**< (SMB_MCMD) This field is a count of the number of bytes to transmit to the SMBus from the SMBus Master Transmit Buffer Register It is decremented by 1 for each byte written to the SMBus from the SMBus Master Transmit Buffer Register. Position */
#define SMB_MCMD_WR_CNT_Msk                 (_U_(0xFF) << SMB_MCMD_WR_CNT_Pos)             /**< (SMB_MCMD) This field is a count of the number of bytes to transmit to the SMBus from the SMBus Master Transmit Buffer Register It is decremented by 1 for each byte written to the SMBus from the SMBus Master Transmit Buffer Register. Mask */
#define SMB_MCMD_WR_CNT(value)              (SMB_MCMD_WR_CNT_Msk & ((value) << SMB_MCMD_WR_CNT_Pos))
#define SMB_MCMD_RD_CNT_Pos                 24                                             /**< (SMB_MCMD) This field is a count of the number of bytes to read in from the SMBus to the SMBus Master Receive Buffer Register and must be greater than 0 in order for the Master State Machine to initiate a read phase. It is decremented by 1 for each byte read from the SMBus into the SMBus Master Receive Buffer Register. It can be overwritten by the first byte read in from the SMBus. Position */
#define SMB_MCMD_RD_CNT_Msk                 (_U_(0xFF) << SMB_MCMD_RD_CNT_Pos)             /**< (SMB_MCMD) This field is a count of the number of bytes to read in from the SMBus to the SMBus Master Receive Buffer Register and must be greater than 0 in order for the Master State Machine to initiate a read phase. It is decremented by 1 for each byte read from the SMBus into the SMBus Master Receive Buffer Register. It can be overwritten by the first byte read in from the SMBus. Mask */
#define SMB_MCMD_RD_CNT(value)              (SMB_MCMD_RD_CNT_Msk & ((value) << SMB_MCMD_RD_CNT_Pos))
#define SMB_MCMD_MASK                       _U_(0xFFFF3F03)                                /**< \deprecated (SMB_MCMD) Register MASK  (Use SMB_MCMD_Msk instead)  */
#define SMB_MCMD_Msk                        _U_(0xFFFF3F03)                                /**< (SMB_MCMD) Register Mask  */

#define SMB_MCMD_START_Pos                  8                                              /**< (SMB_MCMD Position) If this bit is x, send a Start bit on the SMBus before the first byte of the WriteCount is sent to the SMBus transmitter. */
#define SMB_MCMD_START_Msk                  (_U_(0x1) << SMB_MCMD_START_Pos)               /**< (SMB_MCMD Mask) START */
#define SMB_MCMD_START(value)               (SMB_MCMD_START_Msk & ((value) << SMB_MCMD_START_Pos))  

/* -------- SMB_SCMD : (SMB Offset: 0x10) (R/W 32) SMBus Slave Command Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRUN:1;                    /**< bit:      0  Setting this bit to 1 enables the Slave State Machine to operate. */
    uint32_t SPROCEED:1;                /**< bit:      1  When this bit is 0, the Slave State Machine does not transition out of the IDLE, REPEAT_START_WRITE or REPEAT_START_READ states. When this bit is 1, the Slave State Machine immediately transitions to the START_WAIT, RECEIVE and TRANSMIT states, respectively. */
    uint32_t PEC:1;                     /**< bit:      2  If Slave_WriteCount is 0 and Slave_PEC is 1 when the Master requests data, the PEC Register is copied to the DATA register. After the PEC Register is copied to the SMBus, the PEC Register is cleared and Slave_PEC is set to 0. */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t WR_CNT:8;                  /**< bit:  8..15  This field is set to the number of bytes software expects to send to the Master. */
    uint32_t RD_CNT:8;                  /**< bit: 16..23  This field is decremented each time a byte is copied from DATA to the SMBus Slave Receive Buffer Register. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_SCMD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_SCMD_OFFSET                     (0x10)                                        /**<  (SMB_SCMD) SMBus Slave Command Register  Offset */
#define SMB_SCMD_RESETVALUE                 _U_(0x00)                                     /**<  (SMB_SCMD) SMBus Slave Command Register  Reset Value */

#define SMB_SCMD_SRUN_Pos                   0                                              /**< (SMB_SCMD) Setting this bit to 1 enables the Slave State Machine to operate. Position */
#define SMB_SCMD_SRUN_Msk                   (_U_(0x1) << SMB_SCMD_SRUN_Pos)                /**< (SMB_SCMD) Setting this bit to 1 enables the Slave State Machine to operate. Mask */
#define SMB_SCMD_SRUN                       SMB_SCMD_SRUN_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_SCMD_SRUN_Msk instead */
#define SMB_SCMD_SPROCEED_Pos               1                                              /**< (SMB_SCMD) When this bit is 0, the Slave State Machine does not transition out of the IDLE, REPEAT_START_WRITE or REPEAT_START_READ states. When this bit is 1, the Slave State Machine immediately transitions to the START_WAIT, RECEIVE and TRANSMIT states, respectively. Position */
#define SMB_SCMD_SPROCEED_Msk               (_U_(0x1) << SMB_SCMD_SPROCEED_Pos)            /**< (SMB_SCMD) When this bit is 0, the Slave State Machine does not transition out of the IDLE, REPEAT_START_WRITE or REPEAT_START_READ states. When this bit is 1, the Slave State Machine immediately transitions to the START_WAIT, RECEIVE and TRANSMIT states, respectively. Mask */
#define SMB_SCMD_SPROCEED                   SMB_SCMD_SPROCEED_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_SCMD_SPROCEED_Msk instead */
#define SMB_SCMD_PEC_Pos                    2                                              /**< (SMB_SCMD) If Slave_WriteCount is 0 and Slave_PEC is 1 when the Master requests data, the PEC Register is copied to the DATA register. After the PEC Register is copied to the SMBus, the PEC Register is cleared and Slave_PEC is set to 0. Position */
#define SMB_SCMD_PEC_Msk                    (_U_(0x1) << SMB_SCMD_PEC_Pos)                 /**< (SMB_SCMD) If Slave_WriteCount is 0 and Slave_PEC is 1 when the Master requests data, the PEC Register is copied to the DATA register. After the PEC Register is copied to the SMBus, the PEC Register is cleared and Slave_PEC is set to 0. Mask */
#define SMB_SCMD_PEC                        SMB_SCMD_PEC_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_SCMD_PEC_Msk instead */
#define SMB_SCMD_WR_CNT_Pos                 8                                              /**< (SMB_SCMD) This field is set to the number of bytes software expects to send to the Master. Position */
#define SMB_SCMD_WR_CNT_Msk                 (_U_(0xFF) << SMB_SCMD_WR_CNT_Pos)             /**< (SMB_SCMD) This field is set to the number of bytes software expects to send to the Master. Mask */
#define SMB_SCMD_WR_CNT(value)              (SMB_SCMD_WR_CNT_Msk & ((value) << SMB_SCMD_WR_CNT_Pos))
#define SMB_SCMD_RD_CNT_Pos                 16                                             /**< (SMB_SCMD) This field is decremented each time a byte is copied from DATA to the SMBus Slave Receive Buffer Register. Position */
#define SMB_SCMD_RD_CNT_Msk                 (_U_(0xFF) << SMB_SCMD_RD_CNT_Pos)             /**< (SMB_SCMD) This field is decremented each time a byte is copied from DATA to the SMBus Slave Receive Buffer Register. Mask */
#define SMB_SCMD_RD_CNT(value)              (SMB_SCMD_RD_CNT_Msk & ((value) << SMB_SCMD_RD_CNT_Pos))
#define SMB_SCMD_MASK                       _U_(0xFFFF07)                                  /**< \deprecated (SMB_SCMD) Register MASK  (Use SMB_SCMD_Msk instead)  */
#define SMB_SCMD_Msk                        _U_(0xFFFF07)                                  /**< (SMB_SCMD) Register Mask  */


/* -------- SMB_PEC : (SMB Offset: 0x14) (R/W 32) Packet Error Check (PEC) Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PEC:8;                     /**< bit:   0..7  The SMBus Packet Error Check (PEC) byte. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_PEC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_PEC_OFFSET                      (0x14)                                        /**<  (SMB_PEC) Packet Error Check (PEC) Register  Offset */
#define SMB_PEC_RESETVALUE                  _U_(0x00)                                     /**<  (SMB_PEC) Packet Error Check (PEC) Register  Reset Value */

#define SMB_PEC_PEC_Pos                     0                                              /**< (SMB_PEC) The SMBus Packet Error Check (PEC) byte. Position */
#define SMB_PEC_PEC_Msk                     (_U_(0xFF) << SMB_PEC_PEC_Pos)                 /**< (SMB_PEC) The SMBus Packet Error Check (PEC) byte. Mask */
#define SMB_PEC_PEC(value)                  (SMB_PEC_PEC_Msk & ((value) << SMB_PEC_PEC_Pos))
#define SMB_PEC_MASK                        _U_(0xFF)                                      /**< \deprecated (SMB_PEC) Register MASK  (Use SMB_PEC_Msk instead)  */
#define SMB_PEC_Msk                         _U_(0xFF)                                      /**< (SMB_PEC) Register Mask  */


/* -------- SMB_RSHTM : (SMB Offset: 0x18) (R/W 32) Repeated Start Hold Time Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RSHTM:8;                   /**< bit:   0..7  This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold      the clock until the Hold Time for the repeated Start Bit has been satisfied. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_RSHTM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_RSHTM_OFFSET                    (0x18)                                        /**<  (SMB_RSHTM) Repeated Start Hold Time Register  Offset */
#define SMB_RSHTM_RESETVALUE                _U_(0x4D)                                     /**<  (SMB_RSHTM) Repeated Start Hold Time Register  Reset Value */

#define SMB_RSHTM_RSHTM_Pos                 0                                              /**< (SMB_RSHTM) This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold      the clock until the Hold Time for the repeated Start Bit has been satisfied. Position */
#define SMB_RSHTM_RSHTM_Msk                 (_U_(0xFF) << SMB_RSHTM_RSHTM_Pos)             /**< (SMB_RSHTM) This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold      the clock until the Hold Time for the repeated Start Bit has been satisfied. Mask */
#define SMB_RSHTM_RSHTM(value)              (SMB_RSHTM_RSHTM_Msk & ((value) << SMB_RSHTM_RSHTM_Pos))
#define SMB_RSHTM_MASK                      _U_(0xFF)                                      /**< \deprecated (SMB_RSHTM) Register MASK  (Use SMB_RSHTM_Msk instead)  */
#define SMB_RSHTM_Msk                       _U_(0xFF)                                      /**< (SMB_RSHTM) Register Mask  */


/* -------- SMB_EXTND_LEN : (SMB Offset: 0x1c) (R/ 32) Extended Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EXTND_LEN:8;               /**< bit:   0..7  Extended Length Register adds 8 MSB bits to the SMBUS Master/Slave Tx/Rx Length fields. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_EXTND_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_EXTND_LEN_OFFSET                (0x1C)                                        /**<  (SMB_EXTND_LEN) Extended Length Register  Offset */
#define SMB_EXTND_LEN_RESETVALUE            _U_(0x00)                                     /**<  (SMB_EXTND_LEN) Extended Length Register  Reset Value */

#define SMB_EXTND_LEN_EXTND_LEN_Pos         0                                              /**< (SMB_EXTND_LEN) Extended Length Register adds 8 MSB bits to the SMBUS Master/Slave Tx/Rx Length fields. Position */
#define SMB_EXTND_LEN_EXTND_LEN_Msk         (_U_(0xFF) << SMB_EXTND_LEN_EXTND_LEN_Pos)     /**< (SMB_EXTND_LEN) Extended Length Register adds 8 MSB bits to the SMBUS Master/Slave Tx/Rx Length fields. Mask */
#define SMB_EXTND_LEN_EXTND_LEN(value)      (SMB_EXTND_LEN_EXTND_LEN_Msk & ((value) << SMB_EXTND_LEN_EXTND_LEN_Pos))
#define SMB_EXTND_LEN_MASK                  _U_(0xFF)                                      /**< \deprecated (SMB_EXTND_LEN) Register MASK  (Use SMB_EXTND_LEN_Msk instead)  */
#define SMB_EXTND_LEN_Msk                   _U_(0xFF)                                      /**< (SMB_EXTND_LEN) Register Mask  */


/* -------- SMB_COMPL : (SMB Offset: 0x20) (R/W 32) Completion Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t DTEN:1;                    /**< bit:      2  When DTEN is asserted ('1'), Device Time-out checking is enabled. When DTEN is not asserted ('0'), Device Time-out checking is disabled. */
    uint32_t MCEN:1;                    /**< bit:      3  When MCEN is asserted ('1'), Master Cumulative Time-Out checking is enabled. When MCEN is not asserted ('0'), Master Cumulative Time-Out checking is disabled. */
    uint32_t SCEN:1;                    /**< bit:      4  When SCEN is asserted ('1'), Slave Cumulative Time-Out checking is enabled. When SCEN is not asserted ('0'), Slave Cumulative Time-Out checking is disabled. */
    uint32_t BIDEN:1;                   /**< bit:      5  When BIDEN is asserted ('1'), Bus Idle Detect Time-Out checking is enabled. When BIDEN is not asserted ('0'), Bus Idle Detect Time-Out checking is disabled. */
    uint32_t TIMERR:1;                  /**< bit:      6  The Time-out Error Detected bit (TIMERR) is asserted ('1') whenever any of the enabled time-out error detect status bits (CHDH, CHDL, SCTO, MCTO and DTO) are asserted. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t DTO:1;                     /**< bit:      8  DTO is the Device Time-out bit. (R/WC)   */
    uint32_t MCTO:1;                    /**< bit:      9  MCTO is the Master Cumulative Time-out bit. (R/WC) */
    uint32_t SCTO:1;                    /**< bit:     10  SCTO is the Slave Cumulative Time-out bit(R/WC) */
    uint32_t CHDL:1;                    /**< bit:     11  CHDL is the clock high time-out detect bit(R/WC) */
    uint32_t CHDH:1;                    /**< bit:     12  CHDH is the bus idle time-out detect bit(R/WC) */
    uint32_t BER:1;                     /**< bit:     13  If this bit is 1, the BER bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) */
    uint32_t LAB:1;                     /**< bit:     14  If this bit is 1, the LAB bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) */
    uint32_t :1;                        /**< bit:     15  Reserved */
    uint32_t SNAKR:1;                   /**< bit:     16  If this bit is 1, the Slave state machine sent a NACK to the transmitting Master while the Slave was receiving data from the SMBus interface. */
    uint32_t STR:1;                     /**< bit:     17  0: Slave has just finished the receive phase of a transaction.                 1: Slave has just finished the transmit phase of a transaction. */
    uint32_t :1;                        /**< bit:     18  Reserved */
    uint32_t SPROT:1;                   /**< bit:     19  If this bit is 1, the WriteCount[7:0] counter in the Slave state machine either counted down to 0 before the Master sent a NACK signal, or the Slave received a NACK signal before the counter reached 0. */
    uint32_t REP_RD:1;                  /**< bit:     20  If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. */
    uint32_t REP_WR:1;                  /**< bit:     21  If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. */
    uint32_t :2;                        /**< bit: 22..23  Reserved */
    uint32_t MNAKX:1;                   /**< bit:     24  If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) */
    uint32_t MTR:1;                     /**< bit:     25  0: Master has just finished the receive phase of a transaction.                 1: Master has just finished the transmit phase of a transaction. */
    uint32_t :3;                        /**< bit: 26..28  Reserved */
    uint32_t IDLE:1;                    /**< bit:     29  This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) */
    uint32_t MDONE:1;                   /**< bit:     30  If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) */
    uint32_t SDONE:1;                   /**< bit:     31  If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_COMPL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_COMPL_OFFSET                    (0x20)                                        /**<  (SMB_COMPL) Completion Register  Offset */
#define SMB_COMPL_RESETVALUE                _U_(0x00)                                     /**<  (SMB_COMPL) Completion Register  Reset Value */

#define SMB_COMPL_DTEN_Pos                  2                                              /**< (SMB_COMPL) When DTEN is asserted ('1'), Device Time-out checking is enabled. When DTEN is not asserted ('0'), Device Time-out checking is disabled. Position */
#define SMB_COMPL_DTEN_Msk                  (_U_(0x1) << SMB_COMPL_DTEN_Pos)               /**< (SMB_COMPL) When DTEN is asserted ('1'), Device Time-out checking is enabled. When DTEN is not asserted ('0'), Device Time-out checking is disabled. Mask */
#define SMB_COMPL_DTEN                      SMB_COMPL_DTEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_DTEN_Msk instead */
#define SMB_COMPL_MCEN_Pos                  3                                              /**< (SMB_COMPL) When MCEN is asserted ('1'), Master Cumulative Time-Out checking is enabled. When MCEN is not asserted ('0'), Master Cumulative Time-Out checking is disabled. Position */
#define SMB_COMPL_MCEN_Msk                  (_U_(0x1) << SMB_COMPL_MCEN_Pos)               /**< (SMB_COMPL) When MCEN is asserted ('1'), Master Cumulative Time-Out checking is enabled. When MCEN is not asserted ('0'), Master Cumulative Time-Out checking is disabled. Mask */
#define SMB_COMPL_MCEN                      SMB_COMPL_MCEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_MCEN_Msk instead */
#define SMB_COMPL_SCEN_Pos                  4                                              /**< (SMB_COMPL) When SCEN is asserted ('1'), Slave Cumulative Time-Out checking is enabled. When SCEN is not asserted ('0'), Slave Cumulative Time-Out checking is disabled. Position */
#define SMB_COMPL_SCEN_Msk                  (_U_(0x1) << SMB_COMPL_SCEN_Pos)               /**< (SMB_COMPL) When SCEN is asserted ('1'), Slave Cumulative Time-Out checking is enabled. When SCEN is not asserted ('0'), Slave Cumulative Time-Out checking is disabled. Mask */
#define SMB_COMPL_SCEN                      SMB_COMPL_SCEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_SCEN_Msk instead */
#define SMB_COMPL_BIDEN_Pos                 5                                              /**< (SMB_COMPL) When BIDEN is asserted ('1'), Bus Idle Detect Time-Out checking is enabled. When BIDEN is not asserted ('0'), Bus Idle Detect Time-Out checking is disabled. Position */
#define SMB_COMPL_BIDEN_Msk                 (_U_(0x1) << SMB_COMPL_BIDEN_Pos)              /**< (SMB_COMPL) When BIDEN is asserted ('1'), Bus Idle Detect Time-Out checking is enabled. When BIDEN is not asserted ('0'), Bus Idle Detect Time-Out checking is disabled. Mask */
#define SMB_COMPL_BIDEN                     SMB_COMPL_BIDEN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_BIDEN_Msk instead */
#define SMB_COMPL_TIMERR_Pos                6                                              /**< (SMB_COMPL) The Time-out Error Detected bit (TIMERR) is asserted ('1') whenever any of the enabled time-out error detect status bits (CHDH, CHDL, SCTO, MCTO and DTO) are asserted. Position */
#define SMB_COMPL_TIMERR_Msk                (_U_(0x1) << SMB_COMPL_TIMERR_Pos)             /**< (SMB_COMPL) The Time-out Error Detected bit (TIMERR) is asserted ('1') whenever any of the enabled time-out error detect status bits (CHDH, CHDL, SCTO, MCTO and DTO) are asserted. Mask */
#define SMB_COMPL_TIMERR                    SMB_COMPL_TIMERR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_TIMERR_Msk instead */
#define SMB_COMPL_DTO_Pos                   8                                              /**< (SMB_COMPL) DTO is the Device Time-out bit. (R/WC) Position */
#define SMB_COMPL_DTO_Msk                   (_U_(0x1) << SMB_COMPL_DTO_Pos)                /**< (SMB_COMPL) DTO is the Device Time-out bit. (R/WC) Mask */
#define SMB_COMPL_DTO                       SMB_COMPL_DTO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_DTO_Msk instead */
#define SMB_COMPL_MCTO_Pos                  9                                              /**< (SMB_COMPL) MCTO is the Master Cumulative Time-out bit. (R/WC) Position */
#define SMB_COMPL_MCTO_Msk                  (_U_(0x1) << SMB_COMPL_MCTO_Pos)               /**< (SMB_COMPL) MCTO is the Master Cumulative Time-out bit. (R/WC) Mask */
#define SMB_COMPL_MCTO                      SMB_COMPL_MCTO_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_MCTO_Msk instead */
#define SMB_COMPL_SCTO_Pos                  10                                             /**< (SMB_COMPL) SCTO is the Slave Cumulative Time-out bit(R/WC) Position */
#define SMB_COMPL_SCTO_Msk                  (_U_(0x1) << SMB_COMPL_SCTO_Pos)               /**< (SMB_COMPL) SCTO is the Slave Cumulative Time-out bit(R/WC) Mask */
#define SMB_COMPL_SCTO                      SMB_COMPL_SCTO_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_SCTO_Msk instead */
#define SMB_COMPL_CHDL_Pos                  11                                             /**< (SMB_COMPL) CHDL is the clock high time-out detect bit(R/WC) Position */
#define SMB_COMPL_CHDL_Msk                  (_U_(0x1) << SMB_COMPL_CHDL_Pos)               /**< (SMB_COMPL) CHDL is the clock high time-out detect bit(R/WC) Mask */
#define SMB_COMPL_CHDL                      SMB_COMPL_CHDL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_CHDL_Msk instead */
#define SMB_COMPL_CHDH_Pos                  12                                             /**< (SMB_COMPL) CHDH is the bus idle time-out detect bit(R/WC) Position */
#define SMB_COMPL_CHDH_Msk                  (_U_(0x1) << SMB_COMPL_CHDH_Pos)               /**< (SMB_COMPL) CHDH is the bus idle time-out detect bit(R/WC) Mask */
#define SMB_COMPL_CHDH                      SMB_COMPL_CHDH_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_CHDH_Msk instead */
#define SMB_COMPL_BER_Pos                   13                                             /**< (SMB_COMPL) If this bit is 1, the BER bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Position */
#define SMB_COMPL_BER_Msk                   (_U_(0x1) << SMB_COMPL_BER_Pos)                /**< (SMB_COMPL) If this bit is 1, the BER bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Mask */
#define SMB_COMPL_BER                       SMB_COMPL_BER_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_BER_Msk instead */
#define SMB_COMPL_LAB_Pos                   14                                             /**< (SMB_COMPL) If this bit is 1, the LAB bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Position */
#define SMB_COMPL_LAB_Msk                   (_U_(0x1) << SMB_COMPL_LAB_Pos)                /**< (SMB_COMPL) If this bit is 1, the LAB bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Mask */
#define SMB_COMPL_LAB                       SMB_COMPL_LAB_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_LAB_Msk instead */
#define SMB_COMPL_SNAKR_Pos                 16                                             /**< (SMB_COMPL) If this bit is 1, the Slave state machine sent a NACK to the transmitting Master while the Slave was receiving data from the SMBus interface. Position */
#define SMB_COMPL_SNAKR_Msk                 (_U_(0x1) << SMB_COMPL_SNAKR_Pos)              /**< (SMB_COMPL) If this bit is 1, the Slave state machine sent a NACK to the transmitting Master while the Slave was receiving data from the SMBus interface. Mask */
#define SMB_COMPL_SNAKR                     SMB_COMPL_SNAKR_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_SNAKR_Msk instead */
#define SMB_COMPL_STR_Pos                   17                                             /**< (SMB_COMPL) 0: Slave has just finished the receive phase of a transaction.                 1: Slave has just finished the transmit phase of a transaction. Position */
#define SMB_COMPL_STR_Msk                   (_U_(0x1) << SMB_COMPL_STR_Pos)                /**< (SMB_COMPL) 0: Slave has just finished the receive phase of a transaction.                 1: Slave has just finished the transmit phase of a transaction. Mask */
#define SMB_COMPL_STR                       SMB_COMPL_STR_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_STR_Msk instead */
#define SMB_COMPL_SPROT_Pos                 19                                             /**< (SMB_COMPL) If this bit is 1, the WriteCount[7:0] counter in the Slave state machine either counted down to 0 before the Master sent a NACK signal, or the Slave received a NACK signal before the counter reached 0. Position */
#define SMB_COMPL_SPROT_Msk                 (_U_(0x1) << SMB_COMPL_SPROT_Pos)              /**< (SMB_COMPL) If this bit is 1, the WriteCount[7:0] counter in the Slave state machine either counted down to 0 before the Master sent a NACK signal, or the Slave received a NACK signal before the counter reached 0. Mask */
#define SMB_COMPL_SPROT                     SMB_COMPL_SPROT_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_SPROT_Msk instead */
#define SMB_COMPL_REP_RD_Pos                20                                             /**< (SMB_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. Position */
#define SMB_COMPL_REP_RD_Msk                (_U_(0x1) << SMB_COMPL_REP_RD_Pos)             /**< (SMB_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. Mask */
#define SMB_COMPL_REP_RD                    SMB_COMPL_REP_RD_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_REP_RD_Msk instead */
#define SMB_COMPL_REP_WR_Pos                21                                             /**< (SMB_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. Position */
#define SMB_COMPL_REP_WR_Msk                (_U_(0x1) << SMB_COMPL_REP_WR_Pos)             /**< (SMB_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. Mask */
#define SMB_COMPL_REP_WR                    SMB_COMPL_REP_WR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_REP_WR_Msk instead */
#define SMB_COMPL_MNAKX_Pos                 24                                             /**< (SMB_COMPL) If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) Position */
#define SMB_COMPL_MNAKX_Msk                 (_U_(0x1) << SMB_COMPL_MNAKX_Pos)              /**< (SMB_COMPL) If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) Mask */
#define SMB_COMPL_MNAKX                     SMB_COMPL_MNAKX_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_MNAKX_Msk instead */
#define SMB_COMPL_MTR_Pos                   25                                             /**< (SMB_COMPL) 0: Master has just finished the receive phase of a transaction.                 1: Master has just finished the transmit phase of a transaction. Position */
#define SMB_COMPL_MTR_Msk                   (_U_(0x1) << SMB_COMPL_MTR_Pos)                /**< (SMB_COMPL) 0: Master has just finished the receive phase of a transaction.                 1: Master has just finished the transmit phase of a transaction. Mask */
#define SMB_COMPL_MTR                       SMB_COMPL_MTR_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_MTR_Msk instead */
#define SMB_COMPL_IDLE_Pos                  29                                             /**< (SMB_COMPL) This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) Position */
#define SMB_COMPL_IDLE_Msk                  (_U_(0x1) << SMB_COMPL_IDLE_Pos)               /**< (SMB_COMPL) This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) Mask */
#define SMB_COMPL_IDLE                      SMB_COMPL_IDLE_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_IDLE_Msk instead */
#define SMB_COMPL_MDONE_Pos                 30                                             /**< (SMB_COMPL) If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) Position */
#define SMB_COMPL_MDONE_Msk                 (_U_(0x1) << SMB_COMPL_MDONE_Pos)              /**< (SMB_COMPL) If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) Mask */
#define SMB_COMPL_MDONE                     SMB_COMPL_MDONE_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_MDONE_Msk instead */
#define SMB_COMPL_SDONE_Pos                 31                                             /**< (SMB_COMPL) If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) Position */
#define SMB_COMPL_SDONE_Msk                 (_U_(0x1) << SMB_COMPL_SDONE_Pos)              /**< (SMB_COMPL) If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) Mask */
#define SMB_COMPL_SDONE                     SMB_COMPL_SDONE_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_COMPL_SDONE_Msk instead */
#define SMB_COMPL_MASK                      _U_(0xE33B7F7C)                                /**< \deprecated (SMB_COMPL) Register MASK  (Use SMB_COMPL_Msk instead)  */
#define SMB_COMPL_Msk                       _U_(0xE33B7F7C)                                /**< (SMB_COMPL) Register Mask  */


/* -------- SMB_IDLSC : (SMB Offset: 0x24) (R/W 32) Idle Scaling Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t FAIR_BUS_IDL_MIN:12;       /**< bit:  0..11  This field defines the number of ticks of the baud clock required to satisfy the fairness protocol. The default value for this field sets the idle window to 31us, which is the appropriate value for a 100 KHz bus */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t FAIR_IDL_DLY:12;           /**< bit: 16..27  This field defines the number of ticks of the baud clock required to program the delay. The default value for this field sets the delay period to 32us, which is the appropriate value for a 100 KHz bus */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_IDLSC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_IDLSC_OFFSET                    (0x24)                                        /**<  (SMB_IDLSC) Idle Scaling Register  Offset */
#define SMB_IDLSC_RESETVALUE                _U_(0x1FC01ED)                                /**<  (SMB_IDLSC) Idle Scaling Register  Reset Value */

#define SMB_IDLSC_FAIR_BUS_IDL_MIN_Pos      0                                              /**< (SMB_IDLSC) This field defines the number of ticks of the baud clock required to satisfy the fairness protocol. The default value for this field sets the idle window to 31us, which is the appropriate value for a 100 KHz bus Position */
#define SMB_IDLSC_FAIR_BUS_IDL_MIN_Msk      (_U_(0xFFF) << SMB_IDLSC_FAIR_BUS_IDL_MIN_Pos)  /**< (SMB_IDLSC) This field defines the number of ticks of the baud clock required to satisfy the fairness protocol. The default value for this field sets the idle window to 31us, which is the appropriate value for a 100 KHz bus Mask */
#define SMB_IDLSC_FAIR_BUS_IDL_MIN(value)   (SMB_IDLSC_FAIR_BUS_IDL_MIN_Msk & ((value) << SMB_IDLSC_FAIR_BUS_IDL_MIN_Pos))
#define SMB_IDLSC_FAIR_IDL_DLY_Pos          16                                             /**< (SMB_IDLSC) This field defines the number of ticks of the baud clock required to program the delay. The default value for this field sets the delay period to 32us, which is the appropriate value for a 100 KHz bus Position */
#define SMB_IDLSC_FAIR_IDL_DLY_Msk          (_U_(0xFFF) << SMB_IDLSC_FAIR_IDL_DLY_Pos)     /**< (SMB_IDLSC) This field defines the number of ticks of the baud clock required to program the delay. The default value for this field sets the delay period to 32us, which is the appropriate value for a 100 KHz bus Mask */
#define SMB_IDLSC_FAIR_IDL_DLY(value)       (SMB_IDLSC_FAIR_IDL_DLY_Msk & ((value) << SMB_IDLSC_FAIR_IDL_DLY_Pos))
#define SMB_IDLSC_MASK                      _U_(0xFFF0FFF)                                 /**< \deprecated (SMB_IDLSC) Register MASK  (Use SMB_IDLSC_Msk instead)  */
#define SMB_IDLSC_Msk                       _U_(0xFFF0FFF)                                 /**< (SMB_IDLSC) Register Mask  */


/* -------- SMB_CFG : (SMB Offset: 0x28) (R/W 32) Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PORT_SEL:4;                /**< bit:   0..3  The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. */
    uint32_t TCEN:1;                    /**< bit:      4  When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled */
    uint32_t SLOW_CLK:1;                /**< bit:      5  When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. */
    uint32_t TEST:1;                    /**< bit:      6  Must be always written with 0.           */
    uint32_t PECEN:1;                   /**< bit:      7  When the PEC Enable bit (PECEN) is asserted ('1'), Hardware PEC Support is enabled */
    uint32_t FEN:1;                     /**< bit:      8  Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.      1=Input filtering is enabled; 0=Input filtering is disabled. */
    uint32_t RST:1;                     /**< bit:      9  When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. */
    uint32_t EN:1;                      /**< bit:     10  When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).                The ENAB bit must be asserted ('1') for normal operation. */
    uint32_t DSA:1;                     /**< bit:     11  0: Slave Address I2C Compatibility Mode (default). 1: SMBus Address Decode Mode */
    uint32_t FAIR:1;                    /**< bit:     12  If this bit is 1, the MCTP Fairness protocol is in effect. */
    uint32_t TEST0:1;                   /**< bit:     13  Must be always written with 0.           */
    uint32_t GC_DIS:1;                  /**< bit:     14  This is the General Call Disable bit.                0: the response to the General Call address as a slave is enabled                1: the response to the General Call address as a slave is disabled. */
    uint32_t CFG_PROMIS:1;              /**< bit:     15  This bit define the Mode of SM Bus Controler Mode of operation.         0= Normal Operation.         1=  Promiscuous Mode Enable. */
    uint32_t FLUSH_SXBUF:1;             /**< bit:     16  A write of a 1 to this bit forces the SMBus Slave Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. */
    uint32_t FLUSH_SRBUF:1;             /**< bit:     17  A write of a 1 to this bit forces the SMBus Slave Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. */
    uint32_t FLUSH_MXBUF:1;             /**< bit:     18  A write of a 1 to this bit forces the SMBus Master Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. */
    uint32_t FLUSH_MRBUF:1;             /**< bit:     19  A write of a 1 to this bit forces the SMBus Master Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. */
    uint32_t :8;                        /**< bit: 20..27  Reserved */
    uint32_t EN_AAS:1;                  /**< bit:     28  0: Disable the AAS, 1: Enable the AAS Interrupt */
    uint32_t ENIDI:1;                   /**< bit:     29  If this bit is 1, the Idle interrupt is enabled. If this bit is 0, the Idle interrupt is disabled. */
    uint32_t ENMI:1;                    /**< bit:     30  If this bit is 1, the Master Done interrupt is enabled. If this bit is 0, the Master Done interrupt is disabled. */
    uint32_t ENSI:1;                    /**< bit:     31  If this bit is 1, the Slave Done interrupt is enabled. If this bit is 0, the Slave Done interrupt is disabled */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :13;                       /**< bit:  0..12  Reserved */
    uint32_t TEST:1;                    /**< bit:     13  Must be always written with x.           */
    uint32_t :18;                       /**< bit: 14..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SMB_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_CFG_OFFSET                      (0x28)                                        /**<  (SMB_CFG) Configuration Register  Offset */
#define SMB_CFG_RESETVALUE                  _U_(0x00)                                     /**<  (SMB_CFG) Configuration Register  Reset Value */

#define SMB_CFG_PORT_SEL_Pos                0                                              /**< (SMB_CFG) The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. Position */
#define SMB_CFG_PORT_SEL_Msk                (_U_(0xF) << SMB_CFG_PORT_SEL_Pos)             /**< (SMB_CFG) The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. Mask */
#define SMB_CFG_PORT_SEL(value)             (SMB_CFG_PORT_SEL_Msk & ((value) << SMB_CFG_PORT_SEL_Pos))
#define SMB_CFG_TCEN_Pos                    4                                              /**< (SMB_CFG) When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled Position */
#define SMB_CFG_TCEN_Msk                    (_U_(0x1) << SMB_CFG_TCEN_Pos)                 /**< (SMB_CFG) When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled Mask */
#define SMB_CFG_TCEN                        SMB_CFG_TCEN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_TCEN_Msk instead */
#define SMB_CFG_SLOW_CLK_Pos                5                                              /**< (SMB_CFG) When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. Position */
#define SMB_CFG_SLOW_CLK_Msk                (_U_(0x1) << SMB_CFG_SLOW_CLK_Pos)             /**< (SMB_CFG) When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. Mask */
#define SMB_CFG_SLOW_CLK                    SMB_CFG_SLOW_CLK_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_SLOW_CLK_Msk instead */
#define SMB_CFG_TEST_Pos                    6                                              /**< (SMB_CFG) Must be always written with 0. Position */
#define SMB_CFG_TEST_Msk                    (_U_(0x1) << SMB_CFG_TEST_Pos)                 /**< (SMB_CFG) Must be always written with 0. Mask */
#define SMB_CFG_TEST                        SMB_CFG_TEST_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_TEST_Msk instead */
#define SMB_CFG_PECEN_Pos                   7                                              /**< (SMB_CFG) When the PEC Enable bit (PECEN) is asserted ('1'), Hardware PEC Support is enabled Position */
#define SMB_CFG_PECEN_Msk                   (_U_(0x1) << SMB_CFG_PECEN_Pos)                /**< (SMB_CFG) When the PEC Enable bit (PECEN) is asserted ('1'), Hardware PEC Support is enabled Mask */
#define SMB_CFG_PECEN                       SMB_CFG_PECEN_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_PECEN_Msk instead */
#define SMB_CFG_FEN_Pos                     8                                              /**< (SMB_CFG) Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.      1=Input filtering is enabled; 0=Input filtering is disabled. Position */
#define SMB_CFG_FEN_Msk                     (_U_(0x1) << SMB_CFG_FEN_Pos)                  /**< (SMB_CFG) Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.      1=Input filtering is enabled; 0=Input filtering is disabled. Mask */
#define SMB_CFG_FEN                         SMB_CFG_FEN_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FEN_Msk instead */
#define SMB_CFG_RST_Pos                     9                                              /**< (SMB_CFG) When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. Position */
#define SMB_CFG_RST_Msk                     (_U_(0x1) << SMB_CFG_RST_Pos)                  /**< (SMB_CFG) When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. Mask */
#define SMB_CFG_RST                         SMB_CFG_RST_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_RST_Msk instead */
#define SMB_CFG_EN_Pos                      10                                             /**< (SMB_CFG) When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).                The ENAB bit must be asserted ('1') for normal operation. Position */
#define SMB_CFG_EN_Msk                      (_U_(0x1) << SMB_CFG_EN_Pos)                   /**< (SMB_CFG) When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).                The ENAB bit must be asserted ('1') for normal operation. Mask */
#define SMB_CFG_EN                          SMB_CFG_EN_Msk                                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_EN_Msk instead */
#define SMB_CFG_DSA_Pos                     11                                             /**< (SMB_CFG) 0: Slave Address I2C Compatibility Mode (default). 1: SMBus Address Decode Mode Position */
#define SMB_CFG_DSA_Msk                     (_U_(0x1) << SMB_CFG_DSA_Pos)                  /**< (SMB_CFG) 0: Slave Address I2C Compatibility Mode (default). 1: SMBus Address Decode Mode Mask */
#define SMB_CFG_DSA                         SMB_CFG_DSA_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_DSA_Msk instead */
#define SMB_CFG_FAIR_Pos                    12                                             /**< (SMB_CFG) If this bit is 1, the MCTP Fairness protocol is in effect. Position */
#define SMB_CFG_FAIR_Msk                    (_U_(0x1) << SMB_CFG_FAIR_Pos)                 /**< (SMB_CFG) If this bit is 1, the MCTP Fairness protocol is in effect. Mask */
#define SMB_CFG_FAIR                        SMB_CFG_FAIR_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FAIR_Msk instead */
#define SMB_CFG_TEST0_Pos                   13                                             /**< (SMB_CFG) Must be always written with 0. Position */
#define SMB_CFG_TEST0_Msk                   (_U_(0x1) << SMB_CFG_TEST0_Pos)                /**< (SMB_CFG) Must be always written with 0. Mask */
#define SMB_CFG_TEST0                       SMB_CFG_TEST0_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_TEST0_Msk instead */
#define SMB_CFG_GC_DIS_Pos                  14                                             /**< (SMB_CFG) This is the General Call Disable bit.                0: the response to the General Call address as a slave is enabled                1: the response to the General Call address as a slave is disabled. Position */
#define SMB_CFG_GC_DIS_Msk                  (_U_(0x1) << SMB_CFG_GC_DIS_Pos)               /**< (SMB_CFG) This is the General Call Disable bit.                0: the response to the General Call address as a slave is enabled                1: the response to the General Call address as a slave is disabled. Mask */
#define SMB_CFG_GC_DIS                      SMB_CFG_GC_DIS_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_GC_DIS_Msk instead */
#define SMB_CFG_CFG_PROMIS_Pos              15                                             /**< (SMB_CFG) This bit define the Mode of SM Bus Controler Mode of operation.         0= Normal Operation.         1=  Promiscuous Mode Enable. Position */
#define SMB_CFG_CFG_PROMIS_Msk              (_U_(0x1) << SMB_CFG_CFG_PROMIS_Pos)           /**< (SMB_CFG) This bit define the Mode of SM Bus Controler Mode of operation.         0= Normal Operation.         1=  Promiscuous Mode Enable. Mask */
#define SMB_CFG_CFG_PROMIS                  SMB_CFG_CFG_PROMIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_CFG_PROMIS_Msk instead */
#define SMB_CFG_FLUSH_SXBUF_Pos             16                                             /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Slave Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Position */
#define SMB_CFG_FLUSH_SXBUF_Msk             (_U_(0x1) << SMB_CFG_FLUSH_SXBUF_Pos)          /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Slave Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Mask */
#define SMB_CFG_FLUSH_SXBUF                 SMB_CFG_FLUSH_SXBUF_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FLUSH_SXBUF_Msk instead */
#define SMB_CFG_FLUSH_SRBUF_Pos             17                                             /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Slave Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Position */
#define SMB_CFG_FLUSH_SRBUF_Msk             (_U_(0x1) << SMB_CFG_FLUSH_SRBUF_Pos)          /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Slave Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Mask */
#define SMB_CFG_FLUSH_SRBUF                 SMB_CFG_FLUSH_SRBUF_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FLUSH_SRBUF_Msk instead */
#define SMB_CFG_FLUSH_MXBUF_Pos             18                                             /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Master Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Position */
#define SMB_CFG_FLUSH_MXBUF_Msk             (_U_(0x1) << SMB_CFG_FLUSH_MXBUF_Pos)          /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Master Transmit Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Mask */
#define SMB_CFG_FLUSH_MXBUF                 SMB_CFG_FLUSH_MXBUF_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FLUSH_MXBUF_Msk instead */
#define SMB_CFG_FLUSH_MRBUF_Pos             19                                             /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Master Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Position */
#define SMB_CFG_FLUSH_MRBUF_Msk             (_U_(0x1) << SMB_CFG_FLUSH_MRBUF_Pos)          /**< (SMB_CFG) A write of a 1 to this bit forces the SMBus Master Receive Buffer Register to be marked empty. A write of 0 has no effect. This is a self-clearing bit. Mask */
#define SMB_CFG_FLUSH_MRBUF                 SMB_CFG_FLUSH_MRBUF_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_FLUSH_MRBUF_Msk instead */
#define SMB_CFG_EN_AAS_Pos                  28                                             /**< (SMB_CFG) 0: Disable the AAS, 1: Enable the AAS Interrupt Position */
#define SMB_CFG_EN_AAS_Msk                  (_U_(0x1) << SMB_CFG_EN_AAS_Pos)               /**< (SMB_CFG) 0: Disable the AAS, 1: Enable the AAS Interrupt Mask */
#define SMB_CFG_EN_AAS                      SMB_CFG_EN_AAS_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_EN_AAS_Msk instead */
#define SMB_CFG_ENIDI_Pos                   29                                             /**< (SMB_CFG) If this bit is 1, the Idle interrupt is enabled. If this bit is 0, the Idle interrupt is disabled. Position */
#define SMB_CFG_ENIDI_Msk                   (_U_(0x1) << SMB_CFG_ENIDI_Pos)                /**< (SMB_CFG) If this bit is 1, the Idle interrupt is enabled. If this bit is 0, the Idle interrupt is disabled. Mask */
#define SMB_CFG_ENIDI                       SMB_CFG_ENIDI_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_ENIDI_Msk instead */
#define SMB_CFG_ENMI_Pos                    30                                             /**< (SMB_CFG) If this bit is 1, the Master Done interrupt is enabled. If this bit is 0, the Master Done interrupt is disabled. Position */
#define SMB_CFG_ENMI_Msk                    (_U_(0x1) << SMB_CFG_ENMI_Pos)                 /**< (SMB_CFG) If this bit is 1, the Master Done interrupt is enabled. If this bit is 0, the Master Done interrupt is disabled. Mask */
#define SMB_CFG_ENMI                        SMB_CFG_ENMI_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_ENMI_Msk instead */
#define SMB_CFG_ENSI_Pos                    31                                             /**< (SMB_CFG) If this bit is 1, the Slave Done interrupt is enabled. If this bit is 0, the Slave Done interrupt is disabled Position */
#define SMB_CFG_ENSI_Msk                    (_U_(0x1) << SMB_CFG_ENSI_Pos)                 /**< (SMB_CFG) If this bit is 1, the Slave Done interrupt is enabled. If this bit is 0, the Slave Done interrupt is disabled Mask */
#define SMB_CFG_ENSI                        SMB_CFG_ENSI_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_CFG_ENSI_Msk instead */
#define SMB_CFG_MASK                        _U_(0xF00FFFFF)                                /**< \deprecated (SMB_CFG) Register MASK  (Use SMB_CFG_Msk instead)  */
#define SMB_CFG_Msk                         _U_(0xF00FFFFF)                                /**< (SMB_CFG) Register Mask  */


/* -------- SMB_BUSCLK : (SMB Offset: 0x2c) (R/W 32) Bus Clock Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOW_PER:8;                 /**< bit:   0..7  This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. */
    uint32_t HIGH_PER:8;                /**< bit:  8..15  This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_BUSCLK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_BUSCLK_OFFSET                   (0x2C)                                        /**<  (SMB_BUSCLK) Bus Clock Register  Offset */
#define SMB_BUSCLK_RESETVALUE               _U_(0x4F4F)                                   /**<  (SMB_BUSCLK) Bus Clock Register  Reset Value */

#define SMB_BUSCLK_LOW_PER_Pos              0                                              /**< (SMB_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. Position */
#define SMB_BUSCLK_LOW_PER_Msk              (_U_(0xFF) << SMB_BUSCLK_LOW_PER_Pos)          /**< (SMB_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. Mask */
#define SMB_BUSCLK_LOW_PER(value)           (SMB_BUSCLK_LOW_PER_Msk & ((value) << SMB_BUSCLK_LOW_PER_Pos))
#define SMB_BUSCLK_HIGH_PER_Pos             8                                              /**< (SMB_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. Position */
#define SMB_BUSCLK_HIGH_PER_Msk             (_U_(0xFF) << SMB_BUSCLK_HIGH_PER_Pos)         /**< (SMB_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. Mask */
#define SMB_BUSCLK_HIGH_PER(value)          (SMB_BUSCLK_HIGH_PER_Msk & ((value) << SMB_BUSCLK_HIGH_PER_Pos))
#define SMB_BUSCLK_MASK                     _U_(0xFFFF)                                    /**< \deprecated (SMB_BUSCLK) Register MASK  (Use SMB_BUSCLK_Msk instead)  */
#define SMB_BUSCLK_Msk                      _U_(0xFFFF)                                    /**< (SMB_BUSCLK) Register Mask  */


/* -------- SMB_BLKID : (SMB Offset: 0x30) (R/ 8) Block ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ID:8;                      /**< bit:   0..7  Block ID.                                */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_BLKID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_BLKID_OFFSET                    (0x30)                                        /**<  (SMB_BLKID) Block ID Register  Offset */
#define SMB_BLKID_RESETVALUE                _U_(0x11)                                     /**<  (SMB_BLKID) Block ID Register  Reset Value */

#define SMB_BLKID_ID_Pos                    0                                              /**< (SMB_BLKID) Block ID. Position */
#define SMB_BLKID_ID_Msk                    (_U_(0xFF) << SMB_BLKID_ID_Pos)                /**< (SMB_BLKID) Block ID. Mask */
#define SMB_BLKID_ID(value)                 (SMB_BLKID_ID_Msk & ((value) << SMB_BLKID_ID_Pos))
#define SMB_BLKID_MASK                      _U_(0xFF)                                      /**< \deprecated (SMB_BLKID) Register MASK  (Use SMB_BLKID_Msk instead)  */
#define SMB_BLKID_Msk                       _U_(0xFF)                                      /**< (SMB_BLKID) Register Mask  */


/* -------- SMB_BLKREV : (SMB Offset: 0x34) (R/ 8) Revision Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  REV:8;                     /**< bit:   0..7  Block Revision Number                    */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_BLKREV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_BLKREV_OFFSET                   (0x34)                                        /**<  (SMB_BLKREV) Revision Register  Offset */
#define SMB_BLKREV_RESETVALUE               _U_(0x00)                                     /**<  (SMB_BLKREV) Revision Register  Reset Value */

#define SMB_BLKREV_REV_Pos                  0                                              /**< (SMB_BLKREV) Block Revision Number Position */
#define SMB_BLKREV_REV_Msk                  (_U_(0xFF) << SMB_BLKREV_REV_Pos)              /**< (SMB_BLKREV) Block Revision Number Mask */
#define SMB_BLKREV_REV(value)               (SMB_BLKREV_REV_Msk & ((value) << SMB_BLKREV_REV_Pos))
#define SMB_BLKREV_MASK                     _U_(0xFF)                                      /**< \deprecated (SMB_BLKREV) Register MASK  (Use SMB_BLKREV_Msk instead)  */
#define SMB_BLKREV_Msk                      _U_(0xFF)                                      /**< (SMB_BLKREV) Register Mask  */


/* -------- SMB_BBCTRL : (SMB Offset: 0x38) (R/W 32) Bit-Bang Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BBEN:1;                    /**< bit:      0  Bit-Bang Mode Enable. 0 - Bit Bang Mode Disabled. 1 - Bit Bang Mode Enabled */
    uint32_t CLDIR:1;                   /**< bit:      1  Bit-Bang Clock Direction. The CLDIR bit controls the direction of SCLK. 0 - Input, 1 - Output */
    uint32_t DADIR:1;                   /**< bit:      2  Bit-Bang Data Direction. The DADIR bit controls the direction of SDAT. 0 - Input. 1 - Output */
    uint32_t BBCLK:1;                   /**< bit:      3  Bit-Bang Clock. The BBCLK bit controls the state of SCLK when BBEN = and CLDIR = '1' */
    uint32_t BBDAT:1;                   /**< bit:      4  Bit-Bang Data. The BBDAT bit controls the state of SDAT when BBEN = and DADIR = '1' */
    uint32_t BBCLKI:1;                  /**< bit:      5  Bit-Bang Clock In. The BBCLKI bit always returns the state of SCLK. */
    uint32_t BBDATI:1;                  /**< bit:      6  Bit-Bang Data In. The BBDATI bit always returns the state of SDAT */
    uint32_t BBCTRLSTS:1;               /**< bit:      7  Bit-Bang Control Status.      0 = Disabled.      1 = Bit Bang SCL In and Bit Bang SDA In are continuously updated as long as the block is enabled. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_BBCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_BBCTRL_OFFSET                   (0x38)                                        /**<  (SMB_BBCTRL) Bit-Bang Control Register  Offset */
#define SMB_BBCTRL_RESETVALUE               _U_(0x60)                                     /**<  (SMB_BBCTRL) Bit-Bang Control Register  Reset Value */

#define SMB_BBCTRL_BBEN_Pos                 0                                              /**< (SMB_BBCTRL) Bit-Bang Mode Enable. 0 - Bit Bang Mode Disabled. 1 - Bit Bang Mode Enabled Position */
#define SMB_BBCTRL_BBEN_Msk                 (_U_(0x1) << SMB_BBCTRL_BBEN_Pos)              /**< (SMB_BBCTRL) Bit-Bang Mode Enable. 0 - Bit Bang Mode Disabled. 1 - Bit Bang Mode Enabled Mask */
#define SMB_BBCTRL_BBEN                     SMB_BBCTRL_BBEN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBEN_Msk instead */
#define SMB_BBCTRL_CLDIR_Pos                1                                              /**< (SMB_BBCTRL) Bit-Bang Clock Direction. The CLDIR bit controls the direction of SCLK. 0 - Input, 1 - Output Position */
#define SMB_BBCTRL_CLDIR_Msk                (_U_(0x1) << SMB_BBCTRL_CLDIR_Pos)             /**< (SMB_BBCTRL) Bit-Bang Clock Direction. The CLDIR bit controls the direction of SCLK. 0 - Input, 1 - Output Mask */
#define SMB_BBCTRL_CLDIR                    SMB_BBCTRL_CLDIR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_CLDIR_Msk instead */
#define SMB_BBCTRL_DADIR_Pos                2                                              /**< (SMB_BBCTRL) Bit-Bang Data Direction. The DADIR bit controls the direction of SDAT. 0 - Input. 1 - Output Position */
#define SMB_BBCTRL_DADIR_Msk                (_U_(0x1) << SMB_BBCTRL_DADIR_Pos)             /**< (SMB_BBCTRL) Bit-Bang Data Direction. The DADIR bit controls the direction of SDAT. 0 - Input. 1 - Output Mask */
#define SMB_BBCTRL_DADIR                    SMB_BBCTRL_DADIR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_DADIR_Msk instead */
#define SMB_BBCTRL_BBCLK_Pos                3                                              /**< (SMB_BBCTRL) Bit-Bang Clock. The BBCLK bit controls the state of SCLK when BBEN = and CLDIR = '1' Position */
#define SMB_BBCTRL_BBCLK_Msk                (_U_(0x1) << SMB_BBCTRL_BBCLK_Pos)             /**< (SMB_BBCTRL) Bit-Bang Clock. The BBCLK bit controls the state of SCLK when BBEN = and CLDIR = '1' Mask */
#define SMB_BBCTRL_BBCLK                    SMB_BBCTRL_BBCLK_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBCLK_Msk instead */
#define SMB_BBCTRL_BBDAT_Pos                4                                              /**< (SMB_BBCTRL) Bit-Bang Data. The BBDAT bit controls the state of SDAT when BBEN = and DADIR = '1' Position */
#define SMB_BBCTRL_BBDAT_Msk                (_U_(0x1) << SMB_BBCTRL_BBDAT_Pos)             /**< (SMB_BBCTRL) Bit-Bang Data. The BBDAT bit controls the state of SDAT when BBEN = and DADIR = '1' Mask */
#define SMB_BBCTRL_BBDAT                    SMB_BBCTRL_BBDAT_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBDAT_Msk instead */
#define SMB_BBCTRL_BBCLKI_Pos               5                                              /**< (SMB_BBCTRL) Bit-Bang Clock In. The BBCLKI bit always returns the state of SCLK. Position */
#define SMB_BBCTRL_BBCLKI_Msk               (_U_(0x1) << SMB_BBCTRL_BBCLKI_Pos)            /**< (SMB_BBCTRL) Bit-Bang Clock In. The BBCLKI bit always returns the state of SCLK. Mask */
#define SMB_BBCTRL_BBCLKI                   SMB_BBCTRL_BBCLKI_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBCLKI_Msk instead */
#define SMB_BBCTRL_BBDATI_Pos               6                                              /**< (SMB_BBCTRL) Bit-Bang Data In. The BBDATI bit always returns the state of SDAT Position */
#define SMB_BBCTRL_BBDATI_Msk               (_U_(0x1) << SMB_BBCTRL_BBDATI_Pos)            /**< (SMB_BBCTRL) Bit-Bang Data In. The BBDATI bit always returns the state of SDAT Mask */
#define SMB_BBCTRL_BBDATI                   SMB_BBCTRL_BBDATI_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBDATI_Msk instead */
#define SMB_BBCTRL_BBCTRLSTS_Pos            7                                              /**< (SMB_BBCTRL) Bit-Bang Control Status.      0 = Disabled.      1 = Bit Bang SCL In and Bit Bang SDA In are continuously updated as long as the block is enabled. Position */
#define SMB_BBCTRL_BBCTRLSTS_Msk            (_U_(0x1) << SMB_BBCTRL_BBCTRLSTS_Pos)         /**< (SMB_BBCTRL) Bit-Bang Control Status.      0 = Disabled.      1 = Bit Bang SCL In and Bit Bang SDA In are continuously updated as long as the block is enabled. Mask */
#define SMB_BBCTRL_BBCTRLSTS                SMB_BBCTRL_BBCTRLSTS_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_BBCTRL_BBCTRLSTS_Msk instead */
#define SMB_BBCTRL_MASK                     _U_(0xFF)                                      /**< \deprecated (SMB_BBCTRL) Register MASK  (Use SMB_BBCTRL_Msk instead)  */
#define SMB_BBCTRL_Msk                      _U_(0xFF)                                      /**< (SMB_BBCTRL) Register Mask  */


/* -------- SMB_TEST : (SMB Offset: 0x3c) (R/ 8) Test -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  TEST:8;                    /**< bit:   0..7  This register must not be written, or undesirable results may occur. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_TEST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_TEST_OFFSET                     (0x3C)                                        /**<  (SMB_TEST) Test  Offset */
#define SMB_TEST_RESETVALUE                 _U_(0x05)                                     /**<  (SMB_TEST) Test  Reset Value */

#define SMB_TEST_TEST_Pos                   0                                              /**< (SMB_TEST) This register must not be written, or undesirable results may occur. Position */
#define SMB_TEST_TEST_Msk                   (_U_(0xFF) << SMB_TEST_TEST_Pos)               /**< (SMB_TEST) This register must not be written, or undesirable results may occur. Mask */
#define SMB_TEST_TEST(value)                (SMB_TEST_TEST_Msk & ((value) << SMB_TEST_TEST_Pos))
#define SMB_TEST_MASK                       _U_(0xFF)                                      /**< \deprecated (SMB_TEST) Register MASK  (Use SMB_TEST_Msk instead)  */
#define SMB_TEST_Msk                        _U_(0xFF)                                      /**< (SMB_TEST) Register Mask  */


/* -------- SMB_DATATM : (SMB Offset: 0x40) (R/W 32) Data Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DATA_HOLD:8;               /**< bit:   0..7  The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. */
    uint32_t RESTART_SETUP:8;           /**< bit:  8..15  The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. */
    uint32_t STOP_SETUP:8;              /**< bit: 16..23  The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. */
    uint32_t FIRST_START_HOLD:8;        /**< bit: 24..31  This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_DATATM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_DATATM_OFFSET                   (0x40)                                        /**<  (SMB_DATATM) Data Timing Register  Offset */
#define SMB_DATATM_RESETVALUE               _U_(0xC4D5006)                                /**<  (SMB_DATATM) Data Timing Register  Reset Value */

#define SMB_DATATM_DATA_HOLD_Pos            0                                              /**< (SMB_DATATM) The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. Position */
#define SMB_DATATM_DATA_HOLD_Msk            (_U_(0xFF) << SMB_DATATM_DATA_HOLD_Pos)        /**< (SMB_DATATM) The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. Mask */
#define SMB_DATATM_DATA_HOLD(value)         (SMB_DATATM_DATA_HOLD_Msk & ((value) << SMB_DATATM_DATA_HOLD_Pos))
#define SMB_DATATM_RESTART_SETUP_Pos        8                                              /**< (SMB_DATATM) The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. Position */
#define SMB_DATATM_RESTART_SETUP_Msk        (_U_(0xFF) << SMB_DATATM_RESTART_SETUP_Pos)    /**< (SMB_DATATM) The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. Mask */
#define SMB_DATATM_RESTART_SETUP(value)     (SMB_DATATM_RESTART_SETUP_Msk & ((value) << SMB_DATATM_RESTART_SETUP_Pos))
#define SMB_DATATM_STOP_SETUP_Pos           16                                             /**< (SMB_DATATM) The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. Position */
#define SMB_DATATM_STOP_SETUP_Msk           (_U_(0xFF) << SMB_DATATM_STOP_SETUP_Pos)       /**< (SMB_DATATM) The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. Mask */
#define SMB_DATATM_STOP_SETUP(value)        (SMB_DATATM_STOP_SETUP_Msk & ((value) << SMB_DATATM_STOP_SETUP_Pos))
#define SMB_DATATM_FIRST_START_HOLD_Pos     24                                             /**< (SMB_DATATM) This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. Position */
#define SMB_DATATM_FIRST_START_HOLD_Msk     (_U_(0xFF) << SMB_DATATM_FIRST_START_HOLD_Pos)  /**< (SMB_DATATM) This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. Mask */
#define SMB_DATATM_FIRST_START_HOLD(value)  (SMB_DATATM_FIRST_START_HOLD_Msk & ((value) << SMB_DATATM_FIRST_START_HOLD_Pos))
#define SMB_DATATM_MASK                     _U_(0xFFFFFFFF)                                /**< \deprecated (SMB_DATATM) Register MASK  (Use SMB_DATATM_Msk instead)  */
#define SMB_DATATM_Msk                      _U_(0xFFFFFFFF)                                /**< (SMB_DATATM) Register Mask  */


/* -------- SMB_TMOUTSC : (SMB Offset: 0x44) (R/W 32) Time-Out Scaling Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_HIGH_TIM_OUT:8;        /**< bit:   0..7  Clock High time out period = Clock High Time-Out [7:0] x Baud_Clock_Period x 2 */
    uint32_t SLV_CUM_TIM_OUT:8;         /**< bit:  8..15  Slave Cumulative Time-Out duration = Slave Cum Time-Out [7:0] x Baud_Clock_Period x 1024 */
    uint32_t MAST_CUM_TIM_OUT:8;        /**< bit: 16..23  Master Cumulative Time-Out duration = Master Cum Time-Out [7:0] x Baud_Clock_Period x 512 */
    uint32_t BUS_IDLE_MIN:8;            /**< bit: 24..31  Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_TMOUTSC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_TMOUTSC_OFFSET                  (0x44)                                        /**<  (SMB_TMOUTSC) Time-Out Scaling Register  Offset */
#define SMB_TMOUTSC_RESETVALUE              _U_(0x4B9CC2C7)                               /**<  (SMB_TMOUTSC) Time-Out Scaling Register  Reset Value */

#define SMB_TMOUTSC_CLK_HIGH_TIM_OUT_Pos    0                                              /**< (SMB_TMOUTSC) Clock High time out period = Clock High Time-Out [7:0] x Baud_Clock_Period x 2 Position */
#define SMB_TMOUTSC_CLK_HIGH_TIM_OUT_Msk    (_U_(0xFF) << SMB_TMOUTSC_CLK_HIGH_TIM_OUT_Pos)  /**< (SMB_TMOUTSC) Clock High time out period = Clock High Time-Out [7:0] x Baud_Clock_Period x 2 Mask */
#define SMB_TMOUTSC_CLK_HIGH_TIM_OUT(value) (SMB_TMOUTSC_CLK_HIGH_TIM_OUT_Msk & ((value) << SMB_TMOUTSC_CLK_HIGH_TIM_OUT_Pos))
#define SMB_TMOUTSC_SLV_CUM_TIM_OUT_Pos     8                                              /**< (SMB_TMOUTSC) Slave Cumulative Time-Out duration = Slave Cum Time-Out [7:0] x Baud_Clock_Period x 1024 Position */
#define SMB_TMOUTSC_SLV_CUM_TIM_OUT_Msk     (_U_(0xFF) << SMB_TMOUTSC_SLV_CUM_TIM_OUT_Pos)  /**< (SMB_TMOUTSC) Slave Cumulative Time-Out duration = Slave Cum Time-Out [7:0] x Baud_Clock_Period x 1024 Mask */
#define SMB_TMOUTSC_SLV_CUM_TIM_OUT(value)  (SMB_TMOUTSC_SLV_CUM_TIM_OUT_Msk & ((value) << SMB_TMOUTSC_SLV_CUM_TIM_OUT_Pos))
#define SMB_TMOUTSC_MAST_CUM_TIM_OUT_Pos    16                                             /**< (SMB_TMOUTSC) Master Cumulative Time-Out duration = Master Cum Time-Out [7:0] x Baud_Clock_Period x 512 Position */
#define SMB_TMOUTSC_MAST_CUM_TIM_OUT_Msk    (_U_(0xFF) << SMB_TMOUTSC_MAST_CUM_TIM_OUT_Pos)  /**< (SMB_TMOUTSC) Master Cumulative Time-Out duration = Master Cum Time-Out [7:0] x Baud_Clock_Period x 512 Mask */
#define SMB_TMOUTSC_MAST_CUM_TIM_OUT(value) (SMB_TMOUTSC_MAST_CUM_TIM_OUT_Msk & ((value) << SMB_TMOUTSC_MAST_CUM_TIM_OUT_Pos))
#define SMB_TMOUTSC_BUS_IDLE_MIN_Pos        24                                             /**< (SMB_TMOUTSC) Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period Position */
#define SMB_TMOUTSC_BUS_IDLE_MIN_Msk        (_U_(0xFF) << SMB_TMOUTSC_BUS_IDLE_MIN_Pos)    /**< (SMB_TMOUTSC) Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period Mask */
#define SMB_TMOUTSC_BUS_IDLE_MIN(value)     (SMB_TMOUTSC_BUS_IDLE_MIN_Msk & ((value) << SMB_TMOUTSC_BUS_IDLE_MIN_Pos))
#define SMB_TMOUTSC_MASK                    _U_(0xFFFFFFFF)                                /**< \deprecated (SMB_TMOUTSC) Register MASK  (Use SMB_TMOUTSC_Msk instead)  */
#define SMB_TMOUTSC_Msk                     _U_(0xFFFFFFFF)                                /**< (SMB_TMOUTSC) Register Mask  */


/* -------- SMB_SLV_TXB : (SMB Offset: 0x48) (R/W 32) SMBus Slave Transmit Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STXB:8;                    /**< bit:   0..7  SLAVE_TRANSMIT_BUFFER                    */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_SLV_TXB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_SLV_TXB_OFFSET                  (0x48)                                        /**<  (SMB_SLV_TXB) SMBus Slave Transmit Buffer Register  Offset */
#define SMB_SLV_TXB_RESETVALUE              _U_(0x00)                                     /**<  (SMB_SLV_TXB) SMBus Slave Transmit Buffer Register  Reset Value */

#define SMB_SLV_TXB_STXB_Pos                0                                              /**< (SMB_SLV_TXB) SLAVE_TRANSMIT_BUFFER Position */
#define SMB_SLV_TXB_STXB_Msk                (_U_(0xFF) << SMB_SLV_TXB_STXB_Pos)            /**< (SMB_SLV_TXB) SLAVE_TRANSMIT_BUFFER Mask */
#define SMB_SLV_TXB_STXB(value)             (SMB_SLV_TXB_STXB_Msk & ((value) << SMB_SLV_TXB_STXB_Pos))
#define SMB_SLV_TXB_MASK                    _U_(0xFF)                                      /**< \deprecated (SMB_SLV_TXB) Register MASK  (Use SMB_SLV_TXB_Msk instead)  */
#define SMB_SLV_TXB_Msk                     _U_(0xFF)                                      /**< (SMB_SLV_TXB) Register Mask  */


/* -------- SMB_SLV_RXB : (SMB Offset: 0x4c) (R/W 32) SMBus Slave Receive Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRXB:8;                    /**< bit:   0..7  SLAVE_RECEIVE_BUFFER                     */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_SLV_RXB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_SLV_RXB_OFFSET                  (0x4C)                                        /**<  (SMB_SLV_RXB) SMBus Slave Receive Buffer Register  Offset */
#define SMB_SLV_RXB_RESETVALUE              _U_(0x00)                                     /**<  (SMB_SLV_RXB) SMBus Slave Receive Buffer Register  Reset Value */

#define SMB_SLV_RXB_SRXB_Pos                0                                              /**< (SMB_SLV_RXB) SLAVE_RECEIVE_BUFFER Position */
#define SMB_SLV_RXB_SRXB_Msk                (_U_(0xFF) << SMB_SLV_RXB_SRXB_Pos)            /**< (SMB_SLV_RXB) SLAVE_RECEIVE_BUFFER Mask */
#define SMB_SLV_RXB_SRXB(value)             (SMB_SLV_RXB_SRXB_Msk & ((value) << SMB_SLV_RXB_SRXB_Pos))
#define SMB_SLV_RXB_MASK                    _U_(0xFF)                                      /**< \deprecated (SMB_SLV_RXB) Register MASK  (Use SMB_SLV_RXB_Msk instead)  */
#define SMB_SLV_RXB_Msk                     _U_(0xFF)                                      /**< (SMB_SLV_RXB) Register Mask  */


/* -------- SMB_MTR_TXB : (SMB Offset: 0x50) (R/W 32) SMBus Master Transmit Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MTXB:8;                    /**< bit:   0..7  MASTER_TRANSMIT_BUFFER                   */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_MTR_TXB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_MTR_TXB_OFFSET                  (0x50)                                        /**<  (SMB_MTR_TXB) SMBus Master Transmit Buffer Register  Offset */
#define SMB_MTR_TXB_RESETVALUE              _U_(0x00)                                     /**<  (SMB_MTR_TXB) SMBus Master Transmit Buffer Register  Reset Value */

#define SMB_MTR_TXB_MTXB_Pos                0                                              /**< (SMB_MTR_TXB) MASTER_TRANSMIT_BUFFER Position */
#define SMB_MTR_TXB_MTXB_Msk                (_U_(0xFF) << SMB_MTR_TXB_MTXB_Pos)            /**< (SMB_MTR_TXB) MASTER_TRANSMIT_BUFFER Mask */
#define SMB_MTR_TXB_MTXB(value)             (SMB_MTR_TXB_MTXB_Msk & ((value) << SMB_MTR_TXB_MTXB_Pos))
#define SMB_MTR_TXB_MASK                    _U_(0xFF)                                      /**< \deprecated (SMB_MTR_TXB) Register MASK  (Use SMB_MTR_TXB_Msk instead)  */
#define SMB_MTR_TXB_Msk                     _U_(0xFF)                                      /**< (SMB_MTR_TXB) Register Mask  */


/* -------- SMB_MTR_RXB : (SMB Offset: 0x54) (R/W 32) SMBus Master Receive Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MRXB:8;                    /**< bit:   0..7  MASTER_RECEIVE_BUFFER                    */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_MTR_RXB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_MTR_RXB_OFFSET                  (0x54)                                        /**<  (SMB_MTR_RXB) SMBus Master Receive Buffer Register  Offset */
#define SMB_MTR_RXB_RESETVALUE              _U_(0x00)                                     /**<  (SMB_MTR_RXB) SMBus Master Receive Buffer Register  Reset Value */

#define SMB_MTR_RXB_MRXB_Pos                0                                              /**< (SMB_MTR_RXB) MASTER_RECEIVE_BUFFER Position */
#define SMB_MTR_RXB_MRXB_Msk                (_U_(0xFF) << SMB_MTR_RXB_MRXB_Pos)            /**< (SMB_MTR_RXB) MASTER_RECEIVE_BUFFER Mask */
#define SMB_MTR_RXB_MRXB(value)             (SMB_MTR_RXB_MRXB_Msk & ((value) << SMB_MTR_RXB_MRXB_Pos))
#define SMB_MTR_RXB_MASK                    _U_(0xFF)                                      /**< \deprecated (SMB_MTR_RXB) Register MASK  (Use SMB_MTR_RXB_Msk instead)  */
#define SMB_MTR_RXB_Msk                     _U_(0xFF)                                      /**< (SMB_MTR_RXB) Register Mask  */


/* -------- SMB_WAKE_STS : (SMB Offset: 0x60) (R/W 32) WAKE STATUS Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START_BIT_DET:1;           /**< bit:      0  This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when      written with a '1'. Writes of '0' have no effect. (R/WC) */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_WAKE_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_WAKE_STS_OFFSET                 (0x60)                                        /**<  (SMB_WAKE_STS) WAKE STATUS Register  Offset */
#define SMB_WAKE_STS_RESETVALUE             _U_(0x00)                                     /**<  (SMB_WAKE_STS) WAKE STATUS Register  Reset Value */

#define SMB_WAKE_STS_START_BIT_DET_Pos      0                                              /**< (SMB_WAKE_STS) This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when      written with a '1'. Writes of '0' have no effect. (R/WC) Position */
#define SMB_WAKE_STS_START_BIT_DET_Msk      (_U_(0x1) << SMB_WAKE_STS_START_BIT_DET_Pos)   /**< (SMB_WAKE_STS) This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when      written with a '1'. Writes of '0' have no effect. (R/WC) Mask */
#define SMB_WAKE_STS_START_BIT_DET          SMB_WAKE_STS_START_BIT_DET_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WAKE_STS_START_BIT_DET_Msk instead */
#define SMB_WAKE_STS_MASK                   _U_(0x01)                                      /**< \deprecated (SMB_WAKE_STS) Register MASK  (Use SMB_WAKE_STS_Msk instead)  */
#define SMB_WAKE_STS_Msk                    _U_(0x01)                                      /**< (SMB_WAKE_STS) Register Mask  */


/* -------- SMB_WAKE_EN : (SMB Offset: 0x64) (R/W 32) WAKE ENABLE Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START_DET_INT_EN:1;        /**< bit:      0  Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.      1=Start Bit Detection Interrupt enabled; 0=Start Bit Detection Interrupt disabled */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SMB_WAKE_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_WAKE_EN_OFFSET                  (0x64)                                        /**<  (SMB_WAKE_EN) WAKE ENABLE Register  Offset */
#define SMB_WAKE_EN_RESETVALUE              _U_(0x00)                                     /**<  (SMB_WAKE_EN) WAKE ENABLE Register  Reset Value */

#define SMB_WAKE_EN_START_DET_INT_EN_Pos    0                                              /**< (SMB_WAKE_EN) Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.      1=Start Bit Detection Interrupt enabled; 0=Start Bit Detection Interrupt disabled Position */
#define SMB_WAKE_EN_START_DET_INT_EN_Msk    (_U_(0x1) << SMB_WAKE_EN_START_DET_INT_EN_Pos)  /**< (SMB_WAKE_EN) Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.      1=Start Bit Detection Interrupt enabled; 0=Start Bit Detection Interrupt disabled Mask */
#define SMB_WAKE_EN_START_DET_INT_EN        SMB_WAKE_EN_START_DET_INT_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_WAKE_EN_START_DET_INT_EN_Msk instead */
#define SMB_WAKE_EN_MASK                    _U_(0x01)                                      /**< \deprecated (SMB_WAKE_EN) Register MASK  (Use SMB_WAKE_EN_Msk instead)  */
#define SMB_WAKE_EN_Msk                     _U_(0x01)                                      /**< (SMB_WAKE_EN) Register Mask  */


/* -------- SMB_SLV_ADDR : (SMB Offset: 0x6c) (R/W 8) This is the Slave Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SADDR:8;                   /**< bit:   0..7  This register stores value of address + LSB direction after the 8th clock of the Address Byte. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_SLV_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_SLV_ADDR_OFFSET                 (0x6C)                                        /**<  (SMB_SLV_ADDR) This is the Slave Address Register  Offset */
#define SMB_SLV_ADDR_RESETVALUE             _U_(0x00)                                     /**<  (SMB_SLV_ADDR) This is the Slave Address Register  Reset Value */

#define SMB_SLV_ADDR_SADDR_Pos              0                                              /**< (SMB_SLV_ADDR) This register stores value of address + LSB direction after the 8th clock of the Address Byte. Position */
#define SMB_SLV_ADDR_SADDR_Msk              (_U_(0xFF) << SMB_SLV_ADDR_SADDR_Pos)          /**< (SMB_SLV_ADDR) This register stores value of address + LSB direction after the 8th clock of the Address Byte. Mask */
#define SMB_SLV_ADDR_SADDR(value)           (SMB_SLV_ADDR_SADDR_Msk & ((value) << SMB_SLV_ADDR_SADDR_Pos))
#define SMB_SLV_ADDR_MASK                   _U_(0xFF)                                      /**< \deprecated (SMB_SLV_ADDR) Register MASK  (Use SMB_SLV_ADDR_Msk instead)  */
#define SMB_SLV_ADDR_Msk                    _U_(0xFF)                                      /**< (SMB_SLV_ADDR) Register Mask  */


/* -------- SMB_PRM_STS : (SMB Offset: 0x70) (R/W 8) This is the Promiscuous Interrupt Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ADDR_INTR:1;               /**< bit:      0  This is the Promiscuous Address Status interrupt and is set on the 8th clock of the I2C Address.         This bit will hold the Clock line low till this register bit is cleared. This is Write 1 to clear.         R/W1C. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_PRM_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_PRM_STS_OFFSET                  (0x70)                                        /**<  (SMB_PRM_STS) This is the Promiscuous Interrupt Register  Offset */
#define SMB_PRM_STS_RESETVALUE              _U_(0x00)                                     /**<  (SMB_PRM_STS) This is the Promiscuous Interrupt Register  Reset Value */

#define SMB_PRM_STS_ADDR_INTR_Pos           0                                              /**< (SMB_PRM_STS) This is the Promiscuous Address Status interrupt and is set on the 8th clock of the I2C Address.         This bit will hold the Clock line low till this register bit is cleared. This is Write 1 to clear.         R/W1C. Position */
#define SMB_PRM_STS_ADDR_INTR_Msk           (_U_(0x1) << SMB_PRM_STS_ADDR_INTR_Pos)        /**< (SMB_PRM_STS) This is the Promiscuous Address Status interrupt and is set on the 8th clock of the I2C Address.         This bit will hold the Clock line low till this register bit is cleared. This is Write 1 to clear.         R/W1C. Mask */
#define SMB_PRM_STS_ADDR_INTR               SMB_PRM_STS_ADDR_INTR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_PRM_STS_ADDR_INTR_Msk instead */
#define SMB_PRM_STS_MASK                    _U_(0x01)                                      /**< \deprecated (SMB_PRM_STS) Register MASK  (Use SMB_PRM_STS_Msk instead)  */
#define SMB_PRM_STS_Msk                     _U_(0x01)                                      /**< (SMB_PRM_STS) Register Mask  */


/* -------- SMB_PRM_IEN : (SMB Offset: 0x74) (R/W 8) This is the Promiscuous Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ADDR:1;                    /**< bit:      0  This is the Promiscuous interrupt enable register.         1= Interrupt Enable.          0= Interrupt Disabled.  */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_PRM_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_PRM_IEN_OFFSET                  (0x74)                                        /**<  (SMB_PRM_IEN) This is the Promiscuous Interrupt Enable Register  Offset */
#define SMB_PRM_IEN_RESETVALUE              _U_(0x00)                                     /**<  (SMB_PRM_IEN) This is the Promiscuous Interrupt Enable Register  Reset Value */

#define SMB_PRM_IEN_ADDR_Pos                0                                              /**< (SMB_PRM_IEN) This is the Promiscuous interrupt enable register.         1= Interrupt Enable.          0= Interrupt Disabled.  Position */
#define SMB_PRM_IEN_ADDR_Msk                (_U_(0x1) << SMB_PRM_IEN_ADDR_Pos)             /**< (SMB_PRM_IEN) This is the Promiscuous interrupt enable register.         1= Interrupt Enable.          0= Interrupt Disabled.  Mask */
#define SMB_PRM_IEN_ADDR                    SMB_PRM_IEN_ADDR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_PRM_IEN_ADDR_Msk instead */
#define SMB_PRM_IEN_MASK                    _U_(0x01)                                      /**< \deprecated (SMB_PRM_IEN) Register MASK  (Use SMB_PRM_IEN_Msk instead)  */
#define SMB_PRM_IEN_Msk                     _U_(0x01)                                      /**< (SMB_PRM_IEN) Register Mask  */


/* -------- SMB_PRM_CTRL : (SMB Offset: 0x78) (R/W 8) This is the Promiscuous Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACK_NAK:1;                 /**< bit:      0  This is the Promiscuous ACK / NAK response register.         1= ACK.          0= NAK.  */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_PRM_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_PRM_CTRL_OFFSET                 (0x78)                                        /**<  (SMB_PRM_CTRL) This is the Promiscuous Control Register  Offset */
#define SMB_PRM_CTRL_RESETVALUE             _U_(0x00)                                     /**<  (SMB_PRM_CTRL) This is the Promiscuous Control Register  Reset Value */

#define SMB_PRM_CTRL_ACK_NAK_Pos            0                                              /**< (SMB_PRM_CTRL) This is the Promiscuous ACK / NAK response register.         1= ACK.          0= NAK.  Position */
#define SMB_PRM_CTRL_ACK_NAK_Msk            (_U_(0x1) << SMB_PRM_CTRL_ACK_NAK_Pos)         /**< (SMB_PRM_CTRL) This is the Promiscuous ACK / NAK response register.         1= ACK.          0= NAK.  Mask */
#define SMB_PRM_CTRL_ACK_NAK                SMB_PRM_CTRL_ACK_NAK_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use SMB_PRM_CTRL_ACK_NAK_Msk instead */
#define SMB_PRM_CTRL_MASK                   _U_(0x01)                                      /**< \deprecated (SMB_PRM_CTRL) Register MASK  (Use SMB_PRM_CTRL_Msk instead)  */
#define SMB_PRM_CTRL_Msk                    _U_(0x01)                                      /**< (SMB_PRM_CTRL) Register Mask  */


/* -------- SMB_SHDW_DATA : (SMB Offset: 0x7c) (R/W 8) This is the I2C Shadow Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SHDW_DATA:8;               /**< bit:   0..7  This is the I2C Shadow Data Register     */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} SMB_SHDW_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SMB_SHDW_DATA_OFFSET                (0x7C)                                        /**<  (SMB_SHDW_DATA) This is the I2C Shadow Data Register  Offset */
#define SMB_SHDW_DATA_RESETVALUE            _U_(0x00)                                     /**<  (SMB_SHDW_DATA) This is the I2C Shadow Data Register  Reset Value */

#define SMB_SHDW_DATA_SHDW_DATA_Pos         0                                              /**< (SMB_SHDW_DATA) This is the I2C Shadow Data Register Position */
#define SMB_SHDW_DATA_SHDW_DATA_Msk         (_U_(0xFF) << SMB_SHDW_DATA_SHDW_DATA_Pos)     /**< (SMB_SHDW_DATA) This is the I2C Shadow Data Register Mask */
#define SMB_SHDW_DATA_SHDW_DATA(value)      (SMB_SHDW_DATA_SHDW_DATA_Msk & ((value) << SMB_SHDW_DATA_SHDW_DATA_Pos))
#define SMB_SHDW_DATA_MASK                  _U_(0xFF)                                      /**< \deprecated (SMB_SHDW_DATA) Register MASK  (Use SMB_SHDW_DATA_Msk instead)  */
#define SMB_SHDW_DATA_Msk                   _U_(0xFF)                                      /**< (SMB_SHDW_DATA) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief SMB hardware registers */
typedef struct {  /* The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. */
  union {
      RoReg   RSTS;           /**< (SMB Offset: 0x00) Status Register */
      WoReg   WCTRL;          /**< (SMB Offset: 0x00) Control Register */
  };
  RwReg   OWN_ADDR;       /**< (SMB Offset: 0x04) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
  RwReg8  I2CDATA;        /**< (SMB Offset: 0x08) This register holds the data that are either shifted out to or shifted in from the I2C port. */
  RoReg8  RSVD1[3];       /**< (SMB Offset: 0x09) Reserved */
  RwReg   MCMD;           /**< (SMB Offset: 0x0C) SMBus Master Command Register */
  RwReg   SCMD;           /**< (SMB Offset: 0x10) SMBus Slave Command Register */
  RwReg   PEC;            /**< (SMB Offset: 0x14) Packet Error Check (PEC) Register */
  RwReg   RSHTM;          /**< (SMB Offset: 0x18) Repeated Start Hold Time Register */
  RoReg   EXTND_LEN;      /**< (SMB Offset: 0x1C) Extended Length Register */
  RwReg   COMPL;          /**< (SMB Offset: 0x20) Completion Register */
  RwReg   IDLSC;          /**< (SMB Offset: 0x24) Idle Scaling Register */
  RwReg   CFG;            /**< (SMB Offset: 0x28) Configuration Register */
  RwReg   BUSCLK;         /**< (SMB Offset: 0x2C) Bus Clock Register */
  RoReg8  BLKID;          /**< (SMB Offset: 0x30) Block ID Register */
  __I  uint8_t                        Reserved1[3];
  RoReg8  BLKREV;         /**< (SMB Offset: 0x34) Revision Register */
  __I  uint8_t                        Reserved2[3];
  RwReg   BBCTRL;         /**< (SMB Offset: 0x38) Bit-Bang Control Register */
  RoReg8  TEST;           /**< (SMB Offset: 0x3C) Test */
  __I  uint8_t                        Reserved3[3];
  RwReg   DATATM;         /**< (SMB Offset: 0x40) Data Timing Register */
  RwReg   TMOUTSC;        /**< (SMB Offset: 0x44) Time-Out Scaling Register */
  RwReg   SLV_TXB;        /**< (SMB Offset: 0x48) SMBus Slave Transmit Buffer Register */
  RwReg   SLV_RXB;        /**< (SMB Offset: 0x4C) SMBus Slave Receive Buffer Register */
  RwReg   MTR_TXB;        /**< (SMB Offset: 0x50) SMBus Master Transmit Buffer Register */
  RwReg   MTR_RXB;        /**< (SMB Offset: 0x54) SMBus Master Receive Buffer Register */
  __I  uint8_t                        Reserved4[8];
  RwReg   WAKE_STS;       /**< (SMB Offset: 0x60) WAKE STATUS Register */
  RwReg   WAKE_EN;        /**< (SMB Offset: 0x64) WAKE ENABLE Register */
  __I  uint8_t                        Reserved5[4];
  RwReg8  SLV_ADDR;       /**< (SMB Offset: 0x6C) This is the Slave Address Register */
  __I  uint8_t                        Reserved6[3];
  RwReg8  PRM_STS;        /**< (SMB Offset: 0x70) This is the Promiscuous Interrupt Register */
  __I  uint8_t                        Reserved7[3];
  RwReg8  PRM_IEN;        /**< (SMB Offset: 0x74) This is the Promiscuous Interrupt Enable Register */
  __I  uint8_t                        Reserved8[3];
  RwReg8  PRM_CTRL;       /**< (SMB Offset: 0x78) This is the Promiscuous Control Register */
  __I  uint8_t                        Reserved9[3];
  RwReg8  SHDW_DATA;      /**< (SMB Offset: 0x7C) This is the I2C Shadow Data Register */
} Smb;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief SMB hardware registers */
typedef struct {  /* The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. */
  union {
      __I  SMB_RSTS_Type                  RSTS;           /**< Offset: 0x00 (R/   32) Status Register */
      __O  SMB_WCTRL_Type                 WCTRL;          /**< Offset: 0x00 ( /W  32) Control Register */
  };
  __IO SMB_OWN_ADDR_Type              OWN_ADDR;       /**< Offset: 0x04 (R/W  32) Own Address Register           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
  __IO SMB_I2CDATA_Type               I2CDATA;        /**< Offset: 0x08 (R/W   8) This register holds the data that are either shifted out to or shifted in from the I2C port. */
  __I  SMB_RSVD1_Type                 RSVD1[3];       /**< Offset: 0x09 (R/    8) Reserved */
  __IO SMB_MCMD_Type                  MCMD;           /**< Offset: 0x0C (R/W  32) SMBus Master Command Register */
  __IO SMB_SCMD_Type                  SCMD;           /**< Offset: 0x10 (R/W  32) SMBus Slave Command Register */
  __IO SMB_PEC_Type                   PEC;            /**< Offset: 0x14 (R/W  32) Packet Error Check (PEC) Register */
  __IO SMB_RSHTM_Type                 RSHTM;          /**< Offset: 0x18 (R/W  32) Repeated Start Hold Time Register */
  __I  SMB_EXTND_LEN_Type             EXTND_LEN;      /**< Offset: 0x1C (R/   32) Extended Length Register */
  __IO SMB_COMPL_Type                 COMPL;          /**< Offset: 0x20 (R/W  32) Completion Register */
  __IO SMB_IDLSC_Type                 IDLSC;          /**< Offset: 0x24 (R/W  32) Idle Scaling Register */
  __IO SMB_CFG_Type                   CFG;            /**< Offset: 0x28 (R/W  32) Configuration Register */
  __IO SMB_BUSCLK_Type                BUSCLK;         /**< Offset: 0x2C (R/W  32) Bus Clock Register */
  __I  SMB_BLKID_Type                 BLKID;          /**< Offset: 0x30 (R/    8) Block ID Register */
  __I  uint8_t                        Reserved1[3];
  __I  SMB_BLKREV_Type                BLKREV;         /**< Offset: 0x34 (R/    8) Revision Register */
  __I  uint8_t                        Reserved2[3];
  __IO SMB_BBCTRL_Type                BBCTRL;         /**< Offset: 0x38 (R/W  32) Bit-Bang Control Register */
  __I  SMB_TEST_Type                  TEST;           /**< Offset: 0x3C (R/    8) Test */
  __I  uint8_t                        Reserved3[3];
  __IO SMB_DATATM_Type                DATATM;         /**< Offset: 0x40 (R/W  32) Data Timing Register */
  __IO SMB_TMOUTSC_Type               TMOUTSC;        /**< Offset: 0x44 (R/W  32) Time-Out Scaling Register */
  __IO SMB_SLV_TXB_Type               SLV_TXB;        /**< Offset: 0x48 (R/W  32) SMBus Slave Transmit Buffer Register */
  __IO SMB_SLV_RXB_Type               SLV_RXB;        /**< Offset: 0x4C (R/W  32) SMBus Slave Receive Buffer Register */
  __IO SMB_MTR_TXB_Type               MTR_TXB;        /**< Offset: 0x50 (R/W  32) SMBus Master Transmit Buffer Register */
  __IO SMB_MTR_RXB_Type               MTR_RXB;        /**< Offset: 0x54 (R/W  32) SMBus Master Receive Buffer Register */
  __I  uint8_t                        Reserved4[8];
  __IO SMB_WAKE_STS_Type              WAKE_STS;       /**< Offset: 0x60 (R/W  32) WAKE STATUS Register */
  __IO SMB_WAKE_EN_Type               WAKE_EN;        /**< Offset: 0x64 (R/W  32) WAKE ENABLE Register */
  __I  uint8_t                        Reserved5[4];
  __IO SMB_SLV_ADDR_Type              SLV_ADDR;       /**< Offset: 0x6C (R/W   8) This is the Slave Address Register */
  __I  uint8_t                        Reserved6[3];
  __IO SMB_PRM_STS_Type               PRM_STS;        /**< Offset: 0x70 (R/W   8) This is the Promiscuous Interrupt Register */
  __I  uint8_t                        Reserved7[3];
  __IO SMB_PRM_IEN_Type               PRM_IEN;        /**< Offset: 0x74 (R/W   8) This is the Promiscuous Interrupt Enable Register */
  __I  uint8_t                        Reserved8[3];
  __IO SMB_PRM_CTRL_Type              PRM_CTRL;       /**< Offset: 0x78 (R/W   8) This is the Promiscuous Control Register */
  __I  uint8_t                        Reserved9[3];
  __IO SMB_SHDW_DATA_Type             SHDW_DATA;      /**< Offset: 0x7C (R/W   8) This is the I2C Shadow Data Register */
} Smb;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The SMBus interface can handle standard SMBus 2.0 protocols as well as I2C interface. */

#endif /* _MEC154x_SMB_COMPONENT_H_ */
