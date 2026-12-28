/*
 * Component description for PORT_80_DEBUG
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

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_PORT_80_DEBUG_COMPONENT_H_
#define _MEC175xB_PORT_80_DEBUG_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                 SOFTWARE API DEFINITION FOR PORT_80_DEBUG                  */
/* ************************************************************************** */

/* -------- PORT_80_DEBUG_HOST_DATA32 : (PORT_80_DEBUG Offset: 0x00) ( /W 32) Host Data Register -------- */
#define PORT_80_DEBUG_HOST_DATA32_RESETVALUE  _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_HOST_DATA32) Host Data Register  Reset Value */

#define PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos   _UINT32_(0)                                          /* (PORT_80_DEBUG_HOST_DATA32) This is the host data. Position */
#define PORT_80_DEBUG_HOST_DATA32_H_DAT_Msk   (_UINT32_(0xFFFFFFFF) << PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos) /* (PORT_80_DEBUG_HOST_DATA32) This is the host data. Mask */
#define PORT_80_DEBUG_HOST_DATA32_H_DAT(value) (PORT_80_DEBUG_HOST_DATA32_H_DAT_Msk & (_UINT32_(value) << PORT_80_DEBUG_HOST_DATA32_H_DAT_Pos)) /* Assignment of value for H_DAT in the PORT_80_DEBUG_HOST_DATA32 register */
#define PORT_80_DEBUG_HOST_DATA32_Msk         _UINT32_(0xFFFFFFFF)                                 /* (PORT_80_DEBUG_HOST_DATA32) Register Mask  */


/* -------- PORT_80_DEBUG_EC_DATA : (PORT_80_DEBUG Offset: 0x100) ( R/ 8) EC Data Register. -------- */
#define PORT_80_DEBUG_EC_DATA_RESETVALUE      _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_EC_DATA) EC Data Register.  Reset Value */

#define PORT_80_DEBUG_EC_DATA_EC_DATA_Pos     _UINT8_(0)                                           /* (PORT_80_DEBUG_EC_DATA) This is the Oldest FIFO byte from the Host. Position */
#define PORT_80_DEBUG_EC_DATA_EC_DATA_Msk     (_UINT8_(0xFF) << PORT_80_DEBUG_EC_DATA_EC_DATA_Pos) /* (PORT_80_DEBUG_EC_DATA) This is the Oldest FIFO byte from the Host. Mask */
#define PORT_80_DEBUG_EC_DATA_EC_DATA(value)  (PORT_80_DEBUG_EC_DATA_EC_DATA_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_DATA_EC_DATA_Pos)) /* Assignment of value for EC_DATA in the PORT_80_DEBUG_EC_DATA register */
#define PORT_80_DEBUG_EC_DATA_Msk             _UINT8_(0xFF)                                        /* (PORT_80_DEBUG_EC_DATA) Register Mask  */


/* -------- PORT_80_DEBUG_EC_ATTR : (PORT_80_DEBUG Offset: 0x101) ( R/ 8) EC Attribute Register. -------- */
#define PORT_80_DEBUG_EC_ATTR_RESETVALUE      _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_EC_ATTR) EC Attribute Register.  Reset Value */

