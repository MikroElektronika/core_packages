/*
 * Component description for EEPROM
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
#ifndef _MEC1503H_L1_SZ_EEPROM_COMPONENT_H_
#define _MEC1503H_L1_SZ_EEPROM_COMPONENT_H_
#define _MEC1503H_L1_SZ_EEPROM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1503H_L1_SZ_EEPROM This block is the 2K x 8bit EEPROM.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR EEPROM */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define EEPROM_125                        /**< (EEPROM) Module ID */
#define REV_EEPROM 0x10                   /**< (EEPROM) Module revision */

/* -------- EEPROM_MODE : (EEPROM Offset: 0x00) (R/W 32) EEPROM Mode Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  This bit is used to enable and disable the EEPROM controller. */
    uint32_t SOFT_RST:1;                /**< bit:      1  This write-only bit is used to reset the EEPROM */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_MODE_OFFSET                  (0x00)                                        /**<  (EEPROM_MODE) EEPROM Mode Register  Offset */
#define EEPROM_MODE_RESETVALUE              _U_(0x00)                                     /**<  (EEPROM_MODE) EEPROM Mode Register  Reset Value */

#define EEPROM_MODE_ACT_Pos                 0                                              /**< (EEPROM_MODE) This bit is used to enable and disable the EEPROM controller. Position */
#define EEPROM_MODE_ACT_Msk                 (_U_(0x1) << EEPROM_MODE_ACT_Pos)              /**< (EEPROM_MODE) This bit is used to enable and disable the EEPROM controller. Mask */
#define EEPROM_MODE_ACT                     EEPROM_MODE_ACT_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_MODE_ACT_Msk instead */
#define EEPROM_MODE_SOFT_RST_Pos            1                                              /**< (EEPROM_MODE) This write-only bit is used to reset the EEPROM Position */
#define EEPROM_MODE_SOFT_RST_Msk            (_U_(0x1) << EEPROM_MODE_SOFT_RST_Pos)         /**< (EEPROM_MODE) This write-only bit is used to reset the EEPROM Mask */
#define EEPROM_MODE_SOFT_RST                EEPROM_MODE_SOFT_RST_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_MODE_SOFT_RST_Msk instead */
#define EEPROM_MODE_MASK                    _U_(0x03)                                      /**< \deprecated (EEPROM_MODE) Register MASK  (Use EEPROM_MODE_Msk instead)  */
#define EEPROM_MODE_Msk                     _U_(0x03)                                      /**< (EEPROM_MODE) Register Mask  */


/* -------- EEPROM_EXE : (EEPROM Offset: 0x04) (R/W 32) EEPROM Execute Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADDR:16;                   /**< bit:  0..15  This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they\n     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. */
    uint32_t CMD:3;                     /**< bit: 16..18  A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. */
    uint32_t :5;                        /**< bit: 19..23  Reserved */
    uint32_t TRANS_SIZE:5;              /**< bit: 24..28  The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means\n     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_EXE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_EXE_OFFSET                   (0x04)                                        /**<  (EEPROM_EXE) EEPROM Execute Register  Offset */
#define EEPROM_EXE_RESETVALUE               _U_(0x00)                                     /**<  (EEPROM_EXE) EEPROM Execute Register  Reset Value */

#define EEPROM_EXE_ADDR_Pos                 0                                              /**< (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they\n     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Position */
#define EEPROM_EXE_ADDR_Msk                 (_U_(0xFFFF) << EEPROM_EXE_ADDR_Pos)           /**< (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they\n     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Mask */
#define EEPROM_EXE_ADDR(value)              (EEPROM_EXE_ADDR_Msk & ((value) << EEPROM_EXE_ADDR_Pos))
#define EEPROM_EXE_CMD_Pos                  16                                             /**< (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Position */
#define EEPROM_EXE_CMD_Msk                  (_U_(0x7) << EEPROM_EXE_CMD_Pos)               /**< (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Mask */
#define EEPROM_EXE_CMD(value)               (EEPROM_EXE_CMD_Msk & ((value) << EEPROM_EXE_CMD_Pos))
#define EEPROM_EXE_TRANS_SIZE_Pos           24                                             /**< (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means\n     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Position */
#define EEPROM_EXE_TRANS_SIZE_Msk           (_U_(0x1F) << EEPROM_EXE_TRANS_SIZE_Pos)       /**< (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means\n     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Mask */
#define EEPROM_EXE_TRANS_SIZE(value)        (EEPROM_EXE_TRANS_SIZE_Msk & ((value) << EEPROM_EXE_TRANS_SIZE_Pos))
#define EEPROM_EXE_MASK                     _U_(0x1F07FFFF)                                /**< \deprecated (EEPROM_EXE) Register MASK  (Use EEPROM_EXE_Msk instead)  */
#define EEPROM_EXE_Msk                      _U_(0x1F07FFFF)                                /**< (EEPROM_EXE) Register Mask  */


