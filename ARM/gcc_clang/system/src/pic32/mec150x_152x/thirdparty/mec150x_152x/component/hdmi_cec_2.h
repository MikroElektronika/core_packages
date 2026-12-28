/*
 * Component description for HDMI_CEC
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
#ifndef _MEC1527_HDMI_CEC_COMPONENT_H_
#define _MEC1527_HDMI_CEC_COMPONENT_H_
#define _MEC1527_HDMI_CEC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1527_HDMI_CEC The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR HDMI_CEC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define HDMI_CEC_114                        /**< (HDMI_CEC) Module ID */
#define REV_HDMI_CEC 0x10                   /**< (HDMI_CEC) Module revision */

/* -------- HDMI_CEC_CTRL : (HDMI_CEC Offset: 0x00) (R/W 8) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACT:1;                     /**< bit:      0  Enable the blocks operation. (R/W)\n                1=The block is enabled for normal operation.\n                0=The block is disabled and placed in its lowest power state. */
    uint8_t  RST:1;                     /**< bit:      1  Soft reset the entire module. This bit is self-clearing. */
    uint8_t  FLTEN:1;                   /**< bit:      2  1=Filtering on the CEC bus is enabled.\n       0=Filtering is disabled */
    uint8_t  SFT5:1;                    /**< bit:      3  When this bit is written to '1', the Signal Free Time (SFT) is changed                    to '5' once only.\n This bit is cleared and normal SFT behavior resumes when the Bus                    Idle condition is asserted. */
    uint8_t  :4;                        /**< bit:   4..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint8_t  :3;                        /**< bit:   0..2  Reserved */
    uint8_t  SFT:1;                     /**< bit:      3  When this bit is written to 'x', the Signal Free Time (SFT) is changed                    to '5' once only.\n This bit is cleared and normal SFT behavior resumes when the Bus                    Idle condition is asserted. */
    uint8_t  :4;                        /**< bit:   4..7 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint8_t  reg;                         /**< Type used for register access */
} HDMI_CEC_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_CTRL_OFFSET                (0x00)                                        /**<  (HDMI_CEC_CTRL) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved.  Offset */
#define HDMI_CEC_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (HDMI_CEC_CTRL) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved.  Reset Value */

#define HDMI_CEC_CTRL_ACT_Pos               0                                              /**< (HDMI_CEC_CTRL) Enable the blocks operation. (R/W)\n                1=The block is enabled for normal operation.\n                0=The block is disabled and placed in its lowest power state. Position */
#define HDMI_CEC_CTRL_ACT_Msk               (_U_(0x1) << HDMI_CEC_CTRL_ACT_Pos)            /**< (HDMI_CEC_CTRL) Enable the blocks operation. (R/W)\n                1=The block is enabled for normal operation.\n                0=The block is disabled and placed in its lowest power state. Mask */
#define HDMI_CEC_CTRL_ACT                   HDMI_CEC_CTRL_ACT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_CTRL_ACT_Msk instead */
#define HDMI_CEC_CTRL_RST_Pos               1                                              /**< (HDMI_CEC_CTRL) Soft reset the entire module. This bit is self-clearing. Position */
#define HDMI_CEC_CTRL_RST_Msk               (_U_(0x1) << HDMI_CEC_CTRL_RST_Pos)            /**< (HDMI_CEC_CTRL) Soft reset the entire module. This bit is self-clearing. Mask */
#define HDMI_CEC_CTRL_RST                   HDMI_CEC_CTRL_RST_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_CTRL_RST_Msk instead */
#define HDMI_CEC_CTRL_FLTEN_Pos             2                                              /**< (HDMI_CEC_CTRL) 1=Filtering on the CEC bus is enabled.\n       0=Filtering is disabled Position */
#define HDMI_CEC_CTRL_FLTEN_Msk             (_U_(0x1) << HDMI_CEC_CTRL_FLTEN_Pos)          /**< (HDMI_CEC_CTRL) 1=Filtering on the CEC bus is enabled.\n       0=Filtering is disabled Mask */
#define HDMI_CEC_CTRL_FLTEN                 HDMI_CEC_CTRL_FLTEN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_CTRL_FLTEN_Msk instead */
#define HDMI_CEC_CTRL_SFT5_Pos              3                                              /**< (HDMI_CEC_CTRL) When this bit is written to '1', the Signal Free Time (SFT) is changed                    to '5' once only.\n This bit is cleared and normal SFT behavior resumes when the Bus                    Idle condition is asserted. Position */
#define HDMI_CEC_CTRL_SFT5_Msk              (_U_(0x1) << HDMI_CEC_CTRL_SFT5_Pos)           /**< (HDMI_CEC_CTRL) When this bit is written to '1', the Signal Free Time (SFT) is changed                    to '5' once only.\n This bit is cleared and normal SFT behavior resumes when the Bus                    Idle condition is asserted. Mask */
#define HDMI_CEC_CTRL_SFT5                  HDMI_CEC_CTRL_SFT5_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_CTRL_SFT5_Msk instead */
#define HDMI_CEC_CTRL_MASK                  _U_(0x0F)                                      /**< \deprecated (HDMI_CEC_CTRL) Register MASK  (Use HDMI_CEC_CTRL_Msk instead)  */
#define HDMI_CEC_CTRL_Msk                   _U_(0x0F)                                      /**< (HDMI_CEC_CTRL) Register Mask  */

#define HDMI_CEC_CTRL_SFT_Pos               3                                              /**< (HDMI_CEC_CTRL Position) When this bit is written to 'x', the Signal Free Time (SFT) is changed                    to '5' once only.\n This bit is cleared and normal SFT behavior resumes when the Bus                    Idle condition is asserted. */
#define HDMI_CEC_CTRL_SFT_Msk               (_U_(0x1) << HDMI_CEC_CTRL_SFT_Pos)            /**< (HDMI_CEC_CTRL Mask) SFT */
#define HDMI_CEC_CTRL_SFT(value)            (HDMI_CEC_CTRL_SFT_Msk & ((value) << HDMI_CEC_CTRL_SFT_Pos))  

