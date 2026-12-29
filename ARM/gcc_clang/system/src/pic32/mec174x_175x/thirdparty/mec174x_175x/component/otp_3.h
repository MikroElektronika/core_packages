/*
 * Component description for OTP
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
#ifndef _MEC175xB_OTP_COMPONENT_H_
#define _MEC175xB_OTP_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                      SOFTWARE API DEFINITION FOR OTP                       */
/* ************************************************************************** */

/* -------- OTP_WR_LOCK1 : (OTP Offset: 0x50) ( R/ 32) WR LOCK1 Register -------- */
#define OTP_WR_LOCK1_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_WR_LOCK1) WR LOCK1 Register  Reset Value */

#define OTP_WR_LOCK1_LOCK1_0_Pos              _UINT32_(0)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_0_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_0_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_0(value)           (OTP_WR_LOCK1_LOCK1_0_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_0_Pos)) /* Assignment of value for LOCK1_0 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_1_Pos              _UINT32_(1)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_1_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_1_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_1(value)           (OTP_WR_LOCK1_LOCK1_1_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_1_Pos)) /* Assignment of value for LOCK1_1 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_2_Pos              _UINT32_(2)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_2_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_2_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_2(value)           (OTP_WR_LOCK1_LOCK1_2_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_2_Pos)) /* Assignment of value for LOCK1_2 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_3_Pos              _UINT32_(3)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_3_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_3_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_3(value)           (OTP_WR_LOCK1_LOCK1_3_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_3_Pos)) /* Assignment of value for LOCK1_3 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_4_Pos              _UINT32_(4)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_4_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_4_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_4(value)           (OTP_WR_LOCK1_LOCK1_4_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_4_Pos)) /* Assignment of value for LOCK1_4 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_5_Pos              _UINT32_(5)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_5_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_5_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_5(value)           (OTP_WR_LOCK1_LOCK1_5_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_5_Pos)) /* Assignment of value for LOCK1_5 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_6_Pos              _UINT32_(6)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_6_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_6_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_6(value)           (OTP_WR_LOCK1_LOCK1_6_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_6_Pos)) /* Assignment of value for LOCK1_6 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_7_Pos              _UINT32_(7)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_7_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_7_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_7(value)           (OTP_WR_LOCK1_LOCK1_7_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_7_Pos)) /* Assignment of value for LOCK1_7 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_8_Pos              _UINT32_(8)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_8_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_8_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_8(value)           (OTP_WR_LOCK1_LOCK1_8_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_8_Pos)) /* Assignment of value for LOCK1_8 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_9_Pos              _UINT32_(9)                                          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_9_Msk              (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_9_Pos)          /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_9(value)           (OTP_WR_LOCK1_LOCK1_9_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_9_Pos)) /* Assignment of value for LOCK1_9 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_10_Pos             _UINT32_(10)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_10_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_10_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_10(value)          (OTP_WR_LOCK1_LOCK1_10_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_10_Pos)) /* Assignment of value for LOCK1_10 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_11_Pos             _UINT32_(11)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_11_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_11_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_11(value)          (OTP_WR_LOCK1_LOCK1_11_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_11_Pos)) /* Assignment of value for LOCK1_11 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_12_Pos             _UINT32_(12)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_12_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_12_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_12(value)          (OTP_WR_LOCK1_LOCK1_12_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_12_Pos)) /* Assignment of value for LOCK1_12 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_13_Pos             _UINT32_(13)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_13_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_13_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_13(value)          (OTP_WR_LOCK1_LOCK1_13_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_13_Pos)) /* Assignment of value for LOCK1_13 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_14_Pos             _UINT32_(14)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_14_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_14_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_14(value)          (OTP_WR_LOCK1_LOCK1_14_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_14_Pos)) /* Assignment of value for LOCK1_14 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_15_Pos             _UINT32_(15)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_15_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_15_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_15(value)          (OTP_WR_LOCK1_LOCK1_15_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_15_Pos)) /* Assignment of value for LOCK1_15 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_16_Pos             _UINT32_(16)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_16_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_16_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_16(value)          (OTP_WR_LOCK1_LOCK1_16_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_16_Pos)) /* Assignment of value for LOCK1_16 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_17_Pos             _UINT32_(17)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_17_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_17_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_17(value)          (OTP_WR_LOCK1_LOCK1_17_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_17_Pos)) /* Assignment of value for LOCK1_17 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_18_Pos             _UINT32_(18)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_18_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_18_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_18(value)          (OTP_WR_LOCK1_LOCK1_18_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_18_Pos)) /* Assignment of value for LOCK1_18 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_19_Pos             _UINT32_(19)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_19_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_19_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_19(value)          (OTP_WR_LOCK1_LOCK1_19_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_19_Pos)) /* Assignment of value for LOCK1_19 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_20_Pos             _UINT32_(20)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_20_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_20_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_20(value)          (OTP_WR_LOCK1_LOCK1_20_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_20_Pos)) /* Assignment of value for LOCK1_20 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_21_Pos             _UINT32_(21)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_21_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_21_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_21(value)          (OTP_WR_LOCK1_LOCK1_21_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_21_Pos)) /* Assignment of value for LOCK1_21 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_22_Pos             _UINT32_(22)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_22_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_22_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_22(value)          (OTP_WR_LOCK1_LOCK1_22_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_22_Pos)) /* Assignment of value for LOCK1_22 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_23_Pos             _UINT32_(23)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_23_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_23_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_23(value)          (OTP_WR_LOCK1_LOCK1_23_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_23_Pos)) /* Assignment of value for LOCK1_23 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_24_Pos             _UINT32_(24)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_24_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_24_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_24(value)          (OTP_WR_LOCK1_LOCK1_24_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_24_Pos)) /* Assignment of value for LOCK1_24 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_25_Pos             _UINT32_(25)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_25_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_25_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_25(value)          (OTP_WR_LOCK1_LOCK1_25_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_25_Pos)) /* Assignment of value for LOCK1_25 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_26_Pos             _UINT32_(26)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_26_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_26_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_26(value)          (OTP_WR_LOCK1_LOCK1_26_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_26_Pos)) /* Assignment of value for LOCK1_26 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_27_Pos             _UINT32_(27)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_27_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_27_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_27(value)          (OTP_WR_LOCK1_LOCK1_27_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_27_Pos)) /* Assignment of value for LOCK1_27 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_28_Pos             _UINT32_(28)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_28_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_28_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_28(value)          (OTP_WR_LOCK1_LOCK1_28_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_28_Pos)) /* Assignment of value for LOCK1_28 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_29_Pos             _UINT32_(29)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_29_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_29_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_29(value)          (OTP_WR_LOCK1_LOCK1_29_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_29_Pos)) /* Assignment of value for LOCK1_29 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_30_Pos             _UINT32_(30)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_30_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_30_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_30(value)          (OTP_WR_LOCK1_LOCK1_30_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_30_Pos)) /* Assignment of value for LOCK1_30 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_LOCK1_31_Pos             _UINT32_(31)                                         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_31_Msk             (_UINT32_(0x1) << OTP_WR_LOCK1_LOCK1_31_Pos)         /* (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_31(value)          (OTP_WR_LOCK1_LOCK1_31_Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1_31_Pos)) /* Assignment of value for LOCK1_31 in the OTP_WR_LOCK1 register */
#define OTP_WR_LOCK1_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR_LOCK1) Register Mask  */

#define OTP_WR_LOCK1_LOCK1__Pos               _UINT32_(0)                                          /* (OTP_WR_LOCK1 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK1_LOCK1__Msk               (_UINT32_(0xFFFFFFFF) << OTP_WR_LOCK1_LOCK1__Pos)    /* (OTP_WR_LOCK1 Mask) LOCK1_ */
#define OTP_WR_LOCK1_LOCK1_(value)            (OTP_WR_LOCK1_LOCK1__Msk & (_UINT32_(value) << OTP_WR_LOCK1_LOCK1__Pos)) 

/* -------- OTP_WR_LOCK2 : (OTP Offset: 0x54) ( R/ 32) WR LOCK2 Register -------- */
#define OTP_WR_LOCK2_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_WR_LOCK2) WR LOCK2 Register  Reset Value */

