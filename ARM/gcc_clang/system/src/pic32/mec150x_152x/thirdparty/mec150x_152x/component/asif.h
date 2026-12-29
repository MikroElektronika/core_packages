/*
 * Component description for ASIF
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
#ifndef _MEC1503H_L1_SZ_ASIF_COMPONENT_H_
#define _MEC1503H_L1_SZ_ASIF_COMPONENT_H_
#define _MEC1503H_L1_SZ_ASIF_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1503H_L1_SZ_ASIF The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ASIF */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ASIF_6                          /**< (ASIF) Module ID */
#define REV_ASIF 0x10                   /**< (ASIF) Module revision */

/* -------- ASIF_HOST_BAL : (ASIF Offset: 0x00) (R/W 8) LPC BAL Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_BAL:8;                 /**< bit:   0..7  Nominally, the low-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_BAL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_BAL_OFFSET                (0x00)                                        /**<  (ASIF_HOST_BAL) LPC BAL Register  Offset */
#define ASIF_HOST_BAL_RESETVALUE            _U_(0xE0)                                     /**<  (ASIF_HOST_BAL) LPC BAL Register  Reset Value */

#define ASIF_HOST_BAL_LPC_BAL_Pos           0                                              /**< (ASIF_HOST_BAL) Nominally, the low-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Position */
#define ASIF_HOST_BAL_LPC_BAL_Msk           (_U_(0xFF) << ASIF_HOST_BAL_LPC_BAL_Pos)       /**< (ASIF_HOST_BAL) Nominally, the low-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_HOST_BAL_LPC_BAL(value)        (ASIF_HOST_BAL_LPC_BAL_Msk & ((value) << ASIF_HOST_BAL_LPC_BAL_Pos))
#define ASIF_HOST_BAL_MASK                  _U_(0xFF)                                      /**< \deprecated (ASIF_HOST_BAL) Register MASK  (Use ASIF_HOST_BAL_Msk instead)  */
#define ASIF_HOST_BAL_Msk                   _U_(0xFF)                                      /**< (ASIF_HOST_BAL) Register Mask  */


/* -------- ASIF_HOST_BAH : (ASIF Offset: 0x01) (R/W 8) LPC BAH Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_BAH:8;                 /**< bit:   0..7  Nominally, the high-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_BAH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_BAH_OFFSET                (0x01)                                        /**<  (ASIF_HOST_BAH) LPC BAH Register.  Offset */
#define ASIF_HOST_BAH_RESETVALUE            _U_(0x15)                                     /**<  (ASIF_HOST_BAH) LPC BAH Register.  Reset Value */

#define ASIF_HOST_BAH_LPC_BAH_Pos           0                                              /**< (ASIF_HOST_BAH) Nominally, the high-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Position */
#define ASIF_HOST_BAH_LPC_BAH_Msk           (_U_(0xFF) << ASIF_HOST_BAH_LPC_BAH_Pos)       /**< (ASIF_HOST_BAH) Nominally, the high-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_HOST_BAH_LPC_BAH(value)        (ASIF_HOST_BAH_LPC_BAH_Msk & ((value) << ASIF_HOST_BAH_LPC_BAH_Pos))
#define ASIF_HOST_BAH_MASK                  _U_(0xFF)                                      /**< \deprecated (ASIF_HOST_BAH) Register MASK  (Use ASIF_HOST_BAH_Msk instead)  */
#define ASIF_HOST_BAH_Msk                   _U_(0xFF)                                      /**< (ASIF_HOST_BAH) Register Mask  */


/* -------- ASIF_SCRATCH : (ASIF Offset: 0x02) (R/W 8) Scratch 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SCR:8;                     /**< bit:   0..7  This field has no functionality other than storage. This register is aliased to EC-Only Register. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_SCRATCH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_SCRATCH_OFFSET                 (0x02)                                        /**<  (ASIF_SCRATCH) Scratch 0 Register  Offset */
#define ASIF_SCRATCH_RESETVALUE             _U_(0x00)                                     /**<  (ASIF_SCRATCH) Scratch 0 Register  Reset Value */

#define ASIF_SCRATCH_SCR_Pos                0                                              /**< (ASIF_SCRATCH) This field has no functionality other than storage. This register is aliased to EC-Only Register. Position */
#define ASIF_SCRATCH_SCR_Msk                (_U_(0xFF) << ASIF_SCRATCH_SCR_Pos)            /**< (ASIF_SCRATCH) This field has no functionality other than storage. This register is aliased to EC-Only Register. Mask */
#define ASIF_SCRATCH_SCR(value)             (ASIF_SCRATCH_SCR_Msk & ((value) << ASIF_SCRATCH_SCR_Pos))
#define ASIF_SCRATCH_MASK                   _U_(0xFF)                                      /**< \deprecated (ASIF_SCRATCH) Register MASK  (Use ASIF_SCRATCH_Msk instead)  */
#define ASIF_SCRATCH_Msk                    _U_(0xFF)                                      /**< (ASIF_SCRATCH) Register Mask  */


/* -------- ASIF_HOST_AIXL : (ASIF Offset: 0x0c) (R/W 8) LPC AIXL Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_IND_LOW:8;             /**< bit:   0..7  Low-byte of the 10-bit index from the LPC interface. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_AIXL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_AIXL_OFFSET               (0x0C)                                        /**<  (ASIF_HOST_AIXL) LPC AIXL Register  Offset */
#define ASIF_HOST_AIXL_RESETVALUE           _U_(0x00)                                     /**<  (ASIF_HOST_AIXL) LPC AIXL Register  Reset Value */

#define ASIF_HOST_AIXL_LPC_IND_LOW_Pos      0                                              /**< (ASIF_HOST_AIXL) Low-byte of the 10-bit index from the LPC interface. Position */
#define ASIF_HOST_AIXL_LPC_IND_LOW_Msk      (_U_(0xFF) << ASIF_HOST_AIXL_LPC_IND_LOW_Pos)  /**< (ASIF_HOST_AIXL) Low-byte of the 10-bit index from the LPC interface. Mask */
#define ASIF_HOST_AIXL_LPC_IND_LOW(value)   (ASIF_HOST_AIXL_LPC_IND_LOW_Msk & ((value) << ASIF_HOST_AIXL_LPC_IND_LOW_Pos))
#define ASIF_HOST_AIXL_MASK                 _U_(0xFF)                                      /**< \deprecated (ASIF_HOST_AIXL) Register MASK  (Use ASIF_HOST_AIXL_Msk instead)  */
#define ASIF_HOST_AIXL_Msk                  _U_(0xFF)                                      /**< (ASIF_HOST_AIXL) Register Mask  */


/* -------- ASIF_HOST_AIXH : (ASIF Offset: 0x0d) (R/W 8) LPC AIXH Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_IND_HI:2;              /**< bit:   0..1  Most significant two bits of the 10-bit index from the LPC interface. */
    uint8_t  :5;                        /**< bit:   2..6  Reserved */
    uint8_t  LPC_ACCESS_MODE:1;         /**< bit:      7  1=Synchronous mode: the host would poll the LPC Status Register after issuing a command. When the LPC_IF_BUSY bit is\n      cleared, write data has been latched by the external IC or read data has been fetched into the LPC Data In Register.\n      0=Atomic access mode. LPC cycles to Data register will be blocked until current LPC request is serviced. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_AIXH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_AIXH_OFFSET               (0x0D)                                        /**<  (ASIF_HOST_AIXH) LPC AIXH Register  Offset */
#define ASIF_HOST_AIXH_RESETVALUE           _U_(0x00)                                     /**<  (ASIF_HOST_AIXH) LPC AIXH Register  Reset Value */

#define ASIF_HOST_AIXH_LPC_IND_HI_Pos       0                                              /**< (ASIF_HOST_AIXH) Most significant two bits of the 10-bit index from the LPC interface. Position */
#define ASIF_HOST_AIXH_LPC_IND_HI_Msk       (_U_(0x3) << ASIF_HOST_AIXH_LPC_IND_HI_Pos)    /**< (ASIF_HOST_AIXH) Most significant two bits of the 10-bit index from the LPC interface. Mask */
#define ASIF_HOST_AIXH_LPC_IND_HI(value)    (ASIF_HOST_AIXH_LPC_IND_HI_Msk & ((value) << ASIF_HOST_AIXH_LPC_IND_HI_Pos))
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE_Pos  7                                              /**< (ASIF_HOST_AIXH) 1=Synchronous mode: the host would poll the LPC Status Register after issuing a command. When the LPC_IF_BUSY bit is\n      cleared, write data has been latched by the external IC or read data has been fetched into the LPC Data In Register.\n      0=Atomic access mode. LPC cycles to Data register will be blocked until current LPC request is serviced. Position */
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE_Msk  (_U_(0x1) << ASIF_HOST_AIXH_LPC_ACCESS_MODE_Pos)  /**< (ASIF_HOST_AIXH) 1=Synchronous mode: the host would poll the LPC Status Register after issuing a command. When the LPC_IF_BUSY bit is\n      cleared, write data has been latched by the external IC or read data has been fetched into the LPC Data In Register.\n      0=Atomic access mode. LPC cycles to Data register will be blocked until current LPC request is serviced. Mask */
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE      ASIF_HOST_AIXH_LPC_ACCESS_MODE_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_HOST_AIXH_LPC_ACCESS_MODE_Msk instead */
#define ASIF_HOST_AIXH_MASK                 _U_(0x83)                                      /**< \deprecated (ASIF_HOST_AIXH) Register MASK  (Use ASIF_HOST_AIXH_Msk instead)  */
#define ASIF_HOST_AIXH_Msk                  _U_(0x83)                                      /**< (ASIF_HOST_AIXH) Register Mask  */


