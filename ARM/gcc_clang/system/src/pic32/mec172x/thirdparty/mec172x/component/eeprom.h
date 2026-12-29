/*
 * Component description for EEPROM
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

/*  file generated from device description file (ATDF) version 2023-07-18T06:53:43Z  */
#ifndef _MEC172x_EEPROM_COMPONENT_H_
#define _MEC172x_EEPROM_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                     SOFTWARE API DEFINITION FOR EEPROM                     */
/* ************************************************************************** */

/* -------- EEPROM_MODE : (EEPROM Offset: 0x00) (R/W 32) EEPROM Mode Register -------- */
#define EEPROM_MODE_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_MODE) EEPROM Mode Register  Reset Value */

#define EEPROM_MODE_ACT_Pos                   _UINT32_(0)                                          /* (EEPROM_MODE) This bit is used to enable and disable the EEPROM controller. Position */
#define EEPROM_MODE_ACT_Msk                   (_UINT32_(0x1) << EEPROM_MODE_ACT_Pos)               /* (EEPROM_MODE) This bit is used to enable and disable the EEPROM controller. Mask */
#define EEPROM_MODE_ACT(value)                (EEPROM_MODE_ACT_Msk & (_UINT32_(value) << EEPROM_MODE_ACT_Pos)) /* Assignment of value for ACT in the EEPROM_MODE register */
#define EEPROM_MODE_SOFT_RST_Pos              _UINT32_(1)                                          /* (EEPROM_MODE) This write-only bit is used to reset the EEPROM Position */
#define EEPROM_MODE_SOFT_RST_Msk              (_UINT32_(0x1) << EEPROM_MODE_SOFT_RST_Pos)          /* (EEPROM_MODE) This write-only bit is used to reset the EEPROM Mask */
#define EEPROM_MODE_SOFT_RST(value)           (EEPROM_MODE_SOFT_RST_Msk & (_UINT32_(value) << EEPROM_MODE_SOFT_RST_Pos)) /* Assignment of value for SOFT_RST in the EEPROM_MODE register */
#define EEPROM_MODE_Msk                       _UINT32_(0x00000003)                                 /* (EEPROM_MODE) Register Mask  */


/* -------- EEPROM_EXE : (EEPROM Offset: 0x04) (R/W 32) EEPROM Execute Register -------- */
#define EEPROM_EXE_RESETVALUE                 _UINT32_(0x00)                                       /*  (EEPROM_EXE) EEPROM Execute Register  Reset Value */

#define EEPROM_EXE_ADDR_Pos                   _UINT32_(0)                                          /* (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Position */
#define EEPROM_EXE_ADDR_Msk                   (_UINT32_(0xFFFF) << EEPROM_EXE_ADDR_Pos)            /* (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Mask */
#define EEPROM_EXE_ADDR(value)                (EEPROM_EXE_ADDR_Msk & (_UINT32_(value) << EEPROM_EXE_ADDR_Pos)) /* Assignment of value for ADDR in the EEPROM_EXE register */
#define EEPROM_EXE_CMD_Pos                    _UINT32_(16)                                         /* (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Position */
#define EEPROM_EXE_CMD_Msk                    (_UINT32_(0x7) << EEPROM_EXE_CMD_Pos)                /* (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Mask */
#define EEPROM_EXE_CMD(value)                 (EEPROM_EXE_CMD_Msk & (_UINT32_(value) << EEPROM_EXE_CMD_Pos)) /* Assignment of value for CMD in the EEPROM_EXE register */
#define EEPROM_EXE_TRANS_SIZE_Pos             _UINT32_(24)                                         /* (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Position */
#define EEPROM_EXE_TRANS_SIZE_Msk             (_UINT32_(0x1F) << EEPROM_EXE_TRANS_SIZE_Pos)        /* (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Mask */
#define EEPROM_EXE_TRANS_SIZE(value)          (EEPROM_EXE_TRANS_SIZE_Msk & (_UINT32_(value) << EEPROM_EXE_TRANS_SIZE_Pos)) /* Assignment of value for TRANS_SIZE in the EEPROM_EXE register */
#define EEPROM_EXE_Msk                        _UINT32_(0x1F07FFFF)                                 /* (EEPROM_EXE) Register Mask  */