#define PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos     _UINT8_(0)                                           /* (PORT_80_DEBUG_EC_ATTR) The byte address to which this byte was written    00 = Byte Lane 0     01 = Byte Lane 1     10 = Byte Lane 2     11 = Byte Lane 3 Position */
#define PORT_80_DEBUG_EC_ATTR_EC_LANE_Msk     (_UINT8_(0x3) << PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos)  /* (PORT_80_DEBUG_EC_ATTR) The byte address to which this byte was written    00 = Byte Lane 0     01 = Byte Lane 1     10 = Byte Lane 2     11 = Byte Lane 3 Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_LANE(value)  (PORT_80_DEBUG_EC_ATTR_EC_LANE_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_ATTR_EC_LANE_Pos)) /* Assignment of value for EC_LANE in the PORT_80_DEBUG_EC_ATTR register */
#define PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos      _UINT8_(2)                                           /* (PORT_80_DEBUG_EC_ATTR) Length     00 = One byte, or a continuation of a multi-byte value.      01 = The first byte (LSB) of a two-byte value.      10 = The first byte (LSB) of a 4-byte value.      11 = Invalid Position */
#define PORT_80_DEBUG_EC_ATTR_EC_LEN_Msk      (_UINT8_(0x3) << PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos)   /* (PORT_80_DEBUG_EC_ATTR) Length     00 = One byte, or a continuation of a multi-byte value.      01 = The first byte (LSB) of a two-byte value.      10 = The first byte (LSB) of a 4-byte value.      11 = Invalid Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_LEN(value)   (PORT_80_DEBUG_EC_ATTR_EC_LEN_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_ATTR_EC_LEN_Pos)) /* Assignment of value for EC_LEN in the PORT_80_DEBUG_EC_ATTR register */
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Pos _UINT8_(4)                                           /* (PORT_80_DEBUG_EC_ATTR) FIFO Not Empty Status Position */
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Msk (_UINT8_(0x1) << PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Pos) /* (PORT_80_DEBUG_EC_ATTR) FIFO Not Empty Status Mask */
#define PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY(value) (PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_ATTR_FIFO_NEMPTY_Pos)) /* Assignment of value for FIFO_NEMPTY in the PORT_80_DEBUG_EC_ATTR register */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR_Pos      _UINT8_(5)                                           /* (PORT_80_DEBUG_EC_ATTR) FIFO Overflow     1 = One or more bytes have been lost from the FIFO before this byte.     0 = No loss of information has occurred immediately before this byte. Position */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR_Msk      (_UINT8_(0x1) << PORT_80_DEBUG_EC_ATTR_EC_OVR_Pos)   /* (PORT_80_DEBUG_EC_ATTR) FIFO Overflow     1 = One or more bytes have been lost from the FIFO before this byte.     0 = No loss of information has occurred immediately before this byte. Mask */
#define PORT_80_DEBUG_EC_ATTR_EC_OVR(value)   (PORT_80_DEBUG_EC_ATTR_EC_OVR_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_ATTR_EC_OVR_Pos)) /* Assignment of value for EC_OVR in the PORT_80_DEBUG_EC_ATTR register */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT_Pos  _UINT8_(6)                                           /* (PORT_80_DEBUG_EC_ATTR) Threshold Status Position */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT_Msk  (_UINT8_(0x1) << PORT_80_DEBUG_EC_ATTR_THRES_STAT_Pos) /* (PORT_80_DEBUG_EC_ATTR) Threshold Status Mask */
#define PORT_80_DEBUG_EC_ATTR_THRES_STAT(value) (PORT_80_DEBUG_EC_ATTR_THRES_STAT_Msk & (_UINT8_(value) << PORT_80_DEBUG_EC_ATTR_THRES_STAT_Pos)) /* Assignment of value for THRES_STAT in the PORT_80_DEBUG_EC_ATTR register */
#define PORT_80_DEBUG_EC_ATTR_Msk             _UINT8_(0x7F)                                        /* (PORT_80_DEBUG_EC_ATTR) Register Mask  */


/* -------- PORT_80_DEBUG_CFG : (PORT_80_DEBUG Offset: 0x104) (R/W 32) Configuration Register. -------- */
#define PORT_80_DEBUG_CFG_RESETVALUE          _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_CFG) Configuration Register.  Reset Value */

