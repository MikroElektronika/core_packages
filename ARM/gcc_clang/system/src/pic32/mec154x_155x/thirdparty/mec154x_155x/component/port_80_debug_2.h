/*
 * Component description for PORT_80_DEBUG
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
#ifndef _MEC155x_PORT_80_DEBUG_COMPONENT_H_
#define _MEC155x_PORT_80_DEBUG_COMPONENT_H_
#define _MEC155x_PORT_80_DEBUG_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_PORT_80_DEBUG Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PORT_80_DEBUG */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PORT_80_DEBUG_116                        /**< (PORT_80_DEBUG) Module ID */
#define REV_PORT_80_DEBUG 0x10                   /**< (PORT_80_DEBUG) Module revision */

/* -------- PORT_80_DEBUG_HOST_DATA32 : (PORT_80_DEBUG Offset: 0x00) (/W 32) Host Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t H_DAT:32;                  /**< bit:  0..31  This is the host data.                   */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_HOST_DATA32_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_HOST_DATA32_OFFSET    (0x00)                                        /**<  (PORT_80_DEBUG_HOST_DATA32) Host Data Register  Offset */
#define PORT_80_DEBUG_HOST_DATA32_RESETVALUE _U_(0x00)                                     /**<  (PORT_80_DEBUG_HOST_DATA32) Host Data Register  Reset Value */

#define PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos 0                                              /**< (PORT_80_DEBUG_HOST_DATA32) This is the host data. Position */
#define PORT_80_DEBUG_HOST_DATA32_H_DAT_Msk (_U_(0xFFFFFFFF) << PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos)  /**< (PORT_80_DEBUG_HOST_DATA32) This is the host data. Mask */
#define PORT_80_DEBUG_HOST_DATA32_H_DAT(value) (PORT_80_DEBUG_HOST_DATA32_H_DAT_Msk & ((value) << PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos))
#define PORT_80_DEBUG_HOST_DATA32_MASK      _U_(0xFFFFFFFF)                                /**< \deprecated (PORT_80_DEBUG_HOST_DATA32) Register MASK  (Use PORT_80_DEBUG_HOST_DATA32_Msk instead)  */
#define PORT_80_DEBUG_HOST_DATA32_Msk       _U_(0xFFFFFFFF)                                /**< (PORT_80_DEBUG_HOST_DATA32) Register Mask  */


/* -------- PORT_80_DEBUG_EC_DATA : (PORT_80_DEBUG Offset: 0x100) (R/ 8) EC Data Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_DATA:8;                 /**< bit:   0..7  This is the Oldest FIFO byte from the Host. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_EC_DATA_OFFSET        (0x100)                                       /**<  (PORT_80_DEBUG_EC_DATA) EC Data Register.  Offset */
#define PORT_80_DEBUG_EC_DATA_RESETVALUE    _U_(0x00)                                     /**<  (PORT_80_DEBUG_EC_DATA) EC Data Register.  Reset Value */

#define PORT_80_DEBUG_EC_DATA_EC_DATA_Pos   0                                              /**< (PORT_80_DEBUG_EC_DATA) This is the Oldest FIFO byte from the Host. Position */
#define PORT_80_DEBUG_EC_DATA_EC_DATA_Msk   (_U_(0xFF) << PORT_80_DEBUG_EC_DATA_EC_DATA_Pos)  /**< (PORT_80_DEBUG_EC_DATA) This is the Oldest FIFO byte from the Host. Mask */
#define PORT_80_DEBUG_EC_DATA_EC_DATA(value) (PORT_80_DEBUG_EC_DATA_EC_DATA_Msk & ((value) << PORT_80_DEBUG_EC_DATA_EC_DATA_Pos))
#define PORT_80_DEBUG_EC_DATA_MASK          _U_(0xFF)                                      /**< \deprecated (PORT_80_DEBUG_EC_DATA) Register MASK  (Use PORT_80_DEBUG_EC_DATA_Msk instead)  */
#define PORT_80_DEBUG_EC_DATA_Msk           _U_(0xFF)                                      /**< (PORT_80_DEBUG_EC_DATA) Register Mask  */