/* -------- EEPROM_STS : (EEPROM Offset: 0x08) (R/W 32) EEPROM Status Register -------- */
#define EEPROM_STS_RESETVALUE                 _UINT32_(0x00)                                       /*  (EEPROM_STS) EEPROM Status Register  Reset Value */

#define EEPROM_STS_TRANS_COMPL_Pos            _UINT32_(0)                                          /* (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Position */
#define EEPROM_STS_TRANS_COMPL_Msk            (_UINT32_(0x1) << EEPROM_STS_TRANS_COMPL_Pos)        /* (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Mask */
#define EEPROM_STS_TRANS_COMPL(value)         (EEPROM_STS_TRANS_COMPL_Msk & (_UINT32_(value) << EEPROM_STS_TRANS_COMPL_Pos)) /* Assignment of value for TRANS_COMPL in the EEPROM_STS register */
#define EEPROM_STS_EXE_ERR_Pos                _UINT32_(1)                                          /* (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Position */
#define EEPROM_STS_EXE_ERR_Msk                (_UINT32_(0x1) << EEPROM_STS_EXE_ERR_Pos)            /* (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Mask */
#define EEPROM_STS_EXE_ERR(value)             (EEPROM_STS_EXE_ERR_Msk & (_UINT32_(value) << EEPROM_STS_EXE_ERR_Pos)) /* Assignment of value for EXE_ERR in the EEPROM_STS register */
#define EEPROM_STS_TRANS_ACT_Pos              _UINT32_(8)                                          /* (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Position */
#define EEPROM_STS_TRANS_ACT_Msk              (_UINT32_(0x1) << EEPROM_STS_TRANS_ACT_Pos)          /* (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Mask */
#define EEPROM_STS_TRANS_ACT(value)           (EEPROM_STS_TRANS_ACT_Msk & (_UINT32_(value) << EEPROM_STS_TRANS_ACT_Pos)) /* Assignment of value for TRANS_ACT in the EEPROM_STS register */
#define EEPROM_STS_Msk                        _UINT32_(0x00000103)                                 /* (EEPROM_STS) Register Mask  */


/* -------- EEPROM_IEN : (EEPROM Offset: 0x0C) (R/W 32) EEPROM Interrupt Enable Register -------- */
#define EEPROM_IEN_RESETVALUE                 _UINT32_(0x00)                                       /*  (EEPROM_IEN) EEPROM Interrupt Enable Register  Reset Value */

#define EEPROM_IEN_TRANS_COMPL_Pos            _UINT32_(0)                                          /* (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_TRANS_COMPL_Msk            (_UINT32_(0x1) << EEPROM_IEN_TRANS_COMPL_Pos)        /* (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_TRANS_COMPL(value)         (EEPROM_IEN_TRANS_COMPL_Msk & (_UINT32_(value) << EEPROM_IEN_TRANS_COMPL_Pos)) /* Assignment of value for TRANS_COMPL in the EEPROM_IEN register */
#define EEPROM_IEN_EXE_ERR_Pos                _UINT32_(1)                                          /* (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_EXE_ERR_Msk                (_UINT32_(0x1) << EEPROM_IEN_EXE_ERR_Pos)            /* (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_EXE_ERR(value)             (EEPROM_IEN_EXE_ERR_Msk & (_UINT32_(value) << EEPROM_IEN_EXE_ERR_Pos)) /* Assignment of value for EXE_ERR in the EEPROM_IEN register */
#define EEPROM_IEN_Msk                        _UINT32_(0x00000003)                                 /* (EEPROM_IEN) Register Mask  */


/* -------- EEPROM_PSWD : (EEPROM Offset: 0x10) (R/W 32) EEPROM Password Register -------- */
#define EEPROM_PSWD_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_PSWD) EEPROM Password Register  Reset Value */