#define PORT_80_DEBUG_CFG_FLUSH_Pos           _UINT32_(0)                                          /* (PORT_80_DEBUG_CFG) Flush FIFO (also clears the OVERRUN bit) Self Clearing bit. This bit does not affect the Snapshot Register. Position */
#define PORT_80_DEBUG_CFG_FLUSH_Msk           (_UINT32_(0x1) << PORT_80_DEBUG_CFG_FLUSH_Pos)       /* (PORT_80_DEBUG_CFG) Flush FIFO (also clears the OVERRUN bit) Self Clearing bit. This bit does not affect the Snapshot Register. Mask */
#define PORT_80_DEBUG_CFG_FLUSH(value)        (PORT_80_DEBUG_CFG_FLUSH_Msk & (_UINT32_(value) << PORT_80_DEBUG_CFG_FLUSH_Pos)) /* Assignment of value for FLUSH in the PORT_80_DEBUG_CFG register */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR_Pos      _UINT32_(1)                                          /* (PORT_80_DEBUG_CFG) Writing this bit clears the Snapshot Register as well as the Capture Register (Buffer). Position */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR_Msk      (_UINT32_(0x1) << PORT_80_DEBUG_CFG_SNPSHT_CLR_Pos)  /* (PORT_80_DEBUG_CFG) Writing this bit clears the Snapshot Register as well as the Capture Register (Buffer). Mask */
#define PORT_80_DEBUG_CFG_SNPSHT_CLR(value)   (PORT_80_DEBUG_CFG_SNPSHT_CLR_Msk & (_UINT32_(value) << PORT_80_DEBUG_CFG_SNPSHT_CLR_Pos)) /* Assignment of value for SNPSHT_CLR in the PORT_80_DEBUG_CFG register */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos  _UINT32_(4)                                          /* (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 32-Bit BIOS Debug Port Interrupts.  7=30 entry threshold     6=28 entry threshold 5=24 entry threshold 4=20 entry threshold 3=16 entry threshold 2=8 entry threshold 1=4 entry threshold     0=1 entry threshold Position */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Msk  (_UINT32_(0x7) << PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos) /* (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 32-Bit BIOS Debug Port Interrupts.  7=30 entry threshold     6=28 entry threshold 5=24 entry threshold 4=20 entry threshold 3=16 entry threshold 2=8 entry threshold 1=4 entry threshold     0=1 entry threshold Mask */
#define PORT_80_DEBUG_CFG_FIFO_THRESHOLD(value) (PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Msk & (_UINT32_(value) << PORT_80_DEBUG_CFG_FIFO_THRESHOLD_Pos)) /* Assignment of value for FIFO_THRESHOLD in the PORT_80_DEBUG_CFG register */
#define PORT_80_DEBUG_CFG_SOFT_RST_Pos        _UINT32_(31)                                         /* (PORT_80_DEBUG_CFG) Soft Reset, When a 1 is written to this bit a one clock wide pulse resets the entire block Position */
#define PORT_80_DEBUG_CFG_SOFT_RST_Msk        (_UINT32_(0x1) << PORT_80_DEBUG_CFG_SOFT_RST_Pos)    /* (PORT_80_DEBUG_CFG) Soft Reset, When a 1 is written to this bit a one clock wide pulse resets the entire block Mask */
#define PORT_80_DEBUG_CFG_SOFT_RST(value)     (PORT_80_DEBUG_CFG_SOFT_RST_Msk & (_UINT32_(value) << PORT_80_DEBUG_CFG_SOFT_RST_Pos)) /* Assignment of value for SOFT_RST in the PORT_80_DEBUG_CFG register */
#define PORT_80_DEBUG_CFG_Msk                 _UINT32_(0x80000073)                                 /* (PORT_80_DEBUG_CFG) Register Mask  */


/* -------- PORT_80_DEBUG_STS : (PORT_80_DEBUG Offset: 0x108) ( R/ 8) Status Register -------- */
#define PORT_80_DEBUG_STS_RESETVALUE          _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_STS) Status Register  Reset Value */

#define PORT_80_DEBUG_STS_NOT_EMPTY_Pos       _UINT8_(0)                                           /* (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Position */
#define PORT_80_DEBUG_STS_NOT_EMPTY_Msk       (_UINT8_(0x1) << PORT_80_DEBUG_STS_NOT_EMPTY_Pos)    /* (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Mask */
#define PORT_80_DEBUG_STS_NOT_EMPTY(value)    (PORT_80_DEBUG_STS_NOT_EMPTY_Msk & (_UINT8_(value) << PORT_80_DEBUG_STS_NOT_EMPTY_Pos)) /* Assignment of value for NOT_EMPTY in the PORT_80_DEBUG_STS register */
#define PORT_80_DEBUG_STS_OVERRUN_Pos         _UINT8_(1)                                           /* (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Position */
#define PORT_80_DEBUG_STS_OVERRUN_Msk         (_UINT8_(0x1) << PORT_80_DEBUG_STS_OVERRUN_Pos)      /* (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Mask */
#define PORT_80_DEBUG_STS_OVERRUN(value)      (PORT_80_DEBUG_STS_OVERRUN_Msk & (_UINT8_(value) << PORT_80_DEBUG_STS_OVERRUN_Pos)) /* Assignment of value for OVERRUN in the PORT_80_DEBUG_STS register */
#define PORT_80_DEBUG_STS_THRES_STAT_Pos      _UINT8_(2)                                           /* (PORT_80_DEBUG_STS) Threshold Status is set when the number of threshold entries are above the selected threshold Position */
#define PORT_80_DEBUG_STS_THRES_STAT_Msk      (_UINT8_(0x1) << PORT_80_DEBUG_STS_THRES_STAT_Pos)   /* (PORT_80_DEBUG_STS) Threshold Status is set when the number of threshold entries are above the selected threshold Mask */
#define PORT_80_DEBUG_STS_THRES_STAT(value)   (PORT_80_DEBUG_STS_THRES_STAT_Msk & (_UINT8_(value) << PORT_80_DEBUG_STS_THRES_STAT_Pos)) /* Assignment of value for THRES_STAT in the PORT_80_DEBUG_STS register */
#define PORT_80_DEBUG_STS_Msk                 _UINT8_(0x07)                                        /* (PORT_80_DEBUG_STS) Register Mask  */


