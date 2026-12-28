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
#ifndef _MEC1705_EEPROM_COMPONENT_H_
#define _MEC1705_EEPROM_COMPONENT_H_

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

#define EEPROM_EXE_ADDR_Pos                   _UINT32_(0)                                          /* (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they\n     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Position */
#define EEPROM_EXE_ADDR_Msk                   (_UINT32_(0xFFFF) << EEPROM_EXE_ADDR_Pos)            /* (EEPROM_EXE) This register represents a byte address in the EEPROM. Bits[15:11] should be 0, but there is error flagged if they\n     are not. This field only applies to READ and WRITE commands. It does not apply to READ STATUS and WRITE STATUS commands. Mask */
#define EEPROM_EXE_ADDR(value)                (EEPROM_EXE_ADDR_Msk & (_UINT32_(value) << EEPROM_EXE_ADDR_Pos)) /* Assignment of value for ADDR in the EEPROM_EXE register */
#define EEPROM_EXE_CMD_Pos                    _UINT32_(16)                                         /* (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Position */
#define EEPROM_EXE_CMD_Msk                    (_UINT32_(0x7) << EEPROM_EXE_CMD_Pos)                /* (EEPROM_EXE) A write to this register automatically starts an EEPROM transfer between the fabric and the buffer.     3=WRITE STATUS; 2=READ STATUS; 1=WRITE; 0=READ. Mask */
#define EEPROM_EXE_CMD(value)                 (EEPROM_EXE_CMD_Msk & (_UINT32_(value) << EEPROM_EXE_CMD_Pos)) /* Assignment of value for CMD in the EEPROM_EXE register */
#define EEPROM_EXE_TRANS_SIZE_Pos             _UINT32_(24)                                         /* (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means\n     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Position */
#define EEPROM_EXE_TRANS_SIZE_Msk             (_UINT32_(0x1F) << EEPROM_EXE_TRANS_SIZE_Pos)        /* (EEPROM_EXE) The number of bytes to be transferred between the EEPROM fabric and the buffer. A count of 0 is means\n     a transfer of 32 bytes. This field is only applicable for WRITE and READ commands. Mask */
#define EEPROM_EXE_TRANS_SIZE(value)          (EEPROM_EXE_TRANS_SIZE_Msk & (_UINT32_(value) << EEPROM_EXE_TRANS_SIZE_Pos)) /* Assignment of value for TRANS_SIZE in the EEPROM_EXE register */
#define EEPROM_EXE_Msk                        _UINT32_(0x1F07FFFF)                                 /* (EEPROM_EXE) Register Mask  */


/* -------- EEPROM_STS : (EEPROM Offset: 0x08) (R/W 32) EEPROM Status Register -------- */
#define EEPROM_STS_RESETVALUE                 _UINT32_(0xFFFFFFFF)                                 /*  (EEPROM_STS) EEPROM Status Register  Reset Value */

#define EEPROM_STS_TRANS_COMPL_Pos            _UINT32_(0)                                          /* (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed\n     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Position */
#define EEPROM_STS_TRANS_COMPL_Msk            (_UINT32_(0x1) << EEPROM_STS_TRANS_COMPL_Pos)        /* (EEPROM_STS) This bit indicated whether the transfer between the EEPROM fabric and the EEPROM Buffer Register has completed. (R/WC)     1=The transfer between the EEPROM fabric and the EEPROM Buffer Register has completed\n     0=The transfer between the EEPROM fabric and the EEPROM Buffer Register has not yet completed. Mask */
#define EEPROM_STS_TRANS_COMPL(value)         (EEPROM_STS_TRANS_COMPL_Msk & (_UINT32_(value) << EEPROM_STS_TRANS_COMPL_Pos)) /* Assignment of value for TRANS_COMPL in the EEPROM_STS register */
#define EEPROM_STS_EXE_ERR_Pos                _UINT32_(1)                                          /* (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed\n     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Position */
#define EEPROM_STS_EXE_ERR_Msk                (_UINT32_(0x1) << EEPROM_STS_EXE_ERR_Pos)            /* (EEPROM_STS) This bit is set to '1b' if an illegal command has been programmed into the block. (R/WC)     A command is illegal if: The EEPROM Execute Register is written while a previous command has not yet completed\n     (that is, while TRANSFER_ACTIVE is '1b'); An illegal value was written into the COMMAND field. Mask */
#define EEPROM_STS_EXE_ERR(value)             (EEPROM_STS_EXE_ERR_Msk & (_UINT32_(value) << EEPROM_STS_EXE_ERR_Pos)) /* Assignment of value for EXE_ERR in the EEPROM_STS register */
#define EEPROM_STS_TRANS_ACT_Pos              _UINT32_(8)                                          /* (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Position */
#define EEPROM_STS_TRANS_ACT_Msk              (_UINT32_(0x1) << EEPROM_STS_TRANS_ACT_Pos)          /* (EEPROM_STS) A transfer between the EEPROM fabric and the EEPROM Buffer Register is in progress. Mask */
#define EEPROM_STS_TRANS_ACT(value)           (EEPROM_STS_TRANS_ACT_Msk & (_UINT32_(value) << EEPROM_STS_TRANS_ACT_Pos)) /* Assignment of value for TRANS_ACT in the EEPROM_STS register */
#define EEPROM_STS_Msk                        _UINT32_(0x00000103)                                 /* (EEPROM_STS) Register Mask  */