#define EEPROM_PSWD_PSWD_Pos                  _UINT32_(0)                                          /* (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Position */
#define EEPROM_PSWD_PSWD_Msk                  (_UINT32_(0x7FFFFFFF) << EEPROM_PSWD_PSWD_Pos)       /* (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Mask */
#define EEPROM_PSWD_PSWD(value)               (EEPROM_PSWD_PSWD_Msk & (_UINT32_(value) << EEPROM_PSWD_PSWD_Pos)) /* Assignment of value for PSWD in the EEPROM_PSWD register */
#define EEPROM_PSWD_Msk                       _UINT32_(0x7FFFFFFF)                                 /* (EEPROM_PSWD) Register Mask  */


/* -------- EEPROM_UNLOCK : (EEPROM Offset: 0x14) (R/W 32) EEPROM Unlock Register -------- */
#define EEPROM_UNLOCK_RESETVALUE              _UINT32_(0x00)                                       /*  (EEPROM_UNLOCK) EEPROM Unlock Register  Reset Value */

#define EEPROM_UNLOCK_UNLOCK_Pos              _UINT32_(0)                                          /* (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,     and the EEPROM array can be read or written. This register is write only. Position */
#define EEPROM_UNLOCK_UNLOCK_Msk              (_UINT32_(0x7FFFFFFF) << EEPROM_UNLOCK_UNLOCK_Pos)   /* (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,     and the EEPROM array can be read or written. This register is write only. Mask */
#define EEPROM_UNLOCK_UNLOCK(value)           (EEPROM_UNLOCK_UNLOCK_Msk & (_UINT32_(value) << EEPROM_UNLOCK_UNLOCK_Pos)) /* Assignment of value for UNLOCK in the EEPROM_UNLOCK register */
#define EEPROM_UNLOCK_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (EEPROM_UNLOCK) Register Mask  */


/* -------- EEPROM_LOCK : (EEPROM Offset: 0x18) (R/W 32) EEPROM Lock Register -------- */
#define EEPROM_LOCK_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_LOCK) EEPROM Lock Register  Reset Value */

#define EEPROM_LOCK_JTAG_LOCK_Pos             _UINT32_(0)                                          /* (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated     0=The JTAG/SWD test interface has no effect on the LOCK bit. Position */
#define EEPROM_LOCK_JTAG_LOCK_Msk             (_UINT32_(0x1) << EEPROM_LOCK_JTAG_LOCK_Pos)         /* (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated     0=The JTAG/SWD test interface has no effect on the LOCK bit. Mask */
#define EEPROM_LOCK_JTAG_LOCK(value)          (EEPROM_LOCK_JTAG_LOCK_Msk & (_UINT32_(value) << EEPROM_LOCK_JTAG_LOCK_Pos)) /* Assignment of value for JTAG_LOCK in the EEPROM_LOCK register */
#define EEPROM_LOCK_LOCK_Pos                  _UINT32_(1)                                          /* (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock     Register with a value that matches the contents of the EEPROM Password Register.     1=EEPROM is locked and cannot be accessed     0=EEPROM is unlocked and may be accessed Position */
#define EEPROM_LOCK_LOCK_Msk                  (_UINT32_(0x1) << EEPROM_LOCK_LOCK_Pos)              /* (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock     Register with a value that matches the contents of the EEPROM Password Register.     1=EEPROM is locked and cannot be accessed     0=EEPROM is unlocked and may be accessed Mask */
#define EEPROM_LOCK_LOCK(value)               (EEPROM_LOCK_LOCK_Msk & (_UINT32_(value) << EEPROM_LOCK_LOCK_Pos)) /* Assignment of value for LOCK in the EEPROM_LOCK register */
#define EEPROM_LOCK_Msk                       _UINT32_(0x00000003)                                 /* (EEPROM_LOCK) Register Mask  */


/* -------- EEPROM_RSVD : (EEPROM Offset: 0x1C) ( R/ 32) Reserved -------- */
#define EEPROM_RSVD_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_RSVD) Reserved  Reset Value */

#define EEPROM_RSVD_Msk                       _UINT32_(0x00000000)                                 /* (EEPROM_RSVD) Register Mask  */


