/*
 * Component description for I2C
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

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1527_I2C_COMPONENT_H_
#define _MEC1527_I2C_COMPONENT_H_
#define _MEC1527_I2C_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1527_I2C The I2C interface can handle standard I2C interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR I2C */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define I2C_31                         /**< (I2C) Module ID */
#define REV_I2C 0x10                   /**< (I2C) Module revision */

/* -------- I2C_WCTRL : (I2C Offset: 0x00) (/W 32) Control Register -------- */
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
} I2C_WCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_WCTRL_OFFSET                    (0x00)                                        /**<  (I2C_WCTRL) Control Register  Offset */
#define I2C_WCTRL_RESETVALUE                _U_(0x00)                                     /**<  (I2C_WCTRL) Control Register  Reset Value */

#define I2C_WCTRL_ACK_Pos                   0                                              /**< (I2C_WCTRL) The Acknowledge bit (ACK) must normally be asserted ('1'). This causes the controller to send an acknowledge automatically after each byte (this occurs during the 9th clock pulse). The ACK bit must not be asserted ('0') when the controller is operating in master/receiver mode and requires no further data to be sent from the slave transmitter. This causes a negative acknowledge on the I2C bus, which halts further transmission from the slave device. Position */
#define I2C_WCTRL_ACK_Msk                   (_U_(0x1) << I2C_WCTRL_ACK_Pos)                /**< (I2C_WCTRL) The Acknowledge bit (ACK) must normally be asserted ('1'). This causes the controller to send an acknowledge automatically after each byte (this occurs during the 9th clock pulse). The ACK bit must not be asserted ('0') when the controller is operating in master/receiver mode and requires no further data to be sent from the slave transmitter. This causes a negative acknowledge on the I2C bus, which halts further transmission from the slave device. Mask */
#define I2C_WCTRL_ACK                       I2C_WCTRL_ACK_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_ACK_Msk instead */
#define I2C_WCTRL_STO_Pos                   1                                              /**< (I2C_WCTRL) See STA description Position */
#define I2C_WCTRL_STO_Msk                   (_U_(0x1) << I2C_WCTRL_STO_Pos)                /**< (I2C_WCTRL) See STA description Mask */
#define I2C_WCTRL_STO                       I2C_WCTRL_STO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_STO_Msk instead */
#define I2C_WCTRL_STA_Pos                   2                                              /**< (I2C_WCTRL) The STA and STO bits control the generation of the I2C Start condition and the transmission of the Slave Address and R/nW bit (from the Data Register), generation of repeated Start condition, and generation of the Stop condition Position */
#define I2C_WCTRL_STA_Msk                   (_U_(0x1) << I2C_WCTRL_STA_Pos)                /**< (I2C_WCTRL) The STA and STO bits control the generation of the I2C Start condition and the transmission of the Slave Address and R/nW bit (from the Data Register), generation of repeated Start condition, and generation of the Stop condition Mask */
#define I2C_WCTRL_STA                       I2C_WCTRL_STA_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_STA_Msk instead */
#define I2C_WCTRL_ENI_Pos                   3                                              /**< (I2C_WCTRL) Enable Interrupt bit (ENI) controls the Interrupt Interface Position */
#define I2C_WCTRL_ENI_Msk                   (_U_(0x1) << I2C_WCTRL_ENI_Pos)                /**< (I2C_WCTRL) Enable Interrupt bit (ENI) controls the Interrupt Interface Mask */
#define I2C_WCTRL_ENI                       I2C_WCTRL_ENI_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_ENI_Msk instead */
#define I2C_WCTRL_ESO_Pos                   6                                              /**< (I2C_WCTRL) The Enable Serial Output bit (ESO) enables and disables the SMB Controller Core serial data output (SDAT) Position */
#define I2C_WCTRL_ESO_Msk                   (_U_(0x1) << I2C_WCTRL_ESO_Pos)                /**< (I2C_WCTRL) The Enable Serial Output bit (ESO) enables and disables the SMB Controller Core serial data output (SDAT) Mask */
#define I2C_WCTRL_ESO                       I2C_WCTRL_ESO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_ESO_Msk instead */
#define I2C_WCTRL_PIN_Pos                   7                                              /**< (I2C_WCTRL) The Pending Interrupt Not (PIN) bit serves as a software reset function. Writing the PIN bit to a logic '1' de-asserts all status bits except for the nBB bit which is not affected by the PIN bit. The PIN bit is a self-clearing bit. Writing this bit to a logic '0' has no effect. Position */
#define I2C_WCTRL_PIN_Msk                   (_U_(0x1) << I2C_WCTRL_PIN_Pos)                /**< (I2C_WCTRL) The Pending Interrupt Not (PIN) bit serves as a software reset function. Writing the PIN bit to a logic '1' de-asserts all status bits except for the nBB bit which is not affected by the PIN bit. The PIN bit is a self-clearing bit. Writing this bit to a logic '0' has no effect. Mask */
#define I2C_WCTRL_PIN                       I2C_WCTRL_PIN_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WCTRL_PIN_Msk instead */
#define I2C_WCTRL_MASK                      _U_(0xCF)                                      /**< \deprecated (I2C_WCTRL) Register MASK  (Use I2C_WCTRL_Msk instead)  */
#define I2C_WCTRL_Msk                       _U_(0xCF)                                      /**< (I2C_WCTRL) Register Mask  */


/* -------- I2C_RSTS : (I2C Offset: 0x00) (R/ 32) Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t NBB:1;                     /**< bit:      0  The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. */
    uint32_t LAB:1;                     /**< bit:      1  The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus */
    uint32_t AAS:1;                     /**< bit:      2  The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received */
    uint32_t LRB_AD0:1;                 /**< bit:      3  The (Last Received Bit)  or (Address 0) (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').\n                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.\n                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
    uint32_t BER:1;                     /**< bit:      4  When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. */
    uint32_t STS:1;                     /**< bit:      5  When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. */
    uint32_t SAD:1;                     /**< bit:      6  SMBus Address Decoded (SAD)              */
    uint32_t PIN:1;                     /**< bit:      7  Pending Interrupt bit                    */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :3;                        /**< bit:   0..2  Reserved */
    uint32_t LRB_AD:1;                  /**< bit:      3  The (Last Received Bit)  or (Address x) (general call) bit (LRB/ADx) serves a dual function and is valid only while the PIN bit is asserted ('x').\n                When the AAS bit is not asserted ('x') (i.e., not addressed as a slave), the LRB/ADx holds the value of the last received bit over the bus.\n                When the AAS bit is asserted ('x') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} I2C_RSTS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_RSTS_OFFSET                     (0x00)                                        /**<  (I2C_RSTS) Status Register  Offset */
#define I2C_RSTS_RESETVALUE                 _U_(0x00)                                     /**<  (I2C_RSTS) Status Register  Reset Value */

#define I2C_RSTS_NBB_Pos                    0                                              /**< (I2C_RSTS) The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. Position */
#define I2C_RSTS_NBB_Msk                    (_U_(0x1) << I2C_RSTS_NBB_Pos)                 /**< (I2C_RSTS) The Bus Busy bit (NBB) is a read-only flag indicating when the bus is in use. A zero indicates that the bus is busy and access is not possible. Mask */
#define I2C_RSTS_NBB                        I2C_RSTS_NBB_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_NBB_Msk instead */
#define I2C_RSTS_LAB_Pos                    1                                              /**< (I2C_RSTS) The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus Position */
#define I2C_RSTS_LAB_Msk                    (_U_(0x1) << I2C_RSTS_LAB_Pos)                 /**< (I2C_RSTS) The Lost Arbitration Bit (LAB) is set when, in multi-master operation, arbitration is lost to another master on the bus Mask */
#define I2C_RSTS_LAB                        I2C_RSTS_LAB_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_LAB_Msk instead */
#define I2C_RSTS_AAS_Pos                    2                                              /**< (I2C_RSTS) The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received Position */
#define I2C_RSTS_AAS_Msk                    (_U_(0x1) << I2C_RSTS_AAS_Pos)                 /**< (I2C_RSTS) The Addressed As Slave bit (AAS) is valid only when PIN is asserted ('0'). When acting as slave, AAS is set when an incoming address over the bus matches the value in the Own Address Register or if the 'general call' address (00h) has been received Mask */
#define I2C_RSTS_AAS                        I2C_RSTS_AAS_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_AAS_Msk instead */
#define I2C_RSTS_LRB_AD0_Pos                3                                              /**< (I2C_RSTS) The (Last Received Bit)  or (Address 0) (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').\n                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.\n                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. Position */
#define I2C_RSTS_LRB_AD0_Msk                (_U_(0x1) << I2C_RSTS_LRB_AD0_Pos)             /**< (I2C_RSTS) The (Last Received Bit)  or (Address 0) (general call) bit (LRB/AD0) serves a dual function and is valid only while the PIN bit is asserted ('0').\n                When the AAS bit is not asserted ('0') (i.e., not addressed as a slave), the LRB/AD0 holds the value of the last received bit over the bus.\n                When the AAS bit is asserted ('1') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. Mask */
#define I2C_RSTS_LRB_AD0                    I2C_RSTS_LRB_AD0_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_LRB_AD0_Msk instead */
#define I2C_RSTS_BER_Pos                    4                                              /**< (I2C_RSTS) When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. Position */
#define I2C_RSTS_BER_Msk                    (_U_(0x1) << I2C_RSTS_BER_Pos)                 /**< (I2C_RSTS) When Bus Error (BER) is asserted, a misplaced START or STOP condition or Bus Time-Outs have been detected. Mask */
#define I2C_RSTS_BER                        I2C_RSTS_BER_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_BER_Msk instead */
#define I2C_RSTS_STS_Pos                    5                                              /**< (I2C_RSTS) When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. Position */
#define I2C_RSTS_STS_Msk                    (_U_(0x1) << I2C_RSTS_STS_Pos)                 /**< (I2C_RSTS) When in slave receiver mode, STS is asserted ('1') when an externally generated STOP condition is detected. Note that STS is used only in slave receiver mode. Mask */
#define I2C_RSTS_STS                        I2C_RSTS_STS_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_STS_Msk instead */
#define I2C_RSTS_SAD_Pos                    6                                              /**< (I2C_RSTS) SMBus Address Decoded (SAD) Position */
#define I2C_RSTS_SAD_Msk                    (_U_(0x1) << I2C_RSTS_SAD_Pos)                 /**< (I2C_RSTS) SMBus Address Decoded (SAD) Mask */
#define I2C_RSTS_SAD                        I2C_RSTS_SAD_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_SAD_Msk instead */
#define I2C_RSTS_PIN_Pos                    7                                              /**< (I2C_RSTS) Pending Interrupt bit Position */
#define I2C_RSTS_PIN_Msk                    (_U_(0x1) << I2C_RSTS_PIN_Pos)                 /**< (I2C_RSTS) Pending Interrupt bit Mask */
#define I2C_RSTS_PIN                        I2C_RSTS_PIN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_RSTS_PIN_Msk instead */
#define I2C_RSTS_MASK                       _U_(0xFF)                                      /**< \deprecated (I2C_RSTS) Register MASK  (Use I2C_RSTS_Msk instead)  */
#define I2C_RSTS_Msk                        _U_(0xFF)                                      /**< (I2C_RSTS) Register Mask  */