#define OTP_WR_LOCK2_LOCK2_0_Pos              _UINT32_(0)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_0_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_0_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_0(value)           (OTP_WR_LOCK2_LOCK2_0_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_0_Pos)) /* Assignment of value for LOCK2_0 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_1_Pos              _UINT32_(1)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_1_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_1_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_1(value)           (OTP_WR_LOCK2_LOCK2_1_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_1_Pos)) /* Assignment of value for LOCK2_1 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_2_Pos              _UINT32_(2)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_2_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_2_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_2(value)           (OTP_WR_LOCK2_LOCK2_2_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_2_Pos)) /* Assignment of value for LOCK2_2 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_3_Pos              _UINT32_(3)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_3_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_3_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_3(value)           (OTP_WR_LOCK2_LOCK2_3_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_3_Pos)) /* Assignment of value for LOCK2_3 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_4_Pos              _UINT32_(4)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_4_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_4_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_4(value)           (OTP_WR_LOCK2_LOCK2_4_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_4_Pos)) /* Assignment of value for LOCK2_4 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_5_Pos              _UINT32_(5)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_5_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_5_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_5(value)           (OTP_WR_LOCK2_LOCK2_5_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_5_Pos)) /* Assignment of value for LOCK2_5 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_6_Pos              _UINT32_(6)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_6_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_6_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_6(value)           (OTP_WR_LOCK2_LOCK2_6_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_6_Pos)) /* Assignment of value for LOCK2_6 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_7_Pos              _UINT32_(7)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_7_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_7_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_7(value)           (OTP_WR_LOCK2_LOCK2_7_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_7_Pos)) /* Assignment of value for LOCK2_7 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_8_Pos              _UINT32_(8)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_8_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_8_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_8(value)           (OTP_WR_LOCK2_LOCK2_8_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_8_Pos)) /* Assignment of value for LOCK2_8 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_9_Pos              _UINT32_(9)                                          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_9_Msk              (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_9_Pos)          /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_9(value)           (OTP_WR_LOCK2_LOCK2_9_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_9_Pos)) /* Assignment of value for LOCK2_9 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_10_Pos             _UINT32_(10)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_10_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_10_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_10(value)          (OTP_WR_LOCK2_LOCK2_10_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_10_Pos)) /* Assignment of value for LOCK2_10 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_11_Pos             _UINT32_(11)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_11_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_11_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_11(value)          (OTP_WR_LOCK2_LOCK2_11_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_11_Pos)) /* Assignment of value for LOCK2_11 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_12_Pos             _UINT32_(12)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_12_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_12_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_12(value)          (OTP_WR_LOCK2_LOCK2_12_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_12_Pos)) /* Assignment of value for LOCK2_12 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_13_Pos             _UINT32_(13)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_13_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_13_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_13(value)          (OTP_WR_LOCK2_LOCK2_13_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_13_Pos)) /* Assignment of value for LOCK2_13 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_14_Pos             _UINT32_(14)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_14_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_14_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_14(value)          (OTP_WR_LOCK2_LOCK2_14_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_14_Pos)) /* Assignment of value for LOCK2_14 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_15_Pos             _UINT32_(15)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_15_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_15_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_15(value)          (OTP_WR_LOCK2_LOCK2_15_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_15_Pos)) /* Assignment of value for LOCK2_15 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_16_Pos             _UINT32_(16)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_16_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_16_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_16(value)          (OTP_WR_LOCK2_LOCK2_16_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_16_Pos)) /* Assignment of value for LOCK2_16 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_17_Pos             _UINT32_(17)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_17_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_17_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_17(value)          (OTP_WR_LOCK2_LOCK2_17_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_17_Pos)) /* Assignment of value for LOCK2_17 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_18_Pos             _UINT32_(18)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_18_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_18_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_18(value)          (OTP_WR_LOCK2_LOCK2_18_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_18_Pos)) /* Assignment of value for LOCK2_18 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_19_Pos             _UINT32_(19)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_19_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_19_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_19(value)          (OTP_WR_LOCK2_LOCK2_19_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_19_Pos)) /* Assignment of value for LOCK2_19 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_20_Pos             _UINT32_(20)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_20_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_20_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_20(value)          (OTP_WR_LOCK2_LOCK2_20_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_20_Pos)) /* Assignment of value for LOCK2_20 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_21_Pos             _UINT32_(21)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_21_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_21_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_21(value)          (OTP_WR_LOCK2_LOCK2_21_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_21_Pos)) /* Assignment of value for LOCK2_21 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_22_Pos             _UINT32_(22)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_22_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_22_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_22(value)          (OTP_WR_LOCK2_LOCK2_22_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_22_Pos)) /* Assignment of value for LOCK2_22 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_23_Pos             _UINT32_(23)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_23_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_23_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_23(value)          (OTP_WR_LOCK2_LOCK2_23_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_23_Pos)) /* Assignment of value for LOCK2_23 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_24_Pos             _UINT32_(24)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_24_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_24_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_24(value)          (OTP_WR_LOCK2_LOCK2_24_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_24_Pos)) /* Assignment of value for LOCK2_24 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_25_Pos             _UINT32_(25)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_25_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_25_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_25(value)          (OTP_WR_LOCK2_LOCK2_25_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_25_Pos)) /* Assignment of value for LOCK2_25 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_26_Pos             _UINT32_(26)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_26_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_26_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_26(value)          (OTP_WR_LOCK2_LOCK2_26_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_26_Pos)) /* Assignment of value for LOCK2_26 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_27_Pos             _UINT32_(27)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_27_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_27_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_27(value)          (OTP_WR_LOCK2_LOCK2_27_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_27_Pos)) /* Assignment of value for LOCK2_27 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_28_Pos             _UINT32_(28)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_28_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_28_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_28(value)          (OTP_WR_LOCK2_LOCK2_28_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_28_Pos)) /* Assignment of value for LOCK2_28 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_29_Pos             _UINT32_(29)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_29_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_29_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_29(value)          (OTP_WR_LOCK2_LOCK2_29_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_29_Pos)) /* Assignment of value for LOCK2_29 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_30_Pos             _UINT32_(30)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_30_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_30_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_30(value)          (OTP_WR_LOCK2_LOCK2_30_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_30_Pos)) /* Assignment of value for LOCK2_30 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_LOCK2_31_Pos             _UINT32_(31)                                         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_31_Msk             (_UINT32_(0x1) << OTP_WR_LOCK2_LOCK2_31_Pos)         /* (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_31(value)          (OTP_WR_LOCK2_LOCK2_31_Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2_31_Pos)) /* Assignment of value for LOCK2_31 in the OTP_WR_LOCK2 register */
#define OTP_WR_LOCK2_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR_LOCK2) Register Mask  */

#define OTP_WR_LOCK2_LOCK2__Pos               _UINT32_(0)                                          /* (OTP_WR_LOCK2 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK2_LOCK2__Msk               (_UINT32_(0xFFFFFFFF) << OTP_WR_LOCK2_LOCK2__Pos)    /* (OTP_WR_LOCK2 Mask) LOCK2_ */
#define OTP_WR_LOCK2_LOCK2_(value)            (OTP_WR_LOCK2_LOCK2__Msk & (_UINT32_(value) << OTP_WR_LOCK2_LOCK2__Pos)) 

/* -------- OTP_WR_LOCK3 : (OTP Offset: 0x58) ( R/ 32) Write Lock 3 Register -------- */
#define OTP_WR_LOCK3_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_WR_LOCK3) Write Lock 3 Register  Reset Value */