/* -------- ASIF_HOST_DATA_IN : (ASIF Offset: 0x0e) (R/ 8) LPC Data In Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_DATA_IN:8;             /**< bit:   0..7  This register contains data read from the external ASIC. This register shares an offset with LPC Data Out Register.\n      After a read command is issued, software reads from this register when LPC_IF_BUSY='0' and LPC_OBF= 1. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_DATA_IN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_DATA_IN_OFFSET            (0x0E)                                        /**<  (ASIF_HOST_DATA_IN) LPC Data In Register  Offset */
#define ASIF_HOST_DATA_IN_RESETVALUE        _U_(0x00)                                     /**<  (ASIF_HOST_DATA_IN) LPC Data In Register  Reset Value */

#define ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos   0                                              /**< (ASIF_HOST_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with LPC Data Out Register.\n      After a read command is issued, software reads from this register when LPC_IF_BUSY='0' and LPC_OBF= 1. Position */
#define ASIF_HOST_DATA_IN_LPC_DATA_IN_Msk   (_U_(0xFF) << ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos)  /**< (ASIF_HOST_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with LPC Data Out Register.\n      After a read command is issued, software reads from this register when LPC_IF_BUSY='0' and LPC_OBF= 1. Mask */
#define ASIF_HOST_DATA_IN_LPC_DATA_IN(value) (ASIF_HOST_DATA_IN_LPC_DATA_IN_Msk & ((value) << ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos))
#define ASIF_HOST_DATA_IN_MASK              _U_(0xFF)                                      /**< \deprecated (ASIF_HOST_DATA_IN) Register MASK  (Use ASIF_HOST_DATA_IN_Msk instead)  */
#define ASIF_HOST_DATA_IN_Msk               _U_(0xFF)                                      /**< (ASIF_HOST_DATA_IN) Register Mask  */


/* -------- ASIF_HOST_DATA_OUT : (ASIF Offset: 0x0e) (/W 8) LPC Data Out Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_DATA_OUT:8;            /**< bit:   0..7  This register contains write data targeting the external ASIC. This register shares an offset with LPC Data In Register.\n      Writes to this register are ignored while LPC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_DATA_OUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_DATA_OUT_OFFSET           (0x0E)                                        /**<  (ASIF_HOST_DATA_OUT) LPC Data Out Register  Offset */
#define ASIF_HOST_DATA_OUT_RESETVALUE       _U_(0x00)                                     /**<  (ASIF_HOST_DATA_OUT) LPC Data Out Register  Reset Value */

#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos 0                                              /**< (ASIF_HOST_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with LPC Data In Register.\n      Writes to this register are ignored while LPC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Position */
#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Msk (_U_(0xFF) << ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos)  /**< (ASIF_HOST_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with LPC Data In Register.\n      Writes to this register are ignored while LPC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Mask */
#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT(value) (ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Msk & ((value) << ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos))
#define ASIF_HOST_DATA_OUT_MASK             _U_(0xFF)                                      /**< \deprecated (ASIF_HOST_DATA_OUT) Register MASK  (Use ASIF_HOST_DATA_OUT_Msk instead)  */
#define ASIF_HOST_DATA_OUT_Msk              _U_(0xFF)                                      /**< (ASIF_HOST_DATA_OUT) Register Mask  */


/* -------- ASIF_HOST_STS : (ASIF Offset: 0x0f) (R/W 8) LPC Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_IF_BUSY:1;              /**< bit:      0  EC Interface Busy. Set to 1 when the EC issues a read or write to the EC_DAT Register. Set to 0 when the SPI transfer\n      to the external ASIC that is triggered by the EC register access is completed. This is the same bit as EC_IF_BUSY in the EC Status Register. */
    uint8_t  LPC_IF_BUSY:1;             /**< bit:      1  LPC Interface Busy, also known as Host Command in Progress. The bit is set to 1 when the Host issues a command to the LPC\n      interface, by either reading from the LPC Data In Register or writing to the LPC Data Out Register. The bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This is the same bit as LPC_IF_BUSY in the EC Status Register. */
    uint8_t  LPC_OBF:1;                 /**< bit:      2  LPC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the LPC Data In Register.\n      Cleared after the ASIF returns read data to the host. This register is aliased to EC-Only Register. */
    uint8_t  LPC_IBF:1;                 /**< bit:      3  LPC Input Buffer Full. This bit is set to 1 after the host issues a write command. The bit is reset to 0 when the SPI write\n      transfer to the external IC has completed. */
    uint8_t  :4;                        /**< bit:   4..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_HOST_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_HOST_STS_OFFSET                (0x0F)                                        /**<  (ASIF_HOST_STS) LPC Status Register  Offset */
#define ASIF_HOST_STS_RESETVALUE            _U_(0x00)                                     /**<  (ASIF_HOST_STS) LPC Status Register  Reset Value */

#define ASIF_HOST_STS_EC_IF_BUSY_Pos        0                                              /**< (ASIF_HOST_STS) EC Interface Busy. Set to 1 when the EC issues a read or write to the EC_DAT Register. Set to 0 when the SPI transfer\n      to the external ASIC that is triggered by the EC register access is completed. This is the same bit as EC_IF_BUSY in the EC Status Register. Position */
#define ASIF_HOST_STS_EC_IF_BUSY_Msk        (_U_(0x1) << ASIF_HOST_STS_EC_IF_BUSY_Pos)     /**< (ASIF_HOST_STS) EC Interface Busy. Set to 1 when the EC issues a read or write to the EC_DAT Register. Set to 0 when the SPI transfer\n      to the external ASIC that is triggered by the EC register access is completed. This is the same bit as EC_IF_BUSY in the EC Status Register. Mask */
#define ASIF_HOST_STS_EC_IF_BUSY            ASIF_HOST_STS_EC_IF_BUSY_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_HOST_STS_EC_IF_BUSY_Msk instead */
#define ASIF_HOST_STS_LPC_IF_BUSY_Pos       1                                              /**< (ASIF_HOST_STS) LPC Interface Busy, also known as Host Command in Progress. The bit is set to 1 when the Host issues a command to the LPC\n      interface, by either reading from the LPC Data In Register or writing to the LPC Data Out Register. The bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This is the same bit as LPC_IF_BUSY in the EC Status Register. Position */
#define ASIF_HOST_STS_LPC_IF_BUSY_Msk       (_U_(0x1) << ASIF_HOST_STS_LPC_IF_BUSY_Pos)    /**< (ASIF_HOST_STS) LPC Interface Busy, also known as Host Command in Progress. The bit is set to 1 when the Host issues a command to the LPC\n      interface, by either reading from the LPC Data In Register or writing to the LPC Data Out Register. The bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This is the same bit as LPC_IF_BUSY in the EC Status Register. Mask */
#define ASIF_HOST_STS_LPC_IF_BUSY           ASIF_HOST_STS_LPC_IF_BUSY_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_HOST_STS_LPC_IF_BUSY_Msk instead */
#define ASIF_HOST_STS_LPC_OBF_Pos           2                                              /**< (ASIF_HOST_STS) LPC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the LPC Data In Register.\n      Cleared after the ASIF returns read data to the host. This register is aliased to EC-Only Register. Position */
#define ASIF_HOST_STS_LPC_OBF_Msk           (_U_(0x1) << ASIF_HOST_STS_LPC_OBF_Pos)        /**< (ASIF_HOST_STS) LPC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the LPC Data In Register.\n      Cleared after the ASIF returns read data to the host. This register is aliased to EC-Only Register. Mask */
#define ASIF_HOST_STS_LPC_OBF               ASIF_HOST_STS_LPC_OBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_HOST_STS_LPC_OBF_Msk instead */
#define ASIF_HOST_STS_LPC_IBF_Pos           3                                              /**< (ASIF_HOST_STS) LPC Input Buffer Full. This bit is set to 1 after the host issues a write command. The bit is reset to 0 when the SPI write\n      transfer to the external IC has completed. Position */
#define ASIF_HOST_STS_LPC_IBF_Msk           (_U_(0x1) << ASIF_HOST_STS_LPC_IBF_Pos)        /**< (ASIF_HOST_STS) LPC Input Buffer Full. This bit is set to 1 after the host issues a write command. The bit is reset to 0 when the SPI write\n      transfer to the external IC has completed. Mask */
#define ASIF_HOST_STS_LPC_IBF               ASIF_HOST_STS_LPC_IBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_HOST_STS_LPC_IBF_Msk instead */
#define ASIF_HOST_STS_MASK                  _U_(0x0F)                                      /**< \deprecated (ASIF_HOST_STS) Register MASK  (Use ASIF_HOST_STS_Msk instead)  */
#define ASIF_HOST_STS_Msk                   _U_(0x0F)                                      /**< (ASIF_HOST_STS) Register Mask  */


/* -------- ASIF_EC_AIXL : (ASIF Offset: 0x100) (R/W 8) EC AIXL Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IND_LOW:8;                 /**< bit:   0..7  Low-byte of the 10-bit index from the EC interface. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_AIXL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_AIXL_OFFSET                 (0x100)                                       /**<  (ASIF_EC_AIXL) EC AIXL Register  Offset */
#define ASIF_EC_AIXL_RESETVALUE             _U_(0x00)                                     /**<  (ASIF_EC_AIXL) EC AIXL Register  Reset Value */

#define ASIF_EC_AIXL_IND_LOW_Pos            0                                              /**< (ASIF_EC_AIXL) Low-byte of the 10-bit index from the EC interface. Position */
#define ASIF_EC_AIXL_IND_LOW_Msk            (_U_(0xFF) << ASIF_EC_AIXL_IND_LOW_Pos)        /**< (ASIF_EC_AIXL) Low-byte of the 10-bit index from the EC interface. Mask */
#define ASIF_EC_AIXL_IND_LOW(value)         (ASIF_EC_AIXL_IND_LOW_Msk & ((value) << ASIF_EC_AIXL_IND_LOW_Pos))
#define ASIF_EC_AIXL_MASK                   _U_(0xFF)                                      /**< \deprecated (ASIF_EC_AIXL) Register MASK  (Use ASIF_EC_AIXL_Msk instead)  */
#define ASIF_EC_AIXL_Msk                    _U_(0xFF)                                      /**< (ASIF_EC_AIXL) Register Mask  */