#define I2C_RSTS_LRB_AD_Pos                 3                                              /**< (I2C_RSTS Position) The (Last Received Bit)  or (Address x) (general call) bit (LRB/ADx) serves a dual function and is valid only while the PIN bit is asserted ('x').\n                When the AAS bit is not asserted ('x') (i.e., not addressed as a slave), the LRB/ADx holds the value of the last received bit over the bus.\n                When the AAS bit is asserted ('x') (i.e., addressed as slave), the SMB Controller Core has been addressed as a slave. */
#define I2C_RSTS_LRB_AD_Msk                 (_U_(0x1) << I2C_RSTS_LRB_AD_Pos)              /**< (I2C_RSTS Mask) LRB_AD */
#define I2C_RSTS_LRB_AD(value)              (I2C_RSTS_LRB_AD_Msk & ((value) << I2C_RSTS_LRB_AD_Pos))  

/* -------- I2C_OWN_ADDR : (I2C Offset: 0x04) (R/W 32) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. -------- */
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
} I2C_OWN_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_OWN_ADDR_OFFSET                 (0x04)                                        /**<  (I2C_OWN_ADDR) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address.  Offset */
#define I2C_OWN_ADDR_RESETVALUE             _U_(0x00)                                     /**<  (I2C_OWN_ADDR) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address.  Reset Value */

#define I2C_OWN_ADDR_ADDR1_Pos              0                                              /**< (I2C_OWN_ADDR) The Own Address 1 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Position */
#define I2C_OWN_ADDR_ADDR1_Msk              (_U_(0x7F) << I2C_OWN_ADDR_ADDR1_Pos)          /**< (I2C_OWN_ADDR) The Own Address 1 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Mask */
#define I2C_OWN_ADDR_ADDR1(value)           (I2C_OWN_ADDR_ADDR1_Msk & ((value) << I2C_OWN_ADDR_ADDR1_Pos))
#define I2C_OWN_ADDR_ADDR2_Pos              8                                              /**< (I2C_OWN_ADDR) The Own Address 2 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Position */
#define I2C_OWN_ADDR_ADDR2_Msk              (_U_(0x7F) << I2C_OWN_ADDR_ADDR2_Pos)          /**< (I2C_OWN_ADDR) The Own Address 2 bits configure one of the two addresses to which the SMB Controller Core will respond when addressed as a slave. Mask */
#define I2C_OWN_ADDR_ADDR2(value)           (I2C_OWN_ADDR_ADDR2_Msk & ((value) << I2C_OWN_ADDR_ADDR2_Pos))
#define I2C_OWN_ADDR_MASK                   _U_(0x7F7F)                                    /**< \deprecated (I2C_OWN_ADDR) Register MASK  (Use I2C_OWN_ADDR_Msk instead)  */
#define I2C_OWN_ADDR_Msk                    _U_(0x7F7F)                                    /**< (I2C_OWN_ADDR) Register Mask  */


/* -------- I2C_I2CDATA : (I2C Offset: 0x08) (R/W 8) This register holds the data that are either shifted out to or shifted in from the I2C port. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} I2C_I2CDATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_I2CDATA_OFFSET                  (0x08)                                        /**<  (I2C_I2CDATA) This register holds the data that are either shifted out to or shifted in from the I2C port.  Offset */
#define I2C_I2CDATA_RESETVALUE              _U_(0x00)                                     /**<  (I2C_I2CDATA) This register holds the data that are either shifted out to or shifted in from the I2C port.  Reset Value */

#define I2C_I2CDATA_MASK                    _U_(0x00)                                      /**< \deprecated (I2C_I2CDATA) Register MASK  (Use I2C_I2CDATA_Msk instead)  */
#define I2C_I2CDATA_Msk                     _U_(0x00)                                      /**< (I2C_I2CDATA) Register Mask  */


/* -------- I2C_RSHTM : (I2C Offset: 0x18) (R/W 32) Repeated Start Hold Time Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RSHTM:8;                   /**< bit:   0..7  This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold\n      the clock until the Hold Time for the repeated Start Bit has been satisfied. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_RSHTM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_RSHTM_OFFSET                    (0x18)                                        /**<  (I2C_RSHTM) Repeated Start Hold Time Register  Offset */
#define I2C_RSHTM_RESETVALUE                _U_(0x4D)                                     /**<  (I2C_RSHTM) Repeated Start Hold Time Register  Reset Value */

#define I2C_RSHTM_RSHTM_Pos                 0                                              /**< (I2C_RSHTM) This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold\n      the clock until the Hold Time for the repeated Start Bit has been satisfied. Position */
#define I2C_RSHTM_RSHTM_Msk                 (_U_(0xFF) << I2C_RSHTM_RSHTM_Pos)             /**< (I2C_RSHTM) This is the value of the timing requirement tHd:Sta in the I2C specification for a repeated START bit. This is used to hold\n      the clock until the Hold Time for the repeated Start Bit has been satisfied. Mask */
#define I2C_RSHTM_RSHTM(value)              (I2C_RSHTM_RSHTM_Msk & ((value) << I2C_RSHTM_RSHTM_Pos))
#define I2C_RSHTM_MASK                      _U_(0xFF)                                      /**< \deprecated (I2C_RSHTM) Register MASK  (Use I2C_RSHTM_Msk instead)  */
#define I2C_RSHTM_Msk                       _U_(0xFF)                                      /**< (I2C_RSHTM) Register Mask  */


/* -------- I2C_RSVD1 : (I2C Offset: 0x1c) (R/ 32) Reserved -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} I2C_RSVD1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_RSVD1_OFFSET                    (0x1C)                                        /**<  (I2C_RSVD1) Reserved  Offset */
#define I2C_RSVD1_RESETVALUE                _U_(0x00)                                     /**<  (I2C_RSVD1) Reserved  Reset Value */

#define I2C_RSVD1_MASK                      _U_(0x00)                                      /**< \deprecated (I2C_RSVD1) Register MASK  (Use I2C_RSVD1_Msk instead)  */
#define I2C_RSVD1_Msk                       _U_(0x00)                                      /**< (I2C_RSVD1) Register Mask  */


/* -------- I2C_COMPL : (I2C Offset: 0x20) (R/W 32) Completion Register -------- */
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
    uint32_t STR:1;                     /**< bit:     17  0: Slave has just finished the receive phase of a transaction. \n                1: Slave has just finished the transmit phase of a transaction. */
    uint32_t :2;                        /**< bit: 18..19  Reserved */
    uint32_t REP_RD:1;                  /**< bit:     20  If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. */
    uint32_t REP_WR:1;                  /**< bit:     21  If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. */
    uint32_t :2;                        /**< bit: 22..23  Reserved */
    uint32_t MNAKX:1;                   /**< bit:     24  If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) */
    uint32_t MTR:1;                     /**< bit:     25  0: Master has just finished the receive phase of a transaction. \n                1: Master has just finished the transmit phase of a transaction. */
    uint32_t :3;                        /**< bit: 26..28  Reserved */
    uint32_t IDLE:1;                    /**< bit:     29  This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) */
    uint32_t MDONE:1;                   /**< bit:     30  If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) */
    uint32_t SDONE:1;                   /**< bit:     31  If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_COMPL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_COMPL_OFFSET                    (0x20)                                        /**<  (I2C_COMPL) Completion Register  Offset */