/* -------- EEPROM_STS : (EEPROM Offset: 0x08) (R/W 32) EEPROM Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL:1;             /**< bit:      0  This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed\n     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. */
    uint32_t EXE_ERR:1;                 /**< bit:      1  This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed\n     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. */
    uint32_t :6;                        /**< bit:   2..7  Reserved */
    uint32_t TRANS_ACT:1;               /**< bit:      8  A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_STS_OFFSET                   (0x08)                                        /**<  (EEPROM_STS) EEPROM Status Register  Offset */
#define EEPROM_STS_RESETVALUE               _U_(0x00)                                     /**<  (EEPROM_STS) EEPROM Status Register  Reset Value */

#define EEPROM_STS_TRANS_COMPL_Pos          0                                              /**< (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed\n     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Position */
#define EEPROM_STS_TRANS_COMPL_Msk          (_U_(0x1) << EEPROM_STS_TRANS_COMPL_Pos)       /**< (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed\n     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Mask */
#define EEPROM_STS_TRANS_COMPL              EEPROM_STS_TRANS_COMPL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_STS_TRANS_COMPL_Msk instead */
#define EEPROM_STS_EXE_ERR_Pos              1                                              /**< (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed\n     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Position */
#define EEPROM_STS_EXE_ERR_Msk              (_U_(0x1) << EEPROM_STS_EXE_ERR_Pos)           /**< (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed\n     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Mask */
#define EEPROM_STS_EXE_ERR                  EEPROM_STS_EXE_ERR_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_STS_EXE_ERR_Msk instead */
#define EEPROM_STS_TRANS_ACT_Pos            8                                              /**< (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Position */
#define EEPROM_STS_TRANS_ACT_Msk            (_U_(0x1) << EEPROM_STS_TRANS_ACT_Pos)         /**< (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Mask */
#define EEPROM_STS_TRANS_ACT                EEPROM_STS_TRANS_ACT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_STS_TRANS_ACT_Msk instead */
#define EEPROM_STS_MASK                     _U_(0x103)                                     /**< \deprecated (EEPROM_STS) Register MASK  (Use EEPROM_STS_Msk instead)  */
#define EEPROM_STS_Msk                      _U_(0x103)                                     /**< (EEPROM_STS) Register Mask  */


/* -------- EEPROM_IEN : (EEPROM Offset: 0x0c) (R/W 32) EEPROM Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL:1;             /**< bit:      0  Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. */
    uint32_t EXE_ERR:1;                 /**< bit:      1  Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_IEN_OFFSET                   (0x0C)                                        /**<  (EEPROM_IEN) EEPROM Interrupt Enable Register  Offset */
#define EEPROM_IEN_RESETVALUE               _U_(0x00)                                     /**<  (EEPROM_IEN) EEPROM Interrupt Enable Register  Reset Value */

#define EEPROM_IEN_TRANS_COMPL_Pos          0                                              /**< (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_TRANS_COMPL_Msk          (_U_(0x1) << EEPROM_IEN_TRANS_COMPL_Pos)       /**< (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_TRANS_COMPL              EEPROM_IEN_TRANS_COMPL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_IEN_TRANS_COMPL_Msk instead */
#define EEPROM_IEN_EXE_ERR_Pos              1                                              /**< (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_EXE_ERR_Msk              (_U_(0x1) << EEPROM_IEN_EXE_ERR_Pos)           /**< (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_EXE_ERR                  EEPROM_IEN_EXE_ERR_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_IEN_EXE_ERR_Msk instead */
#define EEPROM_IEN_MASK                     _U_(0x03)                                      /**< \deprecated (EEPROM_IEN) Register MASK  (Use EEPROM_IEN_Msk instead)  */
#define EEPROM_IEN_Msk                      _U_(0x03)                                      /**< (EEPROM_IEN) Register Mask  */


/* -------- EEPROM_PSWD : (EEPROM Offset: 0x10) (R/W 32) EEPROM Password Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PSWD:31;                   /**< bit:  0..30  If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.\n     This register is write-once only. Once written, it can be neither read nor written until the next system reset. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_PSWD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_PSWD_OFFSET                  (0x10)                                        /**<  (EEPROM_PSWD) EEPROM Password Register  Offset */
#define EEPROM_PSWD_RESETVALUE              _U_(0x00)                                     /**<  (EEPROM_PSWD) EEPROM Password Register  Reset Value */

