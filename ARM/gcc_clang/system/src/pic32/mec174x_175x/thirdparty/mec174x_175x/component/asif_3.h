/*
 * Component description for ASIF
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

/*  file generated from device description file (ATDF) version 2026-01-12T06:10:00Z  */
#ifndef _MEC175xB_ASIF_COMPONENT_H_
#define _MEC175xB_ASIF_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR ASIF                      */
/* ************************************************************************** */

/* -------- ASIF_HOST_BAL : (ASIF Offset: 0x00) (R/W 8) LPC BAL Register -------- */
#define ASIF_HOST_BAL_RESETVALUE              _UINT8_(0xE0)                                        /*  (ASIF_HOST_BAL) LPC BAL Register  Reset Value */

#define ASIF_HOST_BAL_LPC_BAL_Pos             _UINT8_(0)                                           /* (ASIF_HOST_BAL) Nominally, the low-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Position */
#define ASIF_HOST_BAL_LPC_BAL_Msk             (_UINT8_(0xFF) << ASIF_HOST_BAL_LPC_BAL_Pos)         /* (ASIF_HOST_BAL) Nominally, the low-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_HOST_BAL_LPC_BAL(value)          (ASIF_HOST_BAL_LPC_BAL_Msk & (_UINT8_(value) << ASIF_HOST_BAL_LPC_BAL_Pos)) /* Assignment of value for LPC_BAL in the ASIF_HOST_BAL register */
#define ASIF_HOST_BAL_Msk                     _UINT8_(0xFF)                                        /* (ASIF_HOST_BAL) Register Mask  */


/* -------- ASIF_HOST_BAH : (ASIF Offset: 0x01) (R/W 8) LPC BAH Register. -------- */
#define ASIF_HOST_BAH_RESETVALUE              _UINT8_(0x15)                                        /*  (ASIF_HOST_BAH) LPC BAH Register.  Reset Value */

#define ASIF_HOST_BAH_LPC_BAH_Pos             _UINT8_(0)                                           /* (ASIF_HOST_BAH) Nominally, the high-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Position */
#define ASIF_HOST_BAH_LPC_BAH_Msk             (_UINT8_(0xFF) << ASIF_HOST_BAH_LPC_BAH_Pos)         /* (ASIF_HOST_BAH) Nominally, the high-byte of the block's LPC base address. This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_HOST_BAH_LPC_BAH(value)          (ASIF_HOST_BAH_LPC_BAH_Msk & (_UINT8_(value) << ASIF_HOST_BAH_LPC_BAH_Pos)) /* Assignment of value for LPC_BAH in the ASIF_HOST_BAH register */
#define ASIF_HOST_BAH_Msk                     _UINT8_(0xFF)                                        /* (ASIF_HOST_BAH) Register Mask  */


/* -------- ASIF_SCRATCH : (ASIF Offset: 0x02) (R/W 8) Scratch 0 Register -------- */
#define ASIF_SCRATCH_RESETVALUE               _UINT8_(0x00)                                        /*  (ASIF_SCRATCH) Scratch 0 Register  Reset Value */

#define ASIF_SCRATCH_SCR_Pos                  _UINT8_(0)                                           /* (ASIF_SCRATCH) This field has no functionality other than storage. This register is aliased to EC-Only Register. Position */
#define ASIF_SCRATCH_SCR_Msk                  (_UINT8_(0xFF) << ASIF_SCRATCH_SCR_Pos)              /* (ASIF_SCRATCH) This field has no functionality other than storage. This register is aliased to EC-Only Register. Mask */
#define ASIF_SCRATCH_SCR(value)               (ASIF_SCRATCH_SCR_Msk & (_UINT8_(value) << ASIF_SCRATCH_SCR_Pos)) /* Assignment of value for SCR in the ASIF_SCRATCH register */
#define ASIF_SCRATCH_Msk                      _UINT8_(0xFF)                                        /* (ASIF_SCRATCH) Register Mask  */


/* -------- ASIF_HOST_AIXL : (ASIF Offset: 0x0C) (R/W 8) LPC AIXL Register -------- */
#define ASIF_HOST_AIXL_RESETVALUE             _UINT8_(0x00)                                        /*  (ASIF_HOST_AIXL) LPC AIXL Register  Reset Value */

#define ASIF_HOST_AIXL_LPC_IND_LOW_Pos        _UINT8_(0)                                           /* (ASIF_HOST_AIXL) Low-byte of the 10-bit index from the LPC interface. Position */
#define ASIF_HOST_AIXL_LPC_IND_LOW_Msk        (_UINT8_(0xFF) << ASIF_HOST_AIXL_LPC_IND_LOW_Pos)    /* (ASIF_HOST_AIXL) Low-byte of the 10-bit index from the LPC interface. Mask */
#define ASIF_HOST_AIXL_LPC_IND_LOW(value)     (ASIF_HOST_AIXL_LPC_IND_LOW_Msk & (_UINT8_(value) << ASIF_HOST_AIXL_LPC_IND_LOW_Pos)) /* Assignment of value for LPC_IND_LOW in the ASIF_HOST_AIXL register */
#define ASIF_HOST_AIXL_Msk                    _UINT8_(0xFF)                                        /* (ASIF_HOST_AIXL) Register Mask  */


/* -------- ASIF_HOST_AIXH : (ASIF Offset: 0x0D) (R/W 8) LPC AIXH Register -------- */
#define ASIF_HOST_AIXH_RESETVALUE             _UINT8_(0x00)                                        /*  (ASIF_HOST_AIXH) LPC AIXH Register  Reset Value */

#define ASIF_HOST_AIXH_LPC_IND_HI_Pos         _UINT8_(0)                                           /* (ASIF_HOST_AIXH) Most significant two bits of the 10-bit index from the LPC interface. Position */
#define ASIF_HOST_AIXH_LPC_IND_HI_Msk         (_UINT8_(0x3) << ASIF_HOST_AIXH_LPC_IND_HI_Pos)      /* (ASIF_HOST_AIXH) Most significant two bits of the 10-bit index from the LPC interface. Mask */
#define ASIF_HOST_AIXH_LPC_IND_HI(value)      (ASIF_HOST_AIXH_LPC_IND_HI_Msk & (_UINT8_(value) << ASIF_HOST_AIXH_LPC_IND_HI_Pos)) /* Assignment of value for LPC_IND_HI in the ASIF_HOST_AIXH register */
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE_Pos    _UINT8_(7)                                           /* (ASIF_HOST_AIXH) 1=Synchronous mode: the host would poll the LPC Status Register after issuing a command. When the LPC_IF_BUSY bit is      cleared, write data has been latched by the external IC or read data has been fetched into the LPC Data In Register.      0=Atomic access mode. LPC cycles to Data register will be blocked until current LPC request is serviced. Position */
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE_Msk    (_UINT8_(0x1) << ASIF_HOST_AIXH_LPC_ACCESS_MODE_Pos) /* (ASIF_HOST_AIXH) 1=Synchronous mode: the host would poll the LPC Status Register after issuing a command. When the LPC_IF_BUSY bit is      cleared, write data has been latched by the external IC or read data has been fetched into the LPC Data In Register.      0=Atomic access mode. LPC cycles to Data register will be blocked until current LPC request is serviced. Mask */
#define ASIF_HOST_AIXH_LPC_ACCESS_MODE(value) (ASIF_HOST_AIXH_LPC_ACCESS_MODE_Msk & (_UINT8_(value) << ASIF_HOST_AIXH_LPC_ACCESS_MODE_Pos)) /* Assignment of value for LPC_ACCESS_MODE in the ASIF_HOST_AIXH register */
#define ASIF_HOST_AIXH_Msk                    _UINT8_(0x83)                                        /* (ASIF_HOST_AIXH) Register Mask  */


/* -------- ASIF_HOST_DATA_IN : (ASIF Offset: 0x0E) ( R/ 8) LPC Data In Register -------- */
#define ASIF_HOST_DATA_IN_RESETVALUE          _UINT8_(0x00)                                        /*  (ASIF_HOST_DATA_IN) LPC Data In Register  Reset Value */

#define ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos     _UINT8_(0)                                           /* (ASIF_HOST_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with LPC Data Out Register.      After a read command is issued, software reads from this register when LPC_IF_BUSY='0' and LPC_OBF= 1. Position */
#define ASIF_HOST_DATA_IN_LPC_DATA_IN_Msk     (_UINT8_(0xFF) << ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos) /* (ASIF_HOST_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with LPC Data Out Register.      After a read command is issued, software reads from this register when LPC_IF_BUSY='0' and LPC_OBF= 1. Mask */
#define ASIF_HOST_DATA_IN_LPC_DATA_IN(value)  (ASIF_HOST_DATA_IN_LPC_DATA_IN_Msk & (_UINT8_(value) << ASIF_HOST_DATA_IN_LPC_DATA_IN_Pos)) /* Assignment of value for LPC_DATA_IN in the ASIF_HOST_DATA_IN register */
#define ASIF_HOST_DATA_IN_Msk                 _UINT8_(0xFF)                                        /* (ASIF_HOST_DATA_IN) Register Mask  */


