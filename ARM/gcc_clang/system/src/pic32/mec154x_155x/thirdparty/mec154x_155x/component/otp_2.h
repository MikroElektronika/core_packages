/*
 * Component description for OTP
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
#ifndef _MEC155x_OTP_COMPONENT_H_
#define _MEC155x_OTP_COMPONENT_H_
#define _MEC155x_OTP_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_OTP OTP Programming registers.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR OTP */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define OTP_96                         /**< (OTP) Module ID */
#define REV_OTP 0x20                   /**< (OTP) Module revision */

/* -------- OTP_WR_LOCK1 : (OTP Offset: 0x50) (R/ 32) WR LOCK1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK1_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte range in the OTP is not writable. */
    uint32_t LOCK1_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK1_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK1_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR_LOCK1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR_LOCK1_OFFSET                 (0x50)                                        /**<  (OTP_WR_LOCK1) WR LOCK1 Register  Offset */
#define OTP_WR_LOCK1_RESETVALUE             _U_(0x00)                                     /**<  (OTP_WR_LOCK1) WR LOCK1 Register  Reset Value */

#define OTP_WR_LOCK1_LOCK1_0_Pos            0                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_0_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_0_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_0                OTP_WR_LOCK1_LOCK1_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_0_Msk instead */
#define OTP_WR_LOCK1_LOCK1_1_Pos            1                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_1_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_1_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_1                OTP_WR_LOCK1_LOCK1_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_1_Msk instead */
#define OTP_WR_LOCK1_LOCK1_2_Pos            2                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_2_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_2_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_2                OTP_WR_LOCK1_LOCK1_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_2_Msk instead */
#define OTP_WR_LOCK1_LOCK1_3_Pos            3                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_3_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_3_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_3                OTP_WR_LOCK1_LOCK1_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_3_Msk instead */
#define OTP_WR_LOCK1_LOCK1_4_Pos            4                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_4_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_4_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_4                OTP_WR_LOCK1_LOCK1_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_4_Msk instead */
#define OTP_WR_LOCK1_LOCK1_5_Pos            5                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_5_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_5_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_5                OTP_WR_LOCK1_LOCK1_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_5_Msk instead */
#define OTP_WR_LOCK1_LOCK1_6_Pos            6                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_6_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_6_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_6                OTP_WR_LOCK1_LOCK1_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_6_Msk instead */
#define OTP_WR_LOCK1_LOCK1_7_Pos            7                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_7_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_7_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_7                OTP_WR_LOCK1_LOCK1_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_7_Msk instead */
#define OTP_WR_LOCK1_LOCK1_8_Pos            8                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_8_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_8_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_8                OTP_WR_LOCK1_LOCK1_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_8_Msk instead */
#define OTP_WR_LOCK1_LOCK1_9_Pos            9                                              /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_9_Msk            (_U_(0x1) << OTP_WR_LOCK1_LOCK1_9_Pos)         /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_9                OTP_WR_LOCK1_LOCK1_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_9_Msk instead */
#define OTP_WR_LOCK1_LOCK1_10_Pos           10                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_10_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_10_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_10               OTP_WR_LOCK1_LOCK1_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_10_Msk instead */
#define OTP_WR_LOCK1_LOCK1_11_Pos           11                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_11_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_11_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_11               OTP_WR_LOCK1_LOCK1_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_11_Msk instead */
#define OTP_WR_LOCK1_LOCK1_12_Pos           12                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_12_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_12_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_12               OTP_WR_LOCK1_LOCK1_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_12_Msk instead */
#define OTP_WR_LOCK1_LOCK1_13_Pos           13                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_13_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_13_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_13               OTP_WR_LOCK1_LOCK1_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_13_Msk instead */
#define OTP_WR_LOCK1_LOCK1_14_Pos           14                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_14_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_14_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_14               OTP_WR_LOCK1_LOCK1_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_14_Msk instead */
#define OTP_WR_LOCK1_LOCK1_15_Pos           15                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_15_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_15_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_15               OTP_WR_LOCK1_LOCK1_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_15_Msk instead */
#define OTP_WR_LOCK1_LOCK1_16_Pos           16                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_16_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_16_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_16               OTP_WR_LOCK1_LOCK1_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_16_Msk instead */
#define OTP_WR_LOCK1_LOCK1_17_Pos           17                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_17_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_17_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_17               OTP_WR_LOCK1_LOCK1_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_17_Msk instead */
#define OTP_WR_LOCK1_LOCK1_18_Pos           18                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_18_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_18_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_18               OTP_WR_LOCK1_LOCK1_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_18_Msk instead */
#define OTP_WR_LOCK1_LOCK1_19_Pos           19                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Position */
#define OTP_WR_LOCK1_LOCK1_19_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_19_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable. Mask */
#define OTP_WR_LOCK1_LOCK1_19               OTP_WR_LOCK1_LOCK1_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_19_Msk instead */
#define OTP_WR_LOCK1_LOCK1_20_Pos           20                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_20_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_20_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_20               OTP_WR_LOCK1_LOCK1_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_20_Msk instead */
#define OTP_WR_LOCK1_LOCK1_21_Pos           21                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_21_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_21_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_21               OTP_WR_LOCK1_LOCK1_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_21_Msk instead */
#define OTP_WR_LOCK1_LOCK1_22_Pos           22                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_22_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_22_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_22               OTP_WR_LOCK1_LOCK1_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_22_Msk instead */
#define OTP_WR_LOCK1_LOCK1_23_Pos           23                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_23_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_23_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_23               OTP_WR_LOCK1_LOCK1_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_23_Msk instead */
#define OTP_WR_LOCK1_LOCK1_24_Pos           24                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_24_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_24_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_24               OTP_WR_LOCK1_LOCK1_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_24_Msk instead */
#define OTP_WR_LOCK1_LOCK1_25_Pos           25                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_25_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_25_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_25               OTP_WR_LOCK1_LOCK1_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_25_Msk instead */
#define OTP_WR_LOCK1_LOCK1_26_Pos           26                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_26_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_26_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_26               OTP_WR_LOCK1_LOCK1_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_26_Msk instead */
#define OTP_WR_LOCK1_LOCK1_27_Pos           27                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_27_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_27_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_27               OTP_WR_LOCK1_LOCK1_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_27_Msk instead */
#define OTP_WR_LOCK1_LOCK1_28_Pos           28                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_28_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_28_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_28               OTP_WR_LOCK1_LOCK1_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_28_Msk instead */
#define OTP_WR_LOCK1_LOCK1_29_Pos           29                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_29_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_29_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_29               OTP_WR_LOCK1_LOCK1_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_29_Msk instead */
#define OTP_WR_LOCK1_LOCK1_30_Pos           30                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_30_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_30_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_30               OTP_WR_LOCK1_LOCK1_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_30_Msk instead */
#define OTP_WR_LOCK1_LOCK1_31_Pos           31                                             /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK1_LOCK1_31_Msk           (_U_(0x1) << OTP_WR_LOCK1_LOCK1_31_Pos)        /**< (OTP_WR_LOCK1) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK1_LOCK1_31               OTP_WR_LOCK1_LOCK1_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK1_LOCK1_31_Msk instead */
#define OTP_WR_LOCK1_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR_LOCK1) Register MASK  (Use OTP_WR_LOCK1_Msk instead)  */
#define OTP_WR_LOCK1_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_WR_LOCK1) Register Mask  */

#define OTP_WR_LOCK1_LOCK1__Pos             0                                              /**< (OTP_WR_LOCK1 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK1_LOCK1__Msk             (_U_(0xFFFFFFFF) << OTP_WR_LOCK1_LOCK1__Pos)   /**< (OTP_WR_LOCK1 Mask) LOCK1_ */
#define OTP_WR_LOCK1_LOCK1_(value)          (OTP_WR_LOCK1_LOCK1__Msk & ((value) << OTP_WR_LOCK1_LOCK1__Pos))  

/* -------- OTP_WR_LOCK2 : (OTP Offset: 0x54) (R/ 32) WR LOCK2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK2_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK2_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK2_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR_LOCK2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR_LOCK2_OFFSET                 (0x54)                                        /**<  (OTP_WR_LOCK2) WR LOCK2 Register  Offset */
#define OTP_WR_LOCK2_RESETVALUE             _U_(0x00)                                     /**<  (OTP_WR_LOCK2) WR LOCK2 Register  Reset Value */