/* -------- HDMI_CEC_CLOG_ADDR : (HDMI_CEC Offset: 0x04) (R/ 16) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ADDR:16;                   /**< bit:  0..15  When any bit in this register is asserted ('1'), Follower Directed Messages                  and Follower Broadcast Messages addressed to that logical                  address are claimed by the Follower Interface. The Claimed Logical                  Address Register default effectively disables the Follower Interface. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} HDMI_CEC_CLOG_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_CLOG_ADDR_OFFSET           (0x04)                                        /**<  (HDMI_CEC_CLOG_ADDR) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved.  Offset */
#define HDMI_CEC_CLOG_ADDR_RESETVALUE       _U_(0x00)                                     /**<  (HDMI_CEC_CLOG_ADDR) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved.  Reset Value */

#define HDMI_CEC_CLOG_ADDR_ADDR_Pos         0                                              /**< (HDMI_CEC_CLOG_ADDR) When any bit in this register is asserted ('1'), Follower Directed Messages                  and Follower Broadcast Messages addressed to that logical                  address are claimed by the Follower Interface. The Claimed Logical                  Address Register default effectively disables the Follower Interface. Position */
#define HDMI_CEC_CLOG_ADDR_ADDR_Msk         (_U_(0xFFFF) << HDMI_CEC_CLOG_ADDR_ADDR_Pos)   /**< (HDMI_CEC_CLOG_ADDR) When any bit in this register is asserted ('1'), Follower Directed Messages                  and Follower Broadcast Messages addressed to that logical                  address are claimed by the Follower Interface. The Claimed Logical                  Address Register default effectively disables the Follower Interface. Mask */
#define HDMI_CEC_CLOG_ADDR_ADDR(value)      (HDMI_CEC_CLOG_ADDR_ADDR_Msk & ((value) << HDMI_CEC_CLOG_ADDR_ADDR_Pos))
#define HDMI_CEC_CLOG_ADDR_MASK             _U_(0xFFFF)                                    /**< \deprecated (HDMI_CEC_CLOG_ADDR) Register MASK  (Use HDMI_CEC_CLOG_ADDR_Msk instead)  */
#define HDMI_CEC_CLOG_ADDR_Msk              _U_(0xFFFF)                                    /**< (HDMI_CEC_CLOG_ADDR) Register Mask  */


/* -------- HDMI_CEC_INITIATOR_DAT : (HDMI_CEC Offset: 0x08) (/W 16) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t INI_DAT:8;                 /**< bit:   0..7  When any bit in this register is asserted ('1'), Follower Directed Messages                     and Follower Broadcast Messages addressed to that logical                     address are claimed by the Follower Interface. The Claimed Logical                     Address Register default effectively disables the Follower Interface.                     Reads of this field return 0. */
    uint16_t EOM:1;                     /**< bit:      8  This bit is used for the End of Message bit in header/data blocks in                    CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete.                    Reads of this field return 0. */
    uint16_t :7;                        /**< bit:  9..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} HDMI_CEC_INITIATOR_DAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_INITIATOR_DAT_OFFSET       (0x08)                                        /**<  (HDMI_CEC_INITIATOR_DAT) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved.  Offset */
#define HDMI_CEC_INITIATOR_DAT_RESETVALUE   _U_(0x00)                                     /**<  (HDMI_CEC_INITIATOR_DAT) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved.  Reset Value */

#define HDMI_CEC_INITIATOR_DAT_INI_DAT_Pos  0                                              /**< (HDMI_CEC_INITIATOR_DAT) When any bit in this register is asserted ('1'), Follower Directed Messages                     and Follower Broadcast Messages addressed to that logical                     address are claimed by the Follower Interface. The Claimed Logical                     Address Register default effectively disables the Follower Interface.                     Reads of this field return 0. Position */
#define HDMI_CEC_INITIATOR_DAT_INI_DAT_Msk  (_U_(0xFF) << HDMI_CEC_INITIATOR_DAT_INI_DAT_Pos)  /**< (HDMI_CEC_INITIATOR_DAT) When any bit in this register is asserted ('1'), Follower Directed Messages                     and Follower Broadcast Messages addressed to that logical                     address are claimed by the Follower Interface. The Claimed Logical                     Address Register default effectively disables the Follower Interface.                     Reads of this field return 0. Mask */
#define HDMI_CEC_INITIATOR_DAT_INI_DAT(value) (HDMI_CEC_INITIATOR_DAT_INI_DAT_Msk & ((value) << HDMI_CEC_INITIATOR_DAT_INI_DAT_Pos))
#define HDMI_CEC_INITIATOR_DAT_EOM_Pos      8                                              /**< (HDMI_CEC_INITIATOR_DAT) This bit is used for the End of Message bit in header/data blocks in                    CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete.                    Reads of this field return 0. Position */
#define HDMI_CEC_INITIATOR_DAT_EOM_Msk      (_U_(0x1) << HDMI_CEC_INITIATOR_DAT_EOM_Pos)   /**< (HDMI_CEC_INITIATOR_DAT) This bit is used for the End of Message bit in header/data blocks in                    CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete.                    Reads of this field return 0. Mask */
#define HDMI_CEC_INITIATOR_DAT_EOM          HDMI_CEC_INITIATOR_DAT_EOM_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_DAT_EOM_Msk instead */
#define HDMI_CEC_INITIATOR_DAT_MASK         _U_(0x1FF)                                     /**< \deprecated (HDMI_CEC_INITIATOR_DAT) Register MASK  (Use HDMI_CEC_INITIATOR_DAT_Msk instead)  */
#define HDMI_CEC_INITIATOR_DAT_Msk          _U_(0x1FF)                                     /**< (HDMI_CEC_INITIATOR_DAT) Register Mask  */


/* -------- HDMI_CEC_FOLLOW_DAT : (HDMI_CEC Offset: 0x0c) (R/ 16) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t FLW_DATA:8;                /**< bit:   0..7  This field is used for the received Information bits from header/data                    blocks in CEC message frames.\n                    Reads of this register when the FFNE bit in the Follower Status Register                    is not asserted ('0') return undefined data. */
    uint16_t EOM:1;                     /**< bit:      8  This bit is the received End of Message bit from header/data blocks                    in CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete. */
    uint16_t :7;                        /**< bit:  9..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} HDMI_CEC_FOLLOW_DAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_FOLLOW_DAT_OFFSET          (0x0C)                                        /**<  (HDMI_CEC_FOLLOW_DAT) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved.  Offset */