/* -------- ASIF_EC_AIXH : (ASIF Offset: 0x101) (R/W 8) EC AIXH Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_IND_HI:2;               /**< bit:   0..1  Most significant two bits of the 10-bit index from the EC interface. */
    uint8_t  :5;                        /**< bit:   2..6  Reserved */
    uint8_t  EC_ACCESS_MODE:1;          /**< bit:      7  0: Atomic access mode. EC cycles to Data register will be blocked until current LPC request is serviced\n      1: Synchronous mode: EC polls the EC Status Register after issuing a command. When EC-IF Busy bit is cleared, write data has\n      been latched by the external IC or read data has been fetched into the EC Data In Register. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_AIXH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_AIXH_OFFSET                 (0x101)                                       /**<  (ASIF_EC_AIXH) EC AIXH Register  Offset */
#define ASIF_EC_AIXH_RESETVALUE             _U_(0x00)                                     /**<  (ASIF_EC_AIXH) EC AIXH Register  Reset Value */

#define ASIF_EC_AIXH_EC_IND_HI_Pos          0                                              /**< (ASIF_EC_AIXH) Most significant two bits of the 10-bit index from the EC interface. Position */
#define ASIF_EC_AIXH_EC_IND_HI_Msk          (_U_(0x3) << ASIF_EC_AIXH_EC_IND_HI_Pos)       /**< (ASIF_EC_AIXH) Most significant two bits of the 10-bit index from the EC interface. Mask */
#define ASIF_EC_AIXH_EC_IND_HI(value)       (ASIF_EC_AIXH_EC_IND_HI_Msk & ((value) << ASIF_EC_AIXH_EC_IND_HI_Pos))
#define ASIF_EC_AIXH_EC_ACCESS_MODE_Pos     7                                              /**< (ASIF_EC_AIXH) 0: Atomic access mode. EC cycles to Data register will be blocked until current LPC request is serviced\n      1: Synchronous mode: EC polls the EC Status Register after issuing a command. When EC-IF Busy bit is cleared, write data has\n      been latched by the external IC or read data has been fetched into the EC Data In Register. Position */
#define ASIF_EC_AIXH_EC_ACCESS_MODE_Msk     (_U_(0x1) << ASIF_EC_AIXH_EC_ACCESS_MODE_Pos)  /**< (ASIF_EC_AIXH) 0: Atomic access mode. EC cycles to Data register will be blocked until current LPC request is serviced\n      1: Synchronous mode: EC polls the EC Status Register after issuing a command. When EC-IF Busy bit is cleared, write data has\n      been latched by the external IC or read data has been fetched into the EC Data In Register. Mask */
#define ASIF_EC_AIXH_EC_ACCESS_MODE         ASIF_EC_AIXH_EC_ACCESS_MODE_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_AIXH_EC_ACCESS_MODE_Msk instead */
#define ASIF_EC_AIXH_MASK                   _U_(0x83)                                      /**< \deprecated (ASIF_EC_AIXH) Register MASK  (Use ASIF_EC_AIXH_Msk instead)  */
#define ASIF_EC_AIXH_Msk                    _U_(0x83)                                      /**< (ASIF_EC_AIXH) Register Mask  */


/* -------- ASIF_EC_DATA_IN : (ASIF Offset: 0x102) (R/ 8) EC Data In Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  DATA:8;                    /**< bit:   0..7  This register contains data read from the external ASIC. This register shares an offset with EC Data Out Register.\n      After a read command is issued, software reads from this register when EC_IF_BUSY='0' and EC_OBF= 1. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_DATA_IN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_DATA_IN_OFFSET              (0x102)                                       /**<  (ASIF_EC_DATA_IN) EC Data In Register  Offset */
#define ASIF_EC_DATA_IN_RESETVALUE          _U_(0x00)                                     /**<  (ASIF_EC_DATA_IN) EC Data In Register  Reset Value */

#define ASIF_EC_DATA_IN_DATA_Pos            0                                              /**< (ASIF_EC_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with EC Data Out Register.\n      After a read command is issued, software reads from this register when EC_IF_BUSY='0' and EC_OBF= 1. Position */
#define ASIF_EC_DATA_IN_DATA_Msk            (_U_(0xFF) << ASIF_EC_DATA_IN_DATA_Pos)        /**< (ASIF_EC_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with EC Data Out Register.\n      After a read command is issued, software reads from this register when EC_IF_BUSY='0' and EC_OBF= 1. Mask */
#define ASIF_EC_DATA_IN_DATA(value)         (ASIF_EC_DATA_IN_DATA_Msk & ((value) << ASIF_EC_DATA_IN_DATA_Pos))
#define ASIF_EC_DATA_IN_MASK                _U_(0xFF)                                      /**< \deprecated (ASIF_EC_DATA_IN) Register MASK  (Use ASIF_EC_DATA_IN_Msk instead)  */
#define ASIF_EC_DATA_IN_Msk                 _U_(0xFF)                                      /**< (ASIF_EC_DATA_IN) Register Mask  */


/* -------- ASIF_EC_DATA_OUT : (ASIF Offset: 0x102) (/W 8) EC Data Out Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_DATA_OUT:8;             /**< bit:   0..7  This register contains write data targeting the external ASIC. This register shares an offset with EC Data In Register.\n      Writes to this register are ignored while EC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_DATA_OUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_DATA_OUT_OFFSET             (0x102)                                       /**<  (ASIF_EC_DATA_OUT) EC Data Out Register  Offset */
#define ASIF_EC_DATA_OUT_RESETVALUE         _U_(0x00)                                     /**<  (ASIF_EC_DATA_OUT) EC Data Out Register  Reset Value */

#define ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos    0                                              /**< (ASIF_EC_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with EC Data In Register.\n      Writes to this register are ignored while EC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Position */
#define ASIF_EC_DATA_OUT_EC_DATA_OUT_Msk    (_U_(0xFF) << ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos)  /**< (ASIF_EC_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with EC Data In Register.\n      Writes to this register are ignored while EC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Mask */
#define ASIF_EC_DATA_OUT_EC_DATA_OUT(value) (ASIF_EC_DATA_OUT_EC_DATA_OUT_Msk & ((value) << ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos))
#define ASIF_EC_DATA_OUT_MASK               _U_(0xFF)                                      /**< \deprecated (ASIF_EC_DATA_OUT) Register MASK  (Use ASIF_EC_DATA_OUT_Msk instead)  */
#define ASIF_EC_DATA_OUT_Msk                _U_(0xFF)                                      /**< (ASIF_EC_DATA_OUT) Register Mask  */


/* -------- ASIF_EC_STS : (ASIF Offset: 0x103) (R/W 8) EC Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_IF_BUSY:1;             /**< bit:      0  This bit is set to 1 when the Host issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when\n      the corresponding SPI transfer to the external IC is completed. This bit is the same as the LPC_IF_BUSY bit in the LPC Status Register. */
    uint8_t  EC_IF_BUSY:1;              /**< bit:      1  This bit is set to 1 when the EC issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This bit is the same as EC_IF_BUSY in the LPC Status Register. */
    uint8_t  EC_OBF:1;                  /**< bit:      2  EC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the EC Data In Register.\n      This bit is cleared to 0 after the register has been read. */
    uint8_t  EC_IBF:1;                  /**< bit:      3  EC Input Buffer Full. This bit is set to 1 when the EC issues a write command to the Auxiliary SPI Interface.\n      This bit is cleared to 0 after transfer to the external IC has completed. */
    uint8_t  EC_TX_DONE:1;              /**< bit:      4  EC Transmission Done. This bit is set to 1 when a write transfer to the external IC is completed. It is cleared when it is written with a 0. */
    uint8_t  :3;                        /**< bit:   5..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_STS_OFFSET                  (0x103)                                       /**<  (ASIF_EC_STS) EC Status Register  Offset */
#define ASIF_EC_STS_RESETVALUE              _U_(0x00)                                     /**<  (ASIF_EC_STS) EC Status Register  Reset Value */