#define OTP_WR_LOCK2_LOCK2_0_Pos            0                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_0_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_0_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_0                OTP_WR_LOCK2_LOCK2_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_0_Msk instead */
#define OTP_WR_LOCK2_LOCK2_1_Pos            1                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_1_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_1_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_1                OTP_WR_LOCK2_LOCK2_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_1_Msk instead */
#define OTP_WR_LOCK2_LOCK2_2_Pos            2                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_2_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_2_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_2                OTP_WR_LOCK2_LOCK2_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_2_Msk instead */
#define OTP_WR_LOCK2_LOCK2_3_Pos            3                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_3_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_3_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_3                OTP_WR_LOCK2_LOCK2_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_3_Msk instead */
#define OTP_WR_LOCK2_LOCK2_4_Pos            4                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_4_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_4_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_4                OTP_WR_LOCK2_LOCK2_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_4_Msk instead */
#define OTP_WR_LOCK2_LOCK2_5_Pos            5                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_5_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_5_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_5                OTP_WR_LOCK2_LOCK2_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_5_Msk instead */
#define OTP_WR_LOCK2_LOCK2_6_Pos            6                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_6_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_6_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_6                OTP_WR_LOCK2_LOCK2_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_6_Msk instead */
#define OTP_WR_LOCK2_LOCK2_7_Pos            7                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_7_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_7_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_7                OTP_WR_LOCK2_LOCK2_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_7_Msk instead */
#define OTP_WR_LOCK2_LOCK2_8_Pos            8                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_8_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_8_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_8                OTP_WR_LOCK2_LOCK2_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_8_Msk instead */
#define OTP_WR_LOCK2_LOCK2_9_Pos            9                                              /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_9_Msk            (_U_(0x1) << OTP_WR_LOCK2_LOCK2_9_Pos)         /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_9                OTP_WR_LOCK2_LOCK2_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_9_Msk instead */
#define OTP_WR_LOCK2_LOCK2_10_Pos           10                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_10_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_10_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_10               OTP_WR_LOCK2_LOCK2_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_10_Msk instead */
#define OTP_WR_LOCK2_LOCK2_11_Pos           11                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_11_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_11_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_11               OTP_WR_LOCK2_LOCK2_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_11_Msk instead */
#define OTP_WR_LOCK2_LOCK2_12_Pos           12                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_12_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_12_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_12               OTP_WR_LOCK2_LOCK2_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_12_Msk instead */
#define OTP_WR_LOCK2_LOCK2_13_Pos           13                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_13_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_13_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_13               OTP_WR_LOCK2_LOCK2_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_13_Msk instead */
#define OTP_WR_LOCK2_LOCK2_14_Pos           14                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_14_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_14_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_14               OTP_WR_LOCK2_LOCK2_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_14_Msk instead */
#define OTP_WR_LOCK2_LOCK2_15_Pos           15                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_15_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_15_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_15               OTP_WR_LOCK2_LOCK2_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_15_Msk instead */
#define OTP_WR_LOCK2_LOCK2_16_Pos           16                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_16_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_16_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_16               OTP_WR_LOCK2_LOCK2_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_16_Msk instead */
#define OTP_WR_LOCK2_LOCK2_17_Pos           17                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_17_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_17_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_17               OTP_WR_LOCK2_LOCK2_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_17_Msk instead */
#define OTP_WR_LOCK2_LOCK2_18_Pos           18                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_18_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_18_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_18               OTP_WR_LOCK2_LOCK2_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_18_Msk instead */
#define OTP_WR_LOCK2_LOCK2_19_Pos           19                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_19_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_19_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_19               OTP_WR_LOCK2_LOCK2_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_19_Msk instead */
#define OTP_WR_LOCK2_LOCK2_20_Pos           20                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_20_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_20_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_20               OTP_WR_LOCK2_LOCK2_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_20_Msk instead */
#define OTP_WR_LOCK2_LOCK2_21_Pos           21                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_21_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_21_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_21               OTP_WR_LOCK2_LOCK2_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_21_Msk instead */
#define OTP_WR_LOCK2_LOCK2_22_Pos           22                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_22_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_22_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_22               OTP_WR_LOCK2_LOCK2_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_22_Msk instead */
#define OTP_WR_LOCK2_LOCK2_23_Pos           23                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_23_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_23_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_23               OTP_WR_LOCK2_LOCK2_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_23_Msk instead */
#define OTP_WR_LOCK2_LOCK2_24_Pos           24                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_24_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_24_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_24               OTP_WR_LOCK2_LOCK2_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_24_Msk instead */
#define OTP_WR_LOCK2_LOCK2_25_Pos           25                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_25_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_25_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_25               OTP_WR_LOCK2_LOCK2_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_25_Msk instead */
#define OTP_WR_LOCK2_LOCK2_26_Pos           26                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_26_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_26_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_26               OTP_WR_LOCK2_LOCK2_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_26_Msk instead */
#define OTP_WR_LOCK2_LOCK2_27_Pos           27                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_27_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_27_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_27               OTP_WR_LOCK2_LOCK2_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_27_Msk instead */
#define OTP_WR_LOCK2_LOCK2_28_Pos           28                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_28_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_28_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_28               OTP_WR_LOCK2_LOCK2_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_28_Msk instead */
#define OTP_WR_LOCK2_LOCK2_29_Pos           29                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_29_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_29_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_29               OTP_WR_LOCK2_LOCK2_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_29_Msk instead */
#define OTP_WR_LOCK2_LOCK2_30_Pos           30                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_30_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_30_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_30               OTP_WR_LOCK2_LOCK2_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_30_Msk instead */
#define OTP_WR_LOCK2_LOCK2_31_Pos           31                                             /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK2_LOCK2_31_Msk           (_U_(0x1) << OTP_WR_LOCK2_LOCK2_31_Pos)        /**< (OTP_WR_LOCK2) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK2_LOCK2_31               OTP_WR_LOCK2_LOCK2_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK2_LOCK2_31_Msk instead */
#define OTP_WR_LOCK2_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR_LOCK2) Register MASK  (Use OTP_WR_LOCK2_Msk instead)  */
#define OTP_WR_LOCK2_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_WR_LOCK2) Register Mask  */

#define OTP_WR_LOCK2_LOCK2__Pos             0                                              /**< (OTP_WR_LOCK2 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK2_LOCK2__Msk             (_U_(0xFFFFFFFF) << OTP_WR_LOCK2_LOCK2__Pos)   /**< (OTP_WR_LOCK2 Mask) LOCK2_ */
#define OTP_WR_LOCK2_LOCK2_(value)          (OTP_WR_LOCK2_LOCK2__Msk & ((value) << OTP_WR_LOCK2_LOCK2__Pos))  

/* -------- OTP_WR_LOCK3 : (OTP Offset: 0x58) (R/ 32) Write Lock 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK3_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t LOCK3_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK3_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR_LOCK3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR_LOCK3_OFFSET                 (0x58)                                        /**<  (OTP_WR_LOCK3) Write Lock 3 Register  Offset */
#define OTP_WR_LOCK3_RESETVALUE             _U_(0x00)                                     /**<  (OTP_WR_LOCK3) Write Lock 3 Register  Reset Value */