#define HDMI_CEC_FOLLOW_DAT_RESETVALUE      _U_(0x00)                                     /**<  (HDMI_CEC_FOLLOW_DAT) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved.  Reset Value */

#define HDMI_CEC_FOLLOW_DAT_FLW_DATA_Pos    0                                              /**< (HDMI_CEC_FOLLOW_DAT) This field is used for the received Information bits from header/data                    blocks in CEC message frames.\n                    Reads of this register when the FFNE bit in the Follower Status Register                    is not asserted ('0') return undefined data. Position */
#define HDMI_CEC_FOLLOW_DAT_FLW_DATA_Msk    (_U_(0xFF) << HDMI_CEC_FOLLOW_DAT_FLW_DATA_Pos)  /**< (HDMI_CEC_FOLLOW_DAT) This field is used for the received Information bits from header/data                    blocks in CEC message frames.\n                    Reads of this register when the FFNE bit in the Follower Status Register                    is not asserted ('0') return undefined data. Mask */
#define HDMI_CEC_FOLLOW_DAT_FLW_DATA(value) (HDMI_CEC_FOLLOW_DAT_FLW_DATA_Msk & ((value) << HDMI_CEC_FOLLOW_DAT_FLW_DATA_Pos))
#define HDMI_CEC_FOLLOW_DAT_EOM_Pos         8                                              /**< (HDMI_CEC_FOLLOW_DAT) This bit is the received End of Message bit from header/data blocks                    in CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete. Position */
#define HDMI_CEC_FOLLOW_DAT_EOM_Msk         (_U_(0x1) << HDMI_CEC_FOLLOW_DAT_EOM_Pos)      /**< (HDMI_CEC_FOLLOW_DAT) This bit is the received End of Message bit from header/data blocks                    in CEC message frames. When the bit is '0' more data blocks follow;                    a '1' specifies that the message is complete. Mask */
#define HDMI_CEC_FOLLOW_DAT_EOM             HDMI_CEC_FOLLOW_DAT_EOM_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_DAT_EOM_Msk instead */
#define HDMI_CEC_FOLLOW_DAT_MASK            _U_(0x1FF)                                     /**< \deprecated (HDMI_CEC_FOLLOW_DAT) Register MASK  (Use HDMI_CEC_FOLLOW_DAT_Msk instead)  */
#define HDMI_CEC_FOLLOW_DAT_Msk             _U_(0x1FF)                                     /**< (HDMI_CEC_FOLLOW_DAT) Register Mask  */


/* -------- HDMI_CEC_INITIATOR_STS : (HDMI_CEC Offset: 0x10) (R/W 8) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IDLE:1;                    /**< bit:      0  1=The CEC bus is idle.              0=The CEC bus is busy. */
    uint8_t  LAB:1;                     /**< bit:      1  Lost Arbitration (LAB).                    1=Bus contention is detected by the Initiator Interface during CEC line arbitration.                    0=No bus contention detected.                    R/WC. */
    uint8_t  UNDRN:1;                   /**< bit:      2  Initiator Underrun (UNDRN)        1=The Initiator shift register requires data from the Initiator Interface                        FIFO and the IFE bit is asserted.          0=No underrun detected.          R/WC. */
    uint8_t  ACKERR:1;                  /**< bit:      3  The Acknowledge Error bit is asserted ('1') when the follower NACKs                     an acknowledge bit, both for Follower Directed Messages and Follower                     Broadcast Messages.                     For example, in Follower Directed Messages if the follower acknowledge                     bit response is '1' this bit is '1' in Follower Broadcast Messages                     if a follower acknowledge bit response is '0' the bit is '1'. */
    uint8_t  CE:1;                      /**< bit:      4  The Contention Error bit is asserted ('1') when bus contention is                     detected by the Initiator Interface at any point following CEC line                     arbitration. This is likely to be a consequence of CEC Line Error                     Handling (see CEC 7.4, CEC Line Error Handling in References [1]).       R/WC. */
    uint8_t  IFE:1;                     /**< bit:      5  The Initiator FIFO Empty bit is asserted ('1') when the Initiator Interface                     retrieves the last data entry from the FIFO. */
    uint8_t  IFDONE:1;                  /**< bit:      6  The Initiator Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been transferred by the Initiator                     Interface, or the message frame has been terminated because an                     error occurred as defined by the LAB, UNDRN, ACKERR, and CE bits.        R/WC. */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} HDMI_CEC_INITIATOR_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_INITIATOR_STS_OFFSET       (0x10)                                        /**<  (HDMI_CEC_INITIATOR_STS) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Offset */
#define HDMI_CEC_INITIATOR_STS_RESETVALUE   _U_(0x21)                                     /**<  (HDMI_CEC_INITIATOR_STS) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Reset Value */