#define OTP_WR_LOCK3_LOCK3_0_Pos              _UINT32_(0)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_0_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_0_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_0(value)           (OTP_WR_LOCK3_LOCK3_0_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_0_Pos)) /* Assignment of value for LOCK3_0 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_1_Pos              _UINT32_(1)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_1_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_1_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_1(value)           (OTP_WR_LOCK3_LOCK3_1_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_1_Pos)) /* Assignment of value for LOCK3_1 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_2_Pos              _UINT32_(2)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_2_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_2_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_2(value)           (OTP_WR_LOCK3_LOCK3_2_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_2_Pos)) /* Assignment of value for LOCK3_2 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_3_Pos              _UINT32_(3)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_3_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_3_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_3(value)           (OTP_WR_LOCK3_LOCK3_3_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_3_Pos)) /* Assignment of value for LOCK3_3 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_4_Pos              _UINT32_(4)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_4_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_4_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_4(value)           (OTP_WR_LOCK3_LOCK3_4_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_4_Pos)) /* Assignment of value for LOCK3_4 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_5_Pos              _UINT32_(5)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_5_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_5_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_5(value)           (OTP_WR_LOCK3_LOCK3_5_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_5_Pos)) /* Assignment of value for LOCK3_5 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_6_Pos              _UINT32_(6)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_6_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_6_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_6(value)           (OTP_WR_LOCK3_LOCK3_6_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_6_Pos)) /* Assignment of value for LOCK3_6 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_7_Pos              _UINT32_(7)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_7_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_7_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_7(value)           (OTP_WR_LOCK3_LOCK3_7_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_7_Pos)) /* Assignment of value for LOCK3_7 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_8_Pos              _UINT32_(8)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_8_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_8_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_8(value)           (OTP_WR_LOCK3_LOCK3_8_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_8_Pos)) /* Assignment of value for LOCK3_8 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_9_Pos              _UINT32_(9)                                          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_9_Msk              (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_9_Pos)          /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_9(value)           (OTP_WR_LOCK3_LOCK3_9_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_9_Pos)) /* Assignment of value for LOCK3_9 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_10_Pos             _UINT32_(10)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_10_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_10_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_10(value)          (OTP_WR_LOCK3_LOCK3_10_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_10_Pos)) /* Assignment of value for LOCK3_10 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_11_Pos             _UINT32_(11)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_11_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_11_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_11(value)          (OTP_WR_LOCK3_LOCK3_11_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_11_Pos)) /* Assignment of value for LOCK3_11 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_12_Pos             _UINT32_(12)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_12_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_12_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_12(value)          (OTP_WR_LOCK3_LOCK3_12_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_12_Pos)) /* Assignment of value for LOCK3_12 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_13_Pos             _UINT32_(13)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_13_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_13_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_13(value)          (OTP_WR_LOCK3_LOCK3_13_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_13_Pos)) /* Assignment of value for LOCK3_13 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_14_Pos             _UINT32_(14)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_14_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_14_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_14(value)          (OTP_WR_LOCK3_LOCK3_14_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_14_Pos)) /* Assignment of value for LOCK3_14 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_15_Pos             _UINT32_(15)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_15_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_15_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_15(value)          (OTP_WR_LOCK3_LOCK3_15_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_15_Pos)) /* Assignment of value for LOCK3_15 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_16_Pos             _UINT32_(16)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_16_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_16_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_16(value)          (OTP_WR_LOCK3_LOCK3_16_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_16_Pos)) /* Assignment of value for LOCK3_16 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_17_Pos             _UINT32_(17)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_17_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_17_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_17(value)          (OTP_WR_LOCK3_LOCK3_17_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_17_Pos)) /* Assignment of value for LOCK3_17 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_18_Pos             _UINT32_(18)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_18_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_18_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_18(value)          (OTP_WR_LOCK3_LOCK3_18_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_18_Pos)) /* Assignment of value for LOCK3_18 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_19_Pos             _UINT32_(19)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_19_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_19_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_19(value)          (OTP_WR_LOCK3_LOCK3_19_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_19_Pos)) /* Assignment of value for LOCK3_19 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_20_Pos             _UINT32_(20)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_20_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_20_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_20(value)          (OTP_WR_LOCK3_LOCK3_20_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_20_Pos)) /* Assignment of value for LOCK3_20 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_21_Pos             _UINT32_(21)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_21_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_21_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_21(value)          (OTP_WR_LOCK3_LOCK3_21_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_21_Pos)) /* Assignment of value for LOCK3_21 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_22_Pos             _UINT32_(22)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_22_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_22_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_22(value)          (OTP_WR_LOCK3_LOCK3_22_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_22_Pos)) /* Assignment of value for LOCK3_22 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_23_Pos             _UINT32_(23)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_23_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_23_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_23(value)          (OTP_WR_LOCK3_LOCK3_23_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_23_Pos)) /* Assignment of value for LOCK3_23 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_24_Pos             _UINT32_(24)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_24_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_24_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_24(value)          (OTP_WR_LOCK3_LOCK3_24_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_24_Pos)) /* Assignment of value for LOCK3_24 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_25_Pos             _UINT32_(25)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_25_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_25_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_25(value)          (OTP_WR_LOCK3_LOCK3_25_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_25_Pos)) /* Assignment of value for LOCK3_25 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_26_Pos             _UINT32_(26)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_26_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_26_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_26(value)          (OTP_WR_LOCK3_LOCK3_26_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_26_Pos)) /* Assignment of value for LOCK3_26 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_27_Pos             _UINT32_(27)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_27_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_27_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_27(value)          (OTP_WR_LOCK3_LOCK3_27_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_27_Pos)) /* Assignment of value for LOCK3_27 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_28_Pos             _UINT32_(28)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_28_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_28_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_28(value)          (OTP_WR_LOCK3_LOCK3_28_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_28_Pos)) /* Assignment of value for LOCK3_28 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_29_Pos             _UINT32_(29)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_29_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_29_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_29(value)          (OTP_WR_LOCK3_LOCK3_29_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_29_Pos)) /* Assignment of value for LOCK3_29 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_30_Pos             _UINT32_(30)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_30_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_30_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_30(value)          (OTP_WR_LOCK3_LOCK3_30_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_30_Pos)) /* Assignment of value for LOCK3_30 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_LOCK3_31_Pos             _UINT32_(31)                                         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_31_Msk             (_UINT32_(0x1) << OTP_WR_LOCK3_LOCK3_31_Pos)         /* (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_31(value)          (OTP_WR_LOCK3_LOCK3_31_Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3_31_Pos)) /* Assignment of value for LOCK3_31 in the OTP_WR_LOCK3 register */
#define OTP_WR_LOCK3_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR_LOCK3) Register Mask  */

#define OTP_WR_LOCK3_LOCK3__Pos               _UINT32_(0)                                          /* (OTP_WR_LOCK3 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK3_LOCK3__Msk               (_UINT32_(0xFFFFFFFF) << OTP_WR_LOCK3_LOCK3__Pos)    /* (OTP_WR_LOCK3 Mask) LOCK3_ */
#define OTP_WR_LOCK3_LOCK3_(value)            (OTP_WR_LOCK3_LOCK3__Msk & (_UINT32_(value) << OTP_WR_LOCK3_LOCK3__Pos)) 

/* -------- OTP_WR_LOCK4 : (OTP Offset: 0x5C) ( R/ 32) Write Lock 4 Register -------- */
#define OTP_WR_LOCK4_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_WR_LOCK4) Write Lock 4 Register  Reset Value */