#define I2C_COMPL_RESETVALUE                _U_(0x00)                                     /**<  (I2C_COMPL) Completion Register  Reset Value */

#define I2C_COMPL_DTEN_Pos                  2                                              /**< (I2C_COMPL) When DTEN is asserted ('1'), Device Time-out checking is enabled. When DTEN is not asserted ('0'), Device Time-out checking is disabled. Position */
#define I2C_COMPL_DTEN_Msk                  (_U_(0x1) << I2C_COMPL_DTEN_Pos)               /**< (I2C_COMPL) When DTEN is asserted ('1'), Device Time-out checking is enabled. When DTEN is not asserted ('0'), Device Time-out checking is disabled. Mask */
#define I2C_COMPL_DTEN                      I2C_COMPL_DTEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_DTEN_Msk instead */
#define I2C_COMPL_MCEN_Pos                  3                                              /**< (I2C_COMPL) When MCEN is asserted ('1'), Master Cumulative Time-Out checking is enabled. When MCEN is not asserted ('0'), Master Cumulative Time-Out checking is disabled. Position */
#define I2C_COMPL_MCEN_Msk                  (_U_(0x1) << I2C_COMPL_MCEN_Pos)               /**< (I2C_COMPL) When MCEN is asserted ('1'), Master Cumulative Time-Out checking is enabled. When MCEN is not asserted ('0'), Master Cumulative Time-Out checking is disabled. Mask */
#define I2C_COMPL_MCEN                      I2C_COMPL_MCEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_MCEN_Msk instead */
#define I2C_COMPL_SCEN_Pos                  4                                              /**< (I2C_COMPL) When SCEN is asserted ('1'), Slave Cumulative Time-Out checking is enabled. When SCEN is not asserted ('0'), Slave Cumulative Time-Out checking is disabled. Position */
#define I2C_COMPL_SCEN_Msk                  (_U_(0x1) << I2C_COMPL_SCEN_Pos)               /**< (I2C_COMPL) When SCEN is asserted ('1'), Slave Cumulative Time-Out checking is enabled. When SCEN is not asserted ('0'), Slave Cumulative Time-Out checking is disabled. Mask */
#define I2C_COMPL_SCEN                      I2C_COMPL_SCEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_SCEN_Msk instead */
#define I2C_COMPL_BIDEN_Pos                 5                                              /**< (I2C_COMPL) When BIDEN is asserted ('1'), Bus Idle Detect Time-Out checking is enabled. When BIDEN is not asserted ('0'), Bus Idle Detect Time-Out checking is disabled. Position */
#define I2C_COMPL_BIDEN_Msk                 (_U_(0x1) << I2C_COMPL_BIDEN_Pos)              /**< (I2C_COMPL) When BIDEN is asserted ('1'), Bus Idle Detect Time-Out checking is enabled. When BIDEN is not asserted ('0'), Bus Idle Detect Time-Out checking is disabled. Mask */
#define I2C_COMPL_BIDEN                     I2C_COMPL_BIDEN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_BIDEN_Msk instead */
#define I2C_COMPL_TIMERR_Pos                6                                              /**< (I2C_COMPL) The Time-out Error Detected bit (TIMERR) is asserted ('1') whenever any of the enabled time-out error detect status bits (CHDH, CHDL, SCTO, MCTO and DTO) are asserted. Position */
#define I2C_COMPL_TIMERR_Msk                (_U_(0x1) << I2C_COMPL_TIMERR_Pos)             /**< (I2C_COMPL) The Time-out Error Detected bit (TIMERR) is asserted ('1') whenever any of the enabled time-out error detect status bits (CHDH, CHDL, SCTO, MCTO and DTO) are asserted. Mask */
#define I2C_COMPL_TIMERR                    I2C_COMPL_TIMERR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_TIMERR_Msk instead */
#define I2C_COMPL_DTO_Pos                   8                                              /**< (I2C_COMPL) DTO is the Device Time-out bit. (R/WC) Position */
#define I2C_COMPL_DTO_Msk                   (_U_(0x1) << I2C_COMPL_DTO_Pos)                /**< (I2C_COMPL) DTO is the Device Time-out bit. (R/WC) Mask */
#define I2C_COMPL_DTO                       I2C_COMPL_DTO_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_DTO_Msk instead */
#define I2C_COMPL_MCTO_Pos                  9                                              /**< (I2C_COMPL) MCTO is the Master Cumulative Time-out bit. (R/WC) Position */
#define I2C_COMPL_MCTO_Msk                  (_U_(0x1) << I2C_COMPL_MCTO_Pos)               /**< (I2C_COMPL) MCTO is the Master Cumulative Time-out bit. (R/WC) Mask */
#define I2C_COMPL_MCTO                      I2C_COMPL_MCTO_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_MCTO_Msk instead */
#define I2C_COMPL_SCTO_Pos                  10                                             /**< (I2C_COMPL) SCTO is the Slave Cumulative Time-out bit(R/WC) Position */
#define I2C_COMPL_SCTO_Msk                  (_U_(0x1) << I2C_COMPL_SCTO_Pos)               /**< (I2C_COMPL) SCTO is the Slave Cumulative Time-out bit(R/WC) Mask */
#define I2C_COMPL_SCTO                      I2C_COMPL_SCTO_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_SCTO_Msk instead */
#define I2C_COMPL_CHDL_Pos                  11                                             /**< (I2C_COMPL) CHDL is the clock high time-out detect bit(R/WC) Position */
#define I2C_COMPL_CHDL_Msk                  (_U_(0x1) << I2C_COMPL_CHDL_Pos)               /**< (I2C_COMPL) CHDL is the clock high time-out detect bit(R/WC) Mask */
#define I2C_COMPL_CHDL                      I2C_COMPL_CHDL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_CHDL_Msk instead */
#define I2C_COMPL_CHDH_Pos                  12                                             /**< (I2C_COMPL) CHDH is the bus idle time-out detect bit(R/WC) Position */
#define I2C_COMPL_CHDH_Msk                  (_U_(0x1) << I2C_COMPL_CHDH_Pos)               /**< (I2C_COMPL) CHDH is the bus idle time-out detect bit(R/WC) Mask */
#define I2C_COMPL_CHDH                      I2C_COMPL_CHDH_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_CHDH_Msk instead */
#define I2C_COMPL_BER_Pos                   13                                             /**< (I2C_COMPL) If this bit is 1, the BER bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Position */
#define I2C_COMPL_BER_Msk                   (_U_(0x1) << I2C_COMPL_BER_Pos)                /**< (I2C_COMPL) If this bit is 1, the BER bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Mask */
#define I2C_COMPL_BER                       I2C_COMPL_BER_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_BER_Msk instead */
#define I2C_COMPL_LAB_Pos                   14                                             /**< (I2C_COMPL) If this bit is 1, the LAB bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Position */
#define I2C_COMPL_LAB_Msk                   (_U_(0x1) << I2C_COMPL_LAB_Pos)                /**< (I2C_COMPL) If this bit is 1, the LAB bit in the Status register was set while either the Slave state machine or the Master state machine was not in the Idle state.(R/WC) Mask */
#define I2C_COMPL_LAB                       I2C_COMPL_LAB_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_LAB_Msk instead */
#define I2C_COMPL_SNAKR_Pos                 16                                             /**< (I2C_COMPL) If this bit is 1, the Slave state machine sent a NACK to the transmitting Master while the Slave was receiving data from the SMBus interface. Position */
#define I2C_COMPL_SNAKR_Msk                 (_U_(0x1) << I2C_COMPL_SNAKR_Pos)              /**< (I2C_COMPL) If this bit is 1, the Slave state machine sent a NACK to the transmitting Master while the Slave was receiving data from the SMBus interface. Mask */
#define I2C_COMPL_SNAKR                     I2C_COMPL_SNAKR_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_SNAKR_Msk instead */
#define I2C_COMPL_STR_Pos                   17                                             /**< (I2C_COMPL) 0: Slave has just finished the receive phase of a transaction. \n                1: Slave has just finished the transmit phase of a transaction. Position */
#define I2C_COMPL_STR_Msk                   (_U_(0x1) << I2C_COMPL_STR_Pos)                /**< (I2C_COMPL) 0: Slave has just finished the receive phase of a transaction. \n                1: Slave has just finished the transmit phase of a transaction. Mask */
#define I2C_COMPL_STR                       I2C_COMPL_STR_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_STR_Msk instead */
#define I2C_COMPL_REP_RD_Pos                20                                             /**< (I2C_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. Position */
#define I2C_COMPL_REP_RD_Msk                (_U_(0x1) << I2C_COMPL_REP_RD_Pos)             /**< (I2C_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 1, indicating that the Master requested a Read operation. Mask */
#define I2C_COMPL_REP_RD                    I2C_COMPL_REP_RD_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_REP_RD_Msk instead */
#define I2C_COMPL_REP_WR_Pos                21                                             /**< (I2C_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. Position */
#define I2C_COMPL_REP_WR_Msk                (_U_(0x1) << I2C_COMPL_REP_WR_Pos)             /**< (I2C_COMPL) If this bit is 1, the Slave State Machine stopped because it detected a Repeat Start bit, with bit[0] of the byte containing the slave address equal to 0, indicating that the Master requested a Write operation. Mask */
#define I2C_COMPL_REP_WR                    I2C_COMPL_REP_WR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_REP_WR_Msk instead */
#define I2C_COMPL_MNAKX_Pos                 24                                             /**< (I2C_COMPL) If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) Position */
#define I2C_COMPL_MNAKX_Msk                 (_U_(0x1) << I2C_COMPL_MNAKX_Pos)              /**< (I2C_COMPL) If this bit is 1, the Master state machine received a NACK from the receiving Slave while the Master was transmitting data over the SMBus interface. (R/WC) Mask */
#define I2C_COMPL_MNAKX                     I2C_COMPL_MNAKX_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_MNAKX_Msk instead */
#define I2C_COMPL_MTR_Pos                   25                                             /**< (I2C_COMPL) 0: Master has just finished the receive phase of a transaction. \n                1: Master has just finished the transmit phase of a transaction. Position */
#define I2C_COMPL_MTR_Msk                   (_U_(0x1) << I2C_COMPL_MTR_Pos)                /**< (I2C_COMPL) 0: Master has just finished the receive phase of a transaction. \n                1: Master has just finished the transmit phase of a transaction. Mask */
#define I2C_COMPL_MTR                       I2C_COMPL_MTR_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_MTR_Msk instead */
#define I2C_COMPL_IDLE_Pos                  29                                             /**< (I2C_COMPL) This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) Position */
#define I2C_COMPL_IDLE_Msk                  (_U_(0x1) << I2C_COMPL_IDLE_Pos)               /**< (I2C_COMPL) This bit is set when the I2C bus becomes idle (on the rising edge of nBB). (R/WC) Mask */
#define I2C_COMPL_IDLE                      I2C_COMPL_IDLE_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_IDLE_Msk instead */
#define I2C_COMPL_MDONE_Pos                 30                                             /**< (I2C_COMPL) If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) Position */
#define I2C_COMPL_MDONE_Msk                 (_U_(0x1) << I2C_COMPL_MDONE_Pos)              /**< (I2C_COMPL) If this bit is 1, Master State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect. (R/WC) Mask */
#define I2C_COMPL_MDONE                     I2C_COMPL_MDONE_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_MDONE_Msk instead */
#define I2C_COMPL_SDONE_Pos                 31                                             /**< (I2C_COMPL) If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) Position */
#define I2C_COMPL_SDONE_Msk                 (_U_(0x1) << I2C_COMPL_SDONE_Pos)              /**< (I2C_COMPL) If this bit is 1, Slave State machine completed operation and returned to the Idle state. It is cleared when written with a 1. Writes of a 0 have no effect.(R/WC) Mask */
#define I2C_COMPL_SDONE                     I2C_COMPL_SDONE_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_COMPL_SDONE_Msk instead */
#define I2C_COMPL_MASK                      _U_(0xE3337F7C)                                /**< \deprecated (I2C_COMPL) Register MASK  (Use I2C_COMPL_Msk instead)  */
#define I2C_COMPL_Msk                       _U_(0xE3337F7C)                                /**< (I2C_COMPL) Register Mask  */