#define HDMI_CEC_INITIATOR_STS_IDLE_Pos     0                                              /**< (HDMI_CEC_INITIATOR_STS) 1=The CEC bus is idle.              0=The CEC bus is busy. Position */
#define HDMI_CEC_INITIATOR_STS_IDLE_Msk     (_U_(0x1) << HDMI_CEC_INITIATOR_STS_IDLE_Pos)  /**< (HDMI_CEC_INITIATOR_STS) 1=The CEC bus is idle.              0=The CEC bus is busy. Mask */
#define HDMI_CEC_INITIATOR_STS_IDLE         HDMI_CEC_INITIATOR_STS_IDLE_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_IDLE_Msk instead */
#define HDMI_CEC_INITIATOR_STS_LAB_Pos      1                                              /**< (HDMI_CEC_INITIATOR_STS) Lost Arbitration (LAB).                    1=Bus contention is detected by the Initiator Interface during CEC line arbitration.                    0=No bus contention detected.                    R/WC. Position */
#define HDMI_CEC_INITIATOR_STS_LAB_Msk      (_U_(0x1) << HDMI_CEC_INITIATOR_STS_LAB_Pos)   /**< (HDMI_CEC_INITIATOR_STS) Lost Arbitration (LAB).                    1=Bus contention is detected by the Initiator Interface during CEC line arbitration.                    0=No bus contention detected.                    R/WC. Mask */
#define HDMI_CEC_INITIATOR_STS_LAB          HDMI_CEC_INITIATOR_STS_LAB_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_LAB_Msk instead */
#define HDMI_CEC_INITIATOR_STS_UNDRN_Pos    2                                              /**< (HDMI_CEC_INITIATOR_STS) Initiator Underrun (UNDRN)        1=The Initiator shift register requires data from the Initiator Interface                        FIFO and the IFE bit is asserted.          0=No underrun detected.          R/WC. Position */
#define HDMI_CEC_INITIATOR_STS_UNDRN_Msk    (_U_(0x1) << HDMI_CEC_INITIATOR_STS_UNDRN_Pos)  /**< (HDMI_CEC_INITIATOR_STS) Initiator Underrun (UNDRN)        1=The Initiator shift register requires data from the Initiator Interface                        FIFO and the IFE bit is asserted.          0=No underrun detected.          R/WC. Mask */
#define HDMI_CEC_INITIATOR_STS_UNDRN        HDMI_CEC_INITIATOR_STS_UNDRN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_UNDRN_Msk instead */
#define HDMI_CEC_INITIATOR_STS_ACKERR_Pos   3                                              /**< (HDMI_CEC_INITIATOR_STS) The Acknowledge Error bit is asserted ('1') when the follower NACKs                     an acknowledge bit, both for Follower Directed Messages and Follower                     Broadcast Messages.                     For example, in Follower Directed Messages if the follower acknowledge                     bit response is '1' this bit is '1' in Follower Broadcast Messages                     if a follower acknowledge bit response is '0' the bit is '1'. Position */
#define HDMI_CEC_INITIATOR_STS_ACKERR_Msk   (_U_(0x1) << HDMI_CEC_INITIATOR_STS_ACKERR_Pos)  /**< (HDMI_CEC_INITIATOR_STS) The Acknowledge Error bit is asserted ('1') when the follower NACKs                     an acknowledge bit, both for Follower Directed Messages and Follower                     Broadcast Messages.                     For example, in Follower Directed Messages if the follower acknowledge                     bit response is '1' this bit is '1' in Follower Broadcast Messages                     if a follower acknowledge bit response is '0' the bit is '1'. Mask */
#define HDMI_CEC_INITIATOR_STS_ACKERR       HDMI_CEC_INITIATOR_STS_ACKERR_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_ACKERR_Msk instead */
#define HDMI_CEC_INITIATOR_STS_CE_Pos       4                                              /**< (HDMI_CEC_INITIATOR_STS) The Contention Error bit is asserted ('1') when bus contention is                     detected by the Initiator Interface at any point following CEC line                     arbitration. This is likely to be a consequence of CEC Line Error                     Handling (see CEC 7.4, CEC Line Error Handling in References [1]).       R/WC. Position */
#define HDMI_CEC_INITIATOR_STS_CE_Msk       (_U_(0x1) << HDMI_CEC_INITIATOR_STS_CE_Pos)    /**< (HDMI_CEC_INITIATOR_STS) The Contention Error bit is asserted ('1') when bus contention is                     detected by the Initiator Interface at any point following CEC line                     arbitration. This is likely to be a consequence of CEC Line Error                     Handling (see CEC 7.4, CEC Line Error Handling in References [1]).       R/WC. Mask */
#define HDMI_CEC_INITIATOR_STS_CE           HDMI_CEC_INITIATOR_STS_CE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_CE_Msk instead */
#define HDMI_CEC_INITIATOR_STS_IFE_Pos      5                                              /**< (HDMI_CEC_INITIATOR_STS) The Initiator FIFO Empty bit is asserted ('1') when the Initiator Interface                     retrieves the last data entry from the FIFO. Position */
#define HDMI_CEC_INITIATOR_STS_IFE_Msk      (_U_(0x1) << HDMI_CEC_INITIATOR_STS_IFE_Pos)   /**< (HDMI_CEC_INITIATOR_STS) The Initiator FIFO Empty bit is asserted ('1') when the Initiator Interface                     retrieves the last data entry from the FIFO. Mask */
#define HDMI_CEC_INITIATOR_STS_IFE          HDMI_CEC_INITIATOR_STS_IFE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_IFE_Msk instead */
#define HDMI_CEC_INITIATOR_STS_IFDONE_Pos   6                                              /**< (HDMI_CEC_INITIATOR_STS) The Initiator Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been transferred by the Initiator                     Interface, or the message frame has been terminated because an                     error occurred as defined by the LAB, UNDRN, ACKERR, and CE bits.        R/WC. Position */
#define HDMI_CEC_INITIATOR_STS_IFDONE_Msk   (_U_(0x1) << HDMI_CEC_INITIATOR_STS_IFDONE_Pos)  /**< (HDMI_CEC_INITIATOR_STS) The Initiator Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been transferred by the Initiator                     Interface, or the message frame has been terminated because an                     error occurred as defined by the LAB, UNDRN, ACKERR, and CE bits.        R/WC. Mask */
#define HDMI_CEC_INITIATOR_STS_IFDONE       HDMI_CEC_INITIATOR_STS_IFDONE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_STS_IFDONE_Msk instead */
#define HDMI_CEC_INITIATOR_STS_MASK         _U_(0x7F)                                      /**< \deprecated (HDMI_CEC_INITIATOR_STS) Register MASK  (Use HDMI_CEC_INITIATOR_STS_Msk instead)  */
#define HDMI_CEC_INITIATOR_STS_Msk          _U_(0x7F)                                      /**< (HDMI_CEC_INITIATOR_STS) Register Mask  */