#define OTP_WR_LOCK4_lock4_0_Pos              _UINT32_(0)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_0_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_0_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_0(value)           (OTP_WR_LOCK4_lock4_0_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_0_Pos)) /* Assignment of value for lock4_0 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_1_Pos              _UINT32_(1)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_1_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_1_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_1(value)           (OTP_WR_LOCK4_lock4_1_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_1_Pos)) /* Assignment of value for lock4_1 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_2_Pos              _UINT32_(2)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_2_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_2_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_2(value)           (OTP_WR_LOCK4_lock4_2_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_2_Pos)) /* Assignment of value for lock4_2 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_3_Pos              _UINT32_(3)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_3_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_3_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_3(value)           (OTP_WR_LOCK4_lock4_3_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_3_Pos)) /* Assignment of value for lock4_3 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_4_Pos              _UINT32_(4)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_4_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_4_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_4(value)           (OTP_WR_LOCK4_lock4_4_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_4_Pos)) /* Assignment of value for lock4_4 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_5_Pos              _UINT32_(5)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_5_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_5_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_5(value)           (OTP_WR_LOCK4_lock4_5_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_5_Pos)) /* Assignment of value for lock4_5 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_6_Pos              _UINT32_(6)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_6_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_6_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_6(value)           (OTP_WR_LOCK4_lock4_6_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_6_Pos)) /* Assignment of value for lock4_6 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_7_Pos              _UINT32_(7)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_7_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_7_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_7(value)           (OTP_WR_LOCK4_lock4_7_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_7_Pos)) /* Assignment of value for lock4_7 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_8_Pos              _UINT32_(8)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_8_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_8_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_8(value)           (OTP_WR_LOCK4_lock4_8_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_8_Pos)) /* Assignment of value for lock4_8 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_9_Pos              _UINT32_(9)                                          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_9_Msk              (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_9_Pos)          /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_9(value)           (OTP_WR_LOCK4_lock4_9_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_9_Pos)) /* Assignment of value for lock4_9 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_10_Pos             _UINT32_(10)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_10_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_10_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_10(value)          (OTP_WR_LOCK4_lock4_10_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_10_Pos)) /* Assignment of value for lock4_10 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_11_Pos             _UINT32_(11)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_11_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_11_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_11(value)          (OTP_WR_LOCK4_lock4_11_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_11_Pos)) /* Assignment of value for lock4_11 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_12_Pos             _UINT32_(12)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_12_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_12_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_12(value)          (OTP_WR_LOCK4_lock4_12_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_12_Pos)) /* Assignment of value for lock4_12 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_13_Pos             _UINT32_(13)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_13_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_13_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_13(value)          (OTP_WR_LOCK4_lock4_13_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_13_Pos)) /* Assignment of value for lock4_13 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_14_Pos             _UINT32_(14)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_14_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_14_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_14(value)          (OTP_WR_LOCK4_lock4_14_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_14_Pos)) /* Assignment of value for lock4_14 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_15_Pos             _UINT32_(15)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_15_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_15_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_15(value)          (OTP_WR_LOCK4_lock4_15_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_15_Pos)) /* Assignment of value for lock4_15 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_16_Pos             _UINT32_(16)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_16_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_16_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_16(value)          (OTP_WR_LOCK4_lock4_16_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_16_Pos)) /* Assignment of value for lock4_16 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_17_Pos             _UINT32_(17)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_17_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_17_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_17(value)          (OTP_WR_LOCK4_lock4_17_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_17_Pos)) /* Assignment of value for lock4_17 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_18_Pos             _UINT32_(18)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_18_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_18_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_18(value)          (OTP_WR_LOCK4_lock4_18_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_18_Pos)) /* Assignment of value for lock4_18 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_19_Pos             _UINT32_(19)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_19_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_19_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_19(value)          (OTP_WR_LOCK4_lock4_19_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_19_Pos)) /* Assignment of value for lock4_19 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_20_Pos             _UINT32_(20)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_20_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_20_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_20(value)          (OTP_WR_LOCK4_lock4_20_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_20_Pos)) /* Assignment of value for lock4_20 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_21_Pos             _UINT32_(21)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_21_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_21_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_21(value)          (OTP_WR_LOCK4_lock4_21_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_21_Pos)) /* Assignment of value for lock4_21 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_22_Pos             _UINT32_(22)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_22_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_22_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_22(value)          (OTP_WR_LOCK4_lock4_22_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_22_Pos)) /* Assignment of value for lock4_22 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_23_Pos             _UINT32_(23)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_23_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_23_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_23(value)          (OTP_WR_LOCK4_lock4_23_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_23_Pos)) /* Assignment of value for lock4_23 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_24_Pos             _UINT32_(24)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_24_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_24_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_24(value)          (OTP_WR_LOCK4_lock4_24_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_24_Pos)) /* Assignment of value for lock4_24 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_25_Pos             _UINT32_(25)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_25_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_25_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_25(value)          (OTP_WR_LOCK4_lock4_25_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_25_Pos)) /* Assignment of value for lock4_25 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_26_Pos             _UINT32_(26)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_26_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_26_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_26(value)          (OTP_WR_LOCK4_lock4_26_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_26_Pos)) /* Assignment of value for lock4_26 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_27_Pos             _UINT32_(27)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_27_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_27_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_27(value)          (OTP_WR_LOCK4_lock4_27_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_27_Pos)) /* Assignment of value for lock4_27 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_28_Pos             _UINT32_(28)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_28_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_28_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_28(value)          (OTP_WR_LOCK4_lock4_28_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_28_Pos)) /* Assignment of value for lock4_28 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_29_Pos             _UINT32_(29)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_29_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_29_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_29(value)          (OTP_WR_LOCK4_lock4_29_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_29_Pos)) /* Assignment of value for lock4_29 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_30_Pos             _UINT32_(30)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_30_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_30_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_30(value)          (OTP_WR_LOCK4_lock4_30_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_30_Pos)) /* Assignment of value for lock4_30 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_lock4_31_Pos             _UINT32_(31)                                         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_31_Msk             (_UINT32_(0x1) << OTP_WR_LOCK4_lock4_31_Pos)         /* (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_31(value)          (OTP_WR_LOCK4_lock4_31_Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4_31_Pos)) /* Assignment of value for lock4_31 in the OTP_WR_LOCK4 register */
#define OTP_WR_LOCK4_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR_LOCK4) Register Mask  */

#define OTP_WR_LOCK4_lock4__Pos               _UINT32_(0)                                          /* (OTP_WR_LOCK4 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK4_lock4__Msk               (_UINT32_(0xFFFFFFFF) << OTP_WR_LOCK4_lock4__Pos)    /* (OTP_WR_LOCK4 Mask) lock4_ */
#define OTP_WR_LOCK4_lock4_(value)            (OTP_WR_LOCK4_lock4__Msk & (_UINT32_(value) << OTP_WR_LOCK4_lock4__Pos)) 

/* -------- OTP_RD_LOCK1 : (OTP Offset: 0x60) ( R/ 32) Read Lock 1 Register -------- */
#define OTP_RD_LOCK1_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_RD_LOCK1) Read Lock 1 Register  Reset Value */

#define OTP_RD_LOCK1_LOCK1_0_Pos              _UINT32_(0)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_0_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_0_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_0(value)           (OTP_RD_LOCK1_LOCK1_0_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_0_Pos)) /* Assignment of value for LOCK1_0 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_1_Pos              _UINT32_(1)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_1_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_1_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_1(value)           (OTP_RD_LOCK1_LOCK1_1_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_1_Pos)) /* Assignment of value for LOCK1_1 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_2_Pos              _UINT32_(2)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_2_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_2_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_2(value)           (OTP_RD_LOCK1_LOCK1_2_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_2_Pos)) /* Assignment of value for LOCK1_2 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_3_Pos              _UINT32_(3)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_3_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_3_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_3(value)           (OTP_RD_LOCK1_LOCK1_3_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_3_Pos)) /* Assignment of value for LOCK1_3 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_4_Pos              _UINT32_(4)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_4_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_4_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_4(value)           (OTP_RD_LOCK1_LOCK1_4_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_4_Pos)) /* Assignment of value for LOCK1_4 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_5_Pos              _UINT32_(5)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_5_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_5_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_5(value)           (OTP_RD_LOCK1_LOCK1_5_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_5_Pos)) /* Assignment of value for LOCK1_5 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_6_Pos              _UINT32_(6)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_6_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_6_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_6(value)           (OTP_RD_LOCK1_LOCK1_6_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_6_Pos)) /* Assignment of value for LOCK1_6 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_7_Pos              _UINT32_(7)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_7_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_7_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_7(value)           (OTP_RD_LOCK1_LOCK1_7_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_7_Pos)) /* Assignment of value for LOCK1_7 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_8_Pos              _UINT32_(8)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_8_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_8_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_8(value)           (OTP_RD_LOCK1_LOCK1_8_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_8_Pos)) /* Assignment of value for LOCK1_8 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_9_Pos              _UINT32_(9)                                          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_9_Msk              (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_9_Pos)          /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_9(value)           (OTP_RD_LOCK1_LOCK1_9_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_9_Pos)) /* Assignment of value for LOCK1_9 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_10_Pos             _UINT32_(10)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_10_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_10_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_10(value)          (OTP_RD_LOCK1_LOCK1_10_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_10_Pos)) /* Assignment of value for LOCK1_10 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_11_Pos             _UINT32_(11)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_11_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_11_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_11(value)          (OTP_RD_LOCK1_LOCK1_11_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_11_Pos)) /* Assignment of value for LOCK1_11 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_12_Pos             _UINT32_(12)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_12_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_12_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_12(value)          (OTP_RD_LOCK1_LOCK1_12_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_12_Pos)) /* Assignment of value for LOCK1_12 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_13_Pos             _UINT32_(13)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_13_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_13_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_13(value)          (OTP_RD_LOCK1_LOCK1_13_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_13_Pos)) /* Assignment of value for LOCK1_13 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_14_Pos             _UINT32_(14)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_14_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_14_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_14(value)          (OTP_RD_LOCK1_LOCK1_14_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_14_Pos)) /* Assignment of value for LOCK1_14 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_15_Pos             _UINT32_(15)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_15_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_15_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_15(value)          (OTP_RD_LOCK1_LOCK1_15_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_15_Pos)) /* Assignment of value for LOCK1_15 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_16_Pos             _UINT32_(16)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_16_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_16_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_16(value)          (OTP_RD_LOCK1_LOCK1_16_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_16_Pos)) /* Assignment of value for LOCK1_16 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_17_Pos             _UINT32_(17)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_17_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_17_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_17(value)          (OTP_RD_LOCK1_LOCK1_17_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_17_Pos)) /* Assignment of value for LOCK1_17 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_18_Pos             _UINT32_(18)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_18_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_18_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_18(value)          (OTP_RD_LOCK1_LOCK1_18_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_18_Pos)) /* Assignment of value for LOCK1_18 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_19_Pos             _UINT32_(19)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_19_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_19_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_19(value)          (OTP_RD_LOCK1_LOCK1_19_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_19_Pos)) /* Assignment of value for LOCK1_19 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_20_Pos             _UINT32_(20)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_20_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_20_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_20(value)          (OTP_RD_LOCK1_LOCK1_20_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_20_Pos)) /* Assignment of value for LOCK1_20 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_21_Pos             _UINT32_(21)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_21_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_21_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_21(value)          (OTP_RD_LOCK1_LOCK1_21_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_21_Pos)) /* Assignment of value for LOCK1_21 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_22_Pos             _UINT32_(22)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_22_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_22_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_22(value)          (OTP_RD_LOCK1_LOCK1_22_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_22_Pos)) /* Assignment of value for LOCK1_22 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_23_Pos             _UINT32_(23)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_23_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_23_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_23(value)          (OTP_RD_LOCK1_LOCK1_23_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_23_Pos)) /* Assignment of value for LOCK1_23 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_24_Pos             _UINT32_(24)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_24_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_24_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_24(value)          (OTP_RD_LOCK1_LOCK1_24_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_24_Pos)) /* Assignment of value for LOCK1_24 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_25_Pos             _UINT32_(25)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_25_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_25_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_25(value)          (OTP_RD_LOCK1_LOCK1_25_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_25_Pos)) /* Assignment of value for LOCK1_25 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_26_Pos             _UINT32_(26)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_26_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_26_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_26(value)          (OTP_RD_LOCK1_LOCK1_26_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_26_Pos)) /* Assignment of value for LOCK1_26 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_27_Pos             _UINT32_(27)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_27_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_27_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_27(value)          (OTP_RD_LOCK1_LOCK1_27_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_27_Pos)) /* Assignment of value for LOCK1_27 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_28_Pos             _UINT32_(28)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_28_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_28_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_28(value)          (OTP_RD_LOCK1_LOCK1_28_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_28_Pos)) /* Assignment of value for LOCK1_28 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_29_Pos             _UINT32_(29)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_29_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_29_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_29(value)          (OTP_RD_LOCK1_LOCK1_29_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_29_Pos)) /* Assignment of value for LOCK1_29 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_30_Pos             _UINT32_(30)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_30_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_30_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_30(value)          (OTP_RD_LOCK1_LOCK1_30_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_30_Pos)) /* Assignment of value for LOCK1_30 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_LOCK1_31_Pos             _UINT32_(31)                                         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_31_Msk             (_UINT32_(0x1) << OTP_RD_LOCK1_LOCK1_31_Pos)         /* (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_31(value)          (OTP_RD_LOCK1_LOCK1_31_Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1_31_Pos)) /* Assignment of value for LOCK1_31 in the OTP_RD_LOCK1 register */
#define OTP_RD_LOCK1_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD_LOCK1) Register Mask  */