#define ASIF_EC_STS_LPC_IF_BUSY_Pos         0                                              /**< (ASIF_EC_STS) This bit is set to 1 when the Host issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when\n      the corresponding SPI transfer to the external IC is completed. This bit is the same as the LPC_IF_BUSY bit in the LPC Status Register. Position */
#define ASIF_EC_STS_LPC_IF_BUSY_Msk         (_U_(0x1) << ASIF_EC_STS_LPC_IF_BUSY_Pos)      /**< (ASIF_EC_STS) This bit is set to 1 when the Host issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when\n      the corresponding SPI transfer to the external IC is completed. This bit is the same as the LPC_IF_BUSY bit in the LPC Status Register. Mask */
#define ASIF_EC_STS_LPC_IF_BUSY             ASIF_EC_STS_LPC_IF_BUSY_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_STS_LPC_IF_BUSY_Msk instead */
#define ASIF_EC_STS_EC_IF_BUSY_Pos          1                                              /**< (ASIF_EC_STS) This bit is set to 1 when the EC issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This bit is the same as EC_IF_BUSY in the LPC Status Register. Position */
#define ASIF_EC_STS_EC_IF_BUSY_Msk          (_U_(0x1) << ASIF_EC_STS_EC_IF_BUSY_Pos)       /**< (ASIF_EC_STS) This bit is set to 1 when the EC issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when the\n      corresponding SPI transfer to the external IC is completed. This bit is the same as EC_IF_BUSY in the LPC Status Register. Mask */
#define ASIF_EC_STS_EC_IF_BUSY              ASIF_EC_STS_EC_IF_BUSY_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_STS_EC_IF_BUSY_Msk instead */
#define ASIF_EC_STS_EC_OBF_Pos              2                                              /**< (ASIF_EC_STS) EC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the EC Data In Register.\n      This bit is cleared to 0 after the register has been read. Position */
#define ASIF_EC_STS_EC_OBF_Msk              (_U_(0x1) << ASIF_EC_STS_EC_OBF_Pos)           /**< (ASIF_EC_STS) EC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the EC Data In Register.\n      This bit is cleared to 0 after the register has been read. Mask */
#define ASIF_EC_STS_EC_OBF                  ASIF_EC_STS_EC_OBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_STS_EC_OBF_Msk instead */
#define ASIF_EC_STS_EC_IBF_Pos              3                                              /**< (ASIF_EC_STS) EC Input Buffer Full. This bit is set to 1 when the EC issues a write command to the Auxiliary SPI Interface.\n      This bit is cleared to 0 after transfer to the external IC has completed. Position */
#define ASIF_EC_STS_EC_IBF_Msk              (_U_(0x1) << ASIF_EC_STS_EC_IBF_Pos)           /**< (ASIF_EC_STS) EC Input Buffer Full. This bit is set to 1 when the EC issues a write command to the Auxiliary SPI Interface.\n      This bit is cleared to 0 after transfer to the external IC has completed. Mask */
#define ASIF_EC_STS_EC_IBF                  ASIF_EC_STS_EC_IBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_STS_EC_IBF_Msk instead */
#define ASIF_EC_STS_EC_TX_DONE_Pos          4                                              /**< (ASIF_EC_STS) EC Transmission Done. This bit is set to 1 when a write transfer to the external IC is completed. It is cleared when it is written with a 0. Position */
#define ASIF_EC_STS_EC_TX_DONE_Msk          (_U_(0x1) << ASIF_EC_STS_EC_TX_DONE_Pos)       /**< (ASIF_EC_STS) EC Transmission Done. This bit is set to 1 when a write transfer to the external IC is completed. It is cleared when it is written with a 0. Mask */
#define ASIF_EC_STS_EC_TX_DONE              ASIF_EC_STS_EC_TX_DONE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_STS_EC_TX_DONE_Msk instead */
#define ASIF_EC_STS_MASK                    _U_(0x1F)                                      /**< \deprecated (ASIF_EC_STS) Register MASK  (Use ASIF_EC_STS_Msk instead)  */
#define ASIF_EC_STS_Msk                     _U_(0x1F)                                      /**< (ASIF_EC_STS) Register Mask  */


/* -------- ASIF_EC_BAL : (ASIF Offset: 0x104) (R/W 8) EC BAL Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_BAL:8;                 /**< bit:   0..7  Nominally, the low-byte of the block's LPC base address. This register is a writable alias of the LPC BAL Register.\n      This register has no function. It is provided for legacy reasons. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_BAL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_BAL_OFFSET                  (0x104)                                       /**<  (ASIF_EC_BAL) EC BAL Register  Offset */
#define ASIF_EC_BAL_RESETVALUE              _U_(0xE0)                                     /**<  (ASIF_EC_BAL) EC BAL Register  Reset Value */

#define ASIF_EC_BAL_LPC_BAL_Pos             0                                              /**< (ASIF_EC_BAL) Nominally, the low-byte of the block's LPC base address. This register is a writable alias of the LPC BAL Register.\n      This register has no function. It is provided for legacy reasons. Position */
#define ASIF_EC_BAL_LPC_BAL_Msk             (_U_(0xFF) << ASIF_EC_BAL_LPC_BAL_Pos)         /**< (ASIF_EC_BAL) Nominally, the low-byte of the block's LPC base address. This register is a writable alias of the LPC BAL Register.\n      This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_EC_BAL_LPC_BAL(value)          (ASIF_EC_BAL_LPC_BAL_Msk & ((value) << ASIF_EC_BAL_LPC_BAL_Pos))
#define ASIF_EC_BAL_MASK                    _U_(0xFF)                                      /**< \deprecated (ASIF_EC_BAL) Register MASK  (Use ASIF_EC_BAL_Msk instead)  */
#define ASIF_EC_BAL_Msk                     _U_(0xFF)                                      /**< (ASIF_EC_BAL) Register Mask  */


/* -------- ASIF_EC_BAH : (ASIF Offset: 0x105) (R/W 8) EC BAH Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  LPC_BAH:8;                 /**< bit:   0..7  Nominally, the high-byte of the block's LPC base address. This register is a writable alias of the LPC BAH Register.\n      This register has no function. It is provided for legacy reasons. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ASIF_EC_BAH_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_BAH_OFFSET                  (0x105)                                       /**<  (ASIF_EC_BAH) EC BAH Register.  Offset */
#define ASIF_EC_BAH_RESETVALUE              _U_(0x15)                                     /**<  (ASIF_EC_BAH) EC BAH Register.  Reset Value */

#define ASIF_EC_BAH_LPC_BAH_Pos             0                                              /**< (ASIF_EC_BAH) Nominally, the high-byte of the block's LPC base address. This register is a writable alias of the LPC BAH Register.\n      This register has no function. It is provided for legacy reasons. Position */
#define ASIF_EC_BAH_LPC_BAH_Msk             (_U_(0xFF) << ASIF_EC_BAH_LPC_BAH_Pos)         /**< (ASIF_EC_BAH) Nominally, the high-byte of the block's LPC base address. This register is a writable alias of the LPC BAH Register.\n      This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_EC_BAH_LPC_BAH(value)          (ASIF_EC_BAH_LPC_BAH_Msk & ((value) << ASIF_EC_BAH_LPC_BAH_Pos))
#define ASIF_EC_BAH_MASK                    _U_(0xFF)                                      /**< \deprecated (ASIF_EC_BAH) Register MASK  (Use ASIF_EC_BAH_Msk instead)  */
#define ASIF_EC_BAH_Msk                     _U_(0xFF)                                      /**< (ASIF_EC_BAH) Register Mask  */


/* -------- ASIF_EC_IEN : (ASIF Offset: 0x110) (R/W 32) EC Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :4;                        /**< bit:   0..3  Reserved */
    uint32_t EC_CMDDONE_IE:1;           /**< bit:      4  EC Command Done Interrupt Enable.\n      1=Enable interrupt when the transaction to the external IC is complete (when the status bit EC_CMD_DONE is 1)\n      0=Command Done interrupts disabled. */
    uint32_t RD_DONE_IE:1;              /**< bit:      5  Read Done Interrupt Enable.\n      1=Enable interrupt when read data from the external IC is available for the EC (when the status bit EC_RD_DONE is 1)\n      0=Read Done interrupts disabled */
    uint32_t WR_DONE_IE:1;              /**< bit:      6  Write Done Interrupt Enable.\n      1=Enable interrupt when transfer of write data to the external IC is complete (when the status bit EC_WR_DONE is 1)      0=Write Done interrupts disabled. */
    uint32_t TIMEOUT_IE:1;              /**< bit:      7  Timeout Interrupt Enable.\n      1=Enable interrupt when Timeout Counter expires\n      0=Timeout interrupts disabled. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_IEN_OFFSET                  (0x110)                                       /**<  (ASIF_EC_IEN) EC Interrupt Enable Register  Offset */
#define ASIF_EC_IEN_RESETVALUE              _U_(0x00)                                     /**<  (ASIF_EC_IEN) EC Interrupt Enable Register  Reset Value */

#define ASIF_EC_IEN_EC_CMDDONE_IE_Pos       4                                              /**< (ASIF_EC_IEN) EC Command Done Interrupt Enable.\n      1=Enable interrupt when the transaction to the external IC is complete (when the status bit EC_CMD_DONE is 1)\n      0=Command Done interrupts disabled. Position */
#define ASIF_EC_IEN_EC_CMDDONE_IE_Msk       (_U_(0x1) << ASIF_EC_IEN_EC_CMDDONE_IE_Pos)    /**< (ASIF_EC_IEN) EC Command Done Interrupt Enable.\n      1=Enable interrupt when the transaction to the external IC is complete (when the status bit EC_CMD_DONE is 1)\n      0=Command Done interrupts disabled. Mask */
#define ASIF_EC_IEN_EC_CMDDONE_IE           ASIF_EC_IEN_EC_CMDDONE_IE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_IEN_EC_CMDDONE_IE_Msk instead */
#define ASIF_EC_IEN_RD_DONE_IE_Pos          5                                              /**< (ASIF_EC_IEN) Read Done Interrupt Enable.\n      1=Enable interrupt when read data from the external IC is available for the EC (when the status bit EC_RD_DONE is 1)\n      0=Read Done interrupts disabled Position */
#define ASIF_EC_IEN_RD_DONE_IE_Msk          (_U_(0x1) << ASIF_EC_IEN_RD_DONE_IE_Pos)       /**< (ASIF_EC_IEN) Read Done Interrupt Enable.\n      1=Enable interrupt when read data from the external IC is available for the EC (when the status bit EC_RD_DONE is 1)\n      0=Read Done interrupts disabled Mask */
#define ASIF_EC_IEN_RD_DONE_IE              ASIF_EC_IEN_RD_DONE_IE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_IEN_RD_DONE_IE_Msk instead */
#define ASIF_EC_IEN_WR_DONE_IE_Pos          6                                              /**< (ASIF_EC_IEN) Write Done Interrupt Enable.\n      1=Enable interrupt when transfer of write data to the external IC is complete (when the status bit EC_WR_DONE is 1)      0=Write Done interrupts disabled. Position */
#define ASIF_EC_IEN_WR_DONE_IE_Msk          (_U_(0x1) << ASIF_EC_IEN_WR_DONE_IE_Pos)       /**< (ASIF_EC_IEN) Write Done Interrupt Enable.\n      1=Enable interrupt when transfer of write data to the external IC is complete (when the status bit EC_WR_DONE is 1)      0=Write Done interrupts disabled. Mask */
#define ASIF_EC_IEN_WR_DONE_IE              ASIF_EC_IEN_WR_DONE_IE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_IEN_WR_DONE_IE_Msk instead */
#define ASIF_EC_IEN_TIMEOUT_IE_Pos          7                                              /**< (ASIF_EC_IEN) Timeout Interrupt Enable.\n      1=Enable interrupt when Timeout Counter expires\n      0=Timeout interrupts disabled. Position */
#define ASIF_EC_IEN_TIMEOUT_IE_Msk          (_U_(0x1) << ASIF_EC_IEN_TIMEOUT_IE_Pos)       /**< (ASIF_EC_IEN) Timeout Interrupt Enable.\n      1=Enable interrupt when Timeout Counter expires\n      0=Timeout interrupts disabled. Mask */
#define ASIF_EC_IEN_TIMEOUT_IE              ASIF_EC_IEN_TIMEOUT_IE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_IEN_TIMEOUT_IE_Msk instead */
#define ASIF_EC_IEN_MASK                    _U_(0xF0)                                      /**< \deprecated (ASIF_EC_IEN) Register MASK  (Use ASIF_EC_IEN_Msk instead)  */
#define ASIF_EC_IEN_Msk                     _U_(0xF0)                                      /**< (ASIF_EC_IEN) Register Mask  */