/* -------- HDMI_CEC_FOLLOW_STS : (HDMI_CEC Offset: 0x14) (R/W 8) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  OVRN:1;                    /**< bit:      0  The Follower Overrun bit is asserted ('1') when data from the follower                     shift register is transferred to the Follower Interface FIFO when                     the FFF bit is asserted.                     R/WC. */
    uint8_t  BERR:1;                    /**< bit:      1  The Bus Error Detected bit is asserted ('1') when the follower detects                    spurious pulses on the CEC Bus.                     R/WC. */
    uint8_t  BTO:1;                     /**< bit:      2  The Bus Time Out Detected bit is asserted ('1') when the follower                        detects that the CEC Bus is held high too long          R/WC. */
    uint8_t  FFNE:1;                    /**< bit:      3  The Follower FIFO Not Empty bit is asserted ('1') when there is data                         in the Follower Interface FIFO. The bit is not asserted ('0') when                         the Follower Interface FIFO is empty. */
    uint8_t  FFF:1;                     /**< bit:      4  The Follower FIFO Full bit is asserted ('1') when there is no room in                         the Follower Interface FIFO for more data. */
    uint8_t  FDR:1;                     /**< bit:      5  The Follower Data Ready bit is asserted ('1') whenever received                        data is written to the Follower Interface FIFO.          R/WC. */
    uint8_t  FFDONE:1;                  /**< bit:      6  The Follower Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been received by the Follower                     Interface, or the message frame has been terminated because an                     error occurred as defined by the OVRN, BERR, and BTO bits.       R/WC. */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} HDMI_CEC_FOLLOW_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_FOLLOW_STS_OFFSET          (0x14)                                        /**<  (HDMI_CEC_FOLLOW_STS) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Offset */
#define HDMI_CEC_FOLLOW_STS_RESETVALUE      _U_(0x00)                                     /**<  (HDMI_CEC_FOLLOW_STS) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Reset Value */

#define HDMI_CEC_FOLLOW_STS_OVRN_Pos        0                                              /**< (HDMI_CEC_FOLLOW_STS) The Follower Overrun bit is asserted ('1') when data from the follower                     shift register is transferred to the Follower Interface FIFO when                     the FFF bit is asserted.                     R/WC. Position */
#define HDMI_CEC_FOLLOW_STS_OVRN_Msk        (_U_(0x1) << HDMI_CEC_FOLLOW_STS_OVRN_Pos)     /**< (HDMI_CEC_FOLLOW_STS) The Follower Overrun bit is asserted ('1') when data from the follower                     shift register is transferred to the Follower Interface FIFO when                     the FFF bit is asserted.                     R/WC. Mask */
#define HDMI_CEC_FOLLOW_STS_OVRN            HDMI_CEC_FOLLOW_STS_OVRN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_OVRN_Msk instead */
#define HDMI_CEC_FOLLOW_STS_BERR_Pos        1                                              /**< (HDMI_CEC_FOLLOW_STS) The Bus Error Detected bit is asserted ('1') when the follower detects                    spurious pulses on the CEC Bus.                     R/WC. Position */
#define HDMI_CEC_FOLLOW_STS_BERR_Msk        (_U_(0x1) << HDMI_CEC_FOLLOW_STS_BERR_Pos)     /**< (HDMI_CEC_FOLLOW_STS) The Bus Error Detected bit is asserted ('1') when the follower detects                    spurious pulses on the CEC Bus.                     R/WC. Mask */
#define HDMI_CEC_FOLLOW_STS_BERR            HDMI_CEC_FOLLOW_STS_BERR_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_BERR_Msk instead */
#define HDMI_CEC_FOLLOW_STS_BTO_Pos         2                                              /**< (HDMI_CEC_FOLLOW_STS) The Bus Time Out Detected bit is asserted ('1') when the follower                        detects that the CEC Bus is held high too long          R/WC. Position */
#define HDMI_CEC_FOLLOW_STS_BTO_Msk         (_U_(0x1) << HDMI_CEC_FOLLOW_STS_BTO_Pos)      /**< (HDMI_CEC_FOLLOW_STS) The Bus Time Out Detected bit is asserted ('1') when the follower                        detects that the CEC Bus is held high too long          R/WC. Mask */
#define HDMI_CEC_FOLLOW_STS_BTO             HDMI_CEC_FOLLOW_STS_BTO_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_BTO_Msk instead */
#define HDMI_CEC_FOLLOW_STS_FFNE_Pos        3                                              /**< (HDMI_CEC_FOLLOW_STS) The Follower FIFO Not Empty bit is asserted ('1') when there is data                         in the Follower Interface FIFO. The bit is not asserted ('0') when                         the Follower Interface FIFO is empty. Position */
#define HDMI_CEC_FOLLOW_STS_FFNE_Msk        (_U_(0x1) << HDMI_CEC_FOLLOW_STS_FFNE_Pos)     /**< (HDMI_CEC_FOLLOW_STS) The Follower FIFO Not Empty bit is asserted ('1') when there is data                         in the Follower Interface FIFO. The bit is not asserted ('0') when                         the Follower Interface FIFO is empty. Mask */
#define HDMI_CEC_FOLLOW_STS_FFNE            HDMI_CEC_FOLLOW_STS_FFNE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_FFNE_Msk instead */
#define HDMI_CEC_FOLLOW_STS_FFF_Pos         4                                              /**< (HDMI_CEC_FOLLOW_STS) The Follower FIFO Full bit is asserted ('1') when there is no room in                         the Follower Interface FIFO for more data. Position */
#define HDMI_CEC_FOLLOW_STS_FFF_Msk         (_U_(0x1) << HDMI_CEC_FOLLOW_STS_FFF_Pos)      /**< (HDMI_CEC_FOLLOW_STS) The Follower FIFO Full bit is asserted ('1') when there is no room in                         the Follower Interface FIFO for more data. Mask */
#define HDMI_CEC_FOLLOW_STS_FFF             HDMI_CEC_FOLLOW_STS_FFF_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_FFF_Msk instead */
#define HDMI_CEC_FOLLOW_STS_FDR_Pos         5                                              /**< (HDMI_CEC_FOLLOW_STS) The Follower Data Ready bit is asserted ('1') whenever received                        data is written to the Follower Interface FIFO.          R/WC. Position */
#define HDMI_CEC_FOLLOW_STS_FDR_Msk         (_U_(0x1) << HDMI_CEC_FOLLOW_STS_FDR_Pos)      /**< (HDMI_CEC_FOLLOW_STS) The Follower Data Ready bit is asserted ('1') whenever received                        data is written to the Follower Interface FIFO.          R/WC. Mask */
#define HDMI_CEC_FOLLOW_STS_FDR             HDMI_CEC_FOLLOW_STS_FDR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_FDR_Msk instead */
#define HDMI_CEC_FOLLOW_STS_FFDONE_Pos      6                                              /**< (HDMI_CEC_FOLLOW_STS) The Follower Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been received by the Follower                     Interface, or the message frame has been terminated because an                     error occurred as defined by the OVRN, BERR, and BTO bits.       R/WC. Position */
#define HDMI_CEC_FOLLOW_STS_FFDONE_Msk      (_U_(0x1) << HDMI_CEC_FOLLOW_STS_FFDONE_Pos)   /**< (HDMI_CEC_FOLLOW_STS) The Follower Frame Done bit is asserted ('1') when a message block                     with the EOM bit asserted ('1') has been received by the Follower                     Interface, or the message frame has been terminated because an                     error occurred as defined by the OVRN, BERR, and BTO bits.       R/WC. Mask */
#define HDMI_CEC_FOLLOW_STS_FFDONE          HDMI_CEC_FOLLOW_STS_FFDONE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_STS_FFDONE_Msk instead */
#define HDMI_CEC_FOLLOW_STS_MASK            _U_(0x7F)                                      /**< \deprecated (HDMI_CEC_FOLLOW_STS) Register MASK  (Use HDMI_CEC_FOLLOW_STS_Msk instead)  */
#define HDMI_CEC_FOLLOW_STS_Msk             _U_(0x7F)                                      /**< (HDMI_CEC_FOLLOW_STS) Register Mask  */