#define OTP_RD_LOCK1_LOCK1__Pos               _UINT32_(0)                                          /* (OTP_RD_LOCK1 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK1_LOCK1__Msk               (_UINT32_(0xFFFFFFFF) << OTP_RD_LOCK1_LOCK1__Pos)    /* (OTP_RD_LOCK1 Mask) LOCK1_ */
#define OTP_RD_LOCK1_LOCK1_(value)            (OTP_RD_LOCK1_LOCK1__Msk & (_UINT32_(value) << OTP_RD_LOCK1_LOCK1__Pos)) 

/* -------- OTP_RD_LOCK2 : (OTP Offset: 0x64) ( R/ 32) Read Lock 2 Register -------- */
#define OTP_RD_LOCK2_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_RD_LOCK2) Read Lock 2 Register  Reset Value */

#define OTP_RD_LOCK2_LOCK2_0_Pos              _UINT32_(0)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_0_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_0_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_0(value)           (OTP_RD_LOCK2_LOCK2_0_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_0_Pos)) /* Assignment of value for LOCK2_0 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_1_Pos              _UINT32_(1)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_1_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_1_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_1(value)           (OTP_RD_LOCK2_LOCK2_1_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_1_Pos)) /* Assignment of value for LOCK2_1 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_2_Pos              _UINT32_(2)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_2_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_2_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_2(value)           (OTP_RD_LOCK2_LOCK2_2_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_2_Pos)) /* Assignment of value for LOCK2_2 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_3_Pos              _UINT32_(3)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_3_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_3_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_3(value)           (OTP_RD_LOCK2_LOCK2_3_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_3_Pos)) /* Assignment of value for LOCK2_3 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_4_Pos              _UINT32_(4)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_4_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_4_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_4(value)           (OTP_RD_LOCK2_LOCK2_4_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_4_Pos)) /* Assignment of value for LOCK2_4 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_5_Pos              _UINT32_(5)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_5_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_5_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_5(value)           (OTP_RD_LOCK2_LOCK2_5_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_5_Pos)) /* Assignment of value for LOCK2_5 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_6_Pos              _UINT32_(6)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_6_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_6_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_6(value)           (OTP_RD_LOCK2_LOCK2_6_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_6_Pos)) /* Assignment of value for LOCK2_6 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_7_Pos              _UINT32_(7)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_7_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_7_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_7(value)           (OTP_RD_LOCK2_LOCK2_7_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_7_Pos)) /* Assignment of value for LOCK2_7 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_8_Pos              _UINT32_(8)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_8_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_8_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_8(value)           (OTP_RD_LOCK2_LOCK2_8_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_8_Pos)) /* Assignment of value for LOCK2_8 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_9_Pos              _UINT32_(9)                                          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_9_Msk              (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_9_Pos)          /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_9(value)           (OTP_RD_LOCK2_LOCK2_9_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_9_Pos)) /* Assignment of value for LOCK2_9 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_10_Pos             _UINT32_(10)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_10_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_10_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_10(value)          (OTP_RD_LOCK2_LOCK2_10_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_10_Pos)) /* Assignment of value for LOCK2_10 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_11_Pos             _UINT32_(11)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_11_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_11_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_11(value)          (OTP_RD_LOCK2_LOCK2_11_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_11_Pos)) /* Assignment of value for LOCK2_11 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_12_Pos             _UINT32_(12)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_12_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_12_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_12(value)          (OTP_RD_LOCK2_LOCK2_12_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_12_Pos)) /* Assignment of value for LOCK2_12 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_13_Pos             _UINT32_(13)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_13_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_13_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_13(value)          (OTP_RD_LOCK2_LOCK2_13_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_13_Pos)) /* Assignment of value for LOCK2_13 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_14_Pos             _UINT32_(14)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_14_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_14_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_14(value)          (OTP_RD_LOCK2_LOCK2_14_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_14_Pos)) /* Assignment of value for LOCK2_14 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_15_Pos             _UINT32_(15)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_15_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_15_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_15(value)          (OTP_RD_LOCK2_LOCK2_15_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_15_Pos)) /* Assignment of value for LOCK2_15 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_16_Pos             _UINT32_(16)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_16_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_16_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_16(value)          (OTP_RD_LOCK2_LOCK2_16_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_16_Pos)) /* Assignment of value for LOCK2_16 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_17_Pos             _UINT32_(17)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_17_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_17_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_17(value)          (OTP_RD_LOCK2_LOCK2_17_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_17_Pos)) /* Assignment of value for LOCK2_17 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_18_Pos             _UINT32_(18)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_18_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_18_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_18(value)          (OTP_RD_LOCK2_LOCK2_18_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_18_Pos)) /* Assignment of value for LOCK2_18 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_19_Pos             _UINT32_(19)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_19_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_19_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_19(value)          (OTP_RD_LOCK2_LOCK2_19_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_19_Pos)) /* Assignment of value for LOCK2_19 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_20_Pos             _UINT32_(20)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_20_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_20_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_20(value)          (OTP_RD_LOCK2_LOCK2_20_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_20_Pos)) /* Assignment of value for LOCK2_20 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_21_Pos             _UINT32_(21)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_21_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_21_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_21(value)          (OTP_RD_LOCK2_LOCK2_21_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_21_Pos)) /* Assignment of value for LOCK2_21 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_22_Pos             _UINT32_(22)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_22_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_22_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_22(value)          (OTP_RD_LOCK2_LOCK2_22_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_22_Pos)) /* Assignment of value for LOCK2_22 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_23_Pos             _UINT32_(23)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_23_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_23_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_23(value)          (OTP_RD_LOCK2_LOCK2_23_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_23_Pos)) /* Assignment of value for LOCK2_23 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_24_Pos             _UINT32_(24)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_24_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_24_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_24(value)          (OTP_RD_LOCK2_LOCK2_24_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_24_Pos)) /* Assignment of value for LOCK2_24 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_25_Pos             _UINT32_(25)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_25_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_25_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_25(value)          (OTP_RD_LOCK2_LOCK2_25_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_25_Pos)) /* Assignment of value for LOCK2_25 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_26_Pos             _UINT32_(26)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_26_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_26_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_26(value)          (OTP_RD_LOCK2_LOCK2_26_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_26_Pos)) /* Assignment of value for LOCK2_26 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_27_Pos             _UINT32_(27)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_27_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_27_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_27(value)          (OTP_RD_LOCK2_LOCK2_27_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_27_Pos)) /* Assignment of value for LOCK2_27 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_28_Pos             _UINT32_(28)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_28_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_28_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_28(value)          (OTP_RD_LOCK2_LOCK2_28_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_28_Pos)) /* Assignment of value for LOCK2_28 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_29_Pos             _UINT32_(29)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_29_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_29_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_29(value)          (OTP_RD_LOCK2_LOCK2_29_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_29_Pos)) /* Assignment of value for LOCK2_29 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_30_Pos             _UINT32_(30)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_30_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_30_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_30(value)          (OTP_RD_LOCK2_LOCK2_30_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_30_Pos)) /* Assignment of value for LOCK2_30 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_LOCK2_31_Pos             _UINT32_(31)                                         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_31_Msk             (_UINT32_(0x1) << OTP_RD_LOCK2_LOCK2_31_Pos)         /* (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_31(value)          (OTP_RD_LOCK2_LOCK2_31_Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2_31_Pos)) /* Assignment of value for LOCK2_31 in the OTP_RD_LOCK2 register */
#define OTP_RD_LOCK2_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD_LOCK2) Register Mask  */