/* -------- ASIF_HOST_DATA_OUT : (ASIF Offset: 0x0E) ( /W 8) LPC Data Out Register -------- */
#define ASIF_HOST_DATA_OUT_RESETVALUE         _UINT8_(0x00)                                        /*  (ASIF_HOST_DATA_OUT) LPC Data Out Register  Reset Value */

#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos   _UINT8_(0)                                           /* (ASIF_HOST_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with LPC Data In Register.      Writes to this register are ignored while LPC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Position */
#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Msk   (_UINT8_(0xFF) << ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos) /* (ASIF_HOST_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with LPC Data In Register.      Writes to this register are ignored while LPC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Mask */
#define ASIF_HOST_DATA_OUT_LPC_DATA_OUT(value) (ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Msk & (_UINT8_(value) << ASIF_HOST_DATA_OUT_LPC_DATA_OUT_Pos)) /* Assignment of value for LPC_DATA_OUT in the ASIF_HOST_DATA_OUT register */
#define ASIF_HOST_DATA_OUT_Msk                _UINT8_(0xFF)                                        /* (ASIF_HOST_DATA_OUT) Register Mask  */


/* -------- ASIF_HOST_STS : (ASIF Offset: 0x0F) (R/W 8) LPC Status Register -------- */
#define ASIF_HOST_STS_RESETVALUE              _UINT8_(0x00)                                        /*  (ASIF_HOST_STS) LPC Status Register  Reset Value */

#define ASIF_HOST_STS_EC_IF_BUSY_Pos          _UINT8_(0)                                           /* (ASIF_HOST_STS) EC Interface Busy. Set to 1 when the EC issues a read or write to the EC_DAT Register. Set to 0 when the SPI transfer      to the external ASIC that is triggered by the EC register access is completed. This is the same bit as EC_IF_BUSY in the EC Status Register. Position */
#define ASIF_HOST_STS_EC_IF_BUSY_Msk          (_UINT8_(0x1) << ASIF_HOST_STS_EC_IF_BUSY_Pos)       /* (ASIF_HOST_STS) EC Interface Busy. Set to 1 when the EC issues a read or write to the EC_DAT Register. Set to 0 when the SPI transfer      to the external ASIC that is triggered by the EC register access is completed. This is the same bit as EC_IF_BUSY in the EC Status Register. Mask */
#define ASIF_HOST_STS_EC_IF_BUSY(value)       (ASIF_HOST_STS_EC_IF_BUSY_Msk & (_UINT8_(value) << ASIF_HOST_STS_EC_IF_BUSY_Pos)) /* Assignment of value for EC_IF_BUSY in the ASIF_HOST_STS register */
#define ASIF_HOST_STS_LPC_IF_BUSY_Pos         _UINT8_(1)                                           /* (ASIF_HOST_STS) LPC Interface Busy, also known as Host Command in Progress. The bit is set to 1 when the Host issues a command to the LPC      interface, by either reading from the LPC Data In Register or writing to the LPC Data Out Register. The bit is cleared to 0 when the      corresponding SPI transfer to the external IC is completed. This is the same bit as LPC_IF_BUSY in the EC Status Register. Position */
#define ASIF_HOST_STS_LPC_IF_BUSY_Msk         (_UINT8_(0x1) << ASIF_HOST_STS_LPC_IF_BUSY_Pos)      /* (ASIF_HOST_STS) LPC Interface Busy, also known as Host Command in Progress. The bit is set to 1 when the Host issues a command to the LPC      interface, by either reading from the LPC Data In Register or writing to the LPC Data Out Register. The bit is cleared to 0 when the      corresponding SPI transfer to the external IC is completed. This is the same bit as LPC_IF_BUSY in the EC Status Register. Mask */
#define ASIF_HOST_STS_LPC_IF_BUSY(value)      (ASIF_HOST_STS_LPC_IF_BUSY_Msk & (_UINT8_(value) << ASIF_HOST_STS_LPC_IF_BUSY_Pos)) /* Assignment of value for LPC_IF_BUSY in the ASIF_HOST_STS register */
#define ASIF_HOST_STS_LPC_OBF_Pos             _UINT8_(2)                                           /* (ASIF_HOST_STS) LPC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the LPC Data In Register.      Cleared after the ASIF returns read data to the host. This register is aliased to EC-Only Register. Position */
#define ASIF_HOST_STS_LPC_OBF_Msk             (_UINT8_(0x1) << ASIF_HOST_STS_LPC_OBF_Pos)          /* (ASIF_HOST_STS) LPC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the LPC Data In Register.      Cleared after the ASIF returns read data to the host. This register is aliased to EC-Only Register. Mask */
#define ASIF_HOST_STS_LPC_OBF(value)          (ASIF_HOST_STS_LPC_OBF_Msk & (_UINT8_(value) << ASIF_HOST_STS_LPC_OBF_Pos)) /* Assignment of value for LPC_OBF in the ASIF_HOST_STS register */
#define ASIF_HOST_STS_LPC_IBF_Pos             _UINT8_(3)                                           /* (ASIF_HOST_STS) LPC Input Buffer Full. This bit is set to 1 after the host issues a write command. The bit is reset to 0 when the SPI write      transfer to the external IC has completed. Position */
#define ASIF_HOST_STS_LPC_IBF_Msk             (_UINT8_(0x1) << ASIF_HOST_STS_LPC_IBF_Pos)          /* (ASIF_HOST_STS) LPC Input Buffer Full. This bit is set to 1 after the host issues a write command. The bit is reset to 0 when the SPI write      transfer to the external IC has completed. Mask */
#define ASIF_HOST_STS_LPC_IBF(value)          (ASIF_HOST_STS_LPC_IBF_Msk & (_UINT8_(value) << ASIF_HOST_STS_LPC_IBF_Pos)) /* Assignment of value for LPC_IBF in the ASIF_HOST_STS register */
#define ASIF_HOST_STS_Msk                     _UINT8_(0x0F)                                        /* (ASIF_HOST_STS) Register Mask  */


/* -------- ASIF_EC_AIXL : (ASIF Offset: 0x100) (R/W 8) EC AIXL Register -------- */
#define ASIF_EC_AIXL_RESETVALUE               _UINT8_(0x00)                                        /*  (ASIF_EC_AIXL) EC AIXL Register  Reset Value */

#define ASIF_EC_AIXL_IND_LOW_Pos              _UINT8_(0)                                           /* (ASIF_EC_AIXL) Low-byte of the 10-bit index from the EC interface. Position */
#define ASIF_EC_AIXL_IND_LOW_Msk              (_UINT8_(0xFF) << ASIF_EC_AIXL_IND_LOW_Pos)          /* (ASIF_EC_AIXL) Low-byte of the 10-bit index from the EC interface. Mask */
#define ASIF_EC_AIXL_IND_LOW(value)           (ASIF_EC_AIXL_IND_LOW_Msk & (_UINT8_(value) << ASIF_EC_AIXL_IND_LOW_Pos)) /* Assignment of value for IND_LOW in the ASIF_EC_AIXL register */
#define ASIF_EC_AIXL_Msk                      _UINT8_(0xFF)                                        /* (ASIF_EC_AIXL) Register Mask  */


/* -------- ASIF_EC_AIXH : (ASIF Offset: 0x101) (R/W 8) EC AIXH Register -------- */
#define ASIF_EC_AIXH_RESETVALUE               _UINT8_(0x00)                                        /*  (ASIF_EC_AIXH) EC AIXH Register  Reset Value */