/* -------- HDMI_CEC_INITIATOR_CTRL : (HDMI_CEC Offset: 0x18) (R/W 8) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IFLUSH:1;                  /**< bit:      0  When this bit is asserted ('1'), data in the Initiator Interface FIFO is       cleared. When set, the bit is automatically cleared by hardware within one        register access cycle.                     This bit can be used to terminate an Initiator Interface message frame transfer.                     R/WC. */
    uint8_t  START:1;                   /**< bit:      1  When this bit is asserted ('1'), the Initiator Interface begins a message                    frame transfer if the IFE bit is not asserted. If the Initiator                    Interface FIFO is empty when this bit is asserted, the message                    frame transfer begins as soon as a write to the Initiator Data Register                    occurs. In both cases, the bit is automatically cleared by hardware                    within one register access cycle.                    The START bit only needs to be asserted once per message frame.                    R/WC. */
    uint8_t  :3;                        /**< bit:   2..4  Reserved */
    uint8_t  IFE_EN:1;                  /**< bit:      5  Enable bit for the IFE interrupt.                        1=Interrupt is enabled with IFE is asserted                        0=Interrupt is disabled          R/WC. */
    uint8_t  IFDONE_EN:1;               /**< bit:      6  Enable bit for the IFDONE interrupt.                        1=Interrupt is enabled with IFDONE is asserted                        0=Interrupt is disabled          R/WC. */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} HDMI_CEC_INITIATOR_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_INITIATOR_CTRL_OFFSET      (0x18)                                        /**<  (HDMI_CEC_INITIATOR_CTRL) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Offset */
#define HDMI_CEC_INITIATOR_CTRL_RESETVALUE  _U_(0x00)                                     /**<  (HDMI_CEC_INITIATOR_CTRL) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Reset Value */

#define HDMI_CEC_INITIATOR_CTRL_IFLUSH_Pos  0                                              /**< (HDMI_CEC_INITIATOR_CTRL) When this bit is asserted ('1'), data in the Initiator Interface FIFO is       cleared. When set, the bit is automatically cleared by hardware within one        register access cycle.                     This bit can be used to terminate an Initiator Interface message frame transfer.                     R/WC. Position */
#define HDMI_CEC_INITIATOR_CTRL_IFLUSH_Msk  (_U_(0x1) << HDMI_CEC_INITIATOR_CTRL_IFLUSH_Pos)  /**< (HDMI_CEC_INITIATOR_CTRL) When this bit is asserted ('1'), data in the Initiator Interface FIFO is       cleared. When set, the bit is automatically cleared by hardware within one        register access cycle.                     This bit can be used to terminate an Initiator Interface message frame transfer.                     R/WC. Mask */
#define HDMI_CEC_INITIATOR_CTRL_IFLUSH      HDMI_CEC_INITIATOR_CTRL_IFLUSH_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_CTRL_IFLUSH_Msk instead */
#define HDMI_CEC_INITIATOR_CTRL_START_Pos   1                                              /**< (HDMI_CEC_INITIATOR_CTRL) When this bit is asserted ('1'), the Initiator Interface begins a message                    frame transfer if the IFE bit is not asserted. If the Initiator                    Interface FIFO is empty when this bit is asserted, the message                    frame transfer begins as soon as a write to the Initiator Data Register                    occurs. In both cases, the bit is automatically cleared by hardware                    within one register access cycle.                    The START bit only needs to be asserted once per message frame.                    R/WC. Position */
#define HDMI_CEC_INITIATOR_CTRL_START_Msk   (_U_(0x1) << HDMI_CEC_INITIATOR_CTRL_START_Pos)  /**< (HDMI_CEC_INITIATOR_CTRL) When this bit is asserted ('1'), the Initiator Interface begins a message                    frame transfer if the IFE bit is not asserted. If the Initiator                    Interface FIFO is empty when this bit is asserted, the message                    frame transfer begins as soon as a write to the Initiator Data Register                    occurs. In both cases, the bit is automatically cleared by hardware                    within one register access cycle.                    The START bit only needs to be asserted once per message frame.                    R/WC. Mask */
#define HDMI_CEC_INITIATOR_CTRL_START       HDMI_CEC_INITIATOR_CTRL_START_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_CTRL_START_Msk instead */
#define HDMI_CEC_INITIATOR_CTRL_IFE_EN_Pos  5                                              /**< (HDMI_CEC_INITIATOR_CTRL) Enable bit for the IFE interrupt.                        1=Interrupt is enabled with IFE is asserted                        0=Interrupt is disabled          R/WC. Position */
#define HDMI_CEC_INITIATOR_CTRL_IFE_EN_Msk  (_U_(0x1) << HDMI_CEC_INITIATOR_CTRL_IFE_EN_Pos)  /**< (HDMI_CEC_INITIATOR_CTRL) Enable bit for the IFE interrupt.                        1=Interrupt is enabled with IFE is asserted                        0=Interrupt is disabled          R/WC. Mask */
#define HDMI_CEC_INITIATOR_CTRL_IFE_EN      HDMI_CEC_INITIATOR_CTRL_IFE_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_CTRL_IFE_EN_Msk instead */
#define HDMI_CEC_INITIATOR_CTRL_IFDONE_EN_Pos 6                                              /**< (HDMI_CEC_INITIATOR_CTRL) Enable bit for the IFDONE interrupt.                        1=Interrupt is enabled with IFDONE is asserted                        0=Interrupt is disabled          R/WC. Position */
#define HDMI_CEC_INITIATOR_CTRL_IFDONE_EN_Msk (_U_(0x1) << HDMI_CEC_INITIATOR_CTRL_IFDONE_EN_Pos)  /**< (HDMI_CEC_INITIATOR_CTRL) Enable bit for the IFDONE interrupt.                        1=Interrupt is enabled with IFDONE is asserted                        0=Interrupt is disabled          R/WC. Mask */
#define HDMI_CEC_INITIATOR_CTRL_IFDONE_EN   HDMI_CEC_INITIATOR_CTRL_IFDONE_EN_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_INITIATOR_CTRL_IFDONE_EN_Msk instead */
#define HDMI_CEC_INITIATOR_CTRL_MASK        _U_(0x63)                                      /**< \deprecated (HDMI_CEC_INITIATOR_CTRL) Register MASK  (Use HDMI_CEC_INITIATOR_CTRL_Msk instead)  */
#define HDMI_CEC_INITIATOR_CTRL_Msk         _U_(0x63)                                      /**< (HDMI_CEC_INITIATOR_CTRL) Register Mask  */