/* -------- PORT_80_DEBUG_EC_ATTR : (PORT_80_DEBUG Offset: 0x101) (R/ 8) EC Attribute Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_LANE:2;                 /**< bit:   0..1  The byte address to which this byte was written    00 = Byte Lane 0     01 = Byte Lane 1     10 = Byte Lane 2     11 = Byte Lane 3 */
    uint8_t  EC_LEN:2;                  /**< bit:   2..3  Length     00 = One byte, or a continuation of a multi-byte value.      01 = The first byte (LSB) of a two-byte value.      10 = The first byte (LSB) of a 4-byte value.      11 = Invalid */
    uint8_t  FIFO_NEMPTY:1;             /**< bit:      4  FIFO Not Empty Status                    */
    uint8_t  EC_OVR:1;                  /**< bit:      5  FIFO Overflow     1 = One or more bytes have been lost from the FIFO before this byte.     0 = No loss of information has occurred immediately before this byte. */
    uint8_t  THRES_STAT:1;              /**< bit:      6  Threshold Status                         */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_EC_ATTR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_EC_ATTR_OFFSET        (0x101)                                       /**<  (PORT_80_DEBUG_EC_ATTR) EC Attribute Register.  Offset */
#define PORT_80_DEBUG_EC_ATTR_RESETVALUE    _U_(0x00)                                     /**<  (PORT_80_DEBUG_EC_ATTR) EC Attribute Register.  Reset Value */

#define PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos   0                                              /**< (PORT_80_DEBUG_EC_ATTR) The byte address to which this byte was written    00 = Byte Lane 0     01 = Byte Lane 1     10 = Byte Lane 2     11 = Byte Lane 3 Position */
#define PORT_80_DEBUG_EC_ATTR_EC_LANE_Msk   (_U_(0x3) << PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos)  /**< (PORT_80_DEBUG_EC_ATTR) The byte address to which this byte was written    00 = Byte Lane 0     01 = Byte Lane 1     10 = Byte Lane 2     11 = Byte Lane 3 Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_LANE(value) (PORT_80_DEBUG_EC_ATTR_EC_LANE_Msk & ((value) << PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos))
#define PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos    2                                              /**< (PORT_80_DEBUG_EC_ATTR) Length     00 = One byte, or a continuation of a multi-byte value.      01 = The first byte (LSB) of a two-byte value.      10 = The first byte (LSB) of a 4-byte value.      11 = Invalid Position */
#define PORT_80_DEBUG_EC_ATTR_EC_LEN_Msk    (_U_(0x3) << PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos)  /**< (PORT_80_DEBUG_EC_ATTR) Length     00 = One byte, or a continuation of a multi-byte value.      01 = The first byte (LSB) of a two-byte value.      10 = The first byte (LSB) of a 4-byte value.      11 = Invalid Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_LEN(value) (PORT_80_DEBUG_EC_ATTR_EC_LEN_Msk & ((value) << PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos))
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Pos 4                                              /**< (PORT_80_DEBUG_EC_ATTR) FIFO Not Empty Status Position */
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Msk (_U_(0x1) << PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Pos)  /**< (PORT_80_DEBUG_EC_ATTR) FIFO Not Empty Status Mask */
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY   PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Msk instead */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR_Pos    5                                              /**< (PORT_80_DEBUG_EC_ATTR) FIFO Overflow     1 = One or more bytes have been lost from the FIFO before this byte.     0 = No loss of information has occurred immediately before this byte. Position */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR_Msk    (_U_(0x1) << PORT_80_DEBUG_EC_ATTR_EC_OVR_Pos)  /**< (PORT_80_DEBUG_EC_ATTR) FIFO Overflow     1 = One or more bytes have been lost from the FIFO before this byte.     0 = No loss of information has occurred immediately before this byte. Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR        PORT_80_DEBUG_EC_ATTR_EC_OVR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_EC_ATTR_EC_OVR_Msk instead */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT_Pos 6                                              /**< (PORT_80_DEBUG_EC_ATTR) Threshold Status Position */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT_Msk (_U_(0x1) << PORT_80_DEBUG_EC_ATTR_THRES_STAT_Pos)  /**< (PORT_80_DEBUG_EC_ATTR) Threshold Status Mask */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT    PORT_80_DEBUG_EC_ATTR_THRES_STAT_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_EC_ATTR_THRES_STAT_Msk instead */
#define PORT_80_DEBUG_EC_ATTR_MASK          _U_(0x7F)                                      /**< \deprecated (PORT_80_DEBUG_EC_ATTR) Register MASK  (Use PORT_80_DEBUG_EC_ATTR_Msk instead)  */
#define PORT_80_DEBUG_EC_ATTR_Msk           _U_(0x7F)                                      /**< (PORT_80_DEBUG_EC_ATTR) Register Mask  */