#define OTP_RD_LOCK2_LOCK2__Pos               _UINT32_(0)                                          /* (OTP_RD_LOCK2 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK2_LOCK2__Msk               (_UINT32_(0xFFFFFFFF) << OTP_RD_LOCK2_LOCK2__Pos)    /* (OTP_RD_LOCK2 Mask) LOCK2_ */
#define OTP_RD_LOCK2_LOCK2_(value)            (OTP_RD_LOCK2_LOCK2__Msk & (_UINT32_(value) << OTP_RD_LOCK2_LOCK2__Pos)) 

/* -------- OTP_RD_LOCK3 : (OTP Offset: 0x68) ( R/ 32) Read Lock 3 Register -------- */
#define OTP_RD_LOCK3_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_RD_LOCK3) Read Lock 3 Register  Reset Value */

#define OTP_RD_LOCK3_LOCK3_0_Pos              _UINT32_(0)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_0_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_0_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_0(value)           (OTP_RD_LOCK3_LOCK3_0_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_0_Pos)) /* Assignment of value for LOCK3_0 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_1_Pos              _UINT32_(1)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_1_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_1_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_1(value)           (OTP_RD_LOCK3_LOCK3_1_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_1_Pos)) /* Assignment of value for LOCK3_1 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_2_Pos              _UINT32_(2)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_2_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_2_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_2(value)           (OTP_RD_LOCK3_LOCK3_2_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_2_Pos)) /* Assignment of value for LOCK3_2 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_3_Pos              _UINT32_(3)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_3_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_3_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_3(value)           (OTP_RD_LOCK3_LOCK3_3_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_3_Pos)) /* Assignment of value for LOCK3_3 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_4_Pos              _UINT32_(4)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_4_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_4_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_4(value)           (OTP_RD_LOCK3_LOCK3_4_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_4_Pos)) /* Assignment of value for LOCK3_4 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_5_Pos              _UINT32_(5)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_5_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_5_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_5(value)           (OTP_RD_LOCK3_LOCK3_5_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_5_Pos)) /* Assignment of value for LOCK3_5 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_6_Pos              _UINT32_(6)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_6_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_6_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_6(value)           (OTP_RD_LOCK3_LOCK3_6_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_6_Pos)) /* Assignment of value for LOCK3_6 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_7_Pos              _UINT32_(7)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_7_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_7_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_7(value)           (OTP_RD_LOCK3_LOCK3_7_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_7_Pos)) /* Assignment of value for LOCK3_7 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_8_Pos              _UINT32_(8)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_8_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_8_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_8(value)           (OTP_RD_LOCK3_LOCK3_8_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_8_Pos)) /* Assignment of value for LOCK3_8 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_9_Pos              _UINT32_(9)                                          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_9_Msk              (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_9_Pos)          /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_9(value)           (OTP_RD_LOCK3_LOCK3_9_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_9_Pos)) /* Assignment of value for LOCK3_9 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_10_Pos             _UINT32_(10)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_10_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_10_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_10(value)          (OTP_RD_LOCK3_LOCK3_10_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_10_Pos)) /* Assignment of value for LOCK3_10 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_11_Pos             _UINT32_(11)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_11_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_11_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_11(value)          (OTP_RD_LOCK3_LOCK3_11_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_11_Pos)) /* Assignment of value for LOCK3_11 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_12_Pos             _UINT32_(12)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_12_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_12_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_12(value)          (OTP_RD_LOCK3_LOCK3_12_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_12_Pos)) /* Assignment of value for LOCK3_12 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_13_Pos             _UINT32_(13)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_13_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_13_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_13(value)          (OTP_RD_LOCK3_LOCK3_13_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_13_Pos)) /* Assignment of value for LOCK3_13 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_14_Pos             _UINT32_(14)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_14_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_14_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_14(value)          (OTP_RD_LOCK3_LOCK3_14_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_14_Pos)) /* Assignment of value for LOCK3_14 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_15_Pos             _UINT32_(15)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_15_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_15_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_15(value)          (OTP_RD_LOCK3_LOCK3_15_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_15_Pos)) /* Assignment of value for LOCK3_15 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_16_Pos             _UINT32_(16)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_16_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_16_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_16(value)          (OTP_RD_LOCK3_LOCK3_16_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_16_Pos)) /* Assignment of value for LOCK3_16 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_17_Pos             _UINT32_(17)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_17_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_17_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_17(value)          (OTP_RD_LOCK3_LOCK3_17_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_17_Pos)) /* Assignment of value for LOCK3_17 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_18_Pos             _UINT32_(18)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_18_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_18_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_18(value)          (OTP_RD_LOCK3_LOCK3_18_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_18_Pos)) /* Assignment of value for LOCK3_18 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_19_Pos             _UINT32_(19)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_19_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_19_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_19(value)          (OTP_RD_LOCK3_LOCK3_19_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_19_Pos)) /* Assignment of value for LOCK3_19 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_20_Pos             _UINT32_(20)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_20_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_20_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_20(value)          (OTP_RD_LOCK3_LOCK3_20_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_20_Pos)) /* Assignment of value for LOCK3_20 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_21_Pos             _UINT32_(21)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_21_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_21_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_21(value)          (OTP_RD_LOCK3_LOCK3_21_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_21_Pos)) /* Assignment of value for LOCK3_21 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_22_Pos             _UINT32_(22)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_22_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_22_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_22(value)          (OTP_RD_LOCK3_LOCK3_22_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_22_Pos)) /* Assignment of value for LOCK3_22 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_23_Pos             _UINT32_(23)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_23_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_23_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_23(value)          (OTP_RD_LOCK3_LOCK3_23_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_23_Pos)) /* Assignment of value for LOCK3_23 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_24_Pos             _UINT32_(24)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_24_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_24_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_24(value)          (OTP_RD_LOCK3_LOCK3_24_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_24_Pos)) /* Assignment of value for LOCK3_24 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_25_Pos             _UINT32_(25)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_25_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_25_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_25(value)          (OTP_RD_LOCK3_LOCK3_25_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_25_Pos)) /* Assignment of value for LOCK3_25 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_26_Pos             _UINT32_(26)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_26_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_26_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_26(value)          (OTP_RD_LOCK3_LOCK3_26_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_26_Pos)) /* Assignment of value for LOCK3_26 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_27_Pos             _UINT32_(27)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_27_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_27_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_27(value)          (OTP_RD_LOCK3_LOCK3_27_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_27_Pos)) /* Assignment of value for LOCK3_27 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_28_Pos             _UINT32_(28)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_28_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_28_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_28(value)          (OTP_RD_LOCK3_LOCK3_28_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_28_Pos)) /* Assignment of value for LOCK3_28 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_29_Pos             _UINT32_(29)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_29_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_29_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_29(value)          (OTP_RD_LOCK3_LOCK3_29_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_29_Pos)) /* Assignment of value for LOCK3_29 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_30_Pos             _UINT32_(30)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_30_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_30_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_30(value)          (OTP_RD_LOCK3_LOCK3_30_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_30_Pos)) /* Assignment of value for LOCK3_30 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_LOCK3_31_Pos             _UINT32_(31)                                         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_31_Msk             (_UINT32_(0x1) << OTP_RD_LOCK3_LOCK3_31_Pos)         /* (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_31(value)          (OTP_RD_LOCK3_LOCK3_31_Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3_31_Pos)) /* Assignment of value for LOCK3_31 in the OTP_RD_LOCK3 register */
#define OTP_RD_LOCK3_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD_LOCK3) Register Mask  */