/* -------- EEPROM_EEBUF : (EEPROM Offset: 0x20) (R/W 32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. -------- */
#define EEPROM_EEBUF_RESETVALUE               _UINT32_(0x00)                                       /*  (EEPROM_EEBUF) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used.  Reset Value */

#define EEPROM_EEBUF_Msk                      _UINT32_(0x00000000)                                 /* (EEPROM_EEBUF) Register Mask  */


/* EEPROM register offsets definitions */
#define EEPROM_MODE_REG_OFST           _UINT32_(0x00)      /* (EEPROM_MODE) EEPROM Mode Register Offset */
#define EEPROM_EXE_REG_OFST            _UINT32_(0x04)      /* (EEPROM_EXE) EEPROM Execute Register Offset */
#define EEPROM_STS_REG_OFST            _UINT32_(0x08)      /* (EEPROM_STS) EEPROM Status Register Offset */
#define EEPROM_IEN_REG_OFST            _UINT32_(0x0C)      /* (EEPROM_IEN) EEPROM Interrupt Enable Register Offset */
#define EEPROM_PSWD_REG_OFST           _UINT32_(0x10)      /* (EEPROM_PSWD) EEPROM Password Register Offset */
#define EEPROM_UNLOCK_REG_OFST         _UINT32_(0x14)      /* (EEPROM_UNLOCK) EEPROM Unlock Register Offset */
#define EEPROM_LOCK_REG_OFST           _UINT32_(0x18)      /* (EEPROM_LOCK) EEPROM Lock Register Offset */
#define EEPROM_RSVD_REG_OFST           _UINT32_(0x1C)      /* (EEPROM_RSVD) Reserved Offset */
#define EEPROM_EEBUF_REG_OFST          _UINT32_(0x20)      /* (EEPROM_EEBUF) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF0_REG_OFST         _UINT32_(0x20)      /* (EEPROM_EEBUF0) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF1_REG_OFST         _UINT32_(0x24)      /* (EEPROM_EEBUF1) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF2_REG_OFST         _UINT32_(0x28)      /* (EEPROM_EEBUF2) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF3_REG_OFST         _UINT32_(0x2C)      /* (EEPROM_EEBUF3) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF4_REG_OFST         _UINT32_(0x30)      /* (EEPROM_EEBUF4) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF5_REG_OFST         _UINT32_(0x34)      /* (EEPROM_EEBUF5) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF6_REG_OFST         _UINT32_(0x38)      /* (EEPROM_EEBUF6) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF7_REG_OFST         _UINT32_(0x3C)      /* (EEPROM_EEBUF7) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* EEPROM register API structure */
typedef struct
{  /* This block is the 2K x 8bit EEPROM. */
  __IO  uint32_t                       EEPROM_MODE;        /* Offset: 0x00 (R/W  32) EEPROM Mode Register */
  __IO  uint32_t                       EEPROM_EXE;         /* Offset: 0x04 (R/W  32) EEPROM Execute Register */
  __IO  uint32_t                       EEPROM_STS;         /* Offset: 0x08 (R/W  32) EEPROM Status Register */
  __IO  uint32_t                       EEPROM_IEN;         /* Offset: 0x0C (R/W  32) EEPROM Interrupt Enable Register */
  __IO  uint32_t                       EEPROM_PSWD;        /* Offset: 0x10 (R/W  32) EEPROM Password Register */
  __IO  uint32_t                       EEPROM_UNLOCK;      /* Offset: 0x14 (R/W  32) EEPROM Unlock Register */
  __IO  uint32_t                       EEPROM_LOCK;        /* Offset: 0x18 (R/W  32) EEPROM Lock Register */
  __I   uint32_t                       EEPROM_RSVD;        /* Offset: 0x1C (R/   32) Reserved */
  __IO  uint32_t                       EEPROM_EEBUF[8];    /* Offset: 0x20 (R/W  32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the     first byte (offset 0 in this register) is used. */
} eeprom_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC172x_EEPROM_COMPONENT_H_ */