/* -------- PORT_80_DEBUG_CFG : (PORT_80_DEBUG Offset: 0x104) (R/W 32) Configuration Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t FLUSH:1;                   /**< bit:      0  Flush FIFO (also clears the OVERRUN bit) Self Clearing bit. This bit does not affect the Snapshot Register. */
    uint32_t SNPSHT_CLR:1;              /**< bit:      1  Writing this bit clears the Snapshot Register as well as the Capture Register (Buffer). */
    uint32_t :2;                        /**< bit:   2..3  Reserved */
    uint32_t FIFO_THRESHOLD:3;          /**< bit:   4..6  This field determines the threshold for the Port 80 32-Bit BIOS Debug Port Interrupts.  7=30 entry threshold     6=28 entry threshold 5=24 entry threshold 4=20 entry threshold 3=16 entry threshold 2=8 entry threshold 1=4 entry threshold     0=1 entry threshold */
    uint32_t :24;                       /**< bit:  7..30  Reserved */
    uint32_t SOFT_RST:1;                /**< bit:     31  Soft Reset, When a 1 is written to this bit a one clock wide pulse resets the entire block */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_CFG_OFFSET            (0x104)                                       /**<  (PORT_80_DEBUG_CFG) Configuration Register.  Offset */
#define PORT_80_DEBUG_CFG_RESETVALUE        _U_(0x00)                                     /**<  (PORT_80_DEBUG_CFG) Configuration Register.  Reset Value */

#define PORT_80_DEBUG_CFG_FLUSH_Pos         0                                              /**< (PORT_80_DEBUG_CFG) Flush FIFO (also clears the OVERRUN bit) Self Clearing bit. This bit does not affect the Snapshot Register. Position */
#define PORT_80_DEBUG_CFG_FLUSH_Msk         (_U_(0x1) << PORT_80_DEBUG_CFG_FLUSH_Pos)      /**< (PORT_80_DEBUG_CFG) Flush FIFO (also clears the OVERRUN bit) Self Clearing bit. This bit does not affect the Snapshot Register. Mask */
#define PORT_80_DEBUG_CFG_FLUSH             PORT_80_DEBUG_CFG_FLUSH_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_FLUSH_Msk instead */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR_Pos    1                                              /**< (PORT_80_DEBUG_CFG) Writing this bit clears the Snapshot Register as well as the Capture Register (Buffer). Position */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR_Msk    (_U_(0x1) << PORT_80_DEBUG_CFG_SNPSHT_CLR_Pos)  /**< (PORT_80_DEBUG_CFG) Writing this bit clears the Snapshot Register as well as the Capture Register (Buffer). Mask */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR        PORT_80_DEBUG_CFG_SNPSHT_CLR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_SNPSHT_CLR_Msk instead */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos 4                                              /**< (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 32-Bit BIOS Debug Port Interrupts.  7=30 entry threshold     6=28 entry threshold 5=24 entry threshold 4=20 entry threshold 3=16 entry threshold 2=8 entry threshold 1=4 entry threshold     0=1 entry threshold Position */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Msk (_U_(0x7) << PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos)  /**< (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 32-Bit BIOS Debug Port Interrupts.  7=30 entry threshold     6=28 entry threshold 5=24 entry threshold 4=20 entry threshold 3=16 entry threshold 2=8 entry threshold 1=4 entry threshold     0=1 entry threshold Mask */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD(value) (PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Msk & ((value) << PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos))
#define PORT_80_DEBUG_CFG_SOFT_RST_Pos      31                                             /**< (PORT_80_DEBUG_CFG) Soft Reset, When a 1 is written to this bit a one clock wide pulse resets the entire block Position */
#define PORT_80_DEBUG_CFG_SOFT_RST_Msk      (_U_(0x1) << PORT_80_DEBUG_CFG_SOFT_RST_Pos)   /**< (PORT_80_DEBUG_CFG) Soft Reset, When a 1 is written to this bit a one clock wide pulse resets the entire block Mask */
#define PORT_80_DEBUG_CFG_SOFT_RST          PORT_80_DEBUG_CFG_SOFT_RST_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_SOFT_RST_Msk instead */
#define PORT_80_DEBUG_CFG_MASK              _U_(0x80000073)                                /**< \deprecated (PORT_80_DEBUG_CFG) Register MASK  (Use PORT_80_DEBUG_CFG_Msk instead)  */
#define PORT_80_DEBUG_CFG_Msk               _U_(0x80000073)                                /**< (PORT_80_DEBUG_CFG) Register Mask  */