/* -------- ASIF_EC_ISTS : (ASIF Offset: 0x114) (R/W 32) EC Interrupt Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :4;                        /**< bit:   0..3  Reserved */
    uint32_t CMD_DONE:1;                /**< bit:      4  EC Command Done Status. This bit is set to 1 when the SPI transfer to service an EC command to the external IC, either read or write,\n      has completed. This bit is cleared when written with a 1. Writes of a 0 have no effect. */
    uint32_t RD_DONE:1;                 /**< bit:      5  Read Done Status.This bit is set to 1 when the external IC returns data to the EC as a result of an EC read command.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. */
    uint32_t WR_DONE:1;                 /**< bit:      6  Write Done Status.This bit is set to 1 when EC write data has been transfered to the external IC (when EC_IF_BUSY is cleared).\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. */
    uint32_t LOCKED_TO:1;               /**< bit:      7  Locked Timeout. This bit is set to 1 when the Timeout Counter Register counts down to 0, indicating the Auxiliary Serial Interface is reset due to a time-out event.\n      Although this bit is cleared to 0 on a Soft Reset that is generated by a write to the SOFT_RESET bit, it is not cleared if the Soft Reset is generated by a time-out event.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_ISTS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_ISTS_OFFSET                 (0x114)                                       /**<  (ASIF_EC_ISTS) EC Interrupt Status Register  Offset */
#define ASIF_EC_ISTS_RESETVALUE             _U_(0x00)                                     /**<  (ASIF_EC_ISTS) EC Interrupt Status Register  Reset Value */

#define ASIF_EC_ISTS_CMD_DONE_Pos           4                                              /**< (ASIF_EC_ISTS) EC Command Done Status. This bit is set to 1 when the SPI transfer to service an EC command to the external IC, either read or write,\n      has completed. This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_CMD_DONE_Msk           (_U_(0x1) << ASIF_EC_ISTS_CMD_DONE_Pos)        /**< (ASIF_EC_ISTS) EC Command Done Status. This bit is set to 1 when the SPI transfer to service an EC command to the external IC, either read or write,\n      has completed. This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_CMD_DONE               ASIF_EC_ISTS_CMD_DONE_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_ISTS_CMD_DONE_Msk instead */
#define ASIF_EC_ISTS_RD_DONE_Pos            5                                              /**< (ASIF_EC_ISTS) Read Done Status.This bit is set to 1 when the external IC returns data to the EC as a result of an EC read command.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_RD_DONE_Msk            (_U_(0x1) << ASIF_EC_ISTS_RD_DONE_Pos)         /**< (ASIF_EC_ISTS) Read Done Status.This bit is set to 1 when the external IC returns data to the EC as a result of an EC read command.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_RD_DONE                ASIF_EC_ISTS_RD_DONE_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_ISTS_RD_DONE_Msk instead */
#define ASIF_EC_ISTS_WR_DONE_Pos            6                                              /**< (ASIF_EC_ISTS) Write Done Status.This bit is set to 1 when EC write data has been transfered to the external IC (when EC_IF_BUSY is cleared).\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_WR_DONE_Msk            (_U_(0x1) << ASIF_EC_ISTS_WR_DONE_Pos)         /**< (ASIF_EC_ISTS) Write Done Status.This bit is set to 1 when EC write data has been transfered to the external IC (when EC_IF_BUSY is cleared).\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_WR_DONE                ASIF_EC_ISTS_WR_DONE_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_ISTS_WR_DONE_Msk instead */
#define ASIF_EC_ISTS_LOCKED_TO_Pos          7                                              /**< (ASIF_EC_ISTS) Locked Timeout. This bit is set to 1 when the Timeout Counter Register counts down to 0, indicating the Auxiliary Serial Interface is reset due to a time-out event.\n      Although this bit is cleared to 0 on a Soft Reset that is generated by a write to the SOFT_RESET bit, it is not cleared if the Soft Reset is generated by a time-out event.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_LOCKED_TO_Msk          (_U_(0x1) << ASIF_EC_ISTS_LOCKED_TO_Pos)       /**< (ASIF_EC_ISTS) Locked Timeout. This bit is set to 1 when the Timeout Counter Register counts down to 0, indicating the Auxiliary Serial Interface is reset due to a time-out event.\n      Although this bit is cleared to 0 on a Soft Reset that is generated by a write to the SOFT_RESET bit, it is not cleared if the Soft Reset is generated by a time-out event.\n      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_LOCKED_TO              ASIF_EC_ISTS_LOCKED_TO_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_ISTS_LOCKED_TO_Msk instead */
#define ASIF_EC_ISTS_MASK                   _U_(0xF0)                                      /**< \deprecated (ASIF_EC_ISTS) Register MASK  (Use ASIF_EC_ISTS_Msk instead)  */
#define ASIF_EC_ISTS_Msk                    _U_(0xF0)                                      /**< (ASIF_EC_ISTS) Register Mask  */


/* -------- ASIF_EC_TMOUT_CNTR : (ASIF Offset: 0x118) (R/W 32) Timeout Counter Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIMEOUT_CNT:8;             /**< bit:   0..7  Timeout period in number of 100KHz cycles -1. Reads return the current count value. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_TMOUT_CNTR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_TMOUT_CNTR_OFFSET           (0x118)                                       /**<  (ASIF_EC_TMOUT_CNTR) Timeout Counter Register.  Offset */
#define ASIF_EC_TMOUT_CNTR_RESETVALUE       _U_(0xFF)                                     /**<  (ASIF_EC_TMOUT_CNTR) Timeout Counter Register.  Reset Value */

#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos  0                                              /**< (ASIF_EC_TMOUT_CNTR) Timeout period in number of 100KHz cycles -1. Reads return the current count value. Position */
#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Msk  (_U_(0xFF) << ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos)  /**< (ASIF_EC_TMOUT_CNTR) Timeout period in number of 100KHz cycles -1. Reads return the current count value. Mask */
#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT(value) (ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Msk & ((value) << ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos))
#define ASIF_EC_TMOUT_CNTR_MASK             _U_(0xFF)                                      /**< \deprecated (ASIF_EC_TMOUT_CNTR) Register MASK  (Use ASIF_EC_TMOUT_CNTR_Msk instead)  */
#define ASIF_EC_TMOUT_CNTR_Msk              _U_(0xFF)                                      /**< (ASIF_EC_TMOUT_CNTR) Register Mask  */


/* -------- ASIF_EC_BLK_CFG : (ASIF Offset: 0x120) (R/W 32) Block Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  1=Block is operational\n      0=Block is disabled. Clocks are gated to conserve power and output signals are set to their inactive state. The block must finish all\n      outstanding transactions on both SPI and LPC/EC logical interfaces before it can gate off internal clocks. */
    uint32_t SOFT_RST:1;                /**< bit:      1  Set to 1 to issue a soft reset to the block. Soft reset has similar effect as a hardware power-on reset except that register\n      settings other than status bits remain unchanged. This bit is self-clearing. The interface bus signals after a soft reset are as follows:\n      SPI_CS# is de-asserted high; SPI clock is low; SPI_MOSI is high after POR and retains its bus value when Soft Reset is asserted; SPI_MISO is input. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_BLK_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_BLK_CFG_OFFSET              (0x120)                                       /**<  (ASIF_EC_BLK_CFG) Block Configuration Register  Offset */
#define ASIF_EC_BLK_CFG_RESETVALUE          _U_(0x00)                                     /**<  (ASIF_EC_BLK_CFG) Block Configuration Register  Reset Value */