#define OTP_RD_LOCK3_LOCK3__Pos               _UINT32_(0)                                          /* (OTP_RD_LOCK3 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK3_LOCK3__Msk               (_UINT32_(0xFFFFFFFF) << OTP_RD_LOCK3_LOCK3__Pos)    /* (OTP_RD_LOCK3 Mask) LOCK3_ */
#define OTP_RD_LOCK3_LOCK3_(value)            (OTP_RD_LOCK3_LOCK3__Msk & (_UINT32_(value) << OTP_RD_LOCK3_LOCK3__Pos)) 

/* -------- OTP_RD_lock4 : (OTP Offset: 0x6C) ( R/ 32) Read Lock 4 Register -------- */
#define OTP_RD_lock4_RESETVALUE               _UINT32_(0x00)                                       /*  (OTP_RD_lock4) Read Lock 4 Register  Reset Value */

#define OTP_RD_lock4_LOCK4_0_Pos              _UINT32_(0)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_0_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_0_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_0(value)           (OTP_RD_lock4_LOCK4_0_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_0_Pos)) /* Assignment of value for LOCK4_0 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_1_Pos              _UINT32_(1)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_1_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_1_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_1(value)           (OTP_RD_lock4_LOCK4_1_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_1_Pos)) /* Assignment of value for LOCK4_1 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_2_Pos              _UINT32_(2)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_2_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_2_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_2(value)           (OTP_RD_lock4_LOCK4_2_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_2_Pos)) /* Assignment of value for LOCK4_2 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_3_Pos              _UINT32_(3)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_3_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_3_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_3(value)           (OTP_RD_lock4_LOCK4_3_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_3_Pos)) /* Assignment of value for LOCK4_3 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_4_Pos              _UINT32_(4)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_4_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_4_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_4(value)           (OTP_RD_lock4_LOCK4_4_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_4_Pos)) /* Assignment of value for LOCK4_4 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_5_Pos              _UINT32_(5)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_5_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_5_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_5(value)           (OTP_RD_lock4_LOCK4_5_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_5_Pos)) /* Assignment of value for LOCK4_5 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_6_Pos              _UINT32_(6)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_6_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_6_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_6(value)           (OTP_RD_lock4_LOCK4_6_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_6_Pos)) /* Assignment of value for LOCK4_6 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_7_Pos              _UINT32_(7)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_7_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_7_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_7(value)           (OTP_RD_lock4_LOCK4_7_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_7_Pos)) /* Assignment of value for LOCK4_7 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_8_Pos              _UINT32_(8)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_8_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_8_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_8(value)           (OTP_RD_lock4_LOCK4_8_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_8_Pos)) /* Assignment of value for LOCK4_8 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_9_Pos              _UINT32_(9)                                          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_9_Msk              (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_9_Pos)          /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_9(value)           (OTP_RD_lock4_LOCK4_9_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_9_Pos)) /* Assignment of value for LOCK4_9 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_10_Pos             _UINT32_(10)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_10_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_10_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_10(value)          (OTP_RD_lock4_LOCK4_10_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_10_Pos)) /* Assignment of value for LOCK4_10 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_11_Pos             _UINT32_(11)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_11_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_11_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_11(value)          (OTP_RD_lock4_LOCK4_11_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_11_Pos)) /* Assignment of value for LOCK4_11 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_12_Pos             _UINT32_(12)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_12_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_12_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_12(value)          (OTP_RD_lock4_LOCK4_12_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_12_Pos)) /* Assignment of value for LOCK4_12 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_13_Pos             _UINT32_(13)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_13_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_13_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_13(value)          (OTP_RD_lock4_LOCK4_13_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_13_Pos)) /* Assignment of value for LOCK4_13 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_14_Pos             _UINT32_(14)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_14_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_14_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_14(value)          (OTP_RD_lock4_LOCK4_14_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_14_Pos)) /* Assignment of value for LOCK4_14 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_15_Pos             _UINT32_(15)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_15_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_15_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_15(value)          (OTP_RD_lock4_LOCK4_15_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_15_Pos)) /* Assignment of value for LOCK4_15 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_16_Pos             _UINT32_(16)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_16_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_16_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_16(value)          (OTP_RD_lock4_LOCK4_16_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_16_Pos)) /* Assignment of value for LOCK4_16 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_17_Pos             _UINT32_(17)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_17_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_17_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_17(value)          (OTP_RD_lock4_LOCK4_17_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_17_Pos)) /* Assignment of value for LOCK4_17 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_18_Pos             _UINT32_(18)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_18_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_18_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_18(value)          (OTP_RD_lock4_LOCK4_18_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_18_Pos)) /* Assignment of value for LOCK4_18 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_19_Pos             _UINT32_(19)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_19_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_19_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_19(value)          (OTP_RD_lock4_LOCK4_19_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_19_Pos)) /* Assignment of value for LOCK4_19 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_20_Pos             _UINT32_(20)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_20_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_20_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_20(value)          (OTP_RD_lock4_LOCK4_20_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_20_Pos)) /* Assignment of value for LOCK4_20 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_21_Pos             _UINT32_(21)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_21_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_21_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_21(value)          (OTP_RD_lock4_LOCK4_21_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_21_Pos)) /* Assignment of value for LOCK4_21 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_22_Pos             _UINT32_(22)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_22_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_22_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_22(value)          (OTP_RD_lock4_LOCK4_22_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_22_Pos)) /* Assignment of value for LOCK4_22 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_23_Pos             _UINT32_(23)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_23_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_23_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_23(value)          (OTP_RD_lock4_LOCK4_23_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_23_Pos)) /* Assignment of value for LOCK4_23 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_24_Pos             _UINT32_(24)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_24_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_24_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_24(value)          (OTP_RD_lock4_LOCK4_24_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_24_Pos)) /* Assignment of value for LOCK4_24 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_25_Pos             _UINT32_(25)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_25_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_25_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_25(value)          (OTP_RD_lock4_LOCK4_25_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_25_Pos)) /* Assignment of value for LOCK4_25 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_26_Pos             _UINT32_(26)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_26_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_26_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_26(value)          (OTP_RD_lock4_LOCK4_26_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_26_Pos)) /* Assignment of value for LOCK4_26 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_27_Pos             _UINT32_(27)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_27_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_27_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_27(value)          (OTP_RD_lock4_LOCK4_27_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_27_Pos)) /* Assignment of value for LOCK4_27 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_28_Pos             _UINT32_(28)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_28_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_28_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_28(value)          (OTP_RD_lock4_LOCK4_28_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_28_Pos)) /* Assignment of value for LOCK4_28 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_29_Pos             _UINT32_(29)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_29_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_29_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_29(value)          (OTP_RD_lock4_LOCK4_29_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_29_Pos)) /* Assignment of value for LOCK4_29 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_30_Pos             _UINT32_(30)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_30_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_30_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_30(value)          (OTP_RD_lock4_LOCK4_30_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_30_Pos)) /* Assignment of value for LOCK4_30 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_LOCK4_31_Pos             _UINT32_(31)                                         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_lock4_LOCK4_31_Msk             (_UINT32_(0x1) << OTP_RD_lock4_LOCK4_31_Pos)         /* (OTP_RD_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_lock4_LOCK4_31(value)          (OTP_RD_lock4_LOCK4_31_Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4_31_Pos)) /* Assignment of value for LOCK4_31 in the OTP_RD_lock4 register */
#define OTP_RD_lock4_Msk                      _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD_lock4) Register Mask  */