/* -------- PORT_80_DEBUG_STS : (PORT_80_DEBUG Offset: 0x108) (R/ 8) Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  NOT_EMPTY:1;               /**< bit:      0  The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. */
    uint8_t  OVERRUN:1;                 /**< bit:      1  The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. */
    uint8_t  THRES_STAT:1;              /**< bit:      2  Threshold Status is set when the number of threshold entries are above the selected threshold */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_STS_OFFSET            (0x108)                                       /**<  (PORT_80_DEBUG_STS) Status Register  Offset */
#define PORT_80_DEBUG_STS_RESETVALUE        _U_(0x00)                                     /**<  (PORT_80_DEBUG_STS) Status Register  Reset Value */

#define PORT_80_DEBUG_STS_NOT_EMPTY_Pos     0                                              /**< (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Position */
#define PORT_80_DEBUG_STS_NOT_EMPTY_Msk     (_U_(0x1) << PORT_80_DEBUG_STS_NOT_EMPTY_Pos)  /**< (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Mask */
#define PORT_80_DEBUG_STS_NOT_EMPTY         PORT_80_DEBUG_STS_NOT_EMPTY_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_STS_NOT_EMPTY_Msk instead */
#define PORT_80_DEBUG_STS_OVERRUN_Pos       1                                              /**< (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Position */
#define PORT_80_DEBUG_STS_OVERRUN_Msk       (_U_(0x1) << PORT_80_DEBUG_STS_OVERRUN_Pos)    /**< (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Mask */
#define PORT_80_DEBUG_STS_OVERRUN           PORT_80_DEBUG_STS_OVERRUN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_STS_OVERRUN_Msk instead */
#define PORT_80_DEBUG_STS_THRES_STAT_Pos    2                                              /**< (PORT_80_DEBUG_STS) Threshold Status is set when the number of threshold entries are above the selected threshold Position */
#define PORT_80_DEBUG_STS_THRES_STAT_Msk    (_U_(0x1) << PORT_80_DEBUG_STS_THRES_STAT_Pos)  /**< (PORT_80_DEBUG_STS) Threshold Status is set when the number of threshold entries are above the selected threshold Mask */
#define PORT_80_DEBUG_STS_THRES_STAT        PORT_80_DEBUG_STS_THRES_STAT_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_STS_THRES_STAT_Msk instead */
#define PORT_80_DEBUG_STS_MASK              _U_(0x07)                                      /**< \deprecated (PORT_80_DEBUG_STS) Register MASK  (Use PORT_80_DEBUG_STS_Msk instead)  */
#define PORT_80_DEBUG_STS_Msk               _U_(0x07)                                      /**< (PORT_80_DEBUG_STS) Register Mask  */


/* -------- PORT_80_DEBUG_INT_EN : (PORT_80_DEBUG Offset: 0x109) (R/W 8) Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  THRES_IEN:1;               /**< bit:      0  Enable Threshold interrupt. When set threshold interrupt is enabled */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_INT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_INT_EN_OFFSET         (0x109)                                       /**<  (PORT_80_DEBUG_INT_EN) Interrupt Enable Register  Offset */
#define PORT_80_DEBUG_INT_EN_RESETVALUE     _U_(0x00)                                     /**<  (PORT_80_DEBUG_INT_EN) Interrupt Enable Register  Reset Value */