#define ASIF_EC_AIXH_EC_IND_HI_Pos            _UINT8_(0)                                           /* (ASIF_EC_AIXH) Most significant two bits of the 10-bit index from the EC interface. Position */
#define ASIF_EC_AIXH_EC_IND_HI_Msk            (_UINT8_(0x3) << ASIF_EC_AIXH_EC_IND_HI_Pos)         /* (ASIF_EC_AIXH) Most significant two bits of the 10-bit index from the EC interface. Mask */
#define ASIF_EC_AIXH_EC_IND_HI(value)         (ASIF_EC_AIXH_EC_IND_HI_Msk & (_UINT8_(value) << ASIF_EC_AIXH_EC_IND_HI_Pos)) /* Assignment of value for EC_IND_HI in the ASIF_EC_AIXH register */
#define ASIF_EC_AIXH_EC_ACCESS_MODE_Pos       _UINT8_(7)                                           /* (ASIF_EC_AIXH) 0: Atomic access mode. EC cycles to Data register will be blocked until current LPC request is serviced      1: Synchronous mode: EC polls the EC Status Register after issuing a command. When EC-IF Busy bit is cleared, write data has      been latched by the external IC or read data has been fetched into the EC Data In Register. Position */
#define ASIF_EC_AIXH_EC_ACCESS_MODE_Msk       (_UINT8_(0x1) << ASIF_EC_AIXH_EC_ACCESS_MODE_Pos)    /* (ASIF_EC_AIXH) 0: Atomic access mode. EC cycles to Data register will be blocked until current LPC request is serviced      1: Synchronous mode: EC polls the EC Status Register after issuing a command. When EC-IF Busy bit is cleared, write data has      been latched by the external IC or read data has been fetched into the EC Data In Register. Mask */
#define ASIF_EC_AIXH_EC_ACCESS_MODE(value)    (ASIF_EC_AIXH_EC_ACCESS_MODE_Msk & (_UINT8_(value) << ASIF_EC_AIXH_EC_ACCESS_MODE_Pos)) /* Assignment of value for EC_ACCESS_MODE in the ASIF_EC_AIXH register */
#define ASIF_EC_AIXH_Msk                      _UINT8_(0x83)                                        /* (ASIF_EC_AIXH) Register Mask  */


/* -------- ASIF_EC_DATA_IN : (ASIF Offset: 0x102) ( R/ 8) EC Data In Register -------- */
#define ASIF_EC_DATA_IN_RESETVALUE            _UINT8_(0x00)                                        /*  (ASIF_EC_DATA_IN) EC Data In Register  Reset Value */

#define ASIF_EC_DATA_IN_DATA_Pos              _UINT8_(0)                                           /* (ASIF_EC_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with EC Data Out Register.      After a read command is issued, software reads from this register when EC_IF_BUSY='0' and EC_OBF= 1. Position */
#define ASIF_EC_DATA_IN_DATA_Msk              (_UINT8_(0xFF) << ASIF_EC_DATA_IN_DATA_Pos)          /* (ASIF_EC_DATA_IN) This register contains data read from the external ASIC. This register shares an offset with EC Data Out Register.      After a read command is issued, software reads from this register when EC_IF_BUSY='0' and EC_OBF= 1. Mask */
#define ASIF_EC_DATA_IN_DATA(value)           (ASIF_EC_DATA_IN_DATA_Msk & (_UINT8_(value) << ASIF_EC_DATA_IN_DATA_Pos)) /* Assignment of value for DATA in the ASIF_EC_DATA_IN register */
#define ASIF_EC_DATA_IN_Msk                   _UINT8_(0xFF)                                        /* (ASIF_EC_DATA_IN) Register Mask  */


/* -------- ASIF_EC_DATA_OUT : (ASIF Offset: 0x102) ( /W 8) EC Data Out Register -------- */
#define ASIF_EC_DATA_OUT_RESETVALUE           _UINT8_(0x00)                                        /*  (ASIF_EC_DATA_OUT) EC Data Out Register  Reset Value */

#define ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos      _UINT8_(0)                                           /* (ASIF_EC_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with EC Data In Register.      Writes to this register are ignored while EC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Position */
#define ASIF_EC_DATA_OUT_EC_DATA_OUT_Msk      (_UINT8_(0xFF) << ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos)  /* (ASIF_EC_DATA_OUT) This register contains write data targeting the external ASIC. This register shares an offset with EC Data In Register.      Writes to this register are ignored while EC_IF_BUSY is 1, i.e., until write data has been transferred to the external IC over SPI. Mask */
#define ASIF_EC_DATA_OUT_EC_DATA_OUT(value)   (ASIF_EC_DATA_OUT_EC_DATA_OUT_Msk & (_UINT8_(value) << ASIF_EC_DATA_OUT_EC_DATA_OUT_Pos)) /* Assignment of value for EC_DATA_OUT in the ASIF_EC_DATA_OUT register */
#define ASIF_EC_DATA_OUT_Msk                  _UINT8_(0xFF)                                        /* (ASIF_EC_DATA_OUT) Register Mask  */


/* -------- ASIF_EC_STS : (ASIF Offset: 0x103) (R/W 8) EC Status Register -------- */
#define ASIF_EC_STS_RESETVALUE                _UINT8_(0x00)                                        /*  (ASIF_EC_STS) EC Status Register  Reset Value */

#define ASIF_EC_STS_LPC_IF_BUSY_Pos           _UINT8_(0)                                           /* (ASIF_EC_STS) This bit is set to 1 when the Host issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when      the corresponding SPI transfer to the external IC is completed. This bit is the same as the LPC_IF_BUSY bit in the LPC Status Register. Position */
#define ASIF_EC_STS_LPC_IF_BUSY_Msk           (_UINT8_(0x1) << ASIF_EC_STS_LPC_IF_BUSY_Pos)        /* (ASIF_EC_STS) This bit is set to 1 when the Host issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when      the corresponding SPI transfer to the external IC is completed. This bit is the same as the LPC_IF_BUSY bit in the LPC Status Register. Mask */
#define ASIF_EC_STS_LPC_IF_BUSY(value)        (ASIF_EC_STS_LPC_IF_BUSY_Msk & (_UINT8_(value) << ASIF_EC_STS_LPC_IF_BUSY_Pos)) /* Assignment of value for LPC_IF_BUSY in the ASIF_EC_STS register */
#define ASIF_EC_STS_EC_IF_BUSY_Pos            _UINT8_(1)                                           /* (ASIF_EC_STS) This bit is set to 1 when the EC issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when the      corresponding SPI transfer to the external IC is completed. This bit is the same as EC_IF_BUSY in the LPC Status Register. Position */
#define ASIF_EC_STS_EC_IF_BUSY_Msk            (_UINT8_(0x1) << ASIF_EC_STS_EC_IF_BUSY_Pos)         /* (ASIF_EC_STS) This bit is set to 1 when the EC issues a command to the Auxiliary SPI Interface. This bit is cleared to 0 when the      corresponding SPI transfer to the external IC is completed. This bit is the same as EC_IF_BUSY in the LPC Status Register. Mask */
#define ASIF_EC_STS_EC_IF_BUSY(value)         (ASIF_EC_STS_EC_IF_BUSY_Msk & (_UINT8_(value) << ASIF_EC_STS_EC_IF_BUSY_Pos)) /* Assignment of value for EC_IF_BUSY in the ASIF_EC_STS register */
#define ASIF_EC_STS_EC_OBF_Pos                _UINT8_(2)                                           /* (ASIF_EC_STS) EC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the EC Data In Register.      This bit is cleared to 0 after the register has been read. Position */
#define ASIF_EC_STS_EC_OBF_Msk                (_UINT8_(0x1) << ASIF_EC_STS_EC_OBF_Pos)             /* (ASIF_EC_STS) EC Output Buffer Full. This bit is set to 1 after read data from the external IC has been latched into the EC Data In Register.      This bit is cleared to 0 after the register has been read. Mask */
#define ASIF_EC_STS_EC_OBF(value)             (ASIF_EC_STS_EC_OBF_Msk & (_UINT8_(value) << ASIF_EC_STS_EC_OBF_Pos)) /* Assignment of value for EC_OBF in the ASIF_EC_STS register */
#define ASIF_EC_STS_EC_IBF_Pos                _UINT8_(3)                                           /* (ASIF_EC_STS) EC Input Buffer Full. This bit is set to 1 when the EC issues a write command to the Auxiliary SPI Interface.      This bit is cleared to 0 after transfer to the external IC has completed. Position */
#define ASIF_EC_STS_EC_IBF_Msk                (_UINT8_(0x1) << ASIF_EC_STS_EC_IBF_Pos)             /* (ASIF_EC_STS) EC Input Buffer Full. This bit is set to 1 when the EC issues a write command to the Auxiliary SPI Interface.      This bit is cleared to 0 after transfer to the external IC has completed. Mask */
#define ASIF_EC_STS_EC_IBF(value)             (ASIF_EC_STS_EC_IBF_Msk & (_UINT8_(value) << ASIF_EC_STS_EC_IBF_Pos)) /* Assignment of value for EC_IBF in the ASIF_EC_STS register */
#define ASIF_EC_STS_EC_TX_DONE_Pos            _UINT8_(4)                                           /* (ASIF_EC_STS) EC Transmission Done. This bit is set to 1 when a write transfer to the external IC is completed. It is cleared when it is written with a 0. Position */
#define ASIF_EC_STS_EC_TX_DONE_Msk            (_UINT8_(0x1) << ASIF_EC_STS_EC_TX_DONE_Pos)         /* (ASIF_EC_STS) EC Transmission Done. This bit is set to 1 when a write transfer to the external IC is completed. It is cleared when it is written with a 0. Mask */
#define ASIF_EC_STS_EC_TX_DONE(value)         (ASIF_EC_STS_EC_TX_DONE_Msk & (_UINT8_(value) << ASIF_EC_STS_EC_TX_DONE_Pos)) /* Assignment of value for EC_TX_DONE in the ASIF_EC_STS register */
#define ASIF_EC_STS_Msk                       _UINT8_(0x1F)                                        /* (ASIF_EC_STS) Register Mask  */