#define OTP_WR_LOCK3_LOCK3_0_Pos            0                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_0_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_0_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_0                OTP_WR_LOCK3_LOCK3_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_0_Msk instead */
#define OTP_WR_LOCK3_LOCK3_1_Pos            1                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_1_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_1_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_1                OTP_WR_LOCK3_LOCK3_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_1_Msk instead */
#define OTP_WR_LOCK3_LOCK3_2_Pos            2                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_2_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_2_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_2                OTP_WR_LOCK3_LOCK3_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_2_Msk instead */
#define OTP_WR_LOCK3_LOCK3_3_Pos            3                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_3_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_3_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_3                OTP_WR_LOCK3_LOCK3_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_3_Msk instead */
#define OTP_WR_LOCK3_LOCK3_4_Pos            4                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_4_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_4_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_4                OTP_WR_LOCK3_LOCK3_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_4_Msk instead */
#define OTP_WR_LOCK3_LOCK3_5_Pos            5                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_5_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_5_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_5                OTP_WR_LOCK3_LOCK3_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_5_Msk instead */
#define OTP_WR_LOCK3_LOCK3_6_Pos            6                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_6_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_6_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_6                OTP_WR_LOCK3_LOCK3_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_6_Msk instead */
#define OTP_WR_LOCK3_LOCK3_7_Pos            7                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_7_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_7_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_7                OTP_WR_LOCK3_LOCK3_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_7_Msk instead */
#define OTP_WR_LOCK3_LOCK3_8_Pos            8                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_8_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_8_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_8                OTP_WR_LOCK3_LOCK3_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_8_Msk instead */
#define OTP_WR_LOCK3_LOCK3_9_Pos            9                                              /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_9_Msk            (_U_(0x1) << OTP_WR_LOCK3_LOCK3_9_Pos)         /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_9                OTP_WR_LOCK3_LOCK3_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_9_Msk instead */
#define OTP_WR_LOCK3_LOCK3_10_Pos           10                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_10_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_10_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_10               OTP_WR_LOCK3_LOCK3_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_10_Msk instead */
#define OTP_WR_LOCK3_LOCK3_11_Pos           11                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_11_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_11_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_11               OTP_WR_LOCK3_LOCK3_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_11_Msk instead */
#define OTP_WR_LOCK3_LOCK3_12_Pos           12                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_12_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_12_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_12               OTP_WR_LOCK3_LOCK3_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_12_Msk instead */
#define OTP_WR_LOCK3_LOCK3_13_Pos           13                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_13_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_13_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_13               OTP_WR_LOCK3_LOCK3_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_13_Msk instead */
#define OTP_WR_LOCK3_LOCK3_14_Pos           14                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_14_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_14_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_14               OTP_WR_LOCK3_LOCK3_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_14_Msk instead */
#define OTP_WR_LOCK3_LOCK3_15_Pos           15                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_15_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_15_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_15               OTP_WR_LOCK3_LOCK3_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_15_Msk instead */
#define OTP_WR_LOCK3_LOCK3_16_Pos           16                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_16_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_16_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_16               OTP_WR_LOCK3_LOCK3_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_16_Msk instead */
#define OTP_WR_LOCK3_LOCK3_17_Pos           17                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_17_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_17_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_17               OTP_WR_LOCK3_LOCK3_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_17_Msk instead */
#define OTP_WR_LOCK3_LOCK3_18_Pos           18                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_18_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_18_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_18               OTP_WR_LOCK3_LOCK3_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_18_Msk instead */
#define OTP_WR_LOCK3_LOCK3_19_Pos           19                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_19_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_19_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_19               OTP_WR_LOCK3_LOCK3_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_19_Msk instead */
#define OTP_WR_LOCK3_LOCK3_20_Pos           20                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_20_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_20_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_20               OTP_WR_LOCK3_LOCK3_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_20_Msk instead */
#define OTP_WR_LOCK3_LOCK3_21_Pos           21                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_21_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_21_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_21               OTP_WR_LOCK3_LOCK3_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_21_Msk instead */
#define OTP_WR_LOCK3_LOCK3_22_Pos           22                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_22_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_22_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_22               OTP_WR_LOCK3_LOCK3_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_22_Msk instead */
#define OTP_WR_LOCK3_LOCK3_23_Pos           23                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_23_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_23_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_23               OTP_WR_LOCK3_LOCK3_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_23_Msk instead */
#define OTP_WR_LOCK3_LOCK3_24_Pos           24                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_24_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_24_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_24               OTP_WR_LOCK3_LOCK3_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_24_Msk instead */
#define OTP_WR_LOCK3_LOCK3_25_Pos           25                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_25_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_25_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_25               OTP_WR_LOCK3_LOCK3_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_25_Msk instead */
#define OTP_WR_LOCK3_LOCK3_26_Pos           26                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_26_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_26_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_26               OTP_WR_LOCK3_LOCK3_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_26_Msk instead */
#define OTP_WR_LOCK3_LOCK3_27_Pos           27                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_27_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_27_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_27               OTP_WR_LOCK3_LOCK3_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_27_Msk instead */
#define OTP_WR_LOCK3_LOCK3_28_Pos           28                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_28_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_28_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_28               OTP_WR_LOCK3_LOCK3_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_28_Msk instead */
#define OTP_WR_LOCK3_LOCK3_29_Pos           29                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_29_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_29_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_29               OTP_WR_LOCK3_LOCK3_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_29_Msk instead */
#define OTP_WR_LOCK3_LOCK3_30_Pos           30                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_30_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_30_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_30               OTP_WR_LOCK3_LOCK3_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_30_Msk instead */
#define OTP_WR_LOCK3_LOCK3_31_Pos           31                                             /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK3_LOCK3_31_Msk           (_U_(0x1) << OTP_WR_LOCK3_LOCK3_31_Pos)        /**< (OTP_WR_LOCK3) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK3_LOCK3_31               OTP_WR_LOCK3_LOCK3_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK3_LOCK3_31_Msk instead */
#define OTP_WR_LOCK3_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR_LOCK3) Register MASK  (Use OTP_WR_LOCK3_Msk instead)  */
#define OTP_WR_LOCK3_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_WR_LOCK3) Register Mask  */

#define OTP_WR_LOCK3_LOCK3__Pos             0                                              /**< (OTP_WR_LOCK3 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK3_LOCK3__Msk             (_U_(0xFFFFFFFF) << OTP_WR_LOCK3_LOCK3__Pos)   /**< (OTP_WR_LOCK3 Mask) LOCK3_ */
#define OTP_WR_LOCK3_LOCK3_(value)          (OTP_WR_LOCK3_LOCK3__Msk & ((value) << OTP_WR_LOCK3_LOCK3__Pos))  

/* -------- OTP_WR_LOCK4 : (OTP Offset: 0x5c) (R/ 32) Write Lock 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t lock4_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte range in the OTP is not writable */
    uint32_t lock4_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t lock4_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte range in the OTP is not writable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR_LOCK4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR_LOCK4_OFFSET                 (0x5C)                                        /**<  (OTP_WR_LOCK4) Write Lock 4 Register  Offset */
#define OTP_WR_LOCK4_RESETVALUE             _U_(0x00)                                     /**<  (OTP_WR_LOCK4) Write Lock 4 Register  Reset Value */

#define OTP_WR_LOCK4_lock4_0_Pos            0                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_0_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_0_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_0                OTP_WR_LOCK4_lock4_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_0_Msk instead */
#define OTP_WR_LOCK4_lock4_1_Pos            1                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_1_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_1_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_1                OTP_WR_LOCK4_lock4_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_1_Msk instead */
#define OTP_WR_LOCK4_lock4_2_Pos            2                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_2_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_2_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_2                OTP_WR_LOCK4_lock4_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_2_Msk instead */
#define OTP_WR_LOCK4_lock4_3_Pos            3                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_3_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_3_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_3                OTP_WR_LOCK4_lock4_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_3_Msk instead */
#define OTP_WR_LOCK4_lock4_4_Pos            4                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_4_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_4_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_4                OTP_WR_LOCK4_lock4_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_4_Msk instead */
#define OTP_WR_LOCK4_lock4_5_Pos            5                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_5_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_5_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_5                OTP_WR_LOCK4_lock4_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_5_Msk instead */
#define OTP_WR_LOCK4_lock4_6_Pos            6                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_6_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_6_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_6                OTP_WR_LOCK4_lock4_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_6_Msk instead */
#define OTP_WR_LOCK4_lock4_7_Pos            7                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_7_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_7_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_7                OTP_WR_LOCK4_lock4_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_7_Msk instead */
#define OTP_WR_LOCK4_lock4_8_Pos            8                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_8_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_8_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_8                OTP_WR_LOCK4_lock4_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_8_Msk instead */
#define OTP_WR_LOCK4_lock4_9_Pos            9                                              /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_9_Msk            (_U_(0x1) << OTP_WR_LOCK4_lock4_9_Pos)         /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_9                OTP_WR_LOCK4_lock4_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_9_Msk instead */
#define OTP_WR_LOCK4_lock4_10_Pos           10                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_10_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_10_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_10               OTP_WR_LOCK4_lock4_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_10_Msk instead */
#define OTP_WR_LOCK4_lock4_11_Pos           11                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_11_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_11_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_11               OTP_WR_LOCK4_lock4_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_11_Msk instead */
#define OTP_WR_LOCK4_lock4_12_Pos           12                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_12_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_12_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_12               OTP_WR_LOCK4_lock4_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_12_Msk instead */
#define OTP_WR_LOCK4_lock4_13_Pos           13                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_13_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_13_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_13               OTP_WR_LOCK4_lock4_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_13_Msk instead */
#define OTP_WR_LOCK4_lock4_14_Pos           14                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_14_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_14_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_14               OTP_WR_LOCK4_lock4_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_14_Msk instead */
#define OTP_WR_LOCK4_lock4_15_Pos           15                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_15_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_15_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_15               OTP_WR_LOCK4_lock4_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_15_Msk instead */
#define OTP_WR_LOCK4_lock4_16_Pos           16                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_16_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_16_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_16               OTP_WR_LOCK4_lock4_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_16_Msk instead */
#define OTP_WR_LOCK4_lock4_17_Pos           17                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_17_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_17_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_17               OTP_WR_LOCK4_lock4_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_17_Msk instead */
#define OTP_WR_LOCK4_lock4_18_Pos           18                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_18_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_18_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_18               OTP_WR_LOCK4_lock4_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_18_Msk instead */
#define OTP_WR_LOCK4_lock4_19_Pos           19                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_19_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_19_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_19               OTP_WR_LOCK4_lock4_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_19_Msk instead */
#define OTP_WR_LOCK4_lock4_20_Pos           20                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_20_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_20_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_20               OTP_WR_LOCK4_lock4_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_20_Msk instead */
#define OTP_WR_LOCK4_lock4_21_Pos           21                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_21_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_21_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_21               OTP_WR_LOCK4_lock4_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_21_Msk instead */
#define OTP_WR_LOCK4_lock4_22_Pos           22                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_22_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_22_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_22               OTP_WR_LOCK4_lock4_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_22_Msk instead */
#define OTP_WR_LOCK4_lock4_23_Pos           23                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_23_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_23_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_23               OTP_WR_LOCK4_lock4_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_23_Msk instead */
#define OTP_WR_LOCK4_lock4_24_Pos           24                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_24_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_24_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_24               OTP_WR_LOCK4_lock4_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_24_Msk instead */
#define OTP_WR_LOCK4_lock4_25_Pos           25                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_25_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_25_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_25               OTP_WR_LOCK4_lock4_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_25_Msk instead */
#define OTP_WR_LOCK4_lock4_26_Pos           26                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_26_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_26_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_26               OTP_WR_LOCK4_lock4_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_26_Msk instead */
#define OTP_WR_LOCK4_lock4_27_Pos           27                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_27_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_27_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_27               OTP_WR_LOCK4_lock4_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_27_Msk instead */
#define OTP_WR_LOCK4_lock4_28_Pos           28                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_28_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_28_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_28               OTP_WR_LOCK4_lock4_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_28_Msk instead */
#define OTP_WR_LOCK4_lock4_29_Pos           29                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_29_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_29_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_29               OTP_WR_LOCK4_lock4_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_29_Msk instead */
#define OTP_WR_LOCK4_lock4_30_Pos           30                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_30_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_30_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_30               OTP_WR_LOCK4_lock4_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_30_Msk instead */
#define OTP_WR_LOCK4_lock4_31_Pos           31                                             /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Position */
#define OTP_WR_LOCK4_lock4_31_Msk           (_U_(0x1) << OTP_WR_LOCK4_lock4_31_Pos)        /**< (OTP_WR_LOCK4) When this bit is set, the corresponding 32byte range in the OTP is not writable Mask */
#define OTP_WR_LOCK4_lock4_31               OTP_WR_LOCK4_lock4_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_WR_LOCK4_lock4_31_Msk instead */
#define OTP_WR_LOCK4_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR_LOCK4) Register MASK  (Use OTP_WR_LOCK4_Msk instead)  */
#define OTP_WR_LOCK4_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_WR_LOCK4) Register Mask  */