#define PORT_80_DEBUG_INT_EN_THRES_IEN_Pos  0                                              /**< (PORT_80_DEBUG_INT_EN) Enable Threshold interrupt. When set threshold interrupt is enabled Position */
#define PORT_80_DEBUG_INT_EN_THRES_IEN_Msk  (_U_(0x1) << PORT_80_DEBUG_INT_EN_THRES_IEN_Pos)  /**< (PORT_80_DEBUG_INT_EN) Enable Threshold interrupt. When set threshold interrupt is enabled Mask */
#define PORT_80_DEBUG_INT_EN_THRES_IEN      PORT_80_DEBUG_INT_EN_THRES_IEN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_INT_EN_THRES_IEN_Msk instead */
#define PORT_80_DEBUG_INT_EN_MASK           _U_(0x01)                                      /**< \deprecated (PORT_80_DEBUG_INT_EN) Register MASK  (Use PORT_80_DEBUG_INT_EN_Msk instead)  */
#define PORT_80_DEBUG_INT_EN_Msk            _U_(0x01)                                      /**< (PORT_80_DEBUG_INT_EN) Register Mask  */


/* -------- PORT_80_DEBUG_SNAPSHOT : (PORT_80_DEBUG Offset: 0x10c) (R/ 32) Snapshot Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SNAPSHOT:32;               /**< bit:  0..31  Current image of the 4-byte Port 80 value, captured immediately from the Host CPU. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_SNAPSHOT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_SNAPSHOT_OFFSET       (0x10C)                                       /**<  (PORT_80_DEBUG_SNAPSHOT) Snapshot Register  Offset */
#define PORT_80_DEBUG_SNAPSHOT_RESETVALUE   _U_(0x00)                                     /**<  (PORT_80_DEBUG_SNAPSHOT) Snapshot Register  Reset Value */

#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos 0                                              /**< (PORT_80_DEBUG_SNAPSHOT) Current image of the 4-byte Port 80 value, captured immediately from the Host CPU. Position */
#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Msk (_U_(0xFFFFFFFF) << PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos)  /**< (PORT_80_DEBUG_SNAPSHOT) Current image of the 4-byte Port 80 value, captured immediately from the Host CPU. Mask */
#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT(value) (PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Msk & ((value) << PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos))
#define PORT_80_DEBUG_SNAPSHOT_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (PORT_80_DEBUG_SNAPSHOT) Register MASK  (Use PORT_80_DEBUG_SNAPSHOT_Msk instead)  */
#define PORT_80_DEBUG_SNAPSHOT_Msk          _U_(0xFFFFFFFF)                                /**< (PORT_80_DEBUG_SNAPSHOT) Register Mask  */


/* -------- PORT_80_DEBUG_CAPTURE : (PORT_80_DEBUG Offset: 0x110) (R/ 32) Capture Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAPTURE:32;                /**< bit:  0..31  Current image of the 4-byte Port 80 value capture register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_CAPTURE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_CAPTURE_OFFSET        (0x110)                                       /**<  (PORT_80_DEBUG_CAPTURE) Capture Register  Offset */
#define PORT_80_DEBUG_CAPTURE_RESETVALUE    _U_(0x00)                                     /**<  (PORT_80_DEBUG_CAPTURE) Capture Register  Reset Value */

#define PORT_80_DEBUG_CAPTURE_CAPTURE_Pos   0                                              /**< (PORT_80_DEBUG_CAPTURE) Current image of the 4-byte Port 80 value capture register. Position */
#define PORT_80_DEBUG_CAPTURE_CAPTURE_Msk   (_U_(0xFFFFFFFF) << PORT_80_DEBUG_CAPTURE_CAPTURE_Pos)  /**< (PORT_80_DEBUG_CAPTURE) Current image of the 4-byte Port 80 value capture register. Mask */
#define PORT_80_DEBUG_CAPTURE_CAPTURE(value) (PORT_80_DEBUG_CAPTURE_CAPTURE_Msk & ((value) << PORT_80_DEBUG_CAPTURE_CAPTURE_Pos))
#define PORT_80_DEBUG_CAPTURE_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (PORT_80_DEBUG_CAPTURE) Register MASK  (Use PORT_80_DEBUG_CAPTURE_Msk instead)  */
#define PORT_80_DEBUG_CAPTURE_Msk           _U_(0xFFFFFFFF)                                /**< (PORT_80_DEBUG_CAPTURE) Register Mask  */