/* -------- EEPROM_IEN : (EEPROM Offset: 0x0C) (R/W 32) EEPROM Interrupt Enable Register -------- */
#define EEPROM_IEN_RESETVALUE                 _UINT32_(0x00)                                       /*  (EEPROM_IEN) EEPROM Interrupt Enable Register  Reset Value */

#define EEPROM_IEN_TRANS_COMPL_Pos            _UINT32_(0)                                          /* (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_TRANS_COMPL_Msk            (_UINT32_(0x1) << EEPROM_IEN_TRANS_COMPL_Pos)        /* (EEPROM_IEN) Assert an EEPROM interrupt when the TRANSFER_COMPLETE status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_TRANS_COMPL(value)         (EEPROM_IEN_TRANS_COMPL_Msk & (_UINT32_(value) << EEPROM_IEN_TRANS_COMPL_Pos)) /* Assignment of value for TRANS_COMPL in the EEPROM_IEN register */
#define EEPROM_IEN_EXE_ERR_Pos                _UINT32_(1)                                          /* (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Position */
#define EEPROM_IEN_EXE_ERR_Msk                (_UINT32_(0x1) << EEPROM_IEN_EXE_ERR_Pos)            /* (EEPROM_IEN) Assert an EEPROM interrupt when the EXECUTION_ERROR status is asserted.\n     1=Enable Interrupt; 0=Disable Interrupt. Mask */
#define EEPROM_IEN_EXE_ERR(value)             (EEPROM_IEN_EXE_ERR_Msk & (_UINT32_(value) << EEPROM_IEN_EXE_ERR_Pos)) /* Assignment of value for EXE_ERR in the EEPROM_IEN register */
#define EEPROM_IEN_Msk                        _UINT32_(0x00000003)                                 /* (EEPROM_IEN) Register Mask  */


/* -------- EEPROM_PSWD : (EEPROM Offset: 0x10) (R/W 32) EEPROM Password Register -------- */
#define EEPROM_PSWD_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_PSWD) EEPROM Password Register  Reset Value */

#define EEPROM_PSWD_PSWD_Pos                  _UINT32_(0)                                          /* (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.\n     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Position */
#define EEPROM_PSWD_PSWD_Msk                  (_UINT32_(0x7FFFFFFF) << EEPROM_PSWD_PSWD_Pos)       /* (EEPROM_PSWD) If this 31-bit value matches the key in the EEPROM Unlock Register then the EEPROM array can be read or written.\n     This register is write-once only. Once written, it can be neither read nor written until the next system reset. Mask */
#define EEPROM_PSWD_PSWD(value)               (EEPROM_PSWD_PSWD_Msk & (_UINT32_(value) << EEPROM_PSWD_PSWD_Pos)) /* Assignment of value for PSWD in the EEPROM_PSWD register */
#define EEPROM_PSWD_Msk                       _UINT32_(0x7FFFFFFF)                                 /* (EEPROM_PSWD) Register Mask  */


/* -------- EEPROM_UNLOCK : (EEPROM Offset: 0x14) (R/W 32) EEPROM Unlock Register -------- */
#define EEPROM_UNLOCK_RESETVALUE              _UINT32_(0x00)                                       /*  (EEPROM_UNLOCK) EEPROM Unlock Register  Reset Value */