/* -------- I2C_RSVD2 : (I2C Offset: 0x24) (R/ 32) Reserved -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} I2C_RSVD2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_RSVD2_OFFSET                    (0x24)                                        /**<  (I2C_RSVD2) Reserved  Offset */
#define I2C_RSVD2_RESETVALUE                _U_(0x00)                                     /**<  (I2C_RSVD2) Reserved  Reset Value */

#define I2C_RSVD2_MASK                      _U_(0x00)                                      /**< \deprecated (I2C_RSVD2) Register MASK  (Use I2C_RSVD2_Msk instead)  */
#define I2C_RSVD2_Msk                       _U_(0x00)                                      /**< (I2C_RSVD2) Register Mask  */


/* -------- I2C_CFG : (I2C Offset: 0x28) (R/W 32) Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PORT_SEL:4;                /**< bit:   0..3  The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. */
    uint32_t TCEN:1;                    /**< bit:      4  When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled */
    uint32_t SLOW_CLK:1;                /**< bit:      5  When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. */
    uint32_t TEST:2;                    /**< bit:   6..7  Must be always written with 0.           */
    uint32_t FEN:1;                     /**< bit:      8  Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.\n      1=Input filtering is enabled; 0=Input filtering is disabled. */
    uint32_t RST:1;                     /**< bit:      9  When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. */
    uint32_t EN:1;                      /**< bit:     10  When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).\n                The ENAB bit must be asserted ('1') for normal operation. */
    uint32_t TEST0:3;                   /**< bit: 11..13  Must be always written with 0.           */
    uint32_t GC_DIS:1;                  /**< bit:     14  This is the General Call Disable bit.\n                0: the response to the General Call address as a slave is enabled\n                1: the response to the General Call address as a slave is disabled. */
    uint32_t CNFG_PROMIS:1;             /**< bit:     15  This is the configur Promiscuous bit.\n                0: Normal operation is enabled. \n         1: Promiscuous Mode enabled , General Call Address disabled, Promiscuous Address Interrupt function enabled.    Stall 9th clock of address byte enabled.  Address byte ACK/NAK done by Promiscuous ACK setting.\n */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_CFG_OFFSET                      (0x28)                                        /**<  (I2C_CFG) Configuration Register  Offset */
#define I2C_CFG_RESETVALUE                  _U_(0x00)                                     /**<  (I2C_CFG) Configuration Register  Reset Value */

#define I2C_CFG_PORT_SEL_Pos                0                                              /**< (I2C_CFG) The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. Position */
#define I2C_CFG_PORT_SEL_Msk                (_U_(0xF) << I2C_CFG_PORT_SEL_Pos)             /**< (I2C_CFG) The PORT SEL [3:0] bits determine which one of 16 possible bus ports apply to the active 2-wire SDAT and SCLK bus pair. Mask */
#define I2C_CFG_PORT_SEL(value)             (I2C_CFG_PORT_SEL_Msk & ((value) << I2C_CFG_PORT_SEL_Pos))
#define I2C_CFG_TCEN_Pos                    4                                              /**< (I2C_CFG) When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled Position */
#define I2C_CFG_TCEN_Msk                    (_U_(0x1) << I2C_CFG_TCEN_Pos)                 /**< (I2C_CFG) When the Timing Check Enable bit (TCEN) is asserted ('1'), Bus Time-Outs are enabled Mask */
#define I2C_CFG_TCEN                        I2C_CFG_TCEN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_TCEN_Msk instead */
#define I2C_CFG_SLOW_CLK_Pos                5                                              /**< (I2C_CFG) When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. Position */
#define I2C_CFG_SLOW_CLK_Msk                (_U_(0x1) << I2C_CFG_SLOW_CLK_Pos)             /**< (I2C_CFG) When this bit is 1, the base period for the Bus Clock Register is multiplied by 4, and thus the frequency is divided by 4. Mask */
#define I2C_CFG_SLOW_CLK                    I2C_CFG_SLOW_CLK_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_SLOW_CLK_Msk instead */
#define I2C_CFG_TEST_Pos                    6                                              /**< (I2C_CFG) Must be always written with 0. Position */
#define I2C_CFG_TEST_Msk                    (_U_(0x3) << I2C_CFG_TEST_Pos)                 /**< (I2C_CFG) Must be always written with 0. Mask */
#define I2C_CFG_TEST(value)                 (I2C_CFG_TEST_Msk & ((value) << I2C_CFG_TEST_Pos))
#define I2C_CFG_FEN_Pos                     8                                              /**< (I2C_CFG) Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.\n      1=Input filtering is enabled; 0=Input filtering is disabled. Position */
#define I2C_CFG_FEN_Msk                     (_U_(0x1) << I2C_CFG_FEN_Pos)                  /**< (I2C_CFG) Input filtering enable. Input filtering is required by the I2C specification if external filtering is not available.\n      1=Input filtering is enabled; 0=Input filtering is disabled. Mask */
#define I2C_CFG_FEN                         I2C_CFG_FEN_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_FEN_Msk instead */
#define I2C_CFG_RST_Pos                     9                                              /**< (I2C_CFG) When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. Position */
#define I2C_CFG_RST_Msk                     (_U_(0x1) << I2C_CFG_RST_Pos)                  /**< (I2C_CFG) When RESET is asserted ('1'), all logic and registers except for the RESET bit itself are initialized to the power-on default state. Mask */
#define I2C_CFG_RST                         I2C_CFG_RST_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_RST_Msk instead */
#define I2C_CFG_EN_Pos                      10                                             /**< (I2C_CFG) When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).\n                The ENAB bit must be asserted ('1') for normal operation. Position */
#define I2C_CFG_EN_Msk                      (_U_(0x1) << I2C_CFG_EN_Pos)                   /**< (I2C_CFG) When ENAB (Enable) is not asserted ('0') (default), the SMB Controller Core is disabled and in the lowest power consumption state (Disabled State).\n                The ENAB bit must be asserted ('1') for normal operation. Mask */
#define I2C_CFG_EN                          I2C_CFG_EN_Msk                                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_EN_Msk instead */
#define I2C_CFG_TEST0_Pos                   11                                             /**< (I2C_CFG) Must be always written with 0. Position */
#define I2C_CFG_TEST0_Msk                   (_U_(0x7) << I2C_CFG_TEST0_Pos)                /**< (I2C_CFG) Must be always written with 0. Mask */
#define I2C_CFG_TEST0(value)                (I2C_CFG_TEST0_Msk & ((value) << I2C_CFG_TEST0_Pos))
#define I2C_CFG_GC_DIS_Pos                  14                                             /**< (I2C_CFG) This is the General Call Disable bit.\n                0: the response to the General Call address as a slave is enabled\n                1: the response to the General Call address as a slave is disabled. Position */
#define I2C_CFG_GC_DIS_Msk                  (_U_(0x1) << I2C_CFG_GC_DIS_Pos)               /**< (I2C_CFG) This is the General Call Disable bit.\n                0: the response to the General Call address as a slave is enabled\n                1: the response to the General Call address as a slave is disabled. Mask */
#define I2C_CFG_GC_DIS                      I2C_CFG_GC_DIS_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_GC_DIS_Msk instead */
#define I2C_CFG_CNFG_PROMIS_Pos             15                                             /**< (I2C_CFG) This is the configur Promiscuous bit.\n                0: Normal operation is enabled. \n         1: Promiscuous Mode enabled , General Call Address disabled, Promiscuous Address Interrupt function enabled.    Stall 9th clock of address byte enabled.  Address byte ACK/NAK done by Promiscuous ACK setting.\n Position */
#define I2C_CFG_CNFG_PROMIS_Msk             (_U_(0x1) << I2C_CFG_CNFG_PROMIS_Pos)          /**< (I2C_CFG) This is the configur Promiscuous bit.\n                0: Normal operation is enabled. \n         1: Promiscuous Mode enabled , General Call Address disabled, Promiscuous Address Interrupt function enabled.    Stall 9th clock of address byte enabled.  Address byte ACK/NAK done by Promiscuous ACK setting.\n Mask */
#define I2C_CFG_CNFG_PROMIS                 I2C_CFG_CNFG_PROMIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_CFG_CNFG_PROMIS_Msk instead */
#define I2C_CFG_MASK                        _U_(0xFFFF)                                    /**< \deprecated (I2C_CFG) Register MASK  (Use I2C_CFG_Msk instead)  */
#define I2C_CFG_Msk                         _U_(0xFFFF)                                    /**< (I2C_CFG) Register Mask  */