/* -------- HDMI_CEC_FOLLOW_CTRL : (HDMI_CEC Offset: 0x1c) (R/W 8) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FFLUSH:1;                  /**< bit:      0  When this bit is asserted ('1'), data in the Follower Interface FIFO is                     cleared. When set, the bit is automatically cleared by hardware                     within one register access cycle.                      R/WC. */
    uint8_t  :3;                        /**< bit:   1..3  Reserved */
    uint8_t  FFF_EN:1;                  /**< bit:      4  Enable bit for the FFF interrupt.                    1=Interrupt is enabled with FFF is asserted                    0=Interrupt is disabled                    R/WC. */
    uint8_t  FDR_EN:1;                  /**< bit:      5  Enable bit for the FDR interrupt.                        1=Interrupt is enabled with FDR is asserted                        0=Interrupt is disabled          R/WC. */
    uint8_t  FFDONE_EN:1;               /**< bit:      6  Enable bit for the FFDONE interrupt.                        1=Interrupt is enabled with FFDONE is asserted                        0=Interrupt is disabled          R/WC. */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} HDMI_CEC_FOLLOW_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_FOLLOW_CTRL_OFFSET         (0x1C)                                        /**<  (HDMI_CEC_FOLLOW_CTRL) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Offset */
#define HDMI_CEC_FOLLOW_CTRL_RESETVALUE     _U_(0x00)                                     /**<  (HDMI_CEC_FOLLOW_CTRL) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved.  Reset Value */

#define HDMI_CEC_FOLLOW_CTRL_FFLUSH_Pos     0                                              /**< (HDMI_CEC_FOLLOW_CTRL) When this bit is asserted ('1'), data in the Follower Interface FIFO is                     cleared. When set, the bit is automatically cleared by hardware                     within one register access cycle.                      R/WC. Position */
#define HDMI_CEC_FOLLOW_CTRL_FFLUSH_Msk     (_U_(0x1) << HDMI_CEC_FOLLOW_CTRL_FFLUSH_Pos)  /**< (HDMI_CEC_FOLLOW_CTRL) When this bit is asserted ('1'), data in the Follower Interface FIFO is                     cleared. When set, the bit is automatically cleared by hardware                     within one register access cycle.                      R/WC. Mask */
#define HDMI_CEC_FOLLOW_CTRL_FFLUSH         HDMI_CEC_FOLLOW_CTRL_FFLUSH_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_CTRL_FFLUSH_Msk instead */
#define HDMI_CEC_FOLLOW_CTRL_FFF_EN_Pos     4                                              /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FFF interrupt.                    1=Interrupt is enabled with FFF is asserted                    0=Interrupt is disabled                    R/WC. Position */
#define HDMI_CEC_FOLLOW_CTRL_FFF_EN_Msk     (_U_(0x1) << HDMI_CEC_FOLLOW_CTRL_FFF_EN_Pos)  /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FFF interrupt.                    1=Interrupt is enabled with FFF is asserted                    0=Interrupt is disabled                    R/WC. Mask */
#define HDMI_CEC_FOLLOW_CTRL_FFF_EN         HDMI_CEC_FOLLOW_CTRL_FFF_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_CTRL_FFF_EN_Msk instead */
#define HDMI_CEC_FOLLOW_CTRL_FDR_EN_Pos     5                                              /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FDR interrupt.                        1=Interrupt is enabled with FDR is asserted                        0=Interrupt is disabled          R/WC. Position */
#define HDMI_CEC_FOLLOW_CTRL_FDR_EN_Msk     (_U_(0x1) << HDMI_CEC_FOLLOW_CTRL_FDR_EN_Pos)  /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FDR interrupt.                        1=Interrupt is enabled with FDR is asserted                        0=Interrupt is disabled          R/WC. Mask */
#define HDMI_CEC_FOLLOW_CTRL_FDR_EN         HDMI_CEC_FOLLOW_CTRL_FDR_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_CTRL_FDR_EN_Msk instead */
#define HDMI_CEC_FOLLOW_CTRL_FFDONE_EN_Pos  6                                              /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FFDONE interrupt.                        1=Interrupt is enabled with FFDONE is asserted                        0=Interrupt is disabled          R/WC. Position */
#define HDMI_CEC_FOLLOW_CTRL_FFDONE_EN_Msk  (_U_(0x1) << HDMI_CEC_FOLLOW_CTRL_FFDONE_EN_Pos)  /**< (HDMI_CEC_FOLLOW_CTRL) Enable bit for the FFDONE interrupt.                        1=Interrupt is enabled with FFDONE is asserted                        0=Interrupt is disabled          R/WC. Mask */
#define HDMI_CEC_FOLLOW_CTRL_FFDONE_EN      HDMI_CEC_FOLLOW_CTRL_FFDONE_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use HDMI_CEC_FOLLOW_CTRL_FFDONE_EN_Msk instead */
#define HDMI_CEC_FOLLOW_CTRL_MASK           _U_(0x71)                                      /**< \deprecated (HDMI_CEC_FOLLOW_CTRL) Register MASK  (Use HDMI_CEC_FOLLOW_CTRL_Msk instead)  */
#define HDMI_CEC_FOLLOW_CTRL_Msk            _U_(0x71)                                      /**< (HDMI_CEC_FOLLOW_CTRL) Register Mask  */