/* -------- PORT_80_DEBUG_INT_EN : (PORT_80_DEBUG Offset: 0x109) (R/W 8) Interrupt Enable Register -------- */
#define PORT_80_DEBUG_INT_EN_RESETVALUE       _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_INT_EN) Interrupt Enable Register  Reset Value */

#define PORT_80_DEBUG_INT_EN_THRES_IEN_Pos    _UINT8_(0)                                           /* (PORT_80_DEBUG_INT_EN) Enable Threshold interrupt. When set threshold interrupt is enabled Position */
#define PORT_80_DEBUG_INT_EN_THRES_IEN_Msk    (_UINT8_(0x1) << PORT_80_DEBUG_INT_EN_THRES_IEN_Pos) /* (PORT_80_DEBUG_INT_EN) Enable Threshold interrupt. When set threshold interrupt is enabled Mask */
#define PORT_80_DEBUG_INT_EN_THRES_IEN(value) (PORT_80_DEBUG_INT_EN_THRES_IEN_Msk & (_UINT8_(value) << PORT_80_DEBUG_INT_EN_THRES_IEN_Pos)) /* Assignment of value for THRES_IEN in the PORT_80_DEBUG_INT_EN register */
#define PORT_80_DEBUG_INT_EN_Msk              _UINT8_(0x01)                                        /* (PORT_80_DEBUG_INT_EN) Register Mask  */


/* -------- PORT_80_DEBUG_SNAPSHOT : (PORT_80_DEBUG Offset: 0x10C) ( R/ 32) Snapshot Register -------- */
#define PORT_80_DEBUG_SNAPSHOT_RESETVALUE     _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_SNAPSHOT) Snapshot Register  Reset Value */

#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos   _UINT32_(0)                                          /* (PORT_80_DEBUG_SNAPSHOT) Current image of the 4-byte Port 80 value, captured immediately from the Host CPU. Position */
#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Msk   (_UINT32_(0xFFFFFFFF) << PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos) /* (PORT_80_DEBUG_SNAPSHOT) Current image of the 4-byte Port 80 value, captured immediately from the Host CPU. Mask */
#define PORT_80_DEBUG_SNAPSHOT_SNAPSHOT(value) (PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Msk & (_UINT32_(value) << PORT_80_DEBUG_SNAPSHOT_SNAPSHOT_Pos)) /* Assignment of value for SNAPSHOT in the PORT_80_DEBUG_SNAPSHOT register */
#define PORT_80_DEBUG_SNAPSHOT_Msk            _UINT32_(0xFFFFFFFF)                                 /* (PORT_80_DEBUG_SNAPSHOT) Register Mask  */


/* -------- PORT_80_DEBUG_CAPTURE : (PORT_80_DEBUG Offset: 0x110) ( R/ 32) Capture Register -------- */
#define PORT_80_DEBUG_CAPTURE_RESETVALUE      _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_CAPTURE) Capture Register  Reset Value */

