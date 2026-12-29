/*
 * Component description for RC_ID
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
#ifndef _MEC155x_RC_ID_COMPONENT_H_
#define _MEC155x_RC_ID_COMPONENT_H_
#define _MEC155x_RC_ID_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_RC_ID This interface provides a single pin interface which can discriminate a number of quantized RC constants.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR RC_ID */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define RC_ID_55                         /**< (RC_ID) Module ID */
#define REV_RC_ID 0x10                   /**< (RC_ID) Module revision */

/* -------- RC_ID_CONTROL : (RC_ID Offset: 0x00) (R/W 32) RC_ID Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes an RC_ID measurement. */
    uint32_t TC:1;                      /**< bit:      1  This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes the Discharged phase of an RC_ID measurement. */
    uint32_t CY_ER:1;                   /**< bit:      2  This bit is 1 if an RC_ID measurement encountered an error and the reading in the RC_ID Data Register is invalid. This bit is cleared to 0 when the RC_ID interface is in the Reset phase. */
    uint32_t :3;                        /**< bit:   3..5  Reserved */
    uint32_t START:1;                   /**< bit:      6  Setting this bit to 1 initiates the Discharged phase of an RC_ID measurement. */
    uint32_t ENABLE:1;                  /**< bit:      7  Clearing the bit to 0 causes the RC_ID interface to enter the Reset state, gating its clocks, clearing the status bits in this register and entering        into its lowest power state. Setting this bit to 1 causes the RC_ID interface to enter the Armed phase of an RC_ID measurement. */
    uint32_t CLOCK_SET:2;               /**< bit:   8..9  This field selects the frequency of the Counter circuit clock. This field must retain the same value as long as the ENABLE bit in this register is 1. */
    uint32_t :22;                       /**< bit: 10..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RC_ID_CONTROL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RC_ID_CONTROL_OFFSET                (0x00)                                        /**<  (RC_ID_CONTROL) RC_ID Control Register  Offset */
#define RC_ID_CONTROL_RESETVALUE            _U_(0x00)                                     /**<  (RC_ID_CONTROL) RC_ID Control Register  Reset Value */

#define RC_ID_CONTROL_DONE_Pos              0                                              /**< (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes an RC_ID measurement. Position */
#define RC_ID_CONTROL_DONE_Msk              (_U_(0x1) << RC_ID_CONTROL_DONE_Pos)           /**< (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes an RC_ID measurement. Mask */
#define RC_ID_CONTROL_DONE                  RC_ID_CONTROL_DONE_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use RC_ID_CONTROL_DONE_Msk instead */
#define RC_ID_CONTROL_TC_Pos                1                                              /**< (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes the Discharged phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_TC_Msk                (_U_(0x1) << RC_ID_CONTROL_TC_Pos)             /**< (RC_ID_CONTROL) This bit is cleared to 0 when the RC_ID interface is in the Reset phase, and set to 1 when the interface completes the Discharged phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_TC                    RC_ID_CONTROL_TC_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use RC_ID_CONTROL_TC_Msk instead */
#define RC_ID_CONTROL_CY_ER_Pos             2                                              /**< (RC_ID_CONTROL) This bit is 1 if an RC_ID measurement encountered an error and the reading in the RC_ID Data Register is invalid. This bit is cleared to 0 when the RC_ID interface is in the Reset phase. Position */
#define RC_ID_CONTROL_CY_ER_Msk             (_U_(0x1) << RC_ID_CONTROL_CY_ER_Pos)          /**< (RC_ID_CONTROL) This bit is 1 if an RC_ID measurement encountered an error and the reading in the RC_ID Data Register is invalid. This bit is cleared to 0 when the RC_ID interface is in the Reset phase. Mask */
#define RC_ID_CONTROL_CY_ER                 RC_ID_CONTROL_CY_ER_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use RC_ID_CONTROL_CY_ER_Msk instead */
#define RC_ID_CONTROL_START_Pos             6                                              /**< (RC_ID_CONTROL) Setting this bit to 1 initiates the Discharged phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_START_Msk             (_U_(0x1) << RC_ID_CONTROL_START_Pos)          /**< (RC_ID_CONTROL) Setting this bit to 1 initiates the Discharged phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_START                 RC_ID_CONTROL_START_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use RC_ID_CONTROL_START_Msk instead */
#define RC_ID_CONTROL_ENABLE_Pos            7                                              /**< (RC_ID_CONTROL) Clearing the bit to 0 causes the RC_ID interface to enter the Reset state, gating its clocks, clearing the status bits in this register and entering        into its lowest power state. Setting this bit to 1 causes the RC_ID interface to enter the Armed phase of an RC_ID measurement. Position */
#define RC_ID_CONTROL_ENABLE_Msk            (_U_(0x1) << RC_ID_CONTROL_ENABLE_Pos)         /**< (RC_ID_CONTROL) Clearing the bit to 0 causes the RC_ID interface to enter the Reset state, gating its clocks, clearing the status bits in this register and entering        into its lowest power state. Setting this bit to 1 causes the RC_ID interface to enter the Armed phase of an RC_ID measurement. Mask */
#define RC_ID_CONTROL_ENABLE                RC_ID_CONTROL_ENABLE_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use RC_ID_CONTROL_ENABLE_Msk instead */
#define RC_ID_CONTROL_CLOCK_SET_Pos         8                                              /**< (RC_ID_CONTROL) This field selects the frequency of the Counter circuit clock. This field must retain the same value as long as the ENABLE bit in this register is 1. Position */
#define RC_ID_CONTROL_CLOCK_SET_Msk         (_U_(0x3) << RC_ID_CONTROL_CLOCK_SET_Pos)      /**< (RC_ID_CONTROL) This field selects the frequency of the Counter circuit clock. This field must retain the same value as long as the ENABLE bit in this register is 1. Mask */
#define RC_ID_CONTROL_CLOCK_SET(value)      (RC_ID_CONTROL_CLOCK_SET_Msk & ((value) << RC_ID_CONTROL_CLOCK_SET_Pos))
#define RC_ID_CONTROL_MASK                  _U_(0x3C7)                                     /**< \deprecated (RC_ID_CONTROL) Register MASK  (Use RC_ID_CONTROL_Msk instead)  */
#define RC_ID_CONTROL_Msk                   _U_(0x3C7)                                     /**< (RC_ID_CONTROL) Register Mask  */