/* -------- ASIF_EC_BAL : (ASIF Offset: 0x104) (R/W 8) EC BAL Register -------- */
#define ASIF_EC_BAL_RESETVALUE                _UINT8_(0xE0)                                        /*  (ASIF_EC_BAL) EC BAL Register  Reset Value */

#define ASIF_EC_BAL_LPC_BAL_Pos               _UINT8_(0)                                           /* (ASIF_EC_BAL) Nominally, the low-byte of the block's LPC base address. This register is a writable alias of the LPC BAL Register.      This register has no function. It is provided for legacy reasons. Position */
#define ASIF_EC_BAL_LPC_BAL_Msk               (_UINT8_(0xFF) << ASIF_EC_BAL_LPC_BAL_Pos)           /* (ASIF_EC_BAL) Nominally, the low-byte of the block's LPC base address. This register is a writable alias of the LPC BAL Register.      This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_EC_BAL_LPC_BAL(value)            (ASIF_EC_BAL_LPC_BAL_Msk & (_UINT8_(value) << ASIF_EC_BAL_LPC_BAL_Pos)) /* Assignment of value for LPC_BAL in the ASIF_EC_BAL register */
#define ASIF_EC_BAL_Msk                       _UINT8_(0xFF)                                        /* (ASIF_EC_BAL) Register Mask  */


/* -------- ASIF_EC_BAH : (ASIF Offset: 0x105) (R/W 8) EC BAH Register. -------- */
#define ASIF_EC_BAH_RESETVALUE                _UINT8_(0x15)                                        /*  (ASIF_EC_BAH) EC BAH Register.  Reset Value */

#define ASIF_EC_BAH_LPC_BAH_Pos               _UINT8_(0)                                           /* (ASIF_EC_BAH) Nominally, the high-byte of the block's LPC base address. This register is a writable alias of the LPC BAH Register.      This register has no function. It is provided for legacy reasons. Position */
#define ASIF_EC_BAH_LPC_BAH_Msk               (_UINT8_(0xFF) << ASIF_EC_BAH_LPC_BAH_Pos)           /* (ASIF_EC_BAH) Nominally, the high-byte of the block's LPC base address. This register is a writable alias of the LPC BAH Register.      This register has no function. It is provided for legacy reasons. Mask */
#define ASIF_EC_BAH_LPC_BAH(value)            (ASIF_EC_BAH_LPC_BAH_Msk & (_UINT8_(value) << ASIF_EC_BAH_LPC_BAH_Pos)) /* Assignment of value for LPC_BAH in the ASIF_EC_BAH register */
#define ASIF_EC_BAH_Msk                       _UINT8_(0xFF)                                        /* (ASIF_EC_BAH) Register Mask  */


/* -------- ASIF_EC_IEN : (ASIF Offset: 0x110) (R/W 32) EC Interrupt Enable Register -------- */
#define ASIF_EC_IEN_RESETVALUE                _UINT32_(0x00)                                       /*  (ASIF_EC_IEN) EC Interrupt Enable Register  Reset Value */

#define ASIF_EC_IEN_EC_CMDDONE_IE_Pos         _UINT32_(4)                                          /* (ASIF_EC_IEN) EC Command Done Interrupt Enable.      1=Enable interrupt when the transaction to the external IC is complete (when the status bit EC_CMD_DONE is 1)      0=Command Done interrupts disabled. Position */
#define ASIF_EC_IEN_EC_CMDDONE_IE_Msk         (_UINT32_(0x1) << ASIF_EC_IEN_EC_CMDDONE_IE_Pos)     /* (ASIF_EC_IEN) EC Command Done Interrupt Enable.      1=Enable interrupt when the transaction to the external IC is complete (when the status bit EC_CMD_DONE is 1)      0=Command Done interrupts disabled. Mask */
#define ASIF_EC_IEN_EC_CMDDONE_IE(value)      (ASIF_EC_IEN_EC_CMDDONE_IE_Msk & (_UINT32_(value) << ASIF_EC_IEN_EC_CMDDONE_IE_Pos)) /* Assignment of value for EC_CMDDONE_IE in the ASIF_EC_IEN register */
#define ASIF_EC_IEN_RD_DONE_IE_Pos            _UINT32_(5)                                          /* (ASIF_EC_IEN) Read Done Interrupt Enable.      1=Enable interrupt when read data from the external IC is available for the EC (when the status bit EC_RD_DONE is 1)      0=Read Done interrupts disabled Position */
#define ASIF_EC_IEN_RD_DONE_IE_Msk            (_UINT32_(0x1) << ASIF_EC_IEN_RD_DONE_IE_Pos)        /* (ASIF_EC_IEN) Read Done Interrupt Enable.      1=Enable interrupt when read data from the external IC is available for the EC (when the status bit EC_RD_DONE is 1)      0=Read Done interrupts disabled Mask */
#define ASIF_EC_IEN_RD_DONE_IE(value)         (ASIF_EC_IEN_RD_DONE_IE_Msk & (_UINT32_(value) << ASIF_EC_IEN_RD_DONE_IE_Pos)) /* Assignment of value for RD_DONE_IE in the ASIF_EC_IEN register */
#define ASIF_EC_IEN_WR_DONE_IE_Pos            _UINT32_(6)                                          /* (ASIF_EC_IEN) Write Done Interrupt Enable.      1=Enable interrupt when transfer of write data to the external IC is complete (when the status bit EC_WR_DONE is 1)      0=Write Done interrupts disabled. Position */
#define ASIF_EC_IEN_WR_DONE_IE_Msk            (_UINT32_(0x1) << ASIF_EC_IEN_WR_DONE_IE_Pos)        /* (ASIF_EC_IEN) Write Done Interrupt Enable.      1=Enable interrupt when transfer of write data to the external IC is complete (when the status bit EC_WR_DONE is 1)      0=Write Done interrupts disabled. Mask */
#define ASIF_EC_IEN_WR_DONE_IE(value)         (ASIF_EC_IEN_WR_DONE_IE_Msk & (_UINT32_(value) << ASIF_EC_IEN_WR_DONE_IE_Pos)) /* Assignment of value for WR_DONE_IE in the ASIF_EC_IEN register */
#define ASIF_EC_IEN_TIMEOUT_IE_Pos            _UINT32_(7)                                          /* (ASIF_EC_IEN) Timeout Interrupt Enable.      1=Enable interrupt when Timeout Counter expires      0=Timeout interrupts disabled. Position */
#define ASIF_EC_IEN_TIMEOUT_IE_Msk            (_UINT32_(0x1) << ASIF_EC_IEN_TIMEOUT_IE_Pos)        /* (ASIF_EC_IEN) Timeout Interrupt Enable.      1=Enable interrupt when Timeout Counter expires      0=Timeout interrupts disabled. Mask */
#define ASIF_EC_IEN_TIMEOUT_IE(value)         (ASIF_EC_IEN_TIMEOUT_IE_Msk & (_UINT32_(value) << ASIF_EC_IEN_TIMEOUT_IE_Pos)) /* Assignment of value for TIMEOUT_IE in the ASIF_EC_IEN register */
#define ASIF_EC_IEN_Msk                       _UINT32_(0x000000F0)                                 /* (ASIF_EC_IEN) Register Mask  */


/* -------- ASIF_EC_ISTS : (ASIF Offset: 0x114) (R/W 32) EC Interrupt Status Register -------- */
#define ASIF_EC_ISTS_RESETVALUE               _UINT32_(0x00)                                       /*  (ASIF_EC_ISTS) EC Interrupt Status Register  Reset Value */