#define EEPROM_UNLOCK_UNLOCK_Pos              _UINT32_(0)                                          /* (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the\n     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,\n     and the EEPROM array can be read or written. This register is write only. Position */
#define EEPROM_UNLOCK_UNLOCK_Msk              (_UINT32_(0x7FFFFFFF) << EEPROM_UNLOCK_UNLOCK_Pos)   /* (EEPROM_UNLOCK) When this 31-bit register is written, the least significant 31 bits of the write are compared to the\n     EEPROM Password Register that stores the key. If all bits match, the LOCK bit in the EEPROM Status Register cleared,\n     and the EEPROM array can be read or written. This register is write only. Mask */
#define EEPROM_UNLOCK_UNLOCK(value)           (EEPROM_UNLOCK_UNLOCK_Msk & (_UINT32_(value) << EEPROM_UNLOCK_UNLOCK_Pos)) /* Assignment of value for UNLOCK in the EEPROM_UNLOCK register */
#define EEPROM_UNLOCK_Msk                     _UINT32_(0x7FFFFFFF)                                 /* (EEPROM_UNLOCK) Register Mask  */


/* -------- EEPROM_LOCK : (EEPROM Offset: 0x18) (R/W 32) EEPROM Lock Register -------- */
#define EEPROM_LOCK_RESETVALUE                _UINT32_(0x00)                                       /*  (EEPROM_LOCK) EEPROM Lock Register  Reset Value */

#define EEPROM_LOCK_JTAG_LOCK_Pos             _UINT32_(0)                                          /* (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.\n     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with\n     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.\n     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated\n     0=The JTAG/SWD test interface has no effect on the LOCK bit. Position */
#define EEPROM_LOCK_JTAG_LOCK_Msk             (_UINT32_(0x1) << EEPROM_LOCK_JTAG_LOCK_Pos)         /* (EEPROM_LOCK) If this bit is set to '1b' the LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated.\n     This has priority over the EEPROM Unlock Register register, so that writing the EEPROM Unlock Register register with\n     a value that matches the EEPROM Password Register if JTAG/SWD is active at the time.\n     1=The LOCK bit is set to '1b' whenever the JTAG/SWD test interface is activated\n     0=The JTAG/SWD test interface has no effect on the LOCK bit. Mask */
#define EEPROM_LOCK_JTAG_LOCK(value)          (EEPROM_LOCK_JTAG_LOCK_Msk & (_UINT32_(value) << EEPROM_LOCK_JTAG_LOCK_Pos)) /* Assignment of value for JTAG_LOCK in the EEPROM_LOCK register */
#define EEPROM_LOCK_LOCK_Pos                  _UINT32_(1)                                          /* (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,\n     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock\n     Register with a value that matches the contents of the EEPROM Password Register.\n     1=EEPROM is locked and cannot be accessed\n     0=EEPROM is unlocked and may be accessed Position */
#define EEPROM_LOCK_LOCK_Msk                  (_UINT32_(0x1) << EEPROM_LOCK_LOCK_Pos)              /* (EEPROM_LOCK) EEPROM Access Lock. When this bit is set to '1b', the EEPROM is locked from all accesses, including reads,\n     writes and status queries. Once set to '1b' it can only be cleared to '0b' by a RESET_SYS or by writing the EEPROM Unlock\n     Register with a value that matches the contents of the EEPROM Password Register.\n     1=EEPROM is locked and cannot be accessed\n     0=EEPROM is unlocked and may be accessed Mask */
#define EEPROM_LOCK_LOCK(value)               (EEPROM_LOCK_LOCK_Msk & (_UINT32_(value) << EEPROM_LOCK_LOCK_Pos)) /* Assignment of value for LOCK in the EEPROM_LOCK register */
#define EEPROM_LOCK_Msk                       _UINT32_(0x00000003)                                 /* (EEPROM_LOCK) Register Mask  */


/* -------- EEPROM_RSVD1 : (EEPROM Offset: 0x1C) ( R/ 32) Reserved -------- */
#define EEPROM_RSVD1_RESETVALUE               _UINT32_(0x00)                                       /*  (EEPROM_RSVD1) Reserved  Reset Value */

#define EEPROM_RSVD1_Msk                      _UINT32_(0x00000000)                                 /* (EEPROM_RSVD1) Register Mask  */


/* -------- EEPROM_EEBUF_u32 : (EEPROM Offset: 0x20) (R/W 32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. -------- */
#define EEPROM_EEBUF_u32_RESETVALUE           _UINT32_(0x00)                                       /*  (EEPROM_EEBUF_u32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used.  Reset Value */

#define EEPROM_EEBUF_u32_Msk                  _UINT32_(0x00000000)                                 /* (EEPROM_EEBUF_u32) Register Mask  */


/* -------- EEPROM_EEBUF_u16 : (EEPROM Offset: 0x20) (R/W 16) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. -------- */
#define EEPROM_EEBUF_u16_RESETVALUE           _UINT16_(0x00)                                       /*  (EEPROM_EEBUF_u16) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used.  Reset Value */