#define EEPROM_PSWD_PSWD_Pos                0                                              /**< (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.\n     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Position */
#define EEPROM_PSWD_PSWD_Msk                (_U_(0x7FFFFFFF) << EEPROM_PSWD_PSWD_Pos)      /**< (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.\n     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Mask */
#define EEPROM_PSWD_PSWD(value)             (EEPROM_PSWD_PSWD_Msk & ((value) << EEPROM_PSWD_PSWD_Pos))
#define EEPROM_PSWD_MASK                    _U_(0x7FFFFFFF)                                /**< \deprecated (EEPROM_PSWD) Register MASK  (Use EEPROM_PSWD_Msk instead)  */
#define EEPROM_PSWD_Msk                     _U_(0x7FFFFFFF)                                /**< (EEPROM_PSWD) Register Mask  */


/* -------- EEPROM_UNLOCK : (EEPROM Offset: 0x14) (R/W 32) EEPROM Unlock Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t UNLOCK:31;                 /**< bit:  0..30  When this 31-bit register is written, the least significant 31 bits of the write are compared to the\n     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,\n     and the EEPROM array can be read or written. This register is write only. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_UNLOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_UNLOCK_OFFSET                (0x14)                                        /**<  (EEPROM_UNLOCK) EEPROM Unlock Register  Offset */
#define EEPROM_UNLOCK_RESETVALUE            _U_(0x00)                                     /**<  (EEPROM_UNLOCK) EEPROM Unlock Register  Reset Value */

#define EEPROM_UNLOCK_UNLOCK_Pos            0                                              /**< (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the\n     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,\n     and the EEPROM array can be read or written. This register is write only. Position */
#define EEPROM_UNLOCK_UNLOCK_Msk            (_U_(0x7FFFFFFF) << EEPROM_UNLOCK_UNLOCK_Pos)  /**< (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the\n     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,\n     and the EEPROM array can be read or written. This register is write only. Mask */
#define EEPROM_UNLOCK_UNLOCK(value)         (EEPROM_UNLOCK_UNLOCK_Msk & ((value) << EEPROM_UNLOCK_UNLOCK_Pos))
#define EEPROM_UNLOCK_MASK                  _U_(0x7FFFFFFF)                                /**< \deprecated (EEPROM_UNLOCK) Register MASK  (Use EEPROM_UNLOCK_Msk instead)  */
#define EEPROM_UNLOCK_Msk                   _U_(0x7FFFFFFF)                                /**< (EEPROM_UNLOCK) Register Mask  */


/* -------- EEPROM_LOCK : (EEPROM Offset: 0x18) (R/W 32) EEPROM Lock Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t JTAG_LOCK:1;               /**< bit:      0  If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.\n     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with\n     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.\n     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated\n     0=The JTAG/SWD test interface has no effect on the LOCK bit. */
    uint32_t LOCK:1;                    /**< bit:      1  EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,\n     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock\n     Register with a value that matches the contents of the EEPROM Password Register.\n     1=EEPROM is locked and cannot be accessed\n     0=EEPROM is unlocked and may be accessed */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_LOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_LOCK_OFFSET                  (0x18)                                        /**<  (EEPROM_LOCK) EEPROM Lock Register  Offset */
#define EEPROM_LOCK_RESETVALUE              _U_(0x00)                                     /**<  (EEPROM_LOCK) EEPROM Lock Register  Reset Value */

#define EEPROM_LOCK_JTAG_LOCK_Pos           0                                              /**< (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.\n     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with\n     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.\n     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated\n     0=The JTAG/SWD test interface has no effect on the LOCK bit. Position */
#define EEPROM_LOCK_JTAG_LOCK_Msk           (_U_(0x1) << EEPROM_LOCK_JTAG_LOCK_Pos)        /**< (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.\n     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with\n     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.\n     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated\n     0=The JTAG/SWD test interface has no effect on the LOCK bit. Mask */
#define EEPROM_LOCK_JTAG_LOCK               EEPROM_LOCK_JTAG_LOCK_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_LOCK_JTAG_LOCK_Msk instead */
#define EEPROM_LOCK_LOCK_Pos                1                                              /**< (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,\n     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock\n     Register with a value that matches the contents of the EEPROM Password Register.\n     1=EEPROM is locked and cannot be accessed\n     0=EEPROM is unlocked and may be accessed Position */
#define EEPROM_LOCK_LOCK_Msk                (_U_(0x1) << EEPROM_LOCK_LOCK_Pos)             /**< (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,\n     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock\n     Register with a value that matches the contents of the EEPROM Password Register.\n     1=EEPROM is locked and cannot be accessed\n     0=EEPROM is unlocked and may be accessed Mask */
#define EEPROM_LOCK_LOCK                    EEPROM_LOCK_LOCK_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use EEPROM_LOCK_LOCK_Msk instead */
#define EEPROM_LOCK_MASK                    _U_(0x03)                                      /**< \deprecated (EEPROM_LOCK) Register MASK  (Use EEPROM_LOCK_Msk instead)  */
#define EEPROM_LOCK_Msk                     _U_(0x03)                                      /**< (EEPROM_LOCK) Register Mask  */