/* -------- I2C_BUSCLK : (I2C Offset: 0x2c) (R/W 32) Bus Clock Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOW_PER:8;                 /**< bit:   0..7  This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. */
    uint32_t HIGH_PER:8;                /**< bit:  8..15  This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_BUSCLK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_BUSCLK_OFFSET                   (0x2C)                                        /**<  (I2C_BUSCLK) Bus Clock Register  Offset */
#define I2C_BUSCLK_RESETVALUE               _U_(0x4F4F)                                   /**<  (I2C_BUSCLK) Bus Clock Register  Reset Value */

#define I2C_BUSCLK_LOW_PER_Pos              0                                              /**< (I2C_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. Position */
#define I2C_BUSCLK_LOW_PER_Msk              (_U_(0xFF) << I2C_BUSCLK_LOW_PER_Pos)          /**< (I2C_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the low phase of the I2C/SMBus bus clock. Mask */
#define I2C_BUSCLK_LOW_PER(value)           (I2C_BUSCLK_LOW_PER_Msk & ((value) << I2C_BUSCLK_LOW_PER_Pos))
#define I2C_BUSCLK_HIGH_PER_Pos             8                                              /**< (I2C_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. Position */
#define I2C_BUSCLK_HIGH_PER_Msk             (_U_(0xFF) << I2C_BUSCLK_HIGH_PER_Pos)         /**< (I2C_BUSCLK) This field defines the number of I2C Baud Clock periods that make up the high phase of the I2C/SMBus bus clock. Mask */
#define I2C_BUSCLK_HIGH_PER(value)          (I2C_BUSCLK_HIGH_PER_Msk & ((value) << I2C_BUSCLK_HIGH_PER_Pos))
#define I2C_BUSCLK_MASK                     _U_(0xFFFF)                                    /**< \deprecated (I2C_BUSCLK) Register MASK  (Use I2C_BUSCLK_Msk instead)  */
#define I2C_BUSCLK_Msk                      _U_(0xFFFF)                                    /**< (I2C_BUSCLK) Register Mask  */


/* -------- I2C_BLKID : (I2C Offset: 0x30) (R/ 8) Block ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ID:8;                      /**< bit:   0..7  Block ID.                                */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_BLKID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_BLKID_OFFSET                    (0x30)                                        /**<  (I2C_BLKID) Block ID Register  Offset */
#define I2C_BLKID_RESETVALUE                _U_(0x00)                                     /**<  (I2C_BLKID) Block ID Register  Reset Value */

#define I2C_BLKID_ID_Pos                    0                                              /**< (I2C_BLKID) Block ID. Position */
#define I2C_BLKID_ID_Msk                    (_U_(0xFF) << I2C_BLKID_ID_Pos)                /**< (I2C_BLKID) Block ID. Mask */
#define I2C_BLKID_ID(value)                 (I2C_BLKID_ID_Msk & ((value) << I2C_BLKID_ID_Pos))
#define I2C_BLKID_MASK                      _U_(0xFF)                                      /**< \deprecated (I2C_BLKID) Register MASK  (Use I2C_BLKID_Msk instead)  */
#define I2C_BLKID_Msk                       _U_(0xFF)                                      /**< (I2C_BLKID) Register Mask  */


/* -------- I2C_BLKREV : (I2C Offset: 0x34) (R/ 8) Revision Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  REV:8;                     /**< bit:   0..7  Block Revision Number                    */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_BLKREV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_BLKREV_OFFSET                   (0x34)                                        /**<  (I2C_BLKREV) Revision Register  Offset */
#define I2C_BLKREV_RESETVALUE               _U_(0x00)                                     /**<  (I2C_BLKREV) Revision Register  Reset Value */

#define I2C_BLKREV_REV_Pos                  0                                              /**< (I2C_BLKREV) Block Revision Number Position */
#define I2C_BLKREV_REV_Msk                  (_U_(0xFF) << I2C_BLKREV_REV_Pos)              /**< (I2C_BLKREV) Block Revision Number Mask */
#define I2C_BLKREV_REV(value)               (I2C_BLKREV_REV_Msk & ((value) << I2C_BLKREV_REV_Pos))
#define I2C_BLKREV_MASK                     _U_(0xFF)                                      /**< \deprecated (I2C_BLKREV) Register MASK  (Use I2C_BLKREV_Msk instead)  */
#define I2C_BLKREV_Msk                      _U_(0xFF)                                      /**< (I2C_BLKREV) Register Mask  */


/* -------- I2C_BB_CTRL : (I2C Offset: 0x38) (R/W 32) Bit-Bang Control Register -------- */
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
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_BB_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_BB_CTRL_OFFSET                  (0x38)                                        /**<  (I2C_BB_CTRL) Bit-Bang Control Register  Offset */
#define I2C_BB_CTRL_RESETVALUE              _U_(0x60)                                     /**<  (I2C_BB_CTRL) Bit-Bang Control Register  Reset Value */