#define PORT_80_DEBUG_CAPTURE_CAPTURE_Pos     _UINT32_(0)                                          /* (PORT_80_DEBUG_CAPTURE) Current image of the 4-byte Port 80 value capture register. Position */
#define PORT_80_DEBUG_CAPTURE_CAPTURE_Msk     (_UINT32_(0xFFFFFFFF) << PORT_80_DEBUG_CAPTURE_CAPTURE_Pos) /* (PORT_80_DEBUG_CAPTURE) Current image of the 4-byte Port 80 value capture register. Mask */
#define PORT_80_DEBUG_CAPTURE_CAPTURE(value)  (PORT_80_DEBUG_CAPTURE_CAPTURE_Msk & (_UINT32_(value) << PORT_80_DEBUG_CAPTURE_CAPTURE_Pos)) /* Assignment of value for CAPTURE in the PORT_80_DEBUG_CAPTURE register */
#define PORT_80_DEBUG_CAPTURE_Msk             _UINT32_(0xFFFFFFFF)                                 /* (PORT_80_DEBUG_CAPTURE) Register Mask  */


/* -------- PORT_80_DEBUG_TEST_MODES : (PORT_80_DEBUG Offset: 0x114) ( R/ 32) Test Mode Register -------- */
#define PORT_80_DEBUG_TEST_MODES_RESETVALUE   _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_TEST_MODES) Test Mode Register  Reset Value */

#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Pos _UINT32_(0)                                          /* (PORT_80_DEBUG_TEST_MODES) Enable other masters (JTAG, EC etc) to be able to write to Port80 FIFO with size selection. Position */
#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Msk (_UINT32_(0x1) << PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Pos) /* (PORT_80_DEBUG_TEST_MODES) Enable other masters (JTAG, EC etc) to be able to write to Port80 FIFO with size selection. Mask */
#define PORT_80_DEBUG_TEST_MODES_EN_OMASTR(value) (PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Msk & (_UINT32_(value) << PORT_80_DEBUG_TEST_MODES_EN_OMASTR_Pos)) /* Assignment of value for EN_OMASTR in the PORT_80_DEBUG_TEST_MODES register */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos _UINT32_(1)                                          /* (PORT_80_DEBUG_TEST_MODES) Size from other master     00 = Byte    01 = Word     10 = Double Word     11 = Invalid Position */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Msk (_UINT32_(0x3) << PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos) /* (PORT_80_DEBUG_TEST_MODES) Size from other master     00 = Byte    01 = Word     10 = Double Word     11 = Invalid Mask */
#define PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR(value) (PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Msk & (_UINT32_(value) << PORT_80_DEBUG_TEST_MODES_SZ4M_OMASTR_Pos)) /* Assignment of value for SZ4M_OMASTR in the PORT_80_DEBUG_TEST_MODES register */
#define PORT_80_DEBUG_TEST_MODES_Msk          _UINT32_(0x00000007)                                 /* (PORT_80_DEBUG_TEST_MODES) Register Mask  */


/* -------- PORT_80_DEBUG_ACTIVATE32 : (PORT_80_DEBUG Offset: 0x330) (R/W 32) Activate Register -------- */
#define PORT_80_DEBUG_ACTIVATE32_RESETVALUE   _UINT32_(0x00)                                       /*  (PORT_80_DEBUG_ACTIVATE32) Activate Register  Reset Value */

#define PORT_80_DEBUG_ACTIVATE32_ACT_Pos      _UINT32_(0)                                          /* (PORT_80_DEBUG_ACTIVATE32) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Position */
#define PORT_80_DEBUG_ACTIVATE32_ACT_Msk      (_UINT32_(0x1) << PORT_80_DEBUG_ACTIVATE32_ACT_Pos)  /* (PORT_80_DEBUG_ACTIVATE32) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Mask */
#define PORT_80_DEBUG_ACTIVATE32_ACT(value)   (PORT_80_DEBUG_ACTIVATE32_ACT_Msk & (_UINT32_(value) << PORT_80_DEBUG_ACTIVATE32_ACT_Pos)) /* Assignment of value for ACT in the PORT_80_DEBUG_ACTIVATE32 register */
#define PORT_80_DEBUG_ACTIVATE32_Msk          _UINT32_(0x00000001)                                 /* (PORT_80_DEBUG_ACTIVATE32) Register Mask  */