/* -------- HDMI_CEC_CLK_DIV : (HDMI_CEC Offset: 0x20) (R/W 32) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLK_DIV:32;                /**< bit:  0..31  HDMI CEC Clock Divier Register.\n        */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} HDMI_CEC_CLK_DIV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HDMI_CEC_CLK_DIV_OFFSET             (0x20)                                        /**<  (HDMI_CEC_CLK_DIV) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n  Offset */
#define HDMI_CEC_CLK_DIV_RESETVALUE         _U_(0x1E0)                                    /**<  (HDMI_CEC_CLK_DIV) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n  Reset Value */

#define HDMI_CEC_CLK_DIV_CLK_DIV_Pos        0                                              /**< (HDMI_CEC_CLK_DIV) HDMI CEC Clock Divier Register.\n Position */
#define HDMI_CEC_CLK_DIV_CLK_DIV_Msk        (_U_(0xFFFFFFFF) << HDMI_CEC_CLK_DIV_CLK_DIV_Pos)  /**< (HDMI_CEC_CLK_DIV) HDMI CEC Clock Divier Register.\n Mask */
#define HDMI_CEC_CLK_DIV_CLK_DIV(value)     (HDMI_CEC_CLK_DIV_CLK_DIV_Msk & ((value) << HDMI_CEC_CLK_DIV_CLK_DIV_Pos))
#define HDMI_CEC_CLK_DIV_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (HDMI_CEC_CLK_DIV) Register MASK  (Use HDMI_CEC_CLK_DIV_Msk instead)  */
#define HDMI_CEC_CLK_DIV_Msk                _U_(0xFFFFFFFF)                                /**< (HDMI_CEC_CLK_DIV) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief HDMI_CEC hardware registers */
typedef struct {  /* The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment. */
  RwReg8  CTRL;           /**< (HDMI_CEC Offset: 0x00) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved. */
  __I  uint8_t                        Reserved1[3];
  RoReg16 CLOG_ADDR;      /**< (HDMI_CEC Offset: 0x04) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved. */
  __I  uint8_t                        Reserved2[2];
  WoReg16 INITIATOR_DAT;  /**< (HDMI_CEC Offset: 0x08) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
  __I  uint8_t                        Reserved3[2];
  RoReg16 FOLLOW_DAT;     /**< (HDMI_CEC Offset: 0x0C) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
  __I  uint8_t                        Reserved4[2];
  RwReg8  INITIATOR_STS;  /**< (HDMI_CEC Offset: 0x10) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved5[3];
  RwReg8  FOLLOW_STS;     /**< (HDMI_CEC Offset: 0x14) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved6[3];
  RwReg8  INITIATOR_CTRL; /**< (HDMI_CEC Offset: 0x18) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved7[3];
  RwReg8  FOLLOW_CTRL;    /**< (HDMI_CEC Offset: 0x1C) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved8[3];
  RwReg   CLK_DIV;        /**< (HDMI_CEC Offset: 0x20) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n */
} HdmiCec;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief HDMI_CEC hardware registers */
typedef struct {  /* The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment. */
  __IO HDMI_CEC_CTRL_Type             CTRL;           /**< Offset: 0x00 (R/W   8) HDMI CEC Control Register.     Only bits [3:0] are used. Bits [31:4] are Reserved. */
  __I  uint8_t                        Reserved1[3];
  __I  HDMI_CEC_CLOG_ADDR_Type        CLOG_ADDR;      /**< Offset: 0x04 (R/   16) HDMI CEC Claimed Logical Address Register.     Only bits [15:0] are used. Bits [31:16] are Reserved. */
  __I  uint8_t                        Reserved2[2];
  __O  HDMI_CEC_INITIATOR_DAT_Type    INITIATOR_DAT;  /**< Offset: 0x08 ( /W  16) HDMI CEC Initiator Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
  __I  uint8_t                        Reserved3[2];
  __I  HDMI_CEC_FOLLOW_DAT_Type       FOLLOW_DAT;     /**< Offset: 0x0C (R/   16) HDMI CEC Follower Data Register.     Only bits [8:0] are used. Bits [31:9] are Reserved. */
  __I  uint8_t                        Reserved4[2];
  __IO HDMI_CEC_INITIATOR_STS_Type    INITIATOR_STS;  /**< Offset: 0x10 (R/W   8) HDMI CEC Initiator Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved5[3];
  __IO HDMI_CEC_FOLLOW_STS_Type       FOLLOW_STS;     /**< Offset: 0x14 (R/W   8) HDMI CEC Follower Status Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved6[3];
  __IO HDMI_CEC_INITIATOR_CTRL_Type   INITIATOR_CTRL; /**< Offset: 0x18 (R/W   8) HDMI CEC Initiator Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved7[3];
  __IO HDMI_CEC_FOLLOW_CTRL_Type      FOLLOW_CTRL;    /**< Offset: 0x1C (R/W   8) HDMI CEC Follower Control Register.     Only bits [6:0] are used. Bits [31:7] are Reserved. */
  __I  uint8_t                        Reserved8[3];
  __IO HDMI_CEC_CLK_DIV_Type          CLK_DIV;        /**< Offset: 0x20 (R/W  32) HDMI CEC Clock Divier Register.\n    Reset value of this reister is 0x01E0.\n */
} HdmiCec;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The HDMI-CEC provides high-level control functions between all the various audiovisual products in a users environment. */

#endif /* _MEC1527_HDMI_CEC_COMPONENT_H_ */