/* -------- RC_ID_DATA : (RC_ID Offset: 0x04) (R/W 32) Reads of this register provide the result of an RC_ID measurement. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RCID_DATA:16;              /**< bit:  0..15  Reads of this register provide the result of an RC_ID measurement. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RC_ID_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RC_ID_DATA_OFFSET                   (0x04)                                        /**<  (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement.  Offset */
#define RC_ID_DATA_RESETVALUE               _U_(0x00)                                     /**<  (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement.  Reset Value */

#define RC_ID_DATA_RCID_DATA_Pos            0                                              /**< (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement. Position */
#define RC_ID_DATA_RCID_DATA_Msk            (_U_(0xFFFF) << RC_ID_DATA_RCID_DATA_Pos)      /**< (RC_ID_DATA) Reads of this register provide the result of an RC_ID measurement. Mask */
#define RC_ID_DATA_RCID_DATA(value)         (RC_ID_DATA_RCID_DATA_Msk & ((value) << RC_ID_DATA_RCID_DATA_Pos))
#define RC_ID_DATA_MASK                     _U_(0xFFFF)                                    /**< \deprecated (RC_ID_DATA) Register MASK  (Use RC_ID_DATA_Msk instead)  */
#define RC_ID_DATA_Msk                      _U_(0xFFFF)                                    /**< (RC_ID_DATA) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief RC_ID hardware registers */
typedef struct {  /* This interface provides a single pin interface which can discriminate a number of quantized RC constants. */
  RwReg   RC_ID_CONTROL;  /**< (RC_ID Offset: 0x00) RC_ID Control Register */
  RwReg   RC_ID_DATA;     /**< (RC_ID Offset: 0x04) Reads of this register provide the result of an RC_ID measurement. */
} RcId;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief RC_ID hardware registers */
typedef struct {  /* This interface provides a single pin interface which can discriminate a number of quantized RC constants. */
  __IO RC_ID_CONTROL_Type             RC_ID_CONTROL;  /**< Offset: 0x00 (R/W  32) RC_ID Control Register */
  __IO RC_ID_DATA_Type                RC_ID_DATA;     /**< Offset: 0x04 (R/W  32) Reads of this register provide the result of an RC_ID measurement. */
} RcId;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This interface provides a single pin interface which can discriminate a number of quantized RC constants. */

#endif /* _MEC155x_RC_ID_COMPONENT_H_ */