/* -------- EEPROM_RSVD : (EEPROM Offset: 0x1c) (R/ 32) Reserved -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_RSVD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_RSVD_OFFSET                  (0x1C)                                        /**<  (EEPROM_RSVD) Reserved  Offset */
#define EEPROM_RSVD_RESETVALUE              _U_(0x00)                                     /**<  (EEPROM_RSVD) Reserved  Reset Value */

#define EEPROM_RSVD_MASK                    _U_(0x00)                                      /**< \deprecated (EEPROM_RSVD) Register MASK  (Use EEPROM_RSVD_Msk instead)  */
#define EEPROM_RSVD_Msk                     _U_(0x00)                                      /**< (EEPROM_RSVD) Register Mask  */


/* -------- EEPROM_EEBUF : (EEPROM Offset: 0x20) (R/W 32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EEPROM_EEBUF_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EEPROM_EEBUF_OFFSET                 (0x20)                                        /**<  (EEPROM_EEBUF) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used.  Offset */
#define EEPROM_EEBUF_RESETVALUE             _U_(0x00)                                     /**<  (EEPROM_EEBUF) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used.  Reset Value */

#define EEPROM_EEBUF_MASK                   _U_(0x00)                                      /**< \deprecated (EEPROM_EEBUF) Register MASK  (Use EEPROM_EEBUF_Msk instead)  */
#define EEPROM_EEBUF_Msk                    _U_(0x00)                                      /**< (EEPROM_EEBUF) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief EEPROM hardware registers */
typedef struct {  /* This block is the 2K x 8bit EEPROM. */
  RwReg   MODE;           /**< (EEPROM Offset: 0x00) EEPROM Mode Register */
  RwReg   EXE;            /**< (EEPROM Offset: 0x04) EEPROM Execute Register */
  RwReg   STS;            /**< (EEPROM Offset: 0x08) EEPROM Status Register */
  RwReg   IEN;            /**< (EEPROM Offset: 0x0C) EEPROM Interrupt Enable Register */
  RwReg   PSWD;           /**< (EEPROM Offset: 0x10) EEPROM Password Register */
  RwReg   UNLOCK;         /**< (EEPROM Offset: 0x14) EEPROM Unlock Register */
  RwReg   LOCK;           /**< (EEPROM Offset: 0x18) EEPROM Lock Register */
  RoReg   RSVD;           /**< (EEPROM Offset: 0x1C) Reserved */
  RwReg   EEBUF[8];       /**< (EEPROM Offset: 0x20) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
} Eeprom;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief EEPROM hardware registers */
typedef struct {  /* This block is the 2K x 8bit EEPROM. */
  __IO EEPROM_MODE_Type               MODE;           /**< Offset: 0x00 (R/W  32) EEPROM Mode Register */
  __IO EEPROM_EXE_Type                EXE;            /**< Offset: 0x04 (R/W  32) EEPROM Execute Register */
  __IO EEPROM_STS_Type                STS;            /**< Offset: 0x08 (R/W  32) EEPROM Status Register */
  __IO EEPROM_IEN_Type                IEN;            /**< Offset: 0x0C (R/W  32) EEPROM Interrupt Enable Register */
  __IO EEPROM_PSWD_Type               PSWD;           /**< Offset: 0x10 (R/W  32) EEPROM Password Register */
  __IO EEPROM_UNLOCK_Type             UNLOCK;         /**< Offset: 0x14 (R/W  32) EEPROM Unlock Register */
  __IO EEPROM_LOCK_Type               LOCK;           /**< Offset: 0x18 (R/W  32) EEPROM Lock Register */
  __I  EEPROM_RSVD_Type               RSVD;           /**< Offset: 0x1C (R/   32) Reserved */
  __IO EEPROM_EEBUF_Type              EEBUF[8];       /**< Offset: 0x20 (R/W  32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
} Eeprom;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This block is the 2K x 8bit EEPROM. */

#endif /* _MEC1503H_L1_SZ_EEPROM_COMPONENT_H_ */