#define ASIF_EC_ISTS_CMD_DONE_Pos             _UINT32_(4)                                          /* (ASIF_EC_ISTS) EC Command Done Status. This bit is set to 1 when the SPI transfer to service an EC command to the external IC, either read or write,      has completed. This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_CMD_DONE_Msk             (_UINT32_(0x1) << ASIF_EC_ISTS_CMD_DONE_Pos)         /* (ASIF_EC_ISTS) EC Command Done Status. This bit is set to 1 when the SPI transfer to service an EC command to the external IC, either read or write,      has completed. This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_CMD_DONE(value)          (ASIF_EC_ISTS_CMD_DONE_Msk & (_UINT32_(value) << ASIF_EC_ISTS_CMD_DONE_Pos)) /* Assignment of value for CMD_DONE in the ASIF_EC_ISTS register */
#define ASIF_EC_ISTS_RD_DONE_Pos              _UINT32_(5)                                          /* (ASIF_EC_ISTS) Read Done Status.This bit is set to 1 when the external IC returns data to the EC as a result of an EC read command.      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_RD_DONE_Msk              (_UINT32_(0x1) << ASIF_EC_ISTS_RD_DONE_Pos)          /* (ASIF_EC_ISTS) Read Done Status.This bit is set to 1 when the external IC returns data to the EC as a result of an EC read command.      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_RD_DONE(value)           (ASIF_EC_ISTS_RD_DONE_Msk & (_UINT32_(value) << ASIF_EC_ISTS_RD_DONE_Pos)) /* Assignment of value for RD_DONE in the ASIF_EC_ISTS register */
#define ASIF_EC_ISTS_WR_DONE_Pos              _UINT32_(6)                                          /* (ASIF_EC_ISTS) Write Done Status.This bit is set to 1 when EC write data has been transfered to the external IC (when EC_IF_BUSY is cleared).      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_WR_DONE_Msk              (_UINT32_(0x1) << ASIF_EC_ISTS_WR_DONE_Pos)          /* (ASIF_EC_ISTS) Write Done Status.This bit is set to 1 when EC write data has been transfered to the external IC (when EC_IF_BUSY is cleared).      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_WR_DONE(value)           (ASIF_EC_ISTS_WR_DONE_Msk & (_UINT32_(value) << ASIF_EC_ISTS_WR_DONE_Pos)) /* Assignment of value for WR_DONE in the ASIF_EC_ISTS register */
#define ASIF_EC_ISTS_LOCKED_TO_Pos            _UINT32_(7)                                          /* (ASIF_EC_ISTS) Locked Timeout. This bit is set to 1 when the Timeout Counter Register counts down to 0, indicating the Auxiliary Serial Interface is reset due to a time-out event.      Although this bit is cleared to 0 on a Soft Reset that is generated by a write to the SOFT_RESET bit, it is not cleared if the Soft Reset is generated by a time-out event.      This bit is cleared when written with a 1. Writes of a 0 have no effect. Position */
#define ASIF_EC_ISTS_LOCKED_TO_Msk            (_UINT32_(0x1) << ASIF_EC_ISTS_LOCKED_TO_Pos)        /* (ASIF_EC_ISTS) Locked Timeout. This bit is set to 1 when the Timeout Counter Register counts down to 0, indicating the Auxiliary Serial Interface is reset due to a time-out event.      Although this bit is cleared to 0 on a Soft Reset that is generated by a write to the SOFT_RESET bit, it is not cleared if the Soft Reset is generated by a time-out event.      This bit is cleared when written with a 1. Writes of a 0 have no effect. Mask */
#define ASIF_EC_ISTS_LOCKED_TO(value)         (ASIF_EC_ISTS_LOCKED_TO_Msk & (_UINT32_(value) << ASIF_EC_ISTS_LOCKED_TO_Pos)) /* Assignment of value for LOCKED_TO in the ASIF_EC_ISTS register */
#define ASIF_EC_ISTS_Msk                      _UINT32_(0x000000F0)                                 /* (ASIF_EC_ISTS) Register Mask  */


/* -------- ASIF_EC_TMOUT_CNTR : (ASIF Offset: 0x118) (R/W 32) Timeout Counter Register. -------- */
#define ASIF_EC_TMOUT_CNTR_RESETVALUE         _UINT32_(0xFF)                                       /*  (ASIF_EC_TMOUT_CNTR) Timeout Counter Register.  Reset Value */

#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos    _UINT32_(0)                                          /* (ASIF_EC_TMOUT_CNTR) Timeout period in number of 100KHz cycles -1. Reads return the current count value. Position */
#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Msk    (_UINT32_(0xFF) << ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos) /* (ASIF_EC_TMOUT_CNTR) Timeout period in number of 100KHz cycles -1. Reads return the current count value. Mask */
#define ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT(value) (ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Msk & (_UINT32_(value) << ASIF_EC_TMOUT_CNTR_TIMEOUT_CNT_Pos)) /* Assignment of value for TIMEOUT_CNT in the ASIF_EC_TMOUT_CNTR register */
#define ASIF_EC_TMOUT_CNTR_Msk                _UINT32_(0x000000FF)                                 /* (ASIF_EC_TMOUT_CNTR) Register Mask  */


/* -------- ASIF_EC_BLK_CFG : (ASIF Offset: 0x120) (R/W 32) Block Configuration Register -------- */
#define ASIF_EC_BLK_CFG_RESETVALUE            _UINT32_(0x00)                                       /*  (ASIF_EC_BLK_CFG) Block Configuration Register  Reset Value */

#define ASIF_EC_BLK_CFG_ACT_Pos               _UINT32_(0)                                          /* (ASIF_EC_BLK_CFG) 1=Block is operational      0=Block is disabled. Clocks are gated to conserve power and output signals are set to their inactive state. The block must finish all      outstanding transactions on both SPI and LPC/EC logical interfaces before it can gate off internal clocks. Position */
#define ASIF_EC_BLK_CFG_ACT_Msk               (_UINT32_(0x1) << ASIF_EC_BLK_CFG_ACT_Pos)           /* (ASIF_EC_BLK_CFG) 1=Block is operational      0=Block is disabled. Clocks are gated to conserve power and output signals are set to their inactive state. The block must finish all      outstanding transactions on both SPI and LPC/EC logical interfaces before it can gate off internal clocks. Mask */
#define ASIF_EC_BLK_CFG_ACT(value)            (ASIF_EC_BLK_CFG_ACT_Msk & (_UINT32_(value) << ASIF_EC_BLK_CFG_ACT_Pos)) /* Assignment of value for ACT in the ASIF_EC_BLK_CFG register */
#define ASIF_EC_BLK_CFG_SOFT_RST_Pos          _UINT32_(1)                                          /* (ASIF_EC_BLK_CFG) Set to 1 to issue a soft reset to the block. Soft reset has similar effect as a hardware power-on reset except that register      settings other than status bits remain unchanged. This bit is self-clearing. The interface bus signals after a soft reset are as follows:      SPI_CS# is de-asserted high; SPI clock is low; SPI_MOSI is high after POR and retains its bus value when Soft Reset is asserted; SPI_MISO is input. Position */
#define ASIF_EC_BLK_CFG_SOFT_RST_Msk          (_UINT32_(0x1) << ASIF_EC_BLK_CFG_SOFT_RST_Pos)      /* (ASIF_EC_BLK_CFG) Set to 1 to issue a soft reset to the block. Soft reset has similar effect as a hardware power-on reset except that register      settings other than status bits remain unchanged. This bit is self-clearing. The interface bus signals after a soft reset are as follows:      SPI_CS# is de-asserted high; SPI clock is low; SPI_MOSI is high after POR and retains its bus value when Soft Reset is asserted; SPI_MISO is input. Mask */
#define ASIF_EC_BLK_CFG_SOFT_RST(value)       (ASIF_EC_BLK_CFG_SOFT_RST_Msk & (_UINT32_(value) << ASIF_EC_BLK_CFG_SOFT_RST_Pos)) /* Assignment of value for SOFT_RST in the ASIF_EC_BLK_CFG register */
#define ASIF_EC_BLK_CFG_Msk                   _UINT32_(0x00000003)                                 /* (ASIF_EC_BLK_CFG) Register Mask  */


/* -------- ASIF_EC_SPI_CLK_GEN : (ASIF Offset: 0x130) (R/W 32) SPI Clock Generator Register. -------- */
#define ASIF_EC_SPI_CLK_GEN_RESETVALUE        _UINT32_(0x07)                                       /*  (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Register.  Reset Value */

