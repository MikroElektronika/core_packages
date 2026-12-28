/*
 * Component description for PCR_GLUE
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

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_PCR_GLUE_COMPONENT_H_
#define _MEC154x_PCR_GLUE_COMPONENT_H_
#define _MEC154x_PCR_GLUE_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_PCR_GLUE These are the Glue Register
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PCR_GLUE */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PCR_GLUE_178                        /**< (PCR_GLUE) Module ID */
#define REV_PCR_GLUE 0x10                   /**< (PCR_GLUE) Module revision */

/* -------- PCR_GLUE_S0IX_ST_DETECT_EN : (PCR_GLUE Offset: 0x04) (R/W 8) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  S0IX_DET_EN:1;             /**< bit:      0  S0ix State detection is enabled/disable. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PCR_GLUE_S0IX_ST_DETECT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_S0IX_ST_DETECT_EN_OFFSET   (0x04)                                        /**<  (PCR_GLUE_S0IX_ST_DETECT_EN) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.   Offset */
#define PCR_GLUE_S0IX_ST_DETECT_EN_RESETVALUE _U_(0x00)                                     /**<  (PCR_GLUE_S0IX_ST_DETECT_EN) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.   Reset Value */

#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Pos 0                                              /**< (PCR_GLUE_S0IX_ST_DETECT_EN) S0ix State detection is enabled/disable. Position */
#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Msk (_U_(0x1) << PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Pos)  /**< (PCR_GLUE_S0IX_ST_DETECT_EN) S0ix State detection is enabled/disable. Mask */
#define PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_S0IX_ST_DETECT_EN_S0IX_DET_EN_Msk instead */
#define PCR_GLUE_S0IX_ST_DETECT_EN_MASK     _U_(0x01)                                      /**< \deprecated (PCR_GLUE_S0IX_ST_DETECT_EN) Register MASK  (Use PCR_GLUE_S0IX_ST_DETECT_EN_Msk instead)  */
#define PCR_GLUE_S0IX_ST_DETECT_EN_Msk      _U_(0x01)                                      /**< (PCR_GLUE_S0IX_ST_DETECT_EN) Register Mask  */


/* -------- PCR_GLUE_PWRGD_STATE_SRC_CFG : (PCR_GLUE Offset: 0x10c) (R/W 8) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PWRGD_STATE_SRC:2;         /**< bit:   0..1           11= PWRGD_STATE is the logical expression (PWRGD_S0) And (PWRGD_S0IX).         10= Reserved.          01= PWRGD_STATE comes from the pin input PWRGD_S0IX.         00= PWRGD_STATE comes from the pin input PWRGD_PS (default). */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PCR_GLUE_PWRGD_STATE_SRC_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_PWRGD_STATE_SRC_CFG_OFFSET (0x10C)                                       /**<  (PCR_GLUE_PWRGD_STATE_SRC_CFG) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes.  Offset */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_RESETVALUE _U_(0x00)                                     /**<  (PCR_GLUE_PWRGD_STATE_SRC_CFG) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes.  Reset Value */

#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos 0                                              /**< (PCR_GLUE_PWRGD_STATE_SRC_CFG)          11= PWRGD_STATE is the logical expression (PWRGD_S0) And (PWRGD_S0IX).         10= Reserved.          01= PWRGD_STATE comes from the pin input PWRGD_S0IX.         00= PWRGD_STATE comes from the pin input PWRGD_PS (default). Position */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Msk (_U_(0x3) << PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos)  /**< (PCR_GLUE_PWRGD_STATE_SRC_CFG)          11= PWRGD_STATE is the logical expression (PWRGD_S0) And (PWRGD_S0IX).         10= Reserved.          01= PWRGD_STATE comes from the pin input PWRGD_S0IX.         00= PWRGD_STATE comes from the pin input PWRGD_PS (default). Mask */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC(value) (PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Msk & ((value) << PCR_GLUE_PWRGD_STATE_SRC_CFG_PWRGD_STATE_SRC_Pos))
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_MASK   _U_(0x03)                                      /**< \deprecated (PCR_GLUE_PWRGD_STATE_SRC_CFG) Register MASK  (Use PCR_GLUE_PWRGD_STATE_SRC_CFG_Msk instead)  */
#define PCR_GLUE_PWRGD_STATE_SRC_CFG_Msk    _U_(0x03)                                      /**< (PCR_GLUE_PWRGD_STATE_SRC_CFG) Register Mask  */