/* -------- PORT_80_DEBUG_TEST_MODES : (PORT_80_DEBUG Offset: 0x114) (R/ 32) Test Mode Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EN_OMASTR:1;               /**< bit:      0  Enable other masters (JTAG, EC etc) to be able to write to Port80 FIFO with size selection. */
    uint32_t SZ4M_OMASTR:2;             /**< bit:   1..2  Size from other master     00 = Byte    01 = Word     10 = Double Word     11 = Invalid */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_TEST_MODES_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_TEST_MODES_OFFSET     (0x114)                                       /**<  (PORT_80_DEBUG_TEST_MODES) Test Mode Register  Offset */
#define PORT_80_DEBUG_TEST_MODES_RESETVALUE _U_(0x00)                                     /**<  (PORT_80_DEBUG_TEST_MODES) Test Mode Register  Reset Value */

#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Pos 0                                              /**< (PORT_80_DEBUG_TEST_MODES) Enable other masters (JTAG, EC etc) to be able to write to Port80 FIFO with size selection. Position */
#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Msk (_U_(0x1) << PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Pos)  /**< (PORT_80_DEBUG_TEST_MODES) Enable other masters (JTAG, EC etc) to be able to write to Port80 FIFO with size selection. Mask */
#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR  PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Msk instead */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos 1                                              /**< (PORT_80_DEBUG_TEST_MODES) Size from other master     00 = Byte    01 = Word     10 = Double Word     11 = Invalid Position */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Msk (_U_(0x3) << PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos)  /**< (PORT_80_DEBUG_TEST_MODES) Size from other master     00 = Byte    01 = Word     10 = Double Word     11 = Invalid Mask */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR(value) (PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Msk & ((value) << PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos))
#define PORT_80_DEBUG_TEST_MODES_MASK       _U_(0x07)                                      /**< \deprecated (PORT_80_DEBUG_TEST_MODES) Register MASK  (Use PORT_80_DEBUG_TEST_MODES_Msk instead)  */
#define PORT_80_DEBUG_TEST_MODES_Msk        _U_(0x07)                                      /**< (PORT_80_DEBUG_TEST_MODES) Register Mask  */


/* -------- PORT_80_DEBUG_ACTIVATE32 : (PORT_80_DEBUG Offset: 0x330) (R/W 32) Activate Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_ACTIVATE32_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_ACTIVATE32_OFFSET     (0x330)                                       /**<  (PORT_80_DEBUG_ACTIVATE32) Activate Register  Offset */
#define PORT_80_DEBUG_ACTIVATE32_RESETVALUE _U_(0x00)                                     /**<  (PORT_80_DEBUG_ACTIVATE32) Activate Register  Reset Value */

#define PORT_80_DEBUG_ACTIVATE32_ACT_Pos    0                                              /**< (PORT_80_DEBUG_ACTIVATE32) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Position */
#define PORT_80_DEBUG_ACTIVATE32_ACT_Msk    (_U_(0x1) << PORT_80_DEBUG_ACTIVATE32_ACT_Pos)  /**< (PORT_80_DEBUG_ACTIVATE32) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Mask */
#define PORT_80_DEBUG_ACTIVATE32_ACT        PORT_80_DEBUG_ACTIVATE32_ACT_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_ACTIVATE32_ACT_Msk instead */
#define PORT_80_DEBUG_ACTIVATE32_MASK       _U_(0x01)                                      /**< \deprecated (PORT_80_DEBUG_ACTIVATE32) Register MASK  (Use PORT_80_DEBUG_ACTIVATE32_Msk instead)  */
#define PORT_80_DEBUG_ACTIVATE32_Msk        _U_(0x01)                                      /**< (PORT_80_DEBUG_ACTIVATE32) Register Mask  */


/* -------- PORT_80_DEBUG_HOST_DATA8 : (PORT_80_DEBUG Offset: 0x400) (/W 8) Host Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  HOST_DATA:8;               /**< bit:   0..7  This is the host data.                   */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_HOST_DATA8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_HOST_DATA8_OFFSET     (0x400)                                       /**<  (PORT_80_DEBUG_HOST_DATA8) Host Data Register  Offset */
#define PORT_80_DEBUG_HOST_DATA8_RESETVALUE _U_(0x00)                                     /**<  (PORT_80_DEBUG_HOST_DATA8) Host Data Register  Reset Value */