/* -------- PORT_80_DEBUG_HOST_DATA8 : (PORT_80_DEBUG Offset: 0x400) ( /W 8) Host Data Register -------- */
#define PORT_80_DEBUG_HOST_DATA8_RESETVALUE   _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_HOST_DATA8) Host Data Register  Reset Value */

#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos _UINT8_(0)                                           /* (PORT_80_DEBUG_HOST_DATA8) This is the host data. Position */
#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Msk (_UINT8_(0xFF) << PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos) /* (PORT_80_DEBUG_HOST_DATA8) This is the host data. Mask */
#define PORT_80_DEBUG_HOST_DATA8_HOST_DATA(value) (PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Msk & (_UINT8_(value) << PORT_80_DEBUG_HOST_DATA8_HOST_DATA_Pos)) /* Assignment of value for HOST_DATA in the PORT_80_DEBUG_HOST_DATA8 register */
#define PORT_80_DEBUG_HOST_DATA8_Msk          _UINT8_(0xFF)                                        /* (PORT_80_DEBUG_HOST_DATA8) Register Mask  */


/* -------- PORT_80_DEBUG_ACTIVATE8 : (PORT_80_DEBUG Offset: 0x730) (R/W 8) Activate Register -------- */
#define PORT_80_DEBUG_ACTIVATE8_RESETVALUE    _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_ACTIVATE8) Activate Register  Reset Value */

#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Pos  _UINT8_(0)                                           /* (PORT_80_DEBUG_ACTIVATE8) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Position */
#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Msk  (_UINT8_(0x1) << PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Pos) /* (PORT_80_DEBUG_ACTIVATE8) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register      are not claimed, the FIFO is flushed. Mask */
#define PORT_80_DEBUG_ACTIVATE8_ACTIVATE(value) (PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Msk & (_UINT8_(value) << PORT_80_DEBUG_ACTIVATE8_ACTIVATE_Pos)) /* Assignment of value for ACTIVATE in the PORT_80_DEBUG_ACTIVATE8 register */
#define PORT_80_DEBUG_ACTIVATE8_Msk           _UINT8_(0x01)                                        /* (PORT_80_DEBUG_ACTIVATE8) Register Mask  */


/* -------- PORT_80_DEBUG_HST_ALIS_DATA : (PORT_80_DEBUG Offset: 0x7F0) (R/W 8) Host Alias Data Register -------- */
#define PORT_80_DEBUG_HST_ALIS_DATA_RESETVALUE _UINT8_(0x00)                                        /*  (PORT_80_DEBUG_HST_ALIS_DATA) Host Alias Data Register  Reset Value */

#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos _UINT8_(0)                                           /* (PORT_80_DEBUG_HST_ALIS_DATA) Byte from Alias LDN Port80 mapped location in Snapshot Register     b00 = Byte 0    b01 = Byte 1    b10 = Byte 2    b11 = Byte 3 Position */
#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Msk (_UINT8_(0x3) << PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos) /* (PORT_80_DEBUG_HST_ALIS_DATA) Byte from Alias LDN Port80 mapped location in Snapshot Register     b00 = Byte 0    b01 = Byte 1    b10 = Byte 2    b11 = Byte 3 Mask */
#define PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE(value) (PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Msk & (_UINT8_(value) << PORT_80_DEBUG_HST_ALIS_DATA_ALIS_BLANE_Pos)) /* Assignment of value for ALIS_BLANE in the PORT_80_DEBUG_HST_ALIS_DATA register */
#define PORT_80_DEBUG_HST_ALIS_DATA_Msk       _UINT8_(0x03)                                        /* (PORT_80_DEBUG_HST_ALIS_DATA) Register Mask  */