/* -------- PCR_GLUE_S0IX_ST_DET_CFG : (PCR_GLUE Offset: 0x110) (R/W 8) This register defines how the S0ix system state is detected. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  S0IX_DET_SOURCE:2;         /**< bit:   0..1  S0ix State is detect.         11=S0ix State is detected as the C10 function AND the SLP_S0 function both active, as selected by their respective polarity and source.         10=S0ix State is detected as the C10 function active.         01=S0ix State is detected as the SLP_S0 function active.         00=S0ix State is not supported, and is presented as a constant '0' (default). */
    uint8_t  SLP_S0_INV:1;              /**< bit:      2  1= SLP_S0# pin input is from an inverted, high-active, source.         0= SLP_S0# pin input is from a low-active source (default). */
    uint8_t  C10_INV:1;                 /**< bit:      3  1= C10 is from an inverted, low-active, source.         0= C10 is from a high-active source (default). */
    uint8_t  C10_SOURCE:1;              /**< bit:      4  1= C10 comes from the Virtual Wire HOST_C10 (eSPI only).         0= C10 comes from the physical pin input CPU_C10 (default). */
    uint8_t  FW_PGSEL:1;                /**< bit:      5  1= The S0ix State is not used directly for PWRGD input selection and EC firmware is in direct control of which input is selected.         0= S0ix State affects PWRGD input selection to PWRGD_STATE. */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PCR_GLUE_S0IX_ST_DET_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_S0IX_ST_DET_CFG_OFFSET     (0x110)                                       /**<  (PCR_GLUE_S0IX_ST_DET_CFG) This register defines how the S0ix system state is detected.  Offset */
#define PCR_GLUE_S0IX_ST_DET_CFG_RESETVALUE _U_(0x00)                                     /**<  (PCR_GLUE_S0IX_ST_DET_CFG) This register defines how the S0ix system state is detected.  Reset Value */

#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos 0                                              /**< (PCR_GLUE_S0IX_ST_DET_CFG) S0ix State is detect.         11=S0ix State is detected as the C10 function AND the SLP_S0 function both active, as selected by their respective polarity and source.         10=S0ix State is detected as the C10 function active.         01=S0ix State is detected as the SLP_S0 function active.         00=S0ix State is not supported, and is presented as a constant '0' (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Msk (_U_(0x3) << PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos)  /**< (PCR_GLUE_S0IX_ST_DET_CFG) S0ix State is detect.         11=S0ix State is detected as the C10 function AND the SLP_S0 function both active, as selected by their respective polarity and source.         10=S0ix State is detected as the C10 function active.         01=S0ix State is detected as the SLP_S0 function active.         00=S0ix State is not supported, and is presented as a constant '0' (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE(value) (PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Msk & ((value) << PCR_GLUE_S0IX_ST_DET_CFG_S0IX_DET_SOURCE_Pos))
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Pos 2                                              /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= SLP_S0# pin input is from an inverted, high-active, source.         0= SLP_S0# pin input is from a low-active source (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Msk (_U_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Pos)  /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= SLP_S0# pin input is from an inverted, high-active, source.         0= SLP_S0# pin input is from a low-active source (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_S0IX_ST_DET_CFG_SLP_S0_INV_Msk instead */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Pos 3                                              /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 is from an inverted, low-active, source.         0= C10 is from a high-active source (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Msk (_U_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Pos)  /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 is from an inverted, low-active, source.         0= C10 is from a high-active source (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_INV    PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_S0IX_ST_DET_CFG_C10_INV_Msk instead */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Pos 4                                              /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 comes from the Virtual Wire HOST_C10 (eSPI only).         0= C10 comes from the physical pin input CPU_C10 (default). Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Msk (_U_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Pos)  /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= C10 comes from the Virtual Wire HOST_C10 (eSPI only).         0= C10 comes from the physical pin input CPU_C10 (default). Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_S0IX_ST_DET_CFG_C10_SOURCE_Msk instead */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Pos 5                                              /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= The S0ix State is not used directly for PWRGD input selection and EC firmware is in direct control of which input is selected.         0= S0ix State affects PWRGD input selection to PWRGD_STATE. Position */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Msk (_U_(0x1) << PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Pos)  /**< (PCR_GLUE_S0IX_ST_DET_CFG) 1= The S0ix State is not used directly for PWRGD input selection and EC firmware is in direct control of which input is selected.         0= S0ix State affects PWRGD input selection to PWRGD_STATE. Mask */
#define PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL   PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_S0IX_ST_DET_CFG_FW_PGSEL_Msk instead */
#define PCR_GLUE_S0IX_ST_DET_CFG_MASK       _U_(0x3F)                                      /**< \deprecated (PCR_GLUE_S0IX_ST_DET_CFG) Register MASK  (Use PCR_GLUE_S0IX_ST_DET_CFG_Msk instead)  */
#define PCR_GLUE_S0IX_ST_DET_CFG_Msk        _U_(0x3F)                                      /**< (PCR_GLUE_S0IX_ST_DET_CFG) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_STATE : (PCR_GLUE Offset: 0x128) (R/ 32) This register provides Signal State of Glue logic for the Firmware. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWRGD_STATE:1;             /**< bit:      0  This bit reflects the state of Internal Power Good status. */
    uint32_t S0IX_STATE:1;              /**< bit:      1  This bit reflects the internally derived S0IX signal status. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_GLUE_SIGMON_INT_STATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_SIGMON_INT_STATE_OFFSET    (0x128)                                       /**<  (PCR_GLUE_SIGMON_INT_STATE) This register provides Signal State of Glue logic for the Firmware.  Offset */