#define OTP_WR_LOCK4_lock4__Pos             0                                              /**< (OTP_WR_LOCK4 Position) When this bit is set, the corresponding 32byte range in the OTP is not writable */
#define OTP_WR_LOCK4_lock4__Msk             (_U_(0xFFFFFFFF) << OTP_WR_LOCK4_lock4__Pos)   /**< (OTP_WR_LOCK4 Mask) lock4_ */
#define OTP_WR_LOCK4_lock4_(value)          (OTP_WR_LOCK4_lock4__Msk & ((value) << OTP_WR_LOCK4_lock4__Pos))  

/* -------- OTP_RD_LOCK1 : (OTP Offset: 0x60) (R/ 32) Read Lock 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK1_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK1_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK1_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RD_LOCK1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RD_LOCK1_OFFSET                 (0x60)                                        /**<  (OTP_RD_LOCK1) Read Lock 1 Register  Offset */
#define OTP_RD_LOCK1_RESETVALUE             _U_(0x00)                                     /**<  (OTP_RD_LOCK1) Read Lock 1 Register  Reset Value */

#define OTP_RD_LOCK1_LOCK1_0_Pos            0                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_0_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_0_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_0                OTP_RD_LOCK1_LOCK1_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_0_Msk instead */
#define OTP_RD_LOCK1_LOCK1_1_Pos            1                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_1_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_1_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_1                OTP_RD_LOCK1_LOCK1_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_1_Msk instead */
#define OTP_RD_LOCK1_LOCK1_2_Pos            2                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_2_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_2_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_2                OTP_RD_LOCK1_LOCK1_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_2_Msk instead */
#define OTP_RD_LOCK1_LOCK1_3_Pos            3                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_3_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_3_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_3                OTP_RD_LOCK1_LOCK1_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_3_Msk instead */
#define OTP_RD_LOCK1_LOCK1_4_Pos            4                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_4_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_4_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_4                OTP_RD_LOCK1_LOCK1_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_4_Msk instead */
#define OTP_RD_LOCK1_LOCK1_5_Pos            5                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_5_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_5_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_5                OTP_RD_LOCK1_LOCK1_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_5_Msk instead */
#define OTP_RD_LOCK1_LOCK1_6_Pos            6                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_6_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_6_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_6                OTP_RD_LOCK1_LOCK1_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_6_Msk instead */
#define OTP_RD_LOCK1_LOCK1_7_Pos            7                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_7_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_7_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_7                OTP_RD_LOCK1_LOCK1_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_7_Msk instead */
#define OTP_RD_LOCK1_LOCK1_8_Pos            8                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_8_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_8_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_8                OTP_RD_LOCK1_LOCK1_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_8_Msk instead */
#define OTP_RD_LOCK1_LOCK1_9_Pos            9                                              /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_9_Msk            (_U_(0x1) << OTP_RD_LOCK1_LOCK1_9_Pos)         /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_9                OTP_RD_LOCK1_LOCK1_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_9_Msk instead */
#define OTP_RD_LOCK1_LOCK1_10_Pos           10                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_10_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_10_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_10               OTP_RD_LOCK1_LOCK1_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_10_Msk instead */
#define OTP_RD_LOCK1_LOCK1_11_Pos           11                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_11_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_11_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_11               OTP_RD_LOCK1_LOCK1_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_11_Msk instead */
#define OTP_RD_LOCK1_LOCK1_12_Pos           12                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_12_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_12_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_12               OTP_RD_LOCK1_LOCK1_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_12_Msk instead */
#define OTP_RD_LOCK1_LOCK1_13_Pos           13                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_13_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_13_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_13               OTP_RD_LOCK1_LOCK1_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_13_Msk instead */
#define OTP_RD_LOCK1_LOCK1_14_Pos           14                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_14_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_14_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_14               OTP_RD_LOCK1_LOCK1_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_14_Msk instead */
#define OTP_RD_LOCK1_LOCK1_15_Pos           15                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_15_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_15_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_15               OTP_RD_LOCK1_LOCK1_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_15_Msk instead */
#define OTP_RD_LOCK1_LOCK1_16_Pos           16                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_16_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_16_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_16               OTP_RD_LOCK1_LOCK1_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_16_Msk instead */
#define OTP_RD_LOCK1_LOCK1_17_Pos           17                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_17_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_17_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_17               OTP_RD_LOCK1_LOCK1_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_17_Msk instead */
#define OTP_RD_LOCK1_LOCK1_18_Pos           18                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_18_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_18_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_18               OTP_RD_LOCK1_LOCK1_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_18_Msk instead */
#define OTP_RD_LOCK1_LOCK1_19_Pos           19                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_19_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_19_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_19               OTP_RD_LOCK1_LOCK1_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_19_Msk instead */
#define OTP_RD_LOCK1_LOCK1_20_Pos           20                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_20_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_20_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_20               OTP_RD_LOCK1_LOCK1_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_20_Msk instead */
#define OTP_RD_LOCK1_LOCK1_21_Pos           21                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_21_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_21_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_21               OTP_RD_LOCK1_LOCK1_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_21_Msk instead */
#define OTP_RD_LOCK1_LOCK1_22_Pos           22                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_22_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_22_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_22               OTP_RD_LOCK1_LOCK1_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_22_Msk instead */
#define OTP_RD_LOCK1_LOCK1_23_Pos           23                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_23_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_23_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_23               OTP_RD_LOCK1_LOCK1_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_23_Msk instead */
#define OTP_RD_LOCK1_LOCK1_24_Pos           24                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_24_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_24_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_24               OTP_RD_LOCK1_LOCK1_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_24_Msk instead */
#define OTP_RD_LOCK1_LOCK1_25_Pos           25                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_25_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_25_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_25               OTP_RD_LOCK1_LOCK1_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_25_Msk instead */
#define OTP_RD_LOCK1_LOCK1_26_Pos           26                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_26_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_26_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_26               OTP_RD_LOCK1_LOCK1_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_26_Msk instead */
#define OTP_RD_LOCK1_LOCK1_27_Pos           27                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_27_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_27_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_27               OTP_RD_LOCK1_LOCK1_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_27_Msk instead */
#define OTP_RD_LOCK1_LOCK1_28_Pos           28                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_28_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_28_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_28               OTP_RD_LOCK1_LOCK1_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_28_Msk instead */
#define OTP_RD_LOCK1_LOCK1_29_Pos           29                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_29_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_29_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_29               OTP_RD_LOCK1_LOCK1_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_29_Msk instead */
#define OTP_RD_LOCK1_LOCK1_30_Pos           30                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_30_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_30_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_30               OTP_RD_LOCK1_LOCK1_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_30_Msk instead */
#define OTP_RD_LOCK1_LOCK1_31_Pos           31                                             /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK1_LOCK1_31_Msk           (_U_(0x1) << OTP_RD_LOCK1_LOCK1_31_Pos)        /**< (OTP_RD_LOCK1) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK1_LOCK1_31               OTP_RD_LOCK1_LOCK1_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK1_LOCK1_31_Msk instead */
#define OTP_RD_LOCK1_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RD_LOCK1) Register MASK  (Use OTP_RD_LOCK1_Msk instead)  */
#define OTP_RD_LOCK1_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_RD_LOCK1) Register Mask  */