/* PORT_80_DEBUG register offsets definitions */
#define PORT_80_DEBUG_HOST_DATA32_REG_OFST _UINT32_(0x00)      /* (PORT_80_DEBUG_HOST_DATA32) Host Data Register Offset */
#define PORT_80_DEBUG_EC_DATA_REG_OFST _UINT32_(0x100)     /* (PORT_80_DEBUG_EC_DATA) EC Data Register. Offset */
#define PORT_80_DEBUG_EC_ATTR_REG_OFST _UINT32_(0x101)     /* (PORT_80_DEBUG_EC_ATTR) EC Attribute Register. Offset */
#define PORT_80_DEBUG_CFG_REG_OFST     _UINT32_(0x104)     /* (PORT_80_DEBUG_CFG) Configuration Register. Offset */
#define PORT_80_DEBUG_STS_REG_OFST     _UINT32_(0x108)     /* (PORT_80_DEBUG_STS) Status Register Offset */
#define PORT_80_DEBUG_INT_EN_REG_OFST  _UINT32_(0x109)     /* (PORT_80_DEBUG_INT_EN) Interrupt Enable Register Offset */
#define PORT_80_DEBUG_SNAPSHOT_REG_OFST _UINT32_(0x10C)     /* (PORT_80_DEBUG_SNAPSHOT) Snapshot Register Offset */
#define PORT_80_DEBUG_CAPTURE_REG_OFST _UINT32_(0x110)     /* (PORT_80_DEBUG_CAPTURE) Capture Register Offset */
#define PORT_80_DEBUG_TEST_MODES_REG_OFST _UINT32_(0x114)     /* (PORT_80_DEBUG_TEST_MODES) Test Mode Register Offset */
#define PORT_80_DEBUG_ACTIVATE32_REG_OFST _UINT32_(0x330)     /* (PORT_80_DEBUG_ACTIVATE32) Activate Register Offset */
#define PORT_80_DEBUG_HOST_DATA8_REG_OFST _UINT32_(0x400)     /* (PORT_80_DEBUG_HOST_DATA8) Host Data Register Offset */
#define PORT_80_DEBUG_ACTIVATE8_REG_OFST _UINT32_(0x730)     /* (PORT_80_DEBUG_ACTIVATE8) Activate Register Offset */
#define PORT_80_DEBUG_HST_ALIS_DATA_REG_OFST _UINT32_(0x7F0)     /* (PORT_80_DEBUG_HST_ALIS_DATA) Host Alias Data Register Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* PORT_80_DEBUG register API structure */
typedef struct
{  /* Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port. */
  __O   uint32_t                       PORT_80_DEBUG_HOST_DATA32; /* Offset: 0x00 ( /W  32) Host Data Register */
  __I   uint8_t                        Reserved1[0xFC];
  __I   uint8_t                        PORT_80_DEBUG_EC_DATA; /* Offset: 0x100 (R/   8) EC Data Register. */
  __I   uint8_t                        PORT_80_DEBUG_EC_ATTR; /* Offset: 0x101 (R/   8) EC Attribute Register. */
  __I   uint8_t                        Reserved2[0x02];
  __IO  uint32_t                       PORT_80_DEBUG_CFG;  /* Offset: 0x104 (R/W  32) Configuration Register. */
  __I   uint8_t                        PORT_80_DEBUG_STS;  /* Offset: 0x108 (R/   8) Status Register */
  __IO  uint8_t                        PORT_80_DEBUG_INT_EN; /* Offset: 0x109 (R/W  8) Interrupt Enable Register */
  __I   uint8_t                        Reserved3[0x02];
  __I   uint32_t                       PORT_80_DEBUG_SNAPSHOT; /* Offset: 0x10C (R/   32) Snapshot Register */
  __I   uint32_t                       PORT_80_DEBUG_CAPTURE; /* Offset: 0x110 (R/   32) Capture Register */
  __I   uint32_t                       PORT_80_DEBUG_TEST_MODES; /* Offset: 0x114 (R/   32) Test Mode Register */
  __I   uint8_t                        Reserved4[0x218];
  __IO  uint32_t                       PORT_80_DEBUG_ACTIVATE32; /* Offset: 0x330 (R/W  32) Activate Register */
  __I   uint8_t                        Reserved5[0xCC];
  __O   uint8_t                        PORT_80_DEBUG_HOST_DATA8; /* Offset: 0x400 ( /W  8) Host Data Register */
  __I   uint8_t                        Reserved6[0x32F];
  __IO  uint8_t                        PORT_80_DEBUG_ACTIVATE8; /* Offset: 0x730 (R/W  8) Activate Register */
  __I   uint8_t                        Reserved7[0xBF];
  __IO  uint8_t                        PORT_80_DEBUG_HST_ALIS_DATA; /* Offset: 0x7F0 (R/W  8) Host Alias Data Register */
} port_80_debug_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_PORT_80_DEBUG_COMPONENT_H_ */