#define PCR_GLUE_SIGMON_INT_STATE_RESETVALUE _U_(0x00)                                     /**<  (PCR_GLUE_SIGMON_INT_STATE) This register provides Signal State of Glue logic for the Firmware.  Reset Value */

#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Pos 0                                              /**< (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the state of Internal Power Good status. Position */
#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the state of Internal Power Good status. Mask */
#define PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_STATE_PWRGD_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Pos 1                                              /**< (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the internally derived S0IX signal status. Position */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_STATE) This bit reflects the internally derived S0IX signal status. Mask */
#define PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_STATE_S0IX_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_STATE_MASK      _U_(0x03)                                      /**< \deprecated (PCR_GLUE_SIGMON_INT_STATE) Register MASK  (Use PCR_GLUE_SIGMON_INT_STATE_Msk instead)  */
#define PCR_GLUE_SIGMON_INT_STATE_Msk       _U_(0x03)                                      /**< (PCR_GLUE_SIGMON_INT_STATE) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_PNDNG : (PCR_GLUE Offset: 0x12c) (R/W 32) This register provides edge detection for bits in the Signal Monitoring State Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWRGD_STATE:1;             /**< bit:      0  Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. */
    uint32_t S0IX_STATE:1;              /**< bit:      1  Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_GLUE_SIGMON_INT_PNDNG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_SIGMON_INT_PNDNG_OFFSET    (0x12C)                                       /**<  (PCR_GLUE_SIGMON_INT_PNDNG) This register provides edge detection for bits in the Signal Monitoring State Register.  Offset */
#define PCR_GLUE_SIGMON_INT_PNDNG_RESETVALUE _U_(0x1000000)                                /**<  (PCR_GLUE_SIGMON_INT_PNDNG) This register provides edge detection for bits in the Signal Monitoring State Register.  Reset Value */

#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Pos 0                                              /**< (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Position */
#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Mask */
#define PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_PNDNG_PWRGD_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Pos 1                                              /**< (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Position */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_PNDNG) Set to '1' on each edge of the corresponding Signal Monitor State bit.This is a R/WC bit. Mask */
#define PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_PNDNG_S0IX_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_PNDNG_MASK      _U_(0x03)                                      /**< \deprecated (PCR_GLUE_SIGMON_INT_PNDNG) Register MASK  (Use PCR_GLUE_SIGMON_INT_PNDNG_Msk instead)  */
#define PCR_GLUE_SIGMON_INT_PNDNG_Msk       _U_(0x03)                                      /**< (PCR_GLUE_SIGMON_INT_PNDNG) Register Mask  */


/* -------- PCR_GLUE_SIGMON_INT_EN : (PCR_GLUE Offset: 0x130) (R/W 32) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INT_EN_PWRGD_STATE:1;      /**< bit:      0  Enables interrupts from the corresponding Interrupt Pending bit. */
    uint32_t INT_EN_S0IX_STATE:1;       /**< bit:      1  Enables interrupts from the corresponding Interrupt Pending bit. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PCR_GLUE_SIGMON_INT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PCR_GLUE_SIGMON_INT_EN_OFFSET       (0x130)                                       /**<  (PCR_GLUE_SIGMON_INT_EN) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register.  Offset */