#define OTP_RD_LOCK1_LOCK1__Pos             0                                              /**< (OTP_RD_LOCK1 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK1_LOCK1__Msk             (_U_(0xFFFFFFFF) << OTP_RD_LOCK1_LOCK1__Pos)   /**< (OTP_RD_LOCK1 Mask) LOCK1_ */
#define OTP_RD_LOCK1_LOCK1_(value)          (OTP_RD_LOCK1_LOCK1__Msk & ((value) << OTP_RD_LOCK1_LOCK1__Pos))  

/* -------- OTP_RD_LOCK2 : (OTP Offset: 0x64) (R/ 32) Read Lock 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK2_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK2_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK2_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RD_LOCK2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RD_LOCK2_OFFSET                 (0x64)                                        /**<  (OTP_RD_LOCK2) Read Lock 2 Register  Offset */
#define OTP_RD_LOCK2_RESETVALUE             _U_(0x00)                                     /**<  (OTP_RD_LOCK2) Read Lock 2 Register  Reset Value */

#define OTP_RD_LOCK2_LOCK2_0_Pos            0                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_0_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_0_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_0                OTP_RD_LOCK2_LOCK2_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_0_Msk instead */
#define OTP_RD_LOCK2_LOCK2_1_Pos            1                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_1_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_1_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_1                OTP_RD_LOCK2_LOCK2_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_1_Msk instead */
#define OTP_RD_LOCK2_LOCK2_2_Pos            2                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_2_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_2_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_2                OTP_RD_LOCK2_LOCK2_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_2_Msk instead */
#define OTP_RD_LOCK2_LOCK2_3_Pos            3                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_3_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_3_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_3                OTP_RD_LOCK2_LOCK2_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_3_Msk instead */
#define OTP_RD_LOCK2_LOCK2_4_Pos            4                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_4_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_4_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_4                OTP_RD_LOCK2_LOCK2_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_4_Msk instead */
#define OTP_RD_LOCK2_LOCK2_5_Pos            5                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_5_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_5_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_5                OTP_RD_LOCK2_LOCK2_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_5_Msk instead */
#define OTP_RD_LOCK2_LOCK2_6_Pos            6                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_6_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_6_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_6                OTP_RD_LOCK2_LOCK2_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_6_Msk instead */
#define OTP_RD_LOCK2_LOCK2_7_Pos            7                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_7_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_7_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_7                OTP_RD_LOCK2_LOCK2_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_7_Msk instead */
#define OTP_RD_LOCK2_LOCK2_8_Pos            8                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_8_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_8_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_8                OTP_RD_LOCK2_LOCK2_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_8_Msk instead */
#define OTP_RD_LOCK2_LOCK2_9_Pos            9                                              /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_9_Msk            (_U_(0x1) << OTP_RD_LOCK2_LOCK2_9_Pos)         /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_9                OTP_RD_LOCK2_LOCK2_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_9_Msk instead */
#define OTP_RD_LOCK2_LOCK2_10_Pos           10                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_10_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_10_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_10               OTP_RD_LOCK2_LOCK2_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_10_Msk instead */
#define OTP_RD_LOCK2_LOCK2_11_Pos           11                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_11_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_11_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_11               OTP_RD_LOCK2_LOCK2_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_11_Msk instead */
#define OTP_RD_LOCK2_LOCK2_12_Pos           12                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_12_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_12_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_12               OTP_RD_LOCK2_LOCK2_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_12_Msk instead */
#define OTP_RD_LOCK2_LOCK2_13_Pos           13                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_13_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_13_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_13               OTP_RD_LOCK2_LOCK2_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_13_Msk instead */
#define OTP_RD_LOCK2_LOCK2_14_Pos           14                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_14_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_14_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_14               OTP_RD_LOCK2_LOCK2_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_14_Msk instead */
#define OTP_RD_LOCK2_LOCK2_15_Pos           15                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_15_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_15_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_15               OTP_RD_LOCK2_LOCK2_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_15_Msk instead */
#define OTP_RD_LOCK2_LOCK2_16_Pos           16                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_16_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_16_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_16               OTP_RD_LOCK2_LOCK2_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_16_Msk instead */
#define OTP_RD_LOCK2_LOCK2_17_Pos           17                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_17_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_17_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_17               OTP_RD_LOCK2_LOCK2_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_17_Msk instead */
#define OTP_RD_LOCK2_LOCK2_18_Pos           18                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_18_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_18_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_18               OTP_RD_LOCK2_LOCK2_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_18_Msk instead */
#define OTP_RD_LOCK2_LOCK2_19_Pos           19                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_19_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_19_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_19               OTP_RD_LOCK2_LOCK2_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_19_Msk instead */
#define OTP_RD_LOCK2_LOCK2_20_Pos           20                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_20_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_20_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_20               OTP_RD_LOCK2_LOCK2_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_20_Msk instead */
#define OTP_RD_LOCK2_LOCK2_21_Pos           21                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_21_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_21_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_21               OTP_RD_LOCK2_LOCK2_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_21_Msk instead */
#define OTP_RD_LOCK2_LOCK2_22_Pos           22                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_22_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_22_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_22               OTP_RD_LOCK2_LOCK2_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_22_Msk instead */
#define OTP_RD_LOCK2_LOCK2_23_Pos           23                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_23_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_23_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_23               OTP_RD_LOCK2_LOCK2_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_23_Msk instead */
#define OTP_RD_LOCK2_LOCK2_24_Pos           24                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_24_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_24_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_24               OTP_RD_LOCK2_LOCK2_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_24_Msk instead */
#define OTP_RD_LOCK2_LOCK2_25_Pos           25                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_25_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_25_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_25               OTP_RD_LOCK2_LOCK2_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_25_Msk instead */
#define OTP_RD_LOCK2_LOCK2_26_Pos           26                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_26_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_26_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_26               OTP_RD_LOCK2_LOCK2_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_26_Msk instead */
#define OTP_RD_LOCK2_LOCK2_27_Pos           27                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_27_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_27_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_27               OTP_RD_LOCK2_LOCK2_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_27_Msk instead */
#define OTP_RD_LOCK2_LOCK2_28_Pos           28                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_28_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_28_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_28               OTP_RD_LOCK2_LOCK2_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_28_Msk instead */
#define OTP_RD_LOCK2_LOCK2_29_Pos           29                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_29_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_29_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_29               OTP_RD_LOCK2_LOCK2_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_29_Msk instead */
#define OTP_RD_LOCK2_LOCK2_30_Pos           30                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_30_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_30_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_30               OTP_RD_LOCK2_LOCK2_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_30_Msk instead */
#define OTP_RD_LOCK2_LOCK2_31_Pos           31                                             /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK2_LOCK2_31_Msk           (_U_(0x1) << OTP_RD_LOCK2_LOCK2_31_Pos)        /**< (OTP_RD_LOCK2) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK2_LOCK2_31               OTP_RD_LOCK2_LOCK2_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK2_LOCK2_31_Msk instead */
#define OTP_RD_LOCK2_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RD_LOCK2) Register MASK  (Use OTP_RD_LOCK2_Msk instead)  */
#define OTP_RD_LOCK2_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_RD_LOCK2) Register Mask  */