#define I2C_BB_CTRL_BBEN_Pos                0                                              /**< (I2C_BB_CTRL) Bit-Bang Mode Enable. 0 - Bit Bang Mode Disabled. 1 - Bit Bang Mode Enabled Position */
#define I2C_BB_CTRL_BBEN_Msk                (_U_(0x1) << I2C_BB_CTRL_BBEN_Pos)             /**< (I2C_BB_CTRL) Bit-Bang Mode Enable. 0 - Bit Bang Mode Disabled. 1 - Bit Bang Mode Enabled Mask */
#define I2C_BB_CTRL_BBEN                    I2C_BB_CTRL_BBEN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_BBEN_Msk instead */
#define I2C_BB_CTRL_CLDIR_Pos               1                                              /**< (I2C_BB_CTRL) Bit-Bang Clock Direction. The CLDIR bit controls the direction of SCLK. 0 - Input, 1 - Output Position */
#define I2C_BB_CTRL_CLDIR_Msk               (_U_(0x1) << I2C_BB_CTRL_CLDIR_Pos)            /**< (I2C_BB_CTRL) Bit-Bang Clock Direction. The CLDIR bit controls the direction of SCLK. 0 - Input, 1 - Output Mask */
#define I2C_BB_CTRL_CLDIR                   I2C_BB_CTRL_CLDIR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_CLDIR_Msk instead */
#define I2C_BB_CTRL_DADIR_Pos               2                                              /**< (I2C_BB_CTRL) Bit-Bang Data Direction. The DADIR bit controls the direction of SDAT. 0 - Input. 1 - Output Position */
#define I2C_BB_CTRL_DADIR_Msk               (_U_(0x1) << I2C_BB_CTRL_DADIR_Pos)            /**< (I2C_BB_CTRL) Bit-Bang Data Direction. The DADIR bit controls the direction of SDAT. 0 - Input. 1 - Output Mask */
#define I2C_BB_CTRL_DADIR                   I2C_BB_CTRL_DADIR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_DADIR_Msk instead */
#define I2C_BB_CTRL_BBCLK_Pos               3                                              /**< (I2C_BB_CTRL) Bit-Bang Clock. The BBCLK bit controls the state of SCLK when BBEN = and CLDIR = '1' Position */
#define I2C_BB_CTRL_BBCLK_Msk               (_U_(0x1) << I2C_BB_CTRL_BBCLK_Pos)            /**< (I2C_BB_CTRL) Bit-Bang Clock. The BBCLK bit controls the state of SCLK when BBEN = and CLDIR = '1' Mask */
#define I2C_BB_CTRL_BBCLK                   I2C_BB_CTRL_BBCLK_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_BBCLK_Msk instead */
#define I2C_BB_CTRL_BBDAT_Pos               4                                              /**< (I2C_BB_CTRL) Bit-Bang Data. The BBDAT bit controls the state of SDAT when BBEN = and DADIR = '1' Position */
#define I2C_BB_CTRL_BBDAT_Msk               (_U_(0x1) << I2C_BB_CTRL_BBDAT_Pos)            /**< (I2C_BB_CTRL) Bit-Bang Data. The BBDAT bit controls the state of SDAT when BBEN = and DADIR = '1' Mask */
#define I2C_BB_CTRL_BBDAT                   I2C_BB_CTRL_BBDAT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_BBDAT_Msk instead */
#define I2C_BB_CTRL_BBCLKI_Pos              5                                              /**< (I2C_BB_CTRL) Bit-Bang Clock In. The BBCLKI bit always returns the state of SCLK. Position */
#define I2C_BB_CTRL_BBCLKI_Msk              (_U_(0x1) << I2C_BB_CTRL_BBCLKI_Pos)           /**< (I2C_BB_CTRL) Bit-Bang Clock In. The BBCLKI bit always returns the state of SCLK. Mask */
#define I2C_BB_CTRL_BBCLKI                  I2C_BB_CTRL_BBCLKI_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_BBCLKI_Msk instead */
#define I2C_BB_CTRL_BBDATI_Pos              6                                              /**< (I2C_BB_CTRL) Bit-Bang Data In. The BBDATI bit always returns the state of SDAT Position */
#define I2C_BB_CTRL_BBDATI_Msk              (_U_(0x1) << I2C_BB_CTRL_BBDATI_Pos)           /**< (I2C_BB_CTRL) Bit-Bang Data In. The BBDATI bit always returns the state of SDAT Mask */
#define I2C_BB_CTRL_BBDATI                  I2C_BB_CTRL_BBDATI_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_BB_CTRL_BBDATI_Msk instead */
#define I2C_BB_CTRL_MASK                    _U_(0x7F)                                      /**< \deprecated (I2C_BB_CTRL) Register MASK  (Use I2C_BB_CTRL_Msk instead)  */
#define I2C_BB_CTRL_Msk                     _U_(0x7F)                                      /**< (I2C_BB_CTRL) Register Mask  */


/* -------- I2C_CLKSYNC : (I2C Offset: 0x3c) (R/ 8) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CLK_SYNC:8;                /**< bit:   0..7  This register must not be written, or undesirable results may occur. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_CLKSYNC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_CLKSYNC_OFFSET                  (0x3C)                                        /**<  (I2C_CLKSYNC) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n  Offset */
#define I2C_CLKSYNC_RESETVALUE              _U_(0x00)                                     /**<  (I2C_CLKSYNC) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n  Reset Value */

#define I2C_CLKSYNC_CLK_SYNC_Pos            0                                              /**< (I2C_CLKSYNC) This register must not be written, or undesirable results may occur. Position */
#define I2C_CLKSYNC_CLK_SYNC_Msk            (_U_(0xFF) << I2C_CLKSYNC_CLK_SYNC_Pos)        /**< (I2C_CLKSYNC) This register must not be written, or undesirable results may occur. Mask */
#define I2C_CLKSYNC_CLK_SYNC(value)         (I2C_CLKSYNC_CLK_SYNC_Msk & ((value) << I2C_CLKSYNC_CLK_SYNC_Pos))
#define I2C_CLKSYNC_MASK                    _U_(0xFF)                                      /**< \deprecated (I2C_CLKSYNC) Register MASK  (Use I2C_CLKSYNC_Msk instead)  */
#define I2C_CLKSYNC_Msk                     _U_(0xFF)                                      /**< (I2C_CLKSYNC) Register Mask  */


/* -------- I2C_DATATM : (I2C Offset: 0x40) (R/W 32) Data Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DATA_HOLD:8;               /**< bit:   0..7  The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. */
    uint32_t RESTART_SETUP:8;           /**< bit:  8..15  The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. */
    uint32_t STOP_SETUP:8;              /**< bit: 16..23  The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. */
    uint32_t FIRST_START_HOLD:8;        /**< bit: 24..31  This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter\n      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_DATATM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_DATATM_OFFSET                   (0x40)                                        /**<  (I2C_DATATM) Data Timing Register  Offset */
#define I2C_DATATM_RESETVALUE               _U_(0xC4D5006)                                /**<  (I2C_DATATM) Data Timing Register  Reset Value */

#define I2C_DATATM_DATA_HOLD_Pos            0                                              /**< (I2C_DATATM) The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. Position */
#define I2C_DATATM_DATA_HOLD_Msk            (_U_(0xFF) << I2C_DATATM_DATA_HOLD_Pos)        /**< (I2C_DATATM) The Data Hold [7:0] timer determines the SDAT hold time following SCLK driven low. Mask */
#define I2C_DATATM_DATA_HOLD(value)         (I2C_DATATM_DATA_HOLD_Msk & ((value) << I2C_DATATM_DATA_HOLD_Pos))
#define I2C_DATATM_RESTART_SETUP_Pos        8                                              /**< (I2C_DATATM) The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. Position */
#define I2C_DATATM_RESTART_SETUP_Msk        (_U_(0xFF) << I2C_DATATM_RESTART_SETUP_Pos)    /**< (I2C_DATATM) The Restart Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a repeated START condition. Mask */
#define I2C_DATATM_RESTART_SETUP(value)     (I2C_DATATM_RESTART_SETUP_Msk & ((value) << I2C_DATATM_RESTART_SETUP_Pos))
#define I2C_DATATM_STOP_SETUP_Pos           16                                             /**< (I2C_DATATM) The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. Position */
#define I2C_DATATM_STOP_SETUP_Msk           (_U_(0xFF) << I2C_DATATM_STOP_SETUP_Pos)       /**< (I2C_DATATM) The Stop Setup [7:0] timer determines the SDAT setup time from the rising edge of SCLK for a STOP condition. Mask */
#define I2C_DATATM_STOP_SETUP(value)        (I2C_DATATM_STOP_SETUP_Msk & ((value) << I2C_DATATM_STOP_SETUP_Pos))
#define I2C_DATATM_FIRST_START_HOLD_Pos     24                                             /**< (I2C_DATATM) This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter\n      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. Position */
#define I2C_DATATM_FIRST_START_HOLD_Msk     (_U_(0xFF) << I2C_DATATM_FIRST_START_HOLD_Pos)  /**< (I2C_DATATM) This field determines the SCL hold time following SDA driven low during the first START bit in a transfer. It is the parameter\n      THD:STA in the I2C Specification for an initial START bit. Repeated START hold time is determined by the Repeated START Hold Time Register. Mask */
#define I2C_DATATM_FIRST_START_HOLD(value)  (I2C_DATATM_FIRST_START_HOLD_Msk & ((value) << I2C_DATATM_FIRST_START_HOLD_Pos))
#define I2C_DATATM_MASK                     _U_(0xFFFFFFFF)                                /**< \deprecated (I2C_DATATM) Register MASK  (Use I2C_DATATM_Msk instead)  */
#define I2C_DATATM_Msk                      _U_(0xFFFFFFFF)                                /**< (I2C_DATATM) Register Mask  */


/* -------- I2C_TMOUTSC : (I2C Offset: 0x44) (R/W 32) Time-Out Scaling Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :24;                       /**< bit:  0..23  Reserved */
    uint32_t BUS_IDLE_MIN:8;            /**< bit: 24..31  Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_TMOUTSC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_TMOUTSC_OFFSET                  (0x44)                                        /**<  (I2C_TMOUTSC) Time-Out Scaling Register  Offset */
#define I2C_TMOUTSC_RESETVALUE              _U_(0x4B9CC2C7)                               /**<  (I2C_TMOUTSC) Time-Out Scaling Register  Reset Value */

#define I2C_TMOUTSC_BUS_IDLE_MIN_Pos        24                                             /**< (I2C_TMOUTSC) Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period Position */
#define I2C_TMOUTSC_BUS_IDLE_MIN_Msk        (_U_(0xFF) << I2C_TMOUTSC_BUS_IDLE_MIN_Pos)    /**< (I2C_TMOUTSC) Bus Idle Minimum time = Bus Idle Min [7:0] x Baud_Clock_Period Mask */
#define I2C_TMOUTSC_BUS_IDLE_MIN(value)     (I2C_TMOUTSC_BUS_IDLE_MIN_Msk & ((value) << I2C_TMOUTSC_BUS_IDLE_MIN_Pos))
#define I2C_TMOUTSC_MASK                    _U_(0xFF000000)                                /**< \deprecated (I2C_TMOUTSC) Register MASK  (Use I2C_TMOUTSC_Msk instead)  */
#define I2C_TMOUTSC_Msk                     _U_(0xFF000000)                                /**< (I2C_TMOUTSC) Register Mask  */