#define PCR_GLUE_SIGMON_INT_EN_RESETVALUE   _U_(0x00)                                     /**<  (PCR_GLUE_SIGMON_INT_EN) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register.  Reset Value */

#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Pos 0                                              /**< (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Position */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Mask */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Msk  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_EN_INT_EN_PWRGD_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Pos 1                                              /**< (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Position */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Msk (_U_(0x1) << PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Pos)  /**< (PCR_GLUE_SIGMON_INT_EN) Enables interrupts from the corresponding Interrupt Pending bit. Mask */
#define PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Msk   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PCR_GLUE_SIGMON_INT_EN_INT_EN_S0IX_STATE_Msk instead */
#define PCR_GLUE_SIGMON_INT_EN_MASK         _U_(0x03)                                      /**< \deprecated (PCR_GLUE_SIGMON_INT_EN) Register MASK  (Use PCR_GLUE_SIGMON_INT_EN_Msk instead)  */
#define PCR_GLUE_SIGMON_INT_EN_Msk          _U_(0x03)                                      /**< (PCR_GLUE_SIGMON_INT_EN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PCR_GLUE hardware registers */
typedef struct {  /* These are the Glue Register */
  __I  uint8_t                        Reserved1[4];
  RwReg8  S0IX_ST_DETECT_EN; /**< (PCR_GLUE Offset: 0x04) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  */
  __I  uint8_t                        Reserved2[263];
  RwReg8  PWRGD_STATE_SRC_CFG; /**< (PCR_GLUE Offset: 0x10C) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. */
  __I  uint8_t                        Reserved3[3];
  RwReg8  S0IX_ST_DET_CFG; /**< (PCR_GLUE Offset: 0x110) This register defines how the S0ix system state is detected. */
  __I  uint8_t                        Reserved4[23];
  RoReg   SIGMON_INT_STATE; /**< (PCR_GLUE Offset: 0x128) This register provides Signal State of Glue logic for the Firmware. */
  RwReg   SIGMON_INT_PNDNG; /**< (PCR_GLUE Offset: 0x12C) This register provides edge detection for bits in the Signal Monitoring State Register. */
  RwReg   SIGMON_INT_EN;  /**< (PCR_GLUE Offset: 0x130) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. */
} PcrGlue;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PCR_GLUE hardware registers */
typedef struct {  /* These are the Glue Register */
  __I  uint8_t                        Reserved1[4];
  __IO PCR_GLUE_S0IX_ST_DETECT_EN_Type S0IX_ST_DETECT_EN; /**< Offset: 0x04 (R/W   8) This register allows the S0ix system state to be detected, for purposes of switching to an alternate pin for the PWRGD_STATE detection.  */
  __I  uint8_t                        Reserved2[263];
  __IO PCR_GLUE_PWRGD_STATE_SRC_CFG_Type PWRGD_STATE_SRC_CFG; /**< Offset: 0x10C (R/W   8) For the low-power S0 state S0ix only, this register defines whether the PWRGD_STATE input term comes. */
  __I  uint8_t                        Reserved3[3];
  __IO PCR_GLUE_S0IX_ST_DET_CFG_Type  S0IX_ST_DET_CFG; /**< Offset: 0x110 (R/W   8) This register defines how the S0ix system state is detected. */
  __I  uint8_t                        Reserved4[23];
  __I  PCR_GLUE_SIGMON_INT_STATE_Type SIGMON_INT_STATE; /**< Offset: 0x128 (R/   32) This register provides Signal State of Glue logic for the Firmware. */
  __IO PCR_GLUE_SIGMON_INT_PNDNG_Type SIGMON_INT_PNDNG; /**< Offset: 0x12C (R/W  32) This register provides edge detection for bits in the Signal Monitoring State Register. */
  __IO PCR_GLUE_SIGMON_INT_EN_Type    SIGMON_INT_EN;  /**< Offset: 0x130 (R/W  32) This register provides Interrupt Enables for corresponding bits in the Interrupt Pending Register. */
} PcrGlue;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of These are the Glue Register */

#endif /* _MEC154x_PCR_GLUE_COMPONENT_H_ */