#define ASIF_EC_SPI_CLK_GEN_PRELD_Pos         _UINT32_(0)                                          /* (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Preload value. Position */
#define ASIF_EC_SPI_CLK_GEN_PRELD_Msk         (_UINT32_(0x3F) << ASIF_EC_SPI_CLK_GEN_PRELD_Pos)    /* (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Preload value. Mask */
#define ASIF_EC_SPI_CLK_GEN_PRELD(value)      (ASIF_EC_SPI_CLK_GEN_PRELD_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_GEN_PRELD_Pos)) /* Assignment of value for PRELD in the ASIF_EC_SPI_CLK_GEN register */
#define ASIF_EC_SPI_CLK_GEN_Msk               _UINT32_(0x0000003F)                                 /* (ASIF_EC_SPI_CLK_GEN) Register Mask  */


/* -------- ASIF_EC_SPI_CTRL : (ASIF Offset: 0x134) (R/W 32) SPI Control Register -------- */
#define ASIF_EC_SPI_CTRL_RESETVALUE           _UINT32_(0x02)                                       /*  (ASIF_EC_SPI_CTRL) SPI Control Register  Reset Value */

#define ASIF_EC_SPI_CTRL_LSBF_Pos             _UINT32_(0)                                          /* (ASIF_EC_SPI_CTRL) Least Significant Bit First. 1= The data is transferred in LSB-first order.      0= The data is transferred in MSB-first order. (default). Position */
#define ASIF_EC_SPI_CTRL_LSBF_Msk             (_UINT32_(0x1) << ASIF_EC_SPI_CTRL_LSBF_Pos)         /* (ASIF_EC_SPI_CTRL) Least Significant Bit First. 1= The data is transferred in LSB-first order.      0= The data is transferred in MSB-first order. (default). Mask */
#define ASIF_EC_SPI_CTRL_LSBF(value)          (ASIF_EC_SPI_CTRL_LSBF_Msk & (_UINT32_(value) << ASIF_EC_SPI_CTRL_LSBF_Pos)) /* Assignment of value for LSBF in the ASIF_EC_SPI_CTRL register */
#define ASIF_EC_SPI_CTRL_BIOEN_Pos            _UINT32_(1)                                          /* (ASIF_EC_SPI_CTRL) Bidirectional Output Enable control. When the SPI is configured for Half Duplex mode or Dual Mode the SPDOUT pin operates as a      bidirectional signal. The BIOEN bit is used by the internal DIRECTION bit to control the direction of the SPDOUT buffers. The direction of the      buffer is never changed while a byte is being transmitted.      1=The SPDOUT_Direction signal configures the SPDOUT signal as an output.      0=The SPDOUT_Direction signal configures the SPDOUT signal as an input.      If the SPIMODE bit is configured for Full Duplex mode the BIOEN bit must be set to 1 to configure the SPI_MOSI signal as an output. Although      the design supports back-to-back transmissions even when the direction of the buffer is changed, it is the software's responsibility to avoid      collisions on the SPI_MOSI signal. The design has been implemented to support a 0 second (max) turnaround (TAR) time. If TAR greater than zero is      required, the software must wait for the transmission in one direction to complete before writing the TX_DATA register to start sending/receiving in the opposite direction. Position */
#define ASIF_EC_SPI_CTRL_BIOEN_Msk            (_UINT32_(0x1) << ASIF_EC_SPI_CTRL_BIOEN_Pos)        /* (ASIF_EC_SPI_CTRL) Bidirectional Output Enable control. When the SPI is configured for Half Duplex mode or Dual Mode the SPDOUT pin operates as a      bidirectional signal. The BIOEN bit is used by the internal DIRECTION bit to control the direction of the SPDOUT buffers. The direction of the      buffer is never changed while a byte is being transmitted.      1=The SPDOUT_Direction signal configures the SPDOUT signal as an output.      0=The SPDOUT_Direction signal configures the SPDOUT signal as an input.      If the SPIMODE bit is configured for Full Duplex mode the BIOEN bit must be set to 1 to configure the SPI_MOSI signal as an output. Although      the design supports back-to-back transmissions even when the direction of the buffer is changed, it is the software's responsibility to avoid      collisions on the SPI_MOSI signal. The design has been implemented to support a 0 second (max) turnaround (TAR) time. If TAR greater than zero is      required, the software must wait for the transmission in one direction to complete before writing the TX_DATA register to start sending/receiving in the opposite direction. Mask */
#define ASIF_EC_SPI_CTRL_BIOEN(value)         (ASIF_EC_SPI_CTRL_BIOEN_Msk & (_UINT32_(value) << ASIF_EC_SPI_CTRL_BIOEN_Pos)) /* Assignment of value for BIOEN in the ASIF_EC_SPI_CTRL register */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos        _UINT32_(2)                                          /* (ASIF_EC_SPI_CTRL) The SPDIN Select which SPI input signals are enabled when the BIOEN bit is configured as an input.      1xb=SPDIN1 and SPDIN2. Select this option for Dual Mode      01b=SPDIN2 only. Select this option for Half Duplex      00b=SPDIN1 only. Select this option for Full Duplex. Position */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL_Msk        (_UINT32_(0x3) << ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos)    /* (ASIF_EC_SPI_CTRL) The SPDIN Select which SPI input signals are enabled when the BIOEN bit is configured as an input.      1xb=SPDIN1 and SPDIN2. Select this option for Dual Mode      01b=SPDIN2 only. Select this option for Half Duplex      00b=SPDIN1 only. Select this option for Full Duplex. Mask */
#define ASIF_EC_SPI_CTRL_SPDIN_SEL(value)     (ASIF_EC_SPI_CTRL_SPDIN_SEL_Msk & (_UINT32_(value) << ASIF_EC_SPI_CTRL_SPDIN_SEL_Pos)) /* Assignment of value for SPDIN_SEL in the ASIF_EC_SPI_CTRL register */
#define ASIF_EC_SPI_CTRL_Msk                  _UINT32_(0x0000000F)                                 /* (ASIF_EC_SPI_CTRL) Register Mask  */


/* -------- ASIF_EC_SPI_CLK_CTRL : (ASIF Offset: 0x138) (R/W 32) SPI Clock Control Register -------- */
#define ASIF_EC_SPI_CLK_CTRL_RESETVALUE       _UINT32_(0x20)                                       /*  (ASIF_EC_SPI_CLK_CTRL) SPI Clock Control Register  Reset Value */