#define OTP_RD_LOCK2_LOCK2__Pos             0                                              /**< (OTP_RD_LOCK2 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK2_LOCK2__Msk             (_U_(0xFFFFFFFF) << OTP_RD_LOCK2_LOCK2__Pos)   /**< (OTP_RD_LOCK2 Mask) LOCK2_ */
#define OTP_RD_LOCK2_LOCK2_(value)          (OTP_RD_LOCK2_LOCK2__Msk & ((value) << OTP_RD_LOCK2_LOCK2__Pos))  

/* -------- OTP_RD_LOCK3 : (OTP Offset: 0x68) (R/ 32) Read Lock 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK3_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK3_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK3_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RD_LOCK3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RD_LOCK3_OFFSET                 (0x68)                                        /**<  (OTP_RD_LOCK3) Read Lock 3 Register  Offset */
#define OTP_RD_LOCK3_RESETVALUE             _U_(0x00)                                     /**<  (OTP_RD_LOCK3) Read Lock 3 Register  Reset Value */

#define OTP_RD_LOCK3_LOCK3_0_Pos            0                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_0_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_0_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_0                OTP_RD_LOCK3_LOCK3_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_0_Msk instead */
#define OTP_RD_LOCK3_LOCK3_1_Pos            1                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_1_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_1_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_1                OTP_RD_LOCK3_LOCK3_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_1_Msk instead */
#define OTP_RD_LOCK3_LOCK3_2_Pos            2                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_2_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_2_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_2                OTP_RD_LOCK3_LOCK3_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_2_Msk instead */
#define OTP_RD_LOCK3_LOCK3_3_Pos            3                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_3_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_3_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_3                OTP_RD_LOCK3_LOCK3_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_3_Msk instead */
#define OTP_RD_LOCK3_LOCK3_4_Pos            4                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_4_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_4_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_4                OTP_RD_LOCK3_LOCK3_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_4_Msk instead */
#define OTP_RD_LOCK3_LOCK3_5_Pos            5                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_5_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_5_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_5                OTP_RD_LOCK3_LOCK3_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_5_Msk instead */
#define OTP_RD_LOCK3_LOCK3_6_Pos            6                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_6_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_6_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_6                OTP_RD_LOCK3_LOCK3_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_6_Msk instead */
#define OTP_RD_LOCK3_LOCK3_7_Pos            7                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_7_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_7_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_7                OTP_RD_LOCK3_LOCK3_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_7_Msk instead */
#define OTP_RD_LOCK3_LOCK3_8_Pos            8                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_8_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_8_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_8                OTP_RD_LOCK3_LOCK3_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_8_Msk instead */
#define OTP_RD_LOCK3_LOCK3_9_Pos            9                                              /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_9_Msk            (_U_(0x1) << OTP_RD_LOCK3_LOCK3_9_Pos)         /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_9                OTP_RD_LOCK3_LOCK3_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_9_Msk instead */
#define OTP_RD_LOCK3_LOCK3_10_Pos           10                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_10_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_10_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_10               OTP_RD_LOCK3_LOCK3_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_10_Msk instead */
#define OTP_RD_LOCK3_LOCK3_11_Pos           11                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_11_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_11_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_11               OTP_RD_LOCK3_LOCK3_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_11_Msk instead */
#define OTP_RD_LOCK3_LOCK3_12_Pos           12                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_12_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_12_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_12               OTP_RD_LOCK3_LOCK3_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_12_Msk instead */
#define OTP_RD_LOCK3_LOCK3_13_Pos           13                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_13_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_13_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_13               OTP_RD_LOCK3_LOCK3_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_13_Msk instead */
#define OTP_RD_LOCK3_LOCK3_14_Pos           14                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_14_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_14_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_14               OTP_RD_LOCK3_LOCK3_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_14_Msk instead */
#define OTP_RD_LOCK3_LOCK3_15_Pos           15                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_15_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_15_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_15               OTP_RD_LOCK3_LOCK3_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_15_Msk instead */
#define OTP_RD_LOCK3_LOCK3_16_Pos           16                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_16_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_16_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_16               OTP_RD_LOCK3_LOCK3_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_16_Msk instead */
#define OTP_RD_LOCK3_LOCK3_17_Pos           17                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_17_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_17_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_17               OTP_RD_LOCK3_LOCK3_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_17_Msk instead */
#define OTP_RD_LOCK3_LOCK3_18_Pos           18                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_18_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_18_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_18               OTP_RD_LOCK3_LOCK3_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_18_Msk instead */
#define OTP_RD_LOCK3_LOCK3_19_Pos           19                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_19_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_19_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_19               OTP_RD_LOCK3_LOCK3_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_19_Msk instead */
#define OTP_RD_LOCK3_LOCK3_20_Pos           20                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_20_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_20_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_20               OTP_RD_LOCK3_LOCK3_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_20_Msk instead */
#define OTP_RD_LOCK3_LOCK3_21_Pos           21                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_21_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_21_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_21               OTP_RD_LOCK3_LOCK3_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_21_Msk instead */
#define OTP_RD_LOCK3_LOCK3_22_Pos           22                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_22_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_22_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_22               OTP_RD_LOCK3_LOCK3_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_22_Msk instead */
#define OTP_RD_LOCK3_LOCK3_23_Pos           23                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_23_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_23_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_23               OTP_RD_LOCK3_LOCK3_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_23_Msk instead */
#define OTP_RD_LOCK3_LOCK3_24_Pos           24                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_24_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_24_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_24               OTP_RD_LOCK3_LOCK3_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_24_Msk instead */
#define OTP_RD_LOCK3_LOCK3_25_Pos           25                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_25_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_25_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_25               OTP_RD_LOCK3_LOCK3_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_25_Msk instead */
#define OTP_RD_LOCK3_LOCK3_26_Pos           26                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_26_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_26_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_26               OTP_RD_LOCK3_LOCK3_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_26_Msk instead */
#define OTP_RD_LOCK3_LOCK3_27_Pos           27                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_27_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_27_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_27               OTP_RD_LOCK3_LOCK3_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_27_Msk instead */
#define OTP_RD_LOCK3_LOCK3_28_Pos           28                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_28_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_28_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_28               OTP_RD_LOCK3_LOCK3_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_28_Msk instead */
#define OTP_RD_LOCK3_LOCK3_29_Pos           29                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_29_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_29_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_29               OTP_RD_LOCK3_LOCK3_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_29_Msk instead */
#define OTP_RD_LOCK3_LOCK3_30_Pos           30                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_30_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_30_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_30               OTP_RD_LOCK3_LOCK3_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_30_Msk instead */
#define OTP_RD_LOCK3_LOCK3_31_Pos           31                                             /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_RD_LOCK3_LOCK3_31_Msk           (_U_(0x1) << OTP_RD_LOCK3_LOCK3_31_Pos)        /**< (OTP_RD_LOCK3) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_RD_LOCK3_LOCK3_31               OTP_RD_LOCK3_LOCK3_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_RD_LOCK3_LOCK3_31_Msk instead */
#define OTP_RD_LOCK3_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RD_LOCK3) Register MASK  (Use OTP_RD_LOCK3_Msk instead)  */
#define OTP_RD_LOCK3_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_RD_LOCK3) Register Mask  */

#define OTP_RD_LOCK3_LOCK3__Pos             0                                              /**< (OTP_RD_LOCK3 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_RD_LOCK3_LOCK3__Msk             (_U_(0xFFFFFFFF) << OTP_RD_LOCK3_LOCK3__Pos)   /**< (OTP_RD_LOCK3 Mask) LOCK3_ */
#define OTP_RD_LOCK3_LOCK3_(value)          (OTP_RD_LOCK3_LOCK3__Msk & ((value) << OTP_RD_LOCK3_LOCK3__Pos))  