#define ASIF_EC_BLK_CFG_ACT_Pos             0                                              /**< (ASIF_EC_BLK_CFG) 1=Block is operational\n      0=Block is disabled. Clocks are gated to conserve power and output signals are set to their inactive state. The block must finish all\n      outstanding transactions on both SPI and LPC/EC logical interfaces before it can gate off internal clocks. Position */
#define ASIF_EC_BLK_CFG_ACT_Msk             (_U_(0x1) << ASIF_EC_BLK_CFG_ACT_Pos)          /**< (ASIF_EC_BLK_CFG) 1=Block is operational\n      0=Block is disabled. Clocks are gated to conserve power and output signals are set to their inactive state. The block must finish all\n      outstanding transactions on both SPI and LPC/EC logical interfaces before it can gate off internal clocks. Mask */
#define ASIF_EC_BLK_CFG_ACT                 ASIF_EC_BLK_CFG_ACT_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_BLK_CFG_ACT_Msk instead */
#define ASIF_EC_BLK_CFG_SOFT_RST_Pos        1                                              /**< (ASIF_EC_BLK_CFG) Set to 1 to issue a soft reset to the block. Soft reset has similar effect as a hardware power-on reset except that register\n      settings other than status bits remain unchanged. This bit is self-clearing. The interface bus signals after a soft reset are as follows:\n      SPI_CS# is de-asserted high; SPI clock is low; SPI_MOSI is high after POR and retains its bus value when Soft Reset is asserted; SPI_MISO is input. Position */
#define ASIF_EC_BLK_CFG_SOFT_RST_Msk        (_U_(0x1) << ASIF_EC_BLK_CFG_SOFT_RST_Pos)     /**< (ASIF_EC_BLK_CFG) Set to 1 to issue a soft reset to the block. Soft reset has similar effect as a hardware power-on reset except that register\n      settings other than status bits remain unchanged. This bit is self-clearing. The interface bus signals after a soft reset are as follows:\n      SPI_CS# is de-asserted high; SPI clock is low; SPI_MOSI is high after POR and retains its bus value when Soft Reset is asserted; SPI_MISO is input. Mask */
#define ASIF_EC_BLK_CFG_SOFT_RST            ASIF_EC_BLK_CFG_SOFT_RST_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_BLK_CFG_SOFT_RST_Msk instead */
#define ASIF_EC_BLK_CFG_MASK                _U_(0x03)                                      /**< \deprecated (ASIF_EC_BLK_CFG) Register MASK  (Use ASIF_EC_BLK_CFG_Msk instead)  */
#define ASIF_EC_BLK_CFG_Msk                 _U_(0x03)                                      /**< (ASIF_EC_BLK_CFG) Register Mask  */


/* -------- ASIF_EC_SPI_CLK_GEN : (ASIF Offset: 0x130) (R/W 32) SPI Clock Generator Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PRELD:6;                   /**< bit:   0..5  SPI Clock Generator Preload value.       */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_SPI_CLK_GEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_SPI_CLK_GEN_OFFSET          (0x130)                                       /**<  (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Register.  Offset */
#define ASIF_EC_SPI_CLK_GEN_RESETVALUE      _U_(0x07)                                     /**<  (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Register.  Reset Value */

#define ASIF_EC_SPI_CLK_GEN_PRELD_Pos       0                                              /**< (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Preload value. Position */
#define ASIF_EC_SPI_CLK_GEN_PRELD_Msk       (_U_(0x3F) << ASIF_EC_SPI_CLK_GEN_PRELD_Pos)   /**< (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Preload value. Mask */
#define ASIF_EC_SPI_CLK_GEN_PRELD(value)    (ASIF_EC_SPI_CLK_GEN_PRELD_Msk & ((value) << ASIF_EC_SPI_CLK_GEN_PRELD_Pos))
#define ASIF_EC_SPI_CLK_GEN_MASK            _U_(0x3F)                                      /**< \deprecated (ASIF_EC_SPI_CLK_GEN) Register MASK  (Use ASIF_EC_SPI_CLK_GEN_Msk instead)  */
#define ASIF_EC_SPI_CLK_GEN_Msk             _U_(0x3F)                                      /**< (ASIF_EC_SPI_CLK_GEN) Register Mask  */


/* -------- ASIF_EC_SPI_CTRL : (ASIF Offset: 0x134) (R/W 32) SPI Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSBF:1;                    /**< bit:      0  Least Significant Bit First. 1= The data is transferred in LSB-first order.\n      0= The data is transferred in MSB-first order. (default). */
    uint32_t BIOEN:1;                   /**< bit:      1  Bidirectional Output Enable control. When the SPI is configured for Half Duplex mode or Dual Mode the SPDOUT pin operates as a\n      bidirectional signal. The BIOEN bit is used by the internal DIRECTION bit to control the direction of the SPDOUT buffers. The direction of the\n      buffer is never changed while a byte is being transmitted.\n      1=The SPDOUT_Direction signal configures the SPDOUT signal as an output.\n      0=The SPDOUT_Direction signal configures the SPDOUT signal as an input.\n      If the SPIMODE bit is configured for Full Duplex mode the BIOEN bit must be set to 1 to configure the SPI_MOSI signal as an output. Although\n      the design supports back-to-back transmissions even when the direction of the buffer is changed, it is the software's responsibility to avoid\n      collisions on the SPI_MOSI signal. The design has been implemented to support a 0 second (max) turnaround (TAR) time. If TAR greater than zero is\n      required, the software must wait for the transmission in one direction to complete before writing the TX_DATA register to start sending/receiving in the opposite direction. */
    uint32_t SPDIN_SEL:2;               /**< bit:   2..3  The SPDIN Select which SPI input signals are enabled when the BIOEN bit is configured as an input.\n      1xb=SPDIN1 and SPDIN2. Select this option for Dual Mode\n      01b=SPDIN2 only. Select this option for Half Duplex\n      00b=SPDIN1 only. Select this option for Full Duplex. */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_SPI_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_SPI_CTRL_OFFSET             (0x134)                                       /**<  (ASIF_EC_SPI_CTRL) SPI Control Register  Offset */
#define ASIF_EC_SPI_CTRL_RESETVALUE         _U_(0x02)                                     /**<  (ASIF_EC_SPI_CTRL) SPI Control Register  Reset Value */

#define ASIF_EC_SPI_CTRL_LSBF_Pos           0                                              /**< (ASIF_EC_SPI_CTRL) Least Significant Bit First. 1= The data is transferred in LSB-first order.\n      0= The data is transferred in MSB-first order. (default). Position */
#define ASIF_EC_SPI_CTRL_LSBF_Msk           (_U_(0x1) << ASIF_EC_SPI_CTRL_LSBF_Pos)        /**< (ASIF_EC_SPI_CTRL) Least Significant Bit First. 1= The data is transferred in LSB-first order.\n      0= The data is transferred in MSB-first order. (default). Mask */
#define ASIF_EC_SPI_CTRL_LSBF               ASIF_EC_SPI_CTRL_LSBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CTRL_LSBF_Msk instead */
#define ASIF_EC_SPI_CTRL_BIOEN_Pos          1                                              /**< (ASIF_EC_SPI_CTRL) Bidirectional Output Enable control. When the SPI is configured for Half Duplex mode or Dual Mode the SPDOUT pin operates as a\n      bidirectional signal. The BIOEN bit is used by the internal DIRECTION bit to control the direction of the SPDOUT buffers. The direction of the\n      buffer is never changed while a byte is being transmitted.\n      1=The SPDOUT_Direction signal configures the SPDOUT signal as an output.\n      0=The SPDOUT_Direction signal configures the SPDOUT signal as an input.\n      If the SPIMODE bit is configured for Full Duplex mode the BIOEN bit must be set to 1 to configure the SPI_MOSI signal as an output. Although\n      the design supports back-to-back transmissions even when the direction of the buffer is changed, it is the software's responsibility to avoid\n      collisions on the SPI_MOSI signal. The design has been implemented to support a 0 second (max) turnaround (TAR) time. If TAR greater than zero is\n      required, the software must wait for the transmission in one direction to complete before writing the TX_DATA register to start sending/receiving in the opposite direction. Position */
#define ASIF_EC_SPI_CTRL_BIOEN_Msk          (_U_(0x1) << ASIF_EC_SPI_CTRL_BIOEN_Pos)       /**< (ASIF_EC_SPI_CTRL) Bidirectional Output Enable control. When the SPI is configured for Half Duplex mode or Dual Mode the SPDOUT pin operates as a\n      bidirectional signal. The BIOEN bit is used by the internal DIRECTION bit to control the direction of the SPDOUT buffers. The direction of the\n      buffer is never changed while a byte is being transmitted.\n      1=The SPDOUT_Direction signal configures the SPDOUT signal as an output.\n      0=The SPDOUT_Direction signal configures the SPDOUT signal as an input.\n      If the SPIMODE bit is configured for Full Duplex mode the BIOEN bit must be set to 1 to configure the SPI_MOSI signal as an output. Although\n      the design supports back-to-back transmissions even when the direction of the buffer is changed, it is the software's responsibility to avoid\n      collisions on the SPI_MOSI signal. The design has been implemented to support a 0 second (max) turnaround (TAR) time. If TAR greater than zero is\n      required, the software must wait for the transmission in one direction to complete before writing the TX_DATA register to start sending/receiving in the opposite direction. Mask */
#define ASIF_EC_SPI_CTRL_BIOEN              ASIF_EC_SPI_CTRL_BIOEN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CTRL_BIOEN_Msk instead */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos      2                                              /**< (ASIF_EC_SPI_CTRL) The SPDIN Select which SPI input signals are enabled when the BIOEN bit is configured as an input.\n      1xb=SPDIN1 and SPDIN2. Select this option for Dual Mode\n      01b=SPDIN2 only. Select this option for Half Duplex\n      00b=SPDIN1 only. Select this option for Full Duplex. Position */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL_Msk      (_U_(0x3) << ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos)   /**< (ASIF_EC_SPI_CTRL) The SPDIN Select which SPI input signals are enabled when the BIOEN bit is configured as an input.\n      1xb=SPDIN1 and SPDIN2. Select this option for Dual Mode\n      01b=SPDIN2 only. Select this option for Half Duplex\n      00b=SPDIN1 only. Select this option for Full Duplex. Mask */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL(value)   (ASIF_EC_SPI_CTRL_SPDIN_SEL_Msk & ((value) << ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos))
#define ASIF_EC_SPI_CTRL_MASK               _U_(0x0F)                                      /**< \deprecated (ASIF_EC_SPI_CTRL) Register MASK  (Use ASIF_EC_SPI_CTRL_Msk instead)  */
#define ASIF_EC_SPI_CTRL_Msk                _U_(0x0F)                                      /**< (ASIF_EC_SPI_CTRL) Register Mask  */