#define OTP_RD_lock4_LOCK4__Pos               _UINT32_(0)                                          /* (OTP_RD_lock4 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_lock4_LOCK4__Msk               (_UINT32_(0xFFFFFFFF) << OTP_RD_lock4_LOCK4__Pos)    /* (OTP_RD_lock4 Mask) LOCK4_ */
#define OTP_RD_lock4_LOCK4_(value)            (OTP_RD_lock4_LOCK4__Msk & (_UINT32_(value) << OTP_RD_lock4_LOCK4__Pos)) 

/* -------- OTP_WR1_FINE_LCK : (OTP Offset: 0x70) (R/W 32) This is the Write1 Fine Lock Register. -------- */
#define OTP_WR1_FINE_LCK_RESETVALUE           _UINT32_(0x00)                                       /*  (OTP_WR1_FINE_LCK) This is the Write1 Fine Lock Register.  Reset Value */

#define OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos      _UINT32_(0)                                          /* (OTP_WR1_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_WR1_FINE_LCK_WR_FINE_LCK_Msk      (_UINT32_(0xFFFFFFFF) << OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos) /* (OTP_WR1_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_WR1_FINE_LCK_WR_FINE_LCK(value)   (OTP_WR1_FINE_LCK_WR_FINE_LCK_Msk & (_UINT32_(value) << OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos)) /* Assignment of value for WR_FINE_LCK in the OTP_WR1_FINE_LCK register */
#define OTP_WR1_FINE_LCK_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR1_FINE_LCK) Register Mask  */


/* -------- OTP_WR2_FINE_LCK : (OTP Offset: 0x74) (R/W 32) This is the Write2 Fine Lock Register. -------- */
#define OTP_WR2_FINE_LCK_RESETVALUE           _UINT32_(0x00)                                       /*  (OTP_WR2_FINE_LCK) This is the Write2 Fine Lock Register.  Reset Value */

#define OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos      _UINT32_(0)                                          /* (OTP_WR2_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_WR2_FINE_LCK_WR_FINE_LCK_Msk      (_UINT32_(0xFFFFFFFF) << OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos) /* (OTP_WR2_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_WR2_FINE_LCK_WR_FINE_LCK(value)   (OTP_WR2_FINE_LCK_WR_FINE_LCK_Msk & (_UINT32_(value) << OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos)) /* Assignment of value for WR_FINE_LCK in the OTP_WR2_FINE_LCK register */
#define OTP_WR2_FINE_LCK_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (OTP_WR2_FINE_LCK) Register Mask  */


/* -------- OTP_RD1_FINE_LCK : (OTP Offset: 0x78) (R/W 32) This is the Read1 Fine Lock Register. -------- */
#define OTP_RD1_FINE_LCK_RESETVALUE           _UINT32_(0x00)                                       /*  (OTP_RD1_FINE_LCK) This is the Read1 Fine Lock Register.  Reset Value */

#define OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos     _UINT32_(0)                                          /* (OTP_RD1_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_RD1_FINE_LCK_RD1_FINE_LCK_Msk     (_UINT32_(0xFFFFFFFF) << OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos) /* (OTP_RD1_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_RD1_FINE_LCK_RD1_FINE_LCK(value)  (OTP_RD1_FINE_LCK_RD1_FINE_LCK_Msk & (_UINT32_(value) << OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos)) /* Assignment of value for RD1_FINE_LCK in the OTP_RD1_FINE_LCK register */
#define OTP_RD1_FINE_LCK_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD1_FINE_LCK) Register Mask  */


/* -------- OTP_RD2_FINE_LCK : (OTP Offset: 0x7C) (R/W 32) This is the Read2 Fine Lock Register. -------- */
#define OTP_RD2_FINE_LCK_RESETVALUE           _UINT32_(0x00)                                       /*  (OTP_RD2_FINE_LCK) This is the Read2 Fine Lock Register.  Reset Value */

#define OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos     _UINT32_(0)                                          /* (OTP_RD2_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_RD2_FINE_LCK_RD2_FINE_LCK_Msk     (_UINT32_(0xFFFFFFFF) << OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos) /* (OTP_RD2_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_RD2_FINE_LCK_RD2_FINE_LCK(value)  (OTP_RD2_FINE_LCK_RD2_FINE_LCK_Msk & (_UINT32_(value) << OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos)) /* Assignment of value for RD2_FINE_LCK in the OTP_RD2_FINE_LCK register */
#define OTP_RD2_FINE_LCK_Msk                  _UINT32_(0xFFFFFFFF)                                 /* (OTP_RD2_FINE_LCK) Register Mask  */


/* OTP register offsets definitions */
#define OTP_WR_LOCK1_REG_OFST          _UINT32_(0x50)      /* (OTP_WR_LOCK1) WR LOCK1 Register Offset */
#define OTP_WR_LOCK2_REG_OFST          _UINT32_(0x54)      /* (OTP_WR_LOCK2) WR LOCK2 Register Offset */
#define OTP_WR_LOCK3_REG_OFST          _UINT32_(0x58)      /* (OTP_WR_LOCK3) Write Lock 3 Register Offset */
#define OTP_WR_LOCK4_REG_OFST          _UINT32_(0x5C)      /* (OTP_WR_LOCK4) Write Lock 4 Register Offset */
#define OTP_RD_LOCK1_REG_OFST          _UINT32_(0x60)      /* (OTP_RD_LOCK1) Read Lock 1 Register Offset */
#define OTP_RD_LOCK2_REG_OFST          _UINT32_(0x64)      /* (OTP_RD_LOCK2) Read Lock 2 Register Offset */
#define OTP_RD_LOCK3_REG_OFST          _UINT32_(0x68)      /* (OTP_RD_LOCK3) Read Lock 3 Register Offset */
#define OTP_RD_lock4_REG_OFST          _UINT32_(0x6C)      /* (OTP_RD_lock4) Read Lock 4 Register Offset */
#define OTP_WR1_FINE_LCK_REG_OFST      _UINT32_(0x70)      /* (OTP_WR1_FINE_LCK) This is the Write1 Fine Lock Register. Offset */
#define OTP_WR2_FINE_LCK_REG_OFST      _UINT32_(0x74)      /* (OTP_WR2_FINE_LCK) This is the Write2 Fine Lock Register. Offset */
#define OTP_RD1_FINE_LCK_REG_OFST      _UINT32_(0x78)      /* (OTP_RD1_FINE_LCK) This is the Read1 Fine Lock Register. Offset */
#define OTP_RD2_FINE_LCK_REG_OFST      _UINT32_(0x7C)      /* (OTP_RD2_FINE_LCK) This is the Read2 Fine Lock Register. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* OTP register API structure */
typedef struct
{  /* OTP Programming registers. */
  __I   uint8_t                        Reserved1[0x50];
  __I   uint32_t                       OTP_WR_LOCK1;       /* Offset: 0x50 (R/   32) WR LOCK1 Register */
  __I   uint32_t                       OTP_WR_LOCK2;       /* Offset: 0x54 (R/   32) WR LOCK2 Register */
  __I   uint32_t                       OTP_WR_LOCK3;       /* Offset: 0x58 (R/   32) Write Lock 3 Register */
  __I   uint32_t                       OTP_WR_LOCK4;       /* Offset: 0x5C (R/   32) Write Lock 4 Register */
  __I   uint32_t                       OTP_RD_LOCK1;       /* Offset: 0x60 (R/   32) Read Lock 1 Register */
  __I   uint32_t                       OTP_RD_LOCK2;       /* Offset: 0x64 (R/   32) Read Lock 2 Register */
  __I   uint32_t                       OTP_RD_LOCK3;       /* Offset: 0x68 (R/   32) Read Lock 3 Register */
  __I   uint32_t                       OTP_RD_lock4;       /* Offset: 0x6C (R/   32) Read Lock 4 Register */
  __IO  uint32_t                       OTP_WR1_FINE_LCK;   /* Offset: 0x70 (R/W  32) This is the Write1 Fine Lock Register. */
  __IO  uint32_t                       OTP_WR2_FINE_LCK;   /* Offset: 0x74 (R/W  32) This is the Write2 Fine Lock Register. */
  __IO  uint32_t                       OTP_RD1_FINE_LCK;   /* Offset: 0x78 (R/W  32) This is the Read1 Fine Lock Register. */
  __IO  uint32_t                       OTP_RD2_FINE_LCK;   /* Offset: 0x7C (R/W  32) This is the Read2 Fine Lock Register. */
} otp_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_OTP_COMPONENT_H_ */