#define EEPROM_EEBUF_u16_Msk                  _UINT16_(0x0000)                                     /* (EEPROM_EEBUF_u16) Register Mask  */


/* -------- EEPROM_EEBUF_u08 : (EEPROM Offset: 0x20) (R/W 8) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. -------- */
#define EEPROM_EEBUF_u08_RESETVALUE           _UINT8_(0x00)                                        /*  (EEPROM_EEBUF_u08) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used.  Reset Value */

#define EEPROM_EEBUF_u08_Msk                  _UINT8_(0x00)                                        /* (EEPROM_EEBUF_u08) Register Mask  */


/* EEPROM register offsets definitions */
#define EEPROM_MODE_REG_OFST           _UINT32_(0x00)      /* (EEPROM_MODE) EEPROM Mode Register Offset */
#define EEPROM_EXE_REG_OFST            _UINT32_(0x04)      /* (EEPROM_EXE) EEPROM Execute Register Offset */
#define EEPROM_STS_REG_OFST            _UINT32_(0x08)      /* (EEPROM_STS) EEPROM Status Register Offset */
#define EEPROM_IEN_REG_OFST            _UINT32_(0x0C)      /* (EEPROM_IEN) EEPROM Interrupt Enable Register Offset */
#define EEPROM_PSWD_REG_OFST           _UINT32_(0x10)      /* (EEPROM_PSWD) EEPROM Password Register Offset */
#define EEPROM_UNLOCK_REG_OFST         _UINT32_(0x14)      /* (EEPROM_UNLOCK) EEPROM Unlock Register Offset */
#define EEPROM_LOCK_REG_OFST           _UINT32_(0x18)      /* (EEPROM_LOCK) EEPROM Lock Register Offset */
#define EEPROM_RSVD1_REG_OFST          _UINT32_(0x1C)      /* (EEPROM_RSVD1) Reserved Offset */
#define EEPROM_EEBUF_u32_REG_OFST      _UINT32_(0x20)      /* (EEPROM_EEBUF_u32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_0_REG_OFST    _UINT32_(0x20)      /* (EEPROM_EEBUF_u32_0) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_1_REG_OFST    _UINT32_(0x24)      /* (EEPROM_EEBUF_u32_1) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_2_REG_OFST    _UINT32_(0x28)      /* (EEPROM_EEBUF_u32_2) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_3_REG_OFST    _UINT32_(0x2C)      /* (EEPROM_EEBUF_u32_3) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_4_REG_OFST    _UINT32_(0x30)      /* (EEPROM_EEBUF_u32_4) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_5_REG_OFST    _UINT32_(0x34)      /* (EEPROM_EEBUF_u32_5) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_6_REG_OFST    _UINT32_(0x38)      /* (EEPROM_EEBUF_u32_6) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u32_7_REG_OFST    _UINT32_(0x3C)      /* (EEPROM_EEBUF_u32_7) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_REG_OFST      _UINT32_(0x20)      /* (EEPROM_EEBUF_u16) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_0_REG_OFST    _UINT32_(0x20)      /* (EEPROM_EEBUF_u16_0) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_1_REG_OFST    _UINT32_(0x22)      /* (EEPROM_EEBUF_u16_1) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_2_REG_OFST    _UINT32_(0x24)      /* (EEPROM_EEBUF_u16_2) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_3_REG_OFST    _UINT32_(0x26)      /* (EEPROM_EEBUF_u16_3) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_4_REG_OFST    _UINT32_(0x28)      /* (EEPROM_EEBUF_u16_4) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_5_REG_OFST    _UINT32_(0x2A)      /* (EEPROM_EEBUF_u16_5) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_6_REG_OFST    _UINT32_(0x2C)      /* (EEPROM_EEBUF_u16_6) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_7_REG_OFST    _UINT32_(0x2E)      /* (EEPROM_EEBUF_u16_7) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_8_REG_OFST    _UINT32_(0x30)      /* (EEPROM_EEBUF_u16_8) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_9_REG_OFST    _UINT32_(0x32)      /* (EEPROM_EEBUF_u16_9) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_10_REG_OFST   _UINT32_(0x34)      /* (EEPROM_EEBUF_u16_10) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_11_REG_OFST   _UINT32_(0x36)      /* (EEPROM_EEBUF_u16_11) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_12_REG_OFST   _UINT32_(0x38)      /* (EEPROM_EEBUF_u16_12) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_13_REG_OFST   _UINT32_(0x3A)      /* (EEPROM_EEBUF_u16_13) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_14_REG_OFST   _UINT32_(0x3C)      /* (EEPROM_EEBUF_u16_14) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u16_15_REG_OFST   _UINT32_(0x3E)      /* (EEPROM_EEBUF_u16_15) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_REG_OFST      _UINT32_(0x20)      /* (EEPROM_EEBUF_u08) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_0_REG_OFST    _UINT32_(0x20)      /* (EEPROM_EEBUF_u08_0) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_1_REG_OFST    _UINT32_(0x21)      /* (EEPROM_EEBUF_u08_1) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_2_REG_OFST    _UINT32_(0x22)      /* (EEPROM_EEBUF_u08_2) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_3_REG_OFST    _UINT32_(0x23)      /* (EEPROM_EEBUF_u08_3) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_4_REG_OFST    _UINT32_(0x24)      /* (EEPROM_EEBUF_u08_4) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_5_REG_OFST    _UINT32_(0x25)      /* (EEPROM_EEBUF_u08_5) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_6_REG_OFST    _UINT32_(0x26)      /* (EEPROM_EEBUF_u08_6) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_7_REG_OFST    _UINT32_(0x27)      /* (EEPROM_EEBUF_u08_7) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_8_REG_OFST    _UINT32_(0x28)      /* (EEPROM_EEBUF_u08_8) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_9_REG_OFST    _UINT32_(0x29)      /* (EEPROM_EEBUF_u08_9) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_10_REG_OFST   _UINT32_(0x2A)      /* (EEPROM_EEBUF_u08_10) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_11_REG_OFST   _UINT32_(0x2B)      /* (EEPROM_EEBUF_u08_11) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_12_REG_OFST   _UINT32_(0x2C)      /* (EEPROM_EEBUF_u08_12) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_13_REG_OFST   _UINT32_(0x2D)      /* (EEPROM_EEBUF_u08_13) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_14_REG_OFST   _UINT32_(0x2E)      /* (EEPROM_EEBUF_u08_14) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_15_REG_OFST   _UINT32_(0x2F)      /* (EEPROM_EEBUF_u08_15) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_16_REG_OFST   _UINT32_(0x30)      /* (EEPROM_EEBUF_u08_16) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_17_REG_OFST   _UINT32_(0x31)      /* (EEPROM_EEBUF_u08_17) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_18_REG_OFST   _UINT32_(0x32)      /* (EEPROM_EEBUF_u08_18) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_19_REG_OFST   _UINT32_(0x33)      /* (EEPROM_EEBUF_u08_19) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_20_REG_OFST   _UINT32_(0x34)      /* (EEPROM_EEBUF_u08_20) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_21_REG_OFST   _UINT32_(0x35)      /* (EEPROM_EEBUF_u08_21) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_22_REG_OFST   _UINT32_(0x36)      /* (EEPROM_EEBUF_u08_22) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_23_REG_OFST   _UINT32_(0x37)      /* (EEPROM_EEBUF_u08_23) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_24_REG_OFST   _UINT32_(0x38)      /* (EEPROM_EEBUF_u08_24) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_25_REG_OFST   _UINT32_(0x39)      /* (EEPROM_EEBUF_u08_25) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_26_REG_OFST   _UINT32_(0x3A)      /* (EEPROM_EEBUF_u08_26) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_27_REG_OFST   _UINT32_(0x3B)      /* (EEPROM_EEBUF_u08_27) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_28_REG_OFST   _UINT32_(0x3C)      /* (EEPROM_EEBUF_u08_28) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_29_REG_OFST   _UINT32_(0x3D)      /* (EEPROM_EEBUF_u08_29) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_30_REG_OFST   _UINT32_(0x3E)      /* (EEPROM_EEBUF_u08_30) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */
#define EEPROM_EEBUF_u08_31_REG_OFST   _UINT32_(0x3F)      /* (EEPROM_EEBUF_u08_31) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. Offset */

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
  __I   uint32_t                       EEPROM_RSVD1;       /* Offset: 0x1C (R/   32) Reserved */
  union
  {
      __IO  uint16_t                       EEPROM_EEBUF_u16[16]; /* Offset: 0x20 (R/W  16) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
      __IO  uint8_t                        EEPROM_EEBUF_u08[32]; /* Offset: 0x20 (R/W  8) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
      __IO  uint32_t                       EEPROM_EEBUF_u32[8]; /* Offset: 0x20 (R/W  32) One byte of EEPROM Buffer Register. The Data buffer of 32 bytes is used to transfer data to and from the EEPROM fabric.\n     For WRITES, it must be written before the WRITE command is started. For READ STATUS and WRITE STATUS commands, only the\n     first byte (offset 0 in this register) is used. */
  };
} eeprom_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1705_EEPROM_COMPONENT_H_ */