/* -------- ASIF_EC_SPI_CLK_CTRL : (ASIF Offset: 0x138) (R/W 32) SPI Clock Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TCLKPH:1;                  /**< bit:      0  Transmit Clock Phase, the SPCLK edge on which the master will clock data out. The transmit clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data is clocked out on the first SPI_CLK edge on SPDOUT signal. The slave device should sample this data on the second and following even\n       SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is clocked out on the SPDOUT signal prior to the first SPI_CLK edge. The slave device should sample this data on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge). */
    uint32_t RCLKPH:1;                  /**< bit:      1  Receive Clock Phase, the SPI_CLK edge on which the master will sample data. The receive clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data on SPDIN signal is expected after the first SPI_CLK edge. This data is sampled on the second and following even\n      SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is expected on the SPDIN signal on the first SPI_CLK edge. This data is sampled on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge) */
    uint32_t CLKPOL:1;                  /**< bit:      2  SPI Clock Polarity.\n      1=The SPI_CLK signal is high when the interface is idle and the first clock edge is a falling edge\n      0=The SPI_CLK is low when the interface is idle and the first clock edge is a rising edge. */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t CLKSRC:1;                  /**< bit:      4  Clock Source for the SPI Clock Generator. This bit should not be changed during a SPI transaction. When the field PRELOAD in the SPI\n      Clock Generator Register is 0, this bit is ignored and the Clock Source is always the main system clock (the equivalent of setting this bit to 0).\n      1=2MHz; 0=48MHz. */
    uint32_t TEST:1;                    /**< bit:      5  This bit must remain at 1, its reset default, for correct operation. */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_SPI_CLK_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_SPI_CLK_CTRL_OFFSET         (0x138)                                       /**<  (ASIF_EC_SPI_CLK_CTRL) SPI Clock Control Register  Offset */
#define ASIF_EC_SPI_CLK_CTRL_RESETVALUE     _U_(0x20)                                     /**<  (ASIF_EC_SPI_CLK_CTRL) SPI Clock Control Register  Reset Value */

#define ASIF_EC_SPI_CLK_CTRL_TCLKPH_Pos     0                                              /**< (ASIF_EC_SPI_CLK_CTRL) Transmit Clock Phase, the SPCLK edge on which the master will clock data out. The transmit clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data is clocked out on the first SPI_CLK edge on SPDOUT signal. The slave device should sample this data on the second and following even\n       SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is clocked out on the SPDOUT signal prior to the first SPI_CLK edge. The slave device should sample this data on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge). Position */
#define ASIF_EC_SPI_CLK_CTRL_TCLKPH_Msk     (_U_(0x1) << ASIF_EC_SPI_CLK_CTRL_TCLKPH_Pos)  /**< (ASIF_EC_SPI_CLK_CTRL) Transmit Clock Phase, the SPCLK edge on which the master will clock data out. The transmit clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data is clocked out on the first SPI_CLK edge on SPDOUT signal. The slave device should sample this data on the second and following even\n       SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is clocked out on the SPDOUT signal prior to the first SPI_CLK edge. The slave device should sample this data on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge). Mask */
#define ASIF_EC_SPI_CLK_CTRL_TCLKPH         ASIF_EC_SPI_CLK_CTRL_TCLKPH_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CLK_CTRL_TCLKPH_Msk instead */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH_Pos     1                                              /**< (ASIF_EC_SPI_CLK_CTRL) Receive Clock Phase, the SPI_CLK edge on which the master will sample data. The receive clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data on SPDIN signal is expected after the first SPI_CLK edge. This data is sampled on the second and following even\n      SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is expected on the SPDIN signal on the first SPI_CLK edge. This data is sampled on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge) Position */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH_Msk     (_U_(0x1) << ASIF_EC_SPI_CLK_CTRL_RCLKPH_Pos)  /**< (ASIF_EC_SPI_CLK_CTRL) Receive Clock Phase, the SPI_CLK edge on which the master will sample data. The receive clock phase is not affected by the SPI Clock Polarity.\n      1=Valid data on SPDIN signal is expected after the first SPI_CLK edge. This data is sampled on the second and following even\n      SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is expected on the SPDIN signal on the first SPI_CLK edge. This data is sampled on the first and following odd\n      SPI_CLK edges (i.e., sample data on rising edge) Mask */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH         ASIF_EC_SPI_CLK_CTRL_RCLKPH_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CLK_CTRL_RCLKPH_Msk instead */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL_Pos     2                                              /**< (ASIF_EC_SPI_CLK_CTRL) SPI Clock Polarity.\n      1=The SPI_CLK signal is high when the interface is idle and the first clock edge is a falling edge\n      0=The SPI_CLK is low when the interface is idle and the first clock edge is a rising edge. Position */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL_Msk     (_U_(0x1) << ASIF_EC_SPI_CLK_CTRL_CLKPOL_Pos)  /**< (ASIF_EC_SPI_CLK_CTRL) SPI Clock Polarity.\n      1=The SPI_CLK signal is high when the interface is idle and the first clock edge is a falling edge\n      0=The SPI_CLK is low when the interface is idle and the first clock edge is a rising edge. Mask */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL         ASIF_EC_SPI_CLK_CTRL_CLKPOL_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CLK_CTRL_CLKPOL_Msk instead */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC_Pos     4                                              /**< (ASIF_EC_SPI_CLK_CTRL) Clock Source for the SPI Clock Generator. This bit should not be changed during a SPI transaction. When the field PRELOAD in the SPI\n      Clock Generator Register is 0, this bit is ignored and the Clock Source is always the main system clock (the equivalent of setting this bit to 0).\n      1=2MHz; 0=48MHz. Position */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC_Msk     (_U_(0x1) << ASIF_EC_SPI_CLK_CTRL_CLKSRC_Pos)  /**< (ASIF_EC_SPI_CLK_CTRL) Clock Source for the SPI Clock Generator. This bit should not be changed during a SPI transaction. When the field PRELOAD in the SPI\n      Clock Generator Register is 0, this bit is ignored and the Clock Source is always the main system clock (the equivalent of setting this bit to 0).\n      1=2MHz; 0=48MHz. Mask */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC         ASIF_EC_SPI_CLK_CTRL_CLKSRC_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CLK_CTRL_CLKSRC_Msk instead */
#define ASIF_EC_SPI_CLK_CTRL_TEST_Pos       5                                              /**< (ASIF_EC_SPI_CLK_CTRL) This bit must remain at 1, its reset default, for correct operation. Position */
#define ASIF_EC_SPI_CLK_CTRL_TEST_Msk       (_U_(0x1) << ASIF_EC_SPI_CLK_CTRL_TEST_Pos)    /**< (ASIF_EC_SPI_CLK_CTRL) This bit must remain at 1, its reset default, for correct operation. Mask */
#define ASIF_EC_SPI_CLK_CTRL_TEST           ASIF_EC_SPI_CLK_CTRL_TEST_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_CLK_CTRL_TEST_Msk instead */
#define ASIF_EC_SPI_CLK_CTRL_MASK           _U_(0x37)                                      /**< \deprecated (ASIF_EC_SPI_CLK_CTRL) Register MASK  (Use ASIF_EC_SPI_CLK_CTRL_Msk instead)  */
#define ASIF_EC_SPI_CLK_CTRL_Msk            _U_(0x37)                                      /**< (ASIF_EC_SPI_CLK_CTRL) Register Mask  */


/* -------- ASIF_EC_SPI_EN : (ASIF Offset: 0x13c) (R/W 32) SPI Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t RXEN:1;                    /**< bit:      2  SPI Receive transfer enable. 1=SPI read transfer is enabled\n      0=SPI read transfer is disabled. Read commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address is not shifted out and read data not shifted in. */
    uint32_t TXEN:1;                    /**< bit:      3  SPI Transmit transfer enable. 1=SPI write transfer is enabled\n      0=SPI write transfer is disabled. Write commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address and write data are not shifted out. */
    uint32_t :2;                        /**< bit:   4..5  Reserved */
    uint32_t RXBUSY:1;                  /**< bit:      6  Receive Busy. 1=Set when a SPI read transfer to external IC is started. Cleared when the transfer is completed\n      0=Receive channel idle. */
    uint32_t TXBUSY:1;                  /**< bit:      7  Transmit Busy. 1=Set when a SPI write transfer to external IC is started. Cleared when the transfer is completed\n      0=Transmit channel idle. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ASIF_EC_SPI_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ASIF_EC_SPI_EN_OFFSET               (0x13C)                                       /**<  (ASIF_EC_SPI_EN) SPI Enable Register  Offset */
#define ASIF_EC_SPI_EN_RESETVALUE           _U_(0x00)                                     /**<  (ASIF_EC_SPI_EN) SPI Enable Register  Reset Value */