#define ASIF_EC_SPI_CLK_CTRL_TCLKPH_Pos       _UINT32_(0)                                          /* (ASIF_EC_SPI_CLK_CTRL) Transmit Clock Phase, the SPCLK edge on which the master will clock data out. The transmit clock phase is not affected by the SPI Clock Polarity.      1=Valid data is clocked out on the first SPI_CLK edge on SPDOUT signal. The slave device should sample this data on the second and following even       SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is clocked out on the SPDOUT signal prior to the first SPI_CLK edge. The slave device should sample this data on the first and following odd      SPI_CLK edges (i.e., sample data on rising edge). Position */
#define ASIF_EC_SPI_CLK_CTRL_TCLKPH_Msk       (_UINT32_(0x1) << ASIF_EC_SPI_CLK_CTRL_TCLKPH_Pos)   /* (ASIF_EC_SPI_CLK_CTRL) Transmit Clock Phase, the SPCLK edge on which the master will clock data out. The transmit clock phase is not affected by the SPI Clock Polarity.      1=Valid data is clocked out on the first SPI_CLK edge on SPDOUT signal. The slave device should sample this data on the second and following even       SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is clocked out on the SPDOUT signal prior to the first SPI_CLK edge. The slave device should sample this data on the first and following odd      SPI_CLK edges (i.e., sample data on rising edge). Mask */
#define ASIF_EC_SPI_CLK_CTRL_TCLKPH(value)    (ASIF_EC_SPI_CLK_CTRL_TCLKPH_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_CTRL_TCLKPH_Pos)) /* Assignment of value for TCLKPH in the ASIF_EC_SPI_CLK_CTRL register */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH_Pos       _UINT32_(1)                                          /* (ASIF_EC_SPI_CLK_CTRL) Receive Clock Phase, the SPI_CLK edge on which the master will sample data. The receive clock phase is not affected by the SPI Clock Polarity.      1=Valid data on SPDIN signal is expected after the first SPI_CLK edge. This data is sampled on the second and following even      SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is expected on the SPDIN signal on the first SPI_CLK edge. This data is sampled on the first and following odd      SPI_CLK edges (i.e., sample data on rising edge) Position */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH_Msk       (_UINT32_(0x1) << ASIF_EC_SPI_CLK_CTRL_RCLKPH_Pos)   /* (ASIF_EC_SPI_CLK_CTRL) Receive Clock Phase, the SPI_CLK edge on which the master will sample data. The receive clock phase is not affected by the SPI Clock Polarity.      1=Valid data on SPDIN signal is expected after the first SPI_CLK edge. This data is sampled on the second and following even      SPI_CLK edges (i.e., sample data on falling edge)      0=Valid data is expected on the SPDIN signal on the first SPI_CLK edge. This data is sampled on the first and following odd      SPI_CLK edges (i.e., sample data on rising edge) Mask */
#define ASIF_EC_SPI_CLK_CTRL_RCLKPH(value)    (ASIF_EC_SPI_CLK_CTRL_RCLKPH_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_CTRL_RCLKPH_Pos)) /* Assignment of value for RCLKPH in the ASIF_EC_SPI_CLK_CTRL register */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL_Pos       _UINT32_(2)                                          /* (ASIF_EC_SPI_CLK_CTRL) SPI Clock Polarity.      1=The SPI_CLK signal is high when the interface is idle and the first clock edge is a falling edge      0=The SPI_CLK is low when the interface is idle and the first clock edge is a rising edge. Position */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL_Msk       (_UINT32_(0x1) << ASIF_EC_SPI_CLK_CTRL_CLKPOL_Pos)   /* (ASIF_EC_SPI_CLK_CTRL) SPI Clock Polarity.      1=The SPI_CLK signal is high when the interface is idle and the first clock edge is a falling edge      0=The SPI_CLK is low when the interface is idle and the first clock edge is a rising edge. Mask */
#define ASIF_EC_SPI_CLK_CTRL_CLKPOL(value)    (ASIF_EC_SPI_CLK_CTRL_CLKPOL_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_CTRL_CLKPOL_Pos)) /* Assignment of value for CLKPOL in the ASIF_EC_SPI_CLK_CTRL register */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC_Pos       _UINT32_(4)                                          /* (ASIF_EC_SPI_CLK_CTRL) Clock Source for the SPI Clock Generator. This bit should not be changed during a SPI transaction. When the field PRELOAD in the SPI      Clock Generator Register is 0, this bit is ignored and the Clock Source is always the main system clock (the equivalent of setting this bit to 0).      1=2MHz; 0=48MHz. Position */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC_Msk       (_UINT32_(0x1) << ASIF_EC_SPI_CLK_CTRL_CLKSRC_Pos)   /* (ASIF_EC_SPI_CLK_CTRL) Clock Source for the SPI Clock Generator. This bit should not be changed during a SPI transaction. When the field PRELOAD in the SPI      Clock Generator Register is 0, this bit is ignored and the Clock Source is always the main system clock (the equivalent of setting this bit to 0).      1=2MHz; 0=48MHz. Mask */
#define ASIF_EC_SPI_CLK_CTRL_CLKSRC(value)    (ASIF_EC_SPI_CLK_CTRL_CLKSRC_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_CTRL_CLKSRC_Pos)) /* Assignment of value for CLKSRC in the ASIF_EC_SPI_CLK_CTRL register */
#define ASIF_EC_SPI_CLK_CTRL_TEST_Pos         _UINT32_(5)                                          /* (ASIF_EC_SPI_CLK_CTRL) This bit must remain at 1, its reset default, for correct operation. Position */
#define ASIF_EC_SPI_CLK_CTRL_TEST_Msk         (_UINT32_(0x1) << ASIF_EC_SPI_CLK_CTRL_TEST_Pos)     /* (ASIF_EC_SPI_CLK_CTRL) This bit must remain at 1, its reset default, for correct operation. Mask */
#define ASIF_EC_SPI_CLK_CTRL_TEST(value)      (ASIF_EC_SPI_CLK_CTRL_TEST_Msk & (_UINT32_(value) << ASIF_EC_SPI_CLK_CTRL_TEST_Pos)) /* Assignment of value for TEST in the ASIF_EC_SPI_CLK_CTRL register */
#define ASIF_EC_SPI_CLK_CTRL_Msk              _UINT32_(0x00000037)                                 /* (ASIF_EC_SPI_CLK_CTRL) Register Mask  */


/* -------- ASIF_EC_SPI_EN : (ASIF Offset: 0x13C) (R/W 32) SPI Enable Register -------- */
#define ASIF_EC_SPI_EN_RESETVALUE             _UINT32_(0x00)                                       /*  (ASIF_EC_SPI_EN) SPI Enable Register  Reset Value */

#define ASIF_EC_SPI_EN_RXEN_Pos               _UINT32_(2)                                          /* (ASIF_EC_SPI_EN) SPI Receive transfer enable. 1=SPI read transfer is enabled      0=SPI read transfer is disabled. Read commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,      address is not shifted out and read data not shifted in. Position */
#define ASIF_EC_SPI_EN_RXEN_Msk               (_UINT32_(0x1) << ASIF_EC_SPI_EN_RXEN_Pos)           /* (ASIF_EC_SPI_EN) SPI Receive transfer enable. 1=SPI read transfer is enabled      0=SPI read transfer is disabled. Read commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,      address is not shifted out and read data not shifted in. Mask */
#define ASIF_EC_SPI_EN_RXEN(value)            (ASIF_EC_SPI_EN_RXEN_Msk & (_UINT32_(value) << ASIF_EC_SPI_EN_RXEN_Pos)) /* Assignment of value for RXEN in the ASIF_EC_SPI_EN register */
#define ASIF_EC_SPI_EN_TXEN_Pos               _UINT32_(3)                                          /* (ASIF_EC_SPI_EN) SPI Transmit transfer enable. 1=SPI write transfer is enabled      0=SPI write transfer is disabled. Write commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,      address and write data are not shifted out. Position */
#define ASIF_EC_SPI_EN_TXEN_Msk               (_UINT32_(0x1) << ASIF_EC_SPI_EN_TXEN_Pos)           /* (ASIF_EC_SPI_EN) SPI Transmit transfer enable. 1=SPI write transfer is enabled      0=SPI write transfer is disabled. Write commands received at the LPC and EC interfaces will not result in SPI transfers to IC, i.e.,      address and write data are not shifted out. Mask */
#define ASIF_EC_SPI_EN_TXEN(value)            (ASIF_EC_SPI_EN_TXEN_Msk & (_UINT32_(value) << ASIF_EC_SPI_EN_TXEN_Pos)) /* Assignment of value for TXEN in the ASIF_EC_SPI_EN register */
#define ASIF_EC_SPI_EN_RXBUSY_Pos             _UINT32_(6)                                          /* (ASIF_EC_SPI_EN) Receive Busy. 1=Set when a SPI read transfer to external IC is started. Cleared when the transfer is completed      0=Receive channel idle. Position */
#define ASIF_EC_SPI_EN_RXBUSY_Msk             (_UINT32_(0x1) << ASIF_EC_SPI_EN_RXBUSY_Pos)         /* (ASIF_EC_SPI_EN) Receive Busy. 1=Set when a SPI read transfer to external IC is started. Cleared when the transfer is completed      0=Receive channel idle. Mask */
#define ASIF_EC_SPI_EN_RXBUSY(value)          (ASIF_EC_SPI_EN_RXBUSY_Msk & (_UINT32_(value) << ASIF_EC_SPI_EN_RXBUSY_Pos)) /* Assignment of value for RXBUSY in the ASIF_EC_SPI_EN register */
#define ASIF_EC_SPI_EN_TXBUSY_Pos             _UINT32_(7)                                          /* (ASIF_EC_SPI_EN) Transmit Busy. 1=Set when a SPI write transfer to external IC is started. Cleared when the transfer is completed      0=Transmit channel idle. Position */
#define ASIF_EC_SPI_EN_TXBUSY_Msk             (_UINT32_(0x1) << ASIF_EC_SPI_EN_TXBUSY_Pos)         /* (ASIF_EC_SPI_EN) Transmit Busy. 1=Set when a SPI write transfer to external IC is started. Cleared when the transfer is completed      0=Transmit channel idle. Mask */
#define ASIF_EC_SPI_EN_TXBUSY(value)          (ASIF_EC_SPI_EN_TXBUSY_Msk & (_UINT32_(value) << ASIF_EC_SPI_EN_TXBUSY_Pos)) /* Assignment of value for TXBUSY in the ASIF_EC_SPI_EN register */
#define ASIF_EC_SPI_EN_Msk                    _UINT32_(0x000000CC)                                 /* (ASIF_EC_SPI_EN) Register Mask  */