#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos 0                                              /**< (PORT_80_DEBUG_HOST_DATA8) This is the host data. Position */
#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Msk (_U_(0xFF) << PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos)  /**< (PORT_80_DEBUG_HOST_DATA8) This is the host data. Mask */
#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA(value) (PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Msk & ((value) << PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos))
#define PORT_80_DEBUG_HOST_DATA8_MASK       _U_(0xFF)                                      /**< \deprecated (PORT_80_DEBUG_HOST_DATA8) Register MASK  (Use PORT_80_DEBUG_HOST_DATA8_Msk instead)  */
#define PORT_80_DEBUG_HOST_DATA8_Msk        _U_(0xFF)                                      /**< (PORT_80_DEBUG_HOST_DATA8) Register Mask  */


/* -------- PORT_80_DEBUG_ACTIVATE8 : (PORT_80_DEBUG Offset: 0x730) (R/W 8) Activate Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACTIVATE:1;                /**< bit:      0  When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_ACTIVATE8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_ACTIVATE8_OFFSET      (0x730)                                       /**<  (PORT_80_DEBUG_ACTIVATE8) Activate Register  Offset */
#define PORT_80_DEBUG_ACTIVATE8_RESETVALUE  _U_(0x00)                                     /**<  (PORT_80_DEBUG_ACTIVATE8) Activate Register  Reset Value */

#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Pos 0                                              /**< (PORT_80_DEBUG_ACTIVATE8) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Position */
#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Msk (_U_(0x1) << PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Pos)  /**< (PORT_80_DEBUG_ACTIVATE8) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Mask */
#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE    PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Msk instead */
#define PORT_80_DEBUG_ACTIVATE8_MASK        _U_(0x01)                                      /**< \deprecated (PORT_80_DEBUG_ACTIVATE8) Register MASK  (Use PORT_80_DEBUG_ACTIVATE8_Msk instead)  */
#define PORT_80_DEBUG_ACTIVATE8_Msk         _U_(0x01)                                      /**< (PORT_80_DEBUG_ACTIVATE8) Register Mask  */


/* -------- PORT_80_DEBUG_HST_ALIS_DATA : (PORT_80_DEBUG Offset: 0x7f0) (R/W 8) Host Alias Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ALIS_BLANE:2;              /**< bit:   0..1  Byte from Alias LDN Port80 mapped location in Snapshot Register     b00 = Byte 0    b01 = Byte 1    b10 = Byte 2    b11 = Byte 3 */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT_80_DEBUG_HST_ALIS_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_HST_ALIS_DATA_OFFSET  (0x7F0)                                       /**<  (PORT_80_DEBUG_HST_ALIS_DATA) Host Alias Data Register  Offset */
#define PORT_80_DEBUG_HST_ALIS_DATA_RESETVALUE _U_(0x00)                                     /**<  (PORT_80_DEBUG_HST_ALIS_DATA) Host Alias Data Register  Reset Value */