#define ASIF_EC_SPI_EN_RXEN_Pos             2                                              /**< (ASIF_EC_SPI_EN) SPI Receive transfer enable. 1=SPI read transfer is enabled\n      0=SPI read transfer is disabled. Read commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address is not shifted out and read data not shifted in. Position */
#define ASIF_EC_SPI_EN_RXEN_Msk             (_U_(0x1) << ASIF_EC_SPI_EN_RXEN_Pos)          /**< (ASIF_EC_SPI_EN) SPI Receive transfer enable. 1=SPI read transfer is enabled\n      0=SPI read transfer is disabled. Read commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address is not shifted out and read data not shifted in. Mask */
#define ASIF_EC_SPI_EN_RXEN                 ASIF_EC_SPI_EN_RXEN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_EN_RXEN_Msk instead */
#define ASIF_EC_SPI_EN_TXEN_Pos             3                                              /**< (ASIF_EC_SPI_EN) SPI Transmit transfer enable. 1=SPI write transfer is enabled\n      0=SPI write transfer is disabled. Write commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address and write data are not shifted out. Position */
#define ASIF_EC_SPI_EN_TXEN_Msk             (_U_(0x1) << ASIF_EC_SPI_EN_TXEN_Pos)          /**< (ASIF_EC_SPI_EN) SPI Transmit transfer enable. 1=SPI write transfer is enabled\n      0=SPI write transfer is disabled. Write commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,\n      address and write data are not shifted out. Mask */
#define ASIF_EC_SPI_EN_TXEN                 ASIF_EC_SPI_EN_TXEN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_EN_TXEN_Msk instead */
#define ASIF_EC_SPI_EN_RXBUSY_Pos           6                                              /**< (ASIF_EC_SPI_EN) Receive Busy. 1=Set when a SPI read transfer to external IC is started. Cleared when the transfer is completed\n      0=Receive channel idle. Position */
#define ASIF_EC_SPI_EN_RXBUSY_Msk           (_U_(0x1) << ASIF_EC_SPI_EN_RXBUSY_Pos)        /**< (ASIF_EC_SPI_EN) Receive Busy. 1=Set when a SPI read transfer to external IC is started. Cleared when the transfer is completed\n      0=Receive channel idle. Mask */
#define ASIF_EC_SPI_EN_RXBUSY               ASIF_EC_SPI_EN_RXBUSY_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_EN_RXBUSY_Msk instead */
#define ASIF_EC_SPI_EN_TXBUSY_Pos           7                                              /**< (ASIF_EC_SPI_EN) Transmit Busy. 1=Set when a SPI write transfer to external IC is started. Cleared when the transfer is completed\n      0=Transmit channel idle. Position */
#define ASIF_EC_SPI_EN_TXBUSY_Msk           (_U_(0x1) << ASIF_EC_SPI_EN_TXBUSY_Pos)        /**< (ASIF_EC_SPI_EN) Transmit Busy. 1=Set when a SPI write transfer to external IC is started. Cleared when the transfer is completed\n      0=Transmit channel idle. Mask */
#define ASIF_EC_SPI_EN_TXBUSY               ASIF_EC_SPI_EN_TXBUSY_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ASIF_EC_SPI_EN_TXBUSY_Msk instead */
#define ASIF_EC_SPI_EN_MASK                 _U_(0xCC)                                      /**< \deprecated (ASIF_EC_SPI_EN) Register MASK  (Use ASIF_EC_SPI_EN_Msk instead)  */
#define ASIF_EC_SPI_EN_Msk                  _U_(0xCC)                                      /**< (ASIF_EC_SPI_EN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ASIF hardware registers */
typedef struct {  /* The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC */
  RwReg8  HOST_BAL;       /**< (ASIF Offset: 0x00) LPC BAL Register */
  RwReg8  HOST_BAH;       /**< (ASIF Offset: 0x01) LPC BAH Register. */
  RwReg8  SCRATCH[10];    /**< (ASIF Offset: 0x02) Scratch 0 Register */
  RwReg8  HOST_AIXL;      /**< (ASIF Offset: 0x0C) LPC AIXL Register */
  RwReg8  HOST_AIXH;      /**< (ASIF Offset: 0x0D) LPC AIXH Register */
  union {
      WoReg8  HOST_DATA_OUT;  /**< (ASIF Offset: 0x0E) LPC Data Out Register */
      RoReg8  HOST_DATA_IN;   /**< (ASIF Offset: 0x0E) LPC Data In Register */
  };
  RwReg8  HOST_STS;       /**< (ASIF Offset: 0x0F) LPC Status Register */
  __I  uint8_t                        Reserved1[240];
  RwReg8  EC_AIXL;        /**< (ASIF Offset: 0x100) EC AIXL Register */
  RwReg8  EC_AIXH;        /**< (ASIF Offset: 0x101) EC AIXH Register */
  union {
      WoReg8  EC_DATA_OUT;    /**< (ASIF Offset: 0x102) EC Data Out Register */
      RoReg8  EC_DATA_IN;     /**< (ASIF Offset: 0x102) EC Data In Register */
  };
  RwReg8  EC_STS;         /**< (ASIF Offset: 0x103) EC Status Register */
  RwReg8  EC_BAL;         /**< (ASIF Offset: 0x104) EC BAL Register */
  RwReg8  EC_BAH;         /**< (ASIF Offset: 0x105) EC BAH Register. */
  __I  uint8_t                        Reserved2[10];
  RwReg   EC_IEN;         /**< (ASIF Offset: 0x110) EC Interrupt Enable Register */
  RwReg   EC_ISTS;        /**< (ASIF Offset: 0x114) EC Interrupt Status Register */
  RwReg   EC_TMOUT_CNTR;  /**< (ASIF Offset: 0x118) Timeout Counter Register. */
  __I  uint8_t                        Reserved3[4];
  RwReg   EC_BLK_CFG;     /**< (ASIF Offset: 0x120) Block Configuration Register */
  __I  uint8_t                        Reserved4[12];
  RwReg   EC_SPI_CLK_GEN; /**< (ASIF Offset: 0x130) SPI Clock Generator Register. */
  RwReg   EC_SPI_CTRL;    /**< (ASIF Offset: 0x134) SPI Control Register */
  RwReg   EC_SPI_CLK_CTRL; /**< (ASIF Offset: 0x138) SPI Clock Control Register */
  RwReg   EC_SPI_EN;      /**< (ASIF Offset: 0x13C) SPI Enable Register */
} Asif;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ASIF hardware registers */
typedef struct {  /* The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC */
  __IO ASIF_HOST_BAL_Type             HOST_BAL;       /**< Offset: 0x00 (R/W   8) LPC BAL Register */
  __IO ASIF_HOST_BAH_Type             HOST_BAH;       /**< Offset: 0x01 (R/W   8) LPC BAH Register. */
  __IO ASIF_SCRATCH_Type              SCRATCH[10];    /**< Offset: 0x02 (R/W   8) Scratch 0 Register */
  __IO ASIF_HOST_AIXL_Type            HOST_AIXL;      /**< Offset: 0x0C (R/W   8) LPC AIXL Register */
  __IO ASIF_HOST_AIXH_Type            HOST_AIXH;      /**< Offset: 0x0D (R/W   8) LPC AIXH Register */
  union {
      __O  ASIF_HOST_DATA_OUT_Type        HOST_DATA_OUT;  /**< Offset: 0x0E ( /W   8) LPC Data Out Register */
      __I  ASIF_HOST_DATA_IN_Type         HOST_DATA_IN;   /**< Offset: 0x0E (R/    8) LPC Data In Register */
  };
  __IO ASIF_HOST_STS_Type             HOST_STS;       /**< Offset: 0x0F (R/W   8) LPC Status Register */
  __I  uint8_t                        Reserved1[240];
  __IO ASIF_EC_AIXL_Type              EC_AIXL;        /**< Offset: 0x100 (R/W   8) EC AIXL Register */
  __IO ASIF_EC_AIXH_Type              EC_AIXH;        /**< Offset: 0x101 (R/W   8) EC AIXH Register */
  union {
      __O  ASIF_EC_DATA_OUT_Type          EC_DATA_OUT;    /**< Offset: 0x102 ( /W   8) EC Data Out Register */
      __I  ASIF_EC_DATA_IN_Type           EC_DATA_IN;     /**< Offset: 0x102 (R/    8) EC Data In Register */
  };
  __IO ASIF_EC_STS_Type               EC_STS;         /**< Offset: 0x103 (R/W   8) EC Status Register */
  __IO ASIF_EC_BAL_Type               EC_BAL;         /**< Offset: 0x104 (R/W   8) EC BAL Register */
  __IO ASIF_EC_BAH_Type               EC_BAH;         /**< Offset: 0x105 (R/W   8) EC BAH Register. */
  __I  uint8_t                        Reserved2[10];
  __IO ASIF_EC_IEN_Type               EC_IEN;         /**< Offset: 0x110 (R/W  32) EC Interrupt Enable Register */
  __IO ASIF_EC_ISTS_Type              EC_ISTS;        /**< Offset: 0x114 (R/W  32) EC Interrupt Status Register */
  __IO ASIF_EC_TMOUT_CNTR_Type        EC_TMOUT_CNTR;  /**< Offset: 0x118 (R/W  32) Timeout Counter Register. */
  __I  uint8_t                        Reserved3[4];
  __IO ASIF_EC_BLK_CFG_Type           EC_BLK_CFG;     /**< Offset: 0x120 (R/W  32) Block Configuration Register */
  __I  uint8_t                        Reserved4[12];
  __IO ASIF_EC_SPI_CLK_GEN_Type       EC_SPI_CLK_GEN; /**< Offset: 0x130 (R/W  32) SPI Clock Generator Register. */
  __IO ASIF_EC_SPI_CTRL_Type          EC_SPI_CTRL;    /**< Offset: 0x134 (R/W  32) SPI Control Register */
  __IO ASIF_EC_SPI_CLK_CTRL_Type      EC_SPI_CLK_CTRL; /**< Offset: 0x138 (R/W  32) SPI Clock Control Register */
  __IO ASIF_EC_SPI_EN_Type            EC_SPI_EN;      /**< Offset: 0x13C (R/W  32) SPI Enable Register */
} Asif;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC */

#endif /* _MEC1503H_L1_SZ_ASIF_COMPONENT_H_ */