/* -------- OTP_rd_lock4 : (OTP Offset: 0x6c) (R/ 32) Read Lock 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LOCK4_0:1;                 /**< bit:      0  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_1:1;                 /**< bit:      1  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_2:1;                 /**< bit:      2  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_3:1;                 /**< bit:      3  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_4:1;                 /**< bit:      4  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_5:1;                 /**< bit:      5  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_6:1;                 /**< bit:      6  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_7:1;                 /**< bit:      7  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_8:1;                 /**< bit:      8  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_9:1;                 /**< bit:      9  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_10:1;                /**< bit:     10  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_11:1;                /**< bit:     11  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_12:1;                /**< bit:     12  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_13:1;                /**< bit:     13  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_14:1;                /**< bit:     14  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_15:1;                /**< bit:     15  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_16:1;                /**< bit:     16  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_17:1;                /**< bit:     17  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_18:1;                /**< bit:     18  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_19:1;                /**< bit:     19  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_20:1;                /**< bit:     20  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_21:1;                /**< bit:     21  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_22:1;                /**< bit:     22  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_23:1;                /**< bit:     23  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_24:1;                /**< bit:     24  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_25:1;                /**< bit:     25  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_26:1;                /**< bit:     26  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_27:1;                /**< bit:     27  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_28:1;                /**< bit:     28  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_29:1;                /**< bit:     29  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_30:1;                /**< bit:     30  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
    uint32_t LOCK4_31:1;                /**< bit:     31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t LOCK4_:32;                 /**< bit:  0..31  When this bit is set, the corresponding 32byte rande in the OTP is not readable */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} OTP_rd_lock4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_rd_lock4_OFFSET                 (0x6C)                                        /**<  (OTP_rd_lock4) Read Lock 4 Register  Offset */
#define OTP_rd_lock4_RESETVALUE             _U_(0x00)                                     /**<  (OTP_rd_lock4) Read Lock 4 Register  Reset Value */

#define OTP_rd_lock4_LOCK4_0_Pos            0                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_0_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_0_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_0                OTP_rd_lock4_LOCK4_0_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_0_Msk instead */
#define OTP_rd_lock4_LOCK4_1_Pos            1                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_1_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_1_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_1                OTP_rd_lock4_LOCK4_1_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_1_Msk instead */
#define OTP_rd_lock4_LOCK4_2_Pos            2                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_2_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_2_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_2                OTP_rd_lock4_LOCK4_2_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_2_Msk instead */
#define OTP_rd_lock4_LOCK4_3_Pos            3                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_3_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_3_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_3                OTP_rd_lock4_LOCK4_3_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_3_Msk instead */
#define OTP_rd_lock4_LOCK4_4_Pos            4                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_4_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_4_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_4                OTP_rd_lock4_LOCK4_4_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_4_Msk instead */
#define OTP_rd_lock4_LOCK4_5_Pos            5                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_5_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_5_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_5                OTP_rd_lock4_LOCK4_5_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_5_Msk instead */
#define OTP_rd_lock4_LOCK4_6_Pos            6                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_6_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_6_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_6                OTP_rd_lock4_LOCK4_6_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_6_Msk instead */
#define OTP_rd_lock4_LOCK4_7_Pos            7                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_7_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_7_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_7                OTP_rd_lock4_LOCK4_7_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_7_Msk instead */
#define OTP_rd_lock4_LOCK4_8_Pos            8                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_8_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_8_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_8                OTP_rd_lock4_LOCK4_8_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_8_Msk instead */
#define OTP_rd_lock4_LOCK4_9_Pos            9                                              /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_9_Msk            (_U_(0x1) << OTP_rd_lock4_LOCK4_9_Pos)         /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_9                OTP_rd_lock4_LOCK4_9_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_9_Msk instead */
#define OTP_rd_lock4_LOCK4_10_Pos           10                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_10_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_10_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_10               OTP_rd_lock4_LOCK4_10_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_10_Msk instead */
#define OTP_rd_lock4_LOCK4_11_Pos           11                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_11_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_11_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_11               OTP_rd_lock4_LOCK4_11_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_11_Msk instead */
#define OTP_rd_lock4_LOCK4_12_Pos           12                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_12_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_12_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_12               OTP_rd_lock4_LOCK4_12_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_12_Msk instead */
#define OTP_rd_lock4_LOCK4_13_Pos           13                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_13_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_13_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_13               OTP_rd_lock4_LOCK4_13_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_13_Msk instead */
#define OTP_rd_lock4_LOCK4_14_Pos           14                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_14_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_14_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_14               OTP_rd_lock4_LOCK4_14_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_14_Msk instead */
#define OTP_rd_lock4_LOCK4_15_Pos           15                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_15_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_15_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_15               OTP_rd_lock4_LOCK4_15_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_15_Msk instead */
#define OTP_rd_lock4_LOCK4_16_Pos           16                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_16_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_16_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_16               OTP_rd_lock4_LOCK4_16_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_16_Msk instead */
#define OTP_rd_lock4_LOCK4_17_Pos           17                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_17_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_17_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_17               OTP_rd_lock4_LOCK4_17_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_17_Msk instead */
#define OTP_rd_lock4_LOCK4_18_Pos           18                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_18_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_18_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_18               OTP_rd_lock4_LOCK4_18_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_18_Msk instead */
#define OTP_rd_lock4_LOCK4_19_Pos           19                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_19_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_19_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_19               OTP_rd_lock4_LOCK4_19_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_19_Msk instead */
#define OTP_rd_lock4_LOCK4_20_Pos           20                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_20_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_20_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_20               OTP_rd_lock4_LOCK4_20_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_20_Msk instead */
#define OTP_rd_lock4_LOCK4_21_Pos           21                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_21_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_21_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_21               OTP_rd_lock4_LOCK4_21_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_21_Msk instead */
#define OTP_rd_lock4_LOCK4_22_Pos           22                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_22_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_22_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_22               OTP_rd_lock4_LOCK4_22_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_22_Msk instead */
#define OTP_rd_lock4_LOCK4_23_Pos           23                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_23_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_23_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_23               OTP_rd_lock4_LOCK4_23_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_23_Msk instead */
#define OTP_rd_lock4_LOCK4_24_Pos           24                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_24_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_24_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_24               OTP_rd_lock4_LOCK4_24_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_24_Msk instead */
#define OTP_rd_lock4_LOCK4_25_Pos           25                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_25_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_25_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_25               OTP_rd_lock4_LOCK4_25_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_25_Msk instead */
#define OTP_rd_lock4_LOCK4_26_Pos           26                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_26_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_26_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_26               OTP_rd_lock4_LOCK4_26_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_26_Msk instead */
#define OTP_rd_lock4_LOCK4_27_Pos           27                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_27_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_27_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_27               OTP_rd_lock4_LOCK4_27_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_27_Msk instead */
#define OTP_rd_lock4_LOCK4_28_Pos           28                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_28_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_28_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_28               OTP_rd_lock4_LOCK4_28_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_28_Msk instead */
#define OTP_rd_lock4_LOCK4_29_Pos           29                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_29_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_29_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_29               OTP_rd_lock4_LOCK4_29_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_29_Msk instead */
#define OTP_rd_lock4_LOCK4_30_Pos           30                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_30_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_30_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_30               OTP_rd_lock4_LOCK4_30_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_30_Msk instead */
#define OTP_rd_lock4_LOCK4_31_Pos           31                                             /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Position */
#define OTP_rd_lock4_LOCK4_31_Msk           (_U_(0x1) << OTP_rd_lock4_LOCK4_31_Pos)        /**< (OTP_rd_lock4) When this bit is set, the corresponding 32byte rande in the OTP is not readable Mask */
#define OTP_rd_lock4_LOCK4_31               OTP_rd_lock4_LOCK4_31_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use OTP_rd_lock4_LOCK4_31_Msk instead */
#define OTP_rd_lock4_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_rd_lock4) Register MASK  (Use OTP_rd_lock4_Msk instead)  */
#define OTP_rd_lock4_Msk                    _U_(0xFFFFFFFF)                                /**< (OTP_rd_lock4) Register Mask  */

#define OTP_rd_lock4_LOCK4__Pos             0                                              /**< (OTP_rd_lock4 Position) When this bit is set, the corresponding 32byte rande in the OTP is not readable */
#define OTP_rd_lock4_LOCK4__Msk             (_U_(0xFFFFFFFF) << OTP_rd_lock4_LOCK4__Pos)   /**< (OTP_rd_lock4 Mask) LOCK4_ */
#define OTP_rd_lock4_LOCK4_(value)          (OTP_rd_lock4_LOCK4__Msk & ((value) << OTP_rd_lock4_LOCK4__Pos))  

/* -------- OTP_WR1_FINE_LCK : (OTP Offset: 0x70) (R/W 32) This is the Write1 Fine Lock Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WR_FINE_LCK:32;            /**< bit:  0..31  Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR1_FINE_LCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR1_FINE_LCK_OFFSET             (0x70)                                        /**<  (OTP_WR1_FINE_LCK) This is the Write1 Fine Lock Register.  Offset */
#define OTP_WR1_FINE_LCK_RESETVALUE         _U_(0x00)                                     /**<  (OTP_WR1_FINE_LCK) This is the Write1 Fine Lock Register.  Reset Value */