/* -------- I2C_WAKE_STS : (I2C Offset: 0x60) (R/W 32) WAKE STATUS Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START_BIT_DET:1;           /**< bit:      0  This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when\n      written with a '1'. Writes of '0' have no effect. (R/WC) */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_WAKE_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_WAKE_STS_OFFSET                 (0x60)                                        /**<  (I2C_WAKE_STS) WAKE STATUS Register  Offset */
#define I2C_WAKE_STS_RESETVALUE             _U_(0x00)                                     /**<  (I2C_WAKE_STS) WAKE STATUS Register  Reset Value */

#define I2C_WAKE_STS_START_BIT_DET_Pos      0                                              /**< (I2C_WAKE_STS) This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when\n      written with a '1'. Writes of '0' have no effect. (R/WC) Position */
#define I2C_WAKE_STS_START_BIT_DET_Msk      (_U_(0x1) << I2C_WAKE_STS_START_BIT_DET_Pos)   /**< (I2C_WAKE_STS) This bit is set to '1' when a START bit is detected while the controller is enabled. This bit is cleared to '0' when\n      written with a '1'. Writes of '0' have no effect. (R/WC) Mask */
#define I2C_WAKE_STS_START_BIT_DET          I2C_WAKE_STS_START_BIT_DET_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WAKE_STS_START_BIT_DET_Msk instead */
#define I2C_WAKE_STS_MASK                   _U_(0x01)                                      /**< \deprecated (I2C_WAKE_STS) Register MASK  (Use I2C_WAKE_STS_Msk instead)  */
#define I2C_WAKE_STS_Msk                    _U_(0x01)                                      /**< (I2C_WAKE_STS) Register Mask  */


/* -------- I2C_WAKE_EN : (I2C Offset: 0x64) (R/W 32) WAKE ENABLE Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START_DET_INT_EN:1;        /**< bit:      0  Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.\n         1=Start Bit Detection Interrupt enabled. \n         0=Start Bit Detection Interrupt disabled.\n */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} I2C_WAKE_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_WAKE_EN_OFFSET                  (0x64)                                        /**<  (I2C_WAKE_EN) WAKE ENABLE Register  Offset */
#define I2C_WAKE_EN_RESETVALUE              _U_(0x00)                                     /**<  (I2C_WAKE_EN) WAKE ENABLE Register  Reset Value */

#define I2C_WAKE_EN_START_DET_INT_EN_Pos    0                                              /**< (I2C_WAKE_EN) Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.\n         1=Start Bit Detection Interrupt enabled. \n         0=Start Bit Detection Interrupt disabled.\n Position */
#define I2C_WAKE_EN_START_DET_INT_EN_Msk    (_U_(0x1) << I2C_WAKE_EN_START_DET_INT_EN_Pos)  /**< (I2C_WAKE_EN) Enable Start Bit Detection Interrupt. The Start Bit Detection Interrupt is wake-capable.\n         1=Start Bit Detection Interrupt enabled. \n         0=Start Bit Detection Interrupt disabled.\n Mask */
#define I2C_WAKE_EN_START_DET_INT_EN        I2C_WAKE_EN_START_DET_INT_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_WAKE_EN_START_DET_INT_EN_Msk instead */
#define I2C_WAKE_EN_MASK                    _U_(0x01)                                      /**< \deprecated (I2C_WAKE_EN) Register MASK  (Use I2C_WAKE_EN_Msk instead)  */
#define I2C_WAKE_EN_Msk                     _U_(0x01)                                      /**< (I2C_WAKE_EN) Register Mask  */


/* -------- I2C_SLV_ADDR : (I2C Offset: 0x6c) (R/W 8) This is the Slave Address Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SADDR:8;                   /**< bit:   0..7  This register stores the value of the Slave Address and Direction Bit from the 1st byte of a Slave transfer.\n    This is loaded immediately upon receipt of the address byte, before the ACK/NAK 9th clock. \n */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_SLV_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_SLV_ADDR_OFFSET                 (0x6C)                                        /**<  (I2C_SLV_ADDR) This is the Slave Address Register.\n  Offset */
#define I2C_SLV_ADDR_RESETVALUE             _U_(0x00)                                     /**<  (I2C_SLV_ADDR) This is the Slave Address Register.\n  Reset Value */

#define I2C_SLV_ADDR_SADDR_Pos              0                                              /**< (I2C_SLV_ADDR) This register stores the value of the Slave Address and Direction Bit from the 1st byte of a Slave transfer.\n    This is loaded immediately upon receipt of the address byte, before the ACK/NAK 9th clock. \n Position */
#define I2C_SLV_ADDR_SADDR_Msk              (_U_(0xFF) << I2C_SLV_ADDR_SADDR_Pos)          /**< (I2C_SLV_ADDR) This register stores the value of the Slave Address and Direction Bit from the 1st byte of a Slave transfer.\n    This is loaded immediately upon receipt of the address byte, before the ACK/NAK 9th clock. \n Mask */
#define I2C_SLV_ADDR_SADDR(value)           (I2C_SLV_ADDR_SADDR_Msk & ((value) << I2C_SLV_ADDR_SADDR_Pos))
#define I2C_SLV_ADDR_MASK                   _U_(0xFF)                                      /**< \deprecated (I2C_SLV_ADDR) Register MASK  (Use I2C_SLV_ADDR_Msk instead)  */
#define I2C_SLV_ADDR_Msk                    _U_(0xFF)                                      /**< (I2C_SLV_ADDR) Register Mask  */


/* -------- I2C_PRM_STS : (I2C Offset: 0x70) (R/W 8) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ADDR_INTR:1;               /**< bit:      0  This is the Promiscuous Address Status interrupt. This bit is functional only in Promiscuous mode. This bit is set \n         on the 8th clock of the I2C Address. This bit will hold the Clock line low till this register bit is cleared. In other words, \n         Software should read the address program ACK/NAK and clear this bit for the ACK/NAK clock to appear on the I2C clock (SCL) line. \n         This is Write 1 to clear. R/W1C. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_PRM_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_PRM_STS_OFFSET                  (0x70)                                        /**<  (I2C_PRM_STS) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n  Offset */
#define I2C_PRM_STS_RESETVALUE              _U_(0x00)                                     /**<  (I2C_PRM_STS) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n  Reset Value */

#define I2C_PRM_STS_ADDR_INTR_Pos           0                                              /**< (I2C_PRM_STS) This is the Promiscuous Address Status interrupt. This bit is functional only in Promiscuous mode. This bit is set \n         on the 8th clock of the I2C Address. This bit will hold the Clock line low till this register bit is cleared. In other words, \n         Software should read the address program ACK/NAK and clear this bit for the ACK/NAK clock to appear on the I2C clock (SCL) line. \n         This is Write 1 to clear. R/W1C. Position */
#define I2C_PRM_STS_ADDR_INTR_Msk           (_U_(0x1) << I2C_PRM_STS_ADDR_INTR_Pos)        /**< (I2C_PRM_STS) This is the Promiscuous Address Status interrupt. This bit is functional only in Promiscuous mode. This bit is set \n         on the 8th clock of the I2C Address. This bit will hold the Clock line low till this register bit is cleared. In other words, \n         Software should read the address program ACK/NAK and clear this bit for the ACK/NAK clock to appear on the I2C clock (SCL) line. \n         This is Write 1 to clear. R/W1C. Mask */
#define I2C_PRM_STS_ADDR_INTR               I2C_PRM_STS_ADDR_INTR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_PRM_STS_ADDR_INTR_Msk instead */
#define I2C_PRM_STS_MASK                    _U_(0x01)                                      /**< \deprecated (I2C_PRM_STS) Register MASK  (Use I2C_PRM_STS_Msk instead)  */
#define I2C_PRM_STS_Msk                     _U_(0x01)                                      /**< (I2C_PRM_STS) Register Mask  */


/* -------- I2C_PRM_IEN : (I2C Offset: 0x74) (R/W 8) This is the Promiscuous Interrupt Enable Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ADDR:1;                    /**< bit:      0  This is the Promiscuous interrupt enable register.\n         1= Interrupt Enable. \n         0= Interrupt Disabled. \n */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_PRM_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_PRM_IEN_OFFSET                  (0x74)                                        /**<  (I2C_PRM_IEN) This is the Promiscuous Interrupt Enable Register.\n  Offset */
#define I2C_PRM_IEN_RESETVALUE              _U_(0x00)                                     /**<  (I2C_PRM_IEN) This is the Promiscuous Interrupt Enable Register.\n  Reset Value */