#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos 0                                              /**< (PORT_80_DEBUG_HST_ALIS_DATA) Byte from Alias LDN Port80 mapped location in Snapshot Register     b00 = Byte 0    b01 = Byte 1    b10 = Byte 2    b11 = Byte 3 Position */
#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Msk (_U_(0x3) << PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos)  /**< (PORT_80_DEBUG_HST_ALIS_DATA) Byte from Alias LDN Port80 mapped location in Snapshot Register     b00 = Byte 0    b01 = Byte 1    b10 = Byte 2    b11 = Byte 3 Mask */
#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE(value) (PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Msk & ((value) << PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos))
#define PORT_80_DEBUG_HST_ALIS_DATA_MASK    _U_(0x03)                                      /**< \deprecated (PORT_80_DEBUG_HST_ALIS_DATA) Register MASK  (Use PORT_80_DEBUG_HST_ALIS_DATA_Msk instead)  */
#define PORT_80_DEBUG_HST_ALIS_DATA_Msk     _U_(0x03)                                      /**< (PORT_80_DEBUG_HST_ALIS_DATA) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PORT_80_DEBUG hardware registers */
typedef struct {  /* Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. */
  WoReg   HOST_DATA32;    /**< (PORT_80_DEBUG Offset: 0x00) Host Data Register */
  __I  uint8_t                        Reserved1[252];
  RoReg8  EC_DATA;        /**< (PORT_80_DEBUG Offset: 0x100) EC Data Register. */
  RoReg8  EC_ATTR;        /**< (PORT_80_DEBUG Offset: 0x101) EC Attribute Register. */
  __I  uint8_t                        Reserved2[2];
  RwReg   CFG;            /**< (PORT_80_DEBUG Offset: 0x104) Configuration Register. */
  RoReg8  STS;            /**< (PORT_80_DEBUG Offset: 0x108) Status Register */
  RwReg8  INT_EN;         /**< (PORT_80_DEBUG Offset: 0x109) Interrupt Enable Register */
  __I  uint8_t                        Reserved3[2];
  RoReg   SNAPSHOT;       /**< (PORT_80_DEBUG Offset: 0x10C) Snapshot Register */
  RoReg   CAPTURE;        /**< (PORT_80_DEBUG Offset: 0x110) Capture Register */
  RoReg   TEST_MODES;     /**< (PORT_80_DEBUG Offset: 0x114) Test Mode Register */
  __I  uint8_t                        Reserved4[536];
  RwReg   ACTIVATE32;     /**< (PORT_80_DEBUG Offset: 0x330) Activate Register */
  __I  uint8_t                        Reserved5[204];
  WoReg8  HOST_DATA8;     /**< (PORT_80_DEBUG Offset: 0x400) Host Data Register */
  __I  uint8_t                        Reserved6[815];
  RwReg8  ACTIVATE8;      /**< (PORT_80_DEBUG Offset: 0x730) Activate Register */
  __I  uint8_t                        Reserved7[191];
  RwReg8  HST_ALIS_DATA;  /**< (PORT_80_DEBUG Offset: 0x7F0) Host Alias Data Register */
} Port80Debug;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PORT_80_DEBUG hardware registers */
typedef struct {  /* Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. */
  __O  PORT_80_DEBUG_HOST_DATA32_Type HOST_DATA32;    /**< Offset: 0x00 ( /W  32) Host Data Register */
  __I  uint8_t                        Reserved1[252];
  __I  PORT_80_DEBUG_EC_DATA_Type     EC_DATA;        /**< Offset: 0x100 (R/    8) EC Data Register. */
  __I  PORT_80_DEBUG_EC_ATTR_Type     EC_ATTR;        /**< Offset: 0x101 (R/    8) EC Attribute Register. */
  __I  uint8_t                        Reserved2[2];
  __IO PORT_80_DEBUG_CFG_Type         CFG;            /**< Offset: 0x104 (R/W  32) Configuration Register. */
  __I  PORT_80_DEBUG_STS_Type         STS;            /**< Offset: 0x108 (R/    8) Status Register */
  __IO PORT_80_DEBUG_INT_EN_Type      INT_EN;         /**< Offset: 0x109 (R/W   8) Interrupt Enable Register */
  __I  uint8_t                        Reserved3[2];
  __I  PORT_80_DEBUG_SNAPSHOT_Type    SNAPSHOT;       /**< Offset: 0x10C (R/   32) Snapshot Register */
  __I  PORT_80_DEBUG_CAPTURE_Type     CAPTURE;        /**< Offset: 0x110 (R/   32) Capture Register */
  __I  PORT_80_DEBUG_TEST_MODES_Type  TEST_MODES;     /**< Offset: 0x114 (R/   32) Test Mode Register */
  __I  uint8_t                        Reserved4[536];
  __IO PORT_80_DEBUG_ACTIVATE32_Type  ACTIVATE32;     /**< Offset: 0x330 (R/W  32) Activate Register */
  __I  uint8_t                        Reserved5[204];
  __O  PORT_80_DEBUG_HOST_DATA8_Type  HOST_DATA8;     /**< Offset: 0x400 ( /W   8) Host Data Register */
  __I  uint8_t                        Reserved6[815];
  __IO PORT_80_DEBUG_ACTIVATE8_Type   ACTIVATE8;      /**< Offset: 0x730 (R/W   8) Activate Register */
  __I  uint8_t                        Reserved7[191];
  __IO PORT_80_DEBUG_HST_ALIS_DATA_Type HST_ALIS_DATA;  /**< Offset: 0x7F0 (R/W   8) Host Alias Data Register */
} Port80Debug;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. */

#endif /* _MEC155x_PORT_80_DEBUG_COMPONENT_H_ */