/* ASIF register offsets definitions */
#define ASIF_HOST_BAL_REG_OFST         _UINT32_(0x00)      /* (ASIF_HOST_BAL) LPC BAL Register Offset */
#define ASIF_HOST_BAH_REG_OFST         _UINT32_(0x01)      /* (ASIF_HOST_BAH) LPC BAH Register. Offset */
#define ASIF_SCRATCH_REG_OFST          _UINT32_(0x02)      /* (ASIF_SCRATCH) Scratch 0 Register Offset */
#define ASIF_SCRATCH0_REG_OFST         _UINT32_(0x02)      /* (ASIF_SCRATCH0) Scratch 0 Register Offset */
#define ASIF_SCRATCH1_REG_OFST         _UINT32_(0x03)      /* (ASIF_SCRATCH1) Scratch 0 Register Offset */
#define ASIF_SCRATCH2_REG_OFST         _UINT32_(0x04)      /* (ASIF_SCRATCH2) Scratch 0 Register Offset */
#define ASIF_SCRATCH3_REG_OFST         _UINT32_(0x05)      /* (ASIF_SCRATCH3) Scratch 0 Register Offset */
#define ASIF_SCRATCH4_REG_OFST         _UINT32_(0x06)      /* (ASIF_SCRATCH4) Scratch 0 Register Offset */
#define ASIF_SCRATCH5_REG_OFST         _UINT32_(0x07)      /* (ASIF_SCRATCH5) Scratch 0 Register Offset */
#define ASIF_SCRATCH6_REG_OFST         _UINT32_(0x08)      /* (ASIF_SCRATCH6) Scratch 0 Register Offset */
#define ASIF_SCRATCH7_REG_OFST         _UINT32_(0x09)      /* (ASIF_SCRATCH7) Scratch 0 Register Offset */
#define ASIF_SCRATCH8_REG_OFST         _UINT32_(0x0A)      /* (ASIF_SCRATCH8) Scratch 0 Register Offset */
#define ASIF_SCRATCH9_REG_OFST         _UINT32_(0x0B)      /* (ASIF_SCRATCH9) Scratch 0 Register Offset */
#define ASIF_HOST_AIXL_REG_OFST        _UINT32_(0x0C)      /* (ASIF_HOST_AIXL) LPC AIXL Register Offset */
#define ASIF_HOST_AIXH_REG_OFST        _UINT32_(0x0D)      /* (ASIF_HOST_AIXH) LPC AIXH Register Offset */
#define ASIF_HOST_DATA_IN_REG_OFST     _UINT32_(0x0E)      /* (ASIF_HOST_DATA_IN) LPC Data In Register Offset */
#define ASIF_HOST_DATA_OUT_REG_OFST    _UINT32_(0x0E)      /* (ASIF_HOST_DATA_OUT) LPC Data Out Register Offset */
#define ASIF_HOST_STS_REG_OFST         _UINT32_(0x0F)      /* (ASIF_HOST_STS) LPC Status Register Offset */
#define ASIF_EC_AIXL_REG_OFST          _UINT32_(0x100)     /* (ASIF_EC_AIXL) EC AIXL Register Offset */
#define ASIF_EC_AIXH_REG_OFST          _UINT32_(0x101)     /* (ASIF_EC_AIXH) EC AIXH Register Offset */
#define ASIF_EC_DATA_IN_REG_OFST       _UINT32_(0x102)     /* (ASIF_EC_DATA_IN) EC Data In Register Offset */
#define ASIF_EC_DATA_OUT_REG_OFST      _UINT32_(0x102)     /* (ASIF_EC_DATA_OUT) EC Data Out Register Offset */
#define ASIF_EC_STS_REG_OFST           _UINT32_(0x103)     /* (ASIF_EC_STS) EC Status Register Offset */
#define ASIF_EC_BAL_REG_OFST           _UINT32_(0x104)     /* (ASIF_EC_BAL) EC BAL Register Offset */
#define ASIF_EC_BAH_REG_OFST           _UINT32_(0x105)     /* (ASIF_EC_BAH) EC BAH Register. Offset */
#define ASIF_EC_IEN_REG_OFST           _UINT32_(0x110)     /* (ASIF_EC_IEN) EC Interrupt Enable Register Offset */
#define ASIF_EC_ISTS_REG_OFST          _UINT32_(0x114)     /* (ASIF_EC_ISTS) EC Interrupt Status Register Offset */
#define ASIF_EC_TMOUT_CNTR_REG_OFST    _UINT32_(0x118)     /* (ASIF_EC_TMOUT_CNTR) Timeout Counter Register. Offset */
#define ASIF_EC_BLK_CFG_REG_OFST       _UINT32_(0x120)     /* (ASIF_EC_BLK_CFG) Block Configuration Register Offset */
#define ASIF_EC_SPI_CLK_GEN_REG_OFST   _UINT32_(0x130)     /* (ASIF_EC_SPI_CLK_GEN) SPI Clock Generator Register. Offset */
#define ASIF_EC_SPI_CTRL_REG_OFST      _UINT32_(0x134)     /* (ASIF_EC_SPI_CTRL) SPI Control Register Offset */
#define ASIF_EC_SPI_CLK_CTRL_REG_OFST  _UINT32_(0x138)     /* (ASIF_EC_SPI_CLK_CTRL) SPI Clock Control Register Offset */
#define ASIF_EC_SPI_EN_REG_OFST        _UINT32_(0x13C)     /* (ASIF_EC_SPI_EN) SPI Enable Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* ASIF register API structure */
typedef struct
{  /* The ASIF allows the Host and EC to use index addressing to access registers residing in an external IC. */
  __IO  uint8_t                        ASIF_HOST_BAL;      /* Offset: 0x00 (R/W  8) LPC BAL Register */
  __IO  uint8_t                        ASIF_HOST_BAH;      /* Offset: 0x01 (R/W  8) LPC BAH Register. */
  __IO  uint8_t                        ASIF_SCRATCH[10];   /* Offset: 0x02 (R/W  8) Scratch 0 Register */
  __IO  uint8_t                        ASIF_HOST_AIXL;     /* Offset: 0x0C (R/W  8) LPC AIXL Register */
  __IO  uint8_t                        ASIF_HOST_AIXH;     /* Offset: 0x0D (R/W  8) LPC AIXH Register */
  union
  {
      __O   uint8_t                        ASIF_HOST_DATA_OUT; /* Offset: 0x0E ( /W  8) LPC Data Out Register */
      __I   uint8_t                        ASIF_HOST_DATA_IN;  /* Offset: 0x0E (R/   8) LPC Data In Register */
  };
  __IO  uint8_t                        ASIF_HOST_STS;      /* Offset: 0x0F (R/W  8) LPC Status Register */
  __I   uint8_t                        Reserved1[0xF0];
  __IO  uint8_t                        ASIF_EC_AIXL;       /* Offset: 0x100 (R/W  8) EC AIXL Register */
  __IO  uint8_t                        ASIF_EC_AIXH;       /* Offset: 0x101 (R/W  8) EC AIXH Register */
  union
  {
      __O   uint8_t                        ASIF_EC_DATA_OUT;   /* Offset: 0x102 ( /W  8) EC Data Out Register */
      __I   uint8_t                        ASIF_EC_DATA_IN;    /* Offset: 0x102 (R/   8) EC Data In Register */
  };
  __IO  uint8_t                        ASIF_EC_STS;        /* Offset: 0x103 (R/W  8) EC Status Register */
  __IO  uint8_t                        ASIF_EC_BAL;        /* Offset: 0x104 (R/W  8) EC BAL Register */
  __IO  uint8_t                        ASIF_EC_BAH;        /* Offset: 0x105 (R/W  8) EC BAH Register. */
  __I   uint8_t                        Reserved2[0x0A];
  __IO  uint32_t                       ASIF_EC_IEN;        /* Offset: 0x110 (R/W  32) EC Interrupt Enable Register */
  __IO  uint32_t                       ASIF_EC_ISTS;       /* Offset: 0x114 (R/W  32) EC Interrupt Status Register */
  __IO  uint32_t                       ASIF_EC_TMOUT_CNTR; /* Offset: 0x118 (R/W  32) Timeout Counter Register. */
  __I   uint8_t                        Reserved3[0x04];
  __IO  uint32_t                       ASIF_EC_BLK_CFG;    /* Offset: 0x120 (R/W  32) Block Configuration Register */
  __I   uint8_t                        Reserved4[0x0C];
  __IO  uint32_t                       ASIF_EC_SPI_CLK_GEN; /* Offset: 0x130 (R/W  32) SPI Clock Generator Register. */
  __IO  uint32_t                       ASIF_EC_SPI_CTRL;   /* Offset: 0x134 (R/W  32) SPI Control Register */
  __IO  uint32_t                       ASIF_EC_SPI_CLK_CTRL; /* Offset: 0x138 (R/W  32) SPI Clock Control Register */
  __IO  uint32_t                       ASIF_EC_SPI_EN;     /* Offset: 0x13C (R/W  32) SPI Enable Register */
} asif_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_ASIF_COMPONENT_H_ */