#define I2C_PRM_IEN_ADDR_Pos                0                                              /**< (I2C_PRM_IEN) This is the Promiscuous interrupt enable register.\n         1= Interrupt Enable. \n         0= Interrupt Disabled. \n Position */
#define I2C_PRM_IEN_ADDR_Msk                (_U_(0x1) << I2C_PRM_IEN_ADDR_Pos)             /**< (I2C_PRM_IEN) This is the Promiscuous interrupt enable register.\n         1= Interrupt Enable. \n         0= Interrupt Disabled. \n Mask */
#define I2C_PRM_IEN_ADDR                    I2C_PRM_IEN_ADDR_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_PRM_IEN_ADDR_Msk instead */
#define I2C_PRM_IEN_MASK                    _U_(0x01)                                      /**< \deprecated (I2C_PRM_IEN) Register MASK  (Use I2C_PRM_IEN_Msk instead)  */
#define I2C_PRM_IEN_Msk                     _U_(0x01)                                      /**< (I2C_PRM_IEN) Register Mask  */


/* -------- I2C_PRM_CTRL : (I2C Offset: 0x78) (R/W 8) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACK_NAK:1;                 /**< bit:      0  This is the Promiscuous ACK / NAK response register. This bit has no effect in Normal mode of operation.\n         1= ACK the address byte. \n         0= NAK the address byte. \n */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} I2C_PRM_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define I2C_PRM_CTRL_OFFSET                 (0x78)                                        /**<  (I2C_PRM_CTRL) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n  Offset */
#define I2C_PRM_CTRL_RESETVALUE             _U_(0x00)                                     /**<  (I2C_PRM_CTRL) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n  Reset Value */

#define I2C_PRM_CTRL_ACK_NAK_Pos            0                                              /**< (I2C_PRM_CTRL) This is the Promiscuous ACK / NAK response register. This bit has no effect in Normal mode of operation.\n         1= ACK the address byte. \n         0= NAK the address byte. \n Position */
#define I2C_PRM_CTRL_ACK_NAK_Msk            (_U_(0x1) << I2C_PRM_CTRL_ACK_NAK_Pos)         /**< (I2C_PRM_CTRL) This is the Promiscuous ACK / NAK response register. This bit has no effect in Normal mode of operation.\n         1= ACK the address byte. \n         0= NAK the address byte. \n Mask */
#define I2C_PRM_CTRL_ACK_NAK                I2C_PRM_CTRL_ACK_NAK_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use I2C_PRM_CTRL_ACK_NAK_Msk instead */
#define I2C_PRM_CTRL_MASK                   _U_(0x01)                                      /**< \deprecated (I2C_PRM_CTRL) Register MASK  (Use I2C_PRM_CTRL_Msk instead)  */
#define I2C_PRM_CTRL_Msk                    _U_(0x01)                                      /**< (I2C_PRM_CTRL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief I2C hardware registers */
typedef struct {  /* The I2C interface can handle standard I2C interface. */
  union {
      RoReg   RSTS;           /**< (I2C Offset: 0x00) Status Register */
      WoReg   WCTRL;          /**< (I2C Offset: 0x00) Control Register */
  };
  RwReg   OWN_ADDR;       /**< (I2C Offset: 0x04) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
  RwReg8  I2CDATA;        /**< (I2C Offset: 0x08) This register holds the data that are either shifted out to or shifted in from the I2C port. */
  __I  uint8_t                        Reserved1[15];
  RwReg   RSHTM;          /**< (I2C Offset: 0x18) Repeated Start Hold Time Register */
  RoReg   RSVD1;          /**< (I2C Offset: 0x1C) Reserved */
  RwReg   COMPL;          /**< (I2C Offset: 0x20) Completion Register */
  RoReg   RSVD2;          /**< (I2C Offset: 0x24) Reserved */
  RwReg   CFG;            /**< (I2C Offset: 0x28) Configuration Register */
  RwReg   BUSCLK;         /**< (I2C Offset: 0x2C) Bus Clock Register */
  RoReg8  BLKID;          /**< (I2C Offset: 0x30) Block ID Register */
  __I  uint8_t                        Reserved2[3];
  RoReg8  BLKREV;         /**< (I2C Offset: 0x34) Revision Register */
  __I  uint8_t                        Reserved3[3];
  RwReg   BB_CTRL;        /**< (I2C Offset: 0x38) Bit-Bang Control Register */
  RoReg8  CLKSYNC;        /**< (I2C Offset: 0x3C) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
  __I  uint8_t                        Reserved4[3];
  RwReg   DATATM;         /**< (I2C Offset: 0x40) Data Timing Register */
  RwReg   TMOUTSC;        /**< (I2C Offset: 0x44) Time-Out Scaling Register */
  __I  uint8_t                        Reserved5[24];
  RwReg   WAKE_STS;       /**< (I2C Offset: 0x60) WAKE STATUS Register */
  RwReg   WAKE_EN;        /**< (I2C Offset: 0x64) WAKE ENABLE Register */
  __I  uint8_t                        Reserved6[4];
  RwReg8  SLV_ADDR;       /**< (I2C Offset: 0x6C) This is the Slave Address Register.\n */
  __I  uint8_t                        Reserved7[3];
  RwReg8  PRM_STS;        /**< (I2C Offset: 0x70) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
  __I  uint8_t                        Reserved8[3];
  RwReg8  PRM_IEN;        /**< (I2C Offset: 0x74) This is the Promiscuous Interrupt Enable Register.\n */
  __I  uint8_t                        Reserved9[3];
  RwReg8  PRM_CTRL;       /**< (I2C Offset: 0x78) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */
} I2c;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief I2C hardware registers */
typedef struct {  /* The I2C interface can handle standard I2C interface. */
  union {
      __I  I2C_RSTS_Type                  RSTS;           /**< Offset: 0x00 (R/   32) Status Register */
      __O  I2C_WCTRL_Type                 WCTRL;          /**< Offset: 0x00 ( /W  32) Control Register */
  };
  __IO I2C_OWN_ADDR_Type              OWN_ADDR;       /**< Offset: 0x04 (R/W  32) Own Address Register\n           Note that the Data Register and Own Address fields are offset by one bit, so that programming Own Address 1 with a value of 55h will result in the value AAh being recognized as the SMB Controller Core slave address. */
  __IO I2C_I2CDATA_Type               I2CDATA;        /**< Offset: 0x08 (R/W   8) This register holds the data that are either shifted out to or shifted in from the I2C port. */
  __I  uint8_t                        Reserved1[15];
  __IO I2C_RSHTM_Type                 RSHTM;          /**< Offset: 0x18 (R/W  32) Repeated Start Hold Time Register */
  __I  I2C_RSVD1_Type                 RSVD1;          /**< Offset: 0x1C (R/   32) Reserved */
  __IO I2C_COMPL_Type                 COMPL;          /**< Offset: 0x20 (R/W  32) Completion Register */
  __I  I2C_RSVD2_Type                 RSVD2;          /**< Offset: 0x24 (R/   32) Reserved */
  __IO I2C_CFG_Type                   CFG;            /**< Offset: 0x28 (R/W  32) Configuration Register */
  __IO I2C_BUSCLK_Type                BUSCLK;         /**< Offset: 0x2C (R/W  32) Bus Clock Register */
  __I  I2C_BLKID_Type                 BLKID;          /**< Offset: 0x30 (R/    8) Block ID Register */
  __I  uint8_t                        Reserved2[3];
  __I  I2C_BLKREV_Type                BLKREV;         /**< Offset: 0x34 (R/    8) Revision Register */
  __I  uint8_t                        Reserved3[3];
  __IO I2C_BB_CTRL_Type               BB_CTRL;        /**< Offset: 0x38 (R/W  32) Bit-Bang Control Register */
  __I  I2C_CLKSYNC_Type               CLKSYNC;        /**< Offset: 0x3C (R/    8) This is Clock Sync Register. This register must not be written, or undesirable results may occur.\n */
  __I  uint8_t                        Reserved4[3];
  __IO I2C_DATATM_Type                DATATM;         /**< Offset: 0x40 (R/W  32) Data Timing Register */
  __IO I2C_TMOUTSC_Type               TMOUTSC;        /**< Offset: 0x44 (R/W  32) Time-Out Scaling Register */
  __I  uint8_t                        Reserved5[24];
  __IO I2C_WAKE_STS_Type              WAKE_STS;       /**< Offset: 0x60 (R/W  32) WAKE STATUS Register */
  __IO I2C_WAKE_EN_Type               WAKE_EN;        /**< Offset: 0x64 (R/W  32) WAKE ENABLE Register */
  __I  uint8_t                        Reserved6[4];
  __IO I2C_SLV_ADDR_Type              SLV_ADDR;       /**< Offset: 0x6C (R/W   8) This is the Slave Address Register.\n */
  __I  uint8_t                        Reserved7[3];
  __IO I2C_PRM_STS_Type               PRM_STS;        /**< Offset: 0x70 (R/W   8) This is the Promiscuous Interrupt Register. This register bit will be functional only in Promiscuous mode.\n */
  __I  uint8_t                        Reserved8[3];
  __IO I2C_PRM_IEN_Type               PRM_IEN;        /**< Offset: 0x74 (R/W   8) This is the Promiscuous Interrupt Enable Register.\n */
  __I  uint8_t                        Reserved9[3];
  __IO I2C_PRM_CTRL_Type              PRM_CTRL;       /**< Offset: 0x78 (R/W   8) This is the Promiscuous Control Register. This register is functional only in Promiscuous mode.\n */
} I2c;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The I2C interface can handle standard I2C interface. */

#endif /* _MEC1527_I2C_COMPONENT_H_ */