#define OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos    0                                              /**< (OTP_WR1_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_WR1_FINE_LCK_WR_FINE_LCK_Msk    (_U_(0xFFFFFFFF) << OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos)  /**< (OTP_WR1_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_WR1_FINE_LCK_WR_FINE_LCK(value) (OTP_WR1_FINE_LCK_WR_FINE_LCK_Msk & ((value) << OTP_WR1_FINE_LCK_WR_FINE_LCK_Pos))
#define OTP_WR1_FINE_LCK_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR1_FINE_LCK) Register MASK  (Use OTP_WR1_FINE_LCK_Msk instead)  */
#define OTP_WR1_FINE_LCK_Msk                _U_(0xFFFFFFFF)                                /**< (OTP_WR1_FINE_LCK) Register Mask  */


/* -------- OTP_WR2_FINE_LCK : (OTP Offset: 0x74) (R/W 32) This is the Write2 Fine Lock Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WR_FINE_LCK:32;            /**< bit:  0..31  Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WR2_FINE_LCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WR2_FINE_LCK_OFFSET             (0x74)                                        /**<  (OTP_WR2_FINE_LCK) This is the Write2 Fine Lock Register.  Offset */
#define OTP_WR2_FINE_LCK_RESETVALUE         _U_(0x00)                                     /**<  (OTP_WR2_FINE_LCK) This is the Write2 Fine Lock Register.  Reset Value */

#define OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos    0                                              /**< (OTP_WR2_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_WR2_FINE_LCK_WR_FINE_LCK_Msk    (_U_(0xFFFFFFFF) << OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos)  /**< (OTP_WR2_FINE_LCK) Each bit locks write to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_WR2_FINE_LCK_WR_FINE_LCK(value) (OTP_WR2_FINE_LCK_WR_FINE_LCK_Msk & ((value) << OTP_WR2_FINE_LCK_WR_FINE_LCK_Pos))
#define OTP_WR2_FINE_LCK_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WR2_FINE_LCK) Register MASK  (Use OTP_WR2_FINE_LCK_Msk instead)  */
#define OTP_WR2_FINE_LCK_Msk                _U_(0xFFFFFFFF)                                /**< (OTP_WR2_FINE_LCK) Register Mask  */


/* -------- OTP_RD1_FINE_LCK : (OTP Offset: 0x78) (R/W 32) This is the Read1 Fine Lock Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD1_FINE_LCK:32;           /**< bit:  0..31  Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RD1_FINE_LCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RD1_FINE_LCK_OFFSET             (0x78)                                        /**<  (OTP_RD1_FINE_LCK) This is the Read1 Fine Lock Register.  Offset */
#define OTP_RD1_FINE_LCK_RESETVALUE         _U_(0x00)                                     /**<  (OTP_RD1_FINE_LCK) This is the Read1 Fine Lock Register.  Reset Value */

#define OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos   0                                              /**< (OTP_RD1_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_RD1_FINE_LCK_RD1_FINE_LCK_Msk   (_U_(0xFFFFFFFF) << OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos)  /**< (OTP_RD1_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_RD1_FINE_LCK_RD1_FINE_LCK(value) (OTP_RD1_FINE_LCK_RD1_FINE_LCK_Msk & ((value) << OTP_RD1_FINE_LCK_RD1_FINE_LCK_Pos))
#define OTP_RD1_FINE_LCK_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RD1_FINE_LCK) Register MASK  (Use OTP_RD1_FINE_LCK_Msk instead)  */
#define OTP_RD1_FINE_LCK_Msk                _U_(0xFFFFFFFF)                                /**< (OTP_RD1_FINE_LCK) Register Mask  */


/* -------- OTP_RD2_FINE_LCK : (OTP Offset: 0x7c) (R/W 32) This is the Read2 Fine Lock Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RD2_FINE_LCK:32;           /**< bit:  0..31  Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RD2_FINE_LCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RD2_FINE_LCK_OFFSET             (0x7C)                                        /**<  (OTP_RD2_FINE_LCK) This is the Read2 Fine Lock Register.  Offset */
#define OTP_RD2_FINE_LCK_RESETVALUE         _U_(0x00)                                     /**<  (OTP_RD2_FINE_LCK) This is the Read2 Fine Lock Register.  Reset Value */

#define OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos   0                                              /**< (OTP_RD2_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Position */
#define OTP_RD2_FINE_LCK_RD2_FINE_LCK_Msk   (_U_(0xFFFFFFFF) << OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos)  /**< (OTP_RD2_FINE_LCK) Each bit locks read to a byte in the OTP. 0=Not Locked 1=Locked. Mask */
#define OTP_RD2_FINE_LCK_RD2_FINE_LCK(value) (OTP_RD2_FINE_LCK_RD2_FINE_LCK_Msk & ((value) << OTP_RD2_FINE_LCK_RD2_FINE_LCK_Pos))
#define OTP_RD2_FINE_LCK_MASK               _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RD2_FINE_LCK) Register MASK  (Use OTP_RD2_FINE_LCK_Msk instead)  */
#define OTP_RD2_FINE_LCK_Msk                _U_(0xFFFFFFFF)                                /**< (OTP_RD2_FINE_LCK) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief OTP hardware registers */
typedef struct {  /* OTP Programming registers. */
  __I  uint8_t                        Reserved1[80];
  RoReg   WR_LOCK1;       /**< (OTP Offset: 0x50) WR LOCK1 Register */
  RoReg   WR_LOCK2;       /**< (OTP Offset: 0x54) WR LOCK2 Register */
  RoReg   WR_LOCK3;       /**< (OTP Offset: 0x58) Write Lock 3 Register */
  RoReg   WR_LOCK4;       /**< (OTP Offset: 0x5C) Write Lock 4 Register */
  RoReg   RD_LOCK1;       /**< (OTP Offset: 0x60) Read Lock 1 Register */
  RoReg   RD_LOCK2;       /**< (OTP Offset: 0x64) Read Lock 2 Register */
  RoReg   RD_LOCK3;       /**< (OTP Offset: 0x68) Read Lock 3 Register */
  RoReg   rd_lock4;       /**< (OTP Offset: 0x6C) Read Lock 4 Register */
  RwReg   WR1_FINE_LCK;   /**< (OTP Offset: 0x70) This is the Write1 Fine Lock Register. */
  RwReg   WR2_FINE_LCK;   /**< (OTP Offset: 0x74) This is the Write2 Fine Lock Register. */
  RwReg   RD1_FINE_LCK;   /**< (OTP Offset: 0x78) This is the Read1 Fine Lock Register. */
  RwReg   RD2_FINE_LCK;   /**< (OTP Offset: 0x7C) This is the Read2 Fine Lock Register. */
} Otp;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief OTP hardware registers */
typedef struct {  /* OTP Programming registers. */
  __I  uint8_t                        Reserved1[80];
  __I  OTP_WR_LOCK1_Type              WR_LOCK1;       /**< Offset: 0x50 (R/   32) WR LOCK1 Register */
  __I  OTP_WR_LOCK2_Type              WR_LOCK2;       /**< Offset: 0x54 (R/   32) WR LOCK2 Register */
  __I  OTP_WR_LOCK3_Type              WR_LOCK3;       /**< Offset: 0x58 (R/   32) Write Lock 3 Register */
  __I  OTP_WR_LOCK4_Type              WR_LOCK4;       /**< Offset: 0x5C (R/   32) Write Lock 4 Register */
  __I  OTP_RD_LOCK1_Type              RD_LOCK1;       /**< Offset: 0x60 (R/   32) Read Lock 1 Register */
  __I  OTP_RD_LOCK2_Type              RD_LOCK2;       /**< Offset: 0x64 (R/   32) Read Lock 2 Register */
  __I  OTP_RD_LOCK3_Type              RD_LOCK3;       /**< Offset: 0x68 (R/   32) Read Lock 3 Register */
  __I  OTP_rd_lock4_Type              rd_lock4;       /**< Offset: 0x6C (R/   32) Read Lock 4 Register */
  __IO OTP_WR1_FINE_LCK_Type          WR1_FINE_LCK;   /**< Offset: 0x70 (R/W  32) This is the Write1 Fine Lock Register. */
  __IO OTP_WR2_FINE_LCK_Type          WR2_FINE_LCK;   /**< Offset: 0x74 (R/W  32) This is the Write2 Fine Lock Register. */
  __IO OTP_RD1_FINE_LCK_Type          RD1_FINE_LCK;   /**< Offset: 0x78 (R/W  32) This is the Read1 Fine Lock Register. */
  __IO OTP_RD2_FINE_LCK_Type          RD2_FINE_LCK;   /**< Offset: 0x7C (R/W  32) This is the Read2 Fine Lock Register. */
} Otp;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of OTP Programming registers. */

#endif /* _MEC155x_OTP_COMPONENT_H_ */
