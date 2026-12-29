/*
 * Component description for CCT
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
#ifndef _MEC155x_CCT_COMPONENT_H_
#define _MEC155x_CCT_COMPONENT_H_
#define _MEC155x_CCT_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_CCT This is a 16-bit auto-reloading timer/counter.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR CCT */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define CCT_12                         /**< (CCT) Module ID */
#define REV_CCT 0x10                   /**< (CCT) Module revision */

/* -------- CCT_CTRL : (CCT Offset: 0x00) (R/W 32) This register controls the capture and compare timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  This bit is used to start the capture and compare timer running and power it down. */
    uint32_t FREE_EN:1;                 /**< bit:      1  Free-Running Timer Enable. This bit is used to start and stop the free running timer. */
    uint32_t FREE_RST:1;                /**< bit:      2  Free Running Timer Reset. This bit stops the timer and resets the internal counter to 0000_0000h. */
    uint32_t :1;                        /**< bit:      3  Reserved */
    uint32_t TCLK:3;                    /**< bit:   4..6  This 3-bit field sets the clock source for the Free-Running Counter. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t CMP_EN0:1;                 /**< bit:      8  Compare Enable for Compare 0 Register.   */
    uint32_t CMP_EN1:1;                 /**< bit:      9  Compare Enable for Compare 1 Register.   */
    uint32_t :6;                        /**< bit: 10..15  Reserved */
    uint32_t CMP_SET1:1;                /**< bit:     16  When read, returns the current value off the Compare Timer Output 1 state. */
    uint32_t CMP_SET0:1;                /**< bit:     17  When read, returns the current value off the Compare Timer Output 0 state. */
    uint32_t :6;                        /**< bit: 18..23  Reserved */
    uint32_t CMP_CLR1:1;                /**< bit:     24  When read, returns the current value off the Compare Timer Output 1 state. */
    uint32_t CMP_CLR0:1;                /**< bit:     25  When read, returns the current value off the Compare Timer Output 0 state. */
    uint32_t :6;                        /**< bit: 26..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t CMP_EN:2;                  /**< bit:   8..9  Compare Enable for Compare x Register.   */
    uint32_t :6;                        /**< bit: 10..15  Reserved */
    uint32_t CMP_SET:2;                 /**< bit: 16..17  When read, returns the current value off the Compare Timer Output x state. */
    uint32_t :6;                        /**< bit: 18..23  Reserved */
    uint32_t CMP_CLR:2;                 /**< bit: 24..25  When read, returns the current value off the Compare Timer Output x state. */
    uint32_t :6;                        /**< bit: 26..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CTRL_OFFSET                     (0x00)                                        /**<  (CCT_CTRL) This register controls the capture and compare timer.  Offset */
#define CCT_CTRL_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CTRL) This register controls the capture and compare timer.  Reset Value */

#define CCT_CTRL_ACT_Pos                    0                                              /**< (CCT_CTRL) This bit is used to start the capture and compare timer running and power it down. Position */
#define CCT_CTRL_ACT_Msk                    (_U_(0x1) << CCT_CTRL_ACT_Pos)                 /**< (CCT_CTRL) This bit is used to start the capture and compare timer running and power it down. Mask */
#define CCT_CTRL_ACT                        CCT_CTRL_ACT_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_ACT_Msk instead */
#define CCT_CTRL_FREE_EN_Pos                1                                              /**< (CCT_CTRL) Free-Running Timer Enable. This bit is used to start and stop the free running timer. Position */
#define CCT_CTRL_FREE_EN_Msk                (_U_(0x1) << CCT_CTRL_FREE_EN_Pos)             /**< (CCT_CTRL) Free-Running Timer Enable. This bit is used to start and stop the free running timer. Mask */
#define CCT_CTRL_FREE_EN                    CCT_CTRL_FREE_EN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_FREE_EN_Msk instead */
#define CCT_CTRL_FREE_RST_Pos               2                                              /**< (CCT_CTRL) Free Running Timer Reset. This bit stops the timer and resets the internal counter to 0000_0000h. Position */
#define CCT_CTRL_FREE_RST_Msk               (_U_(0x1) << CCT_CTRL_FREE_RST_Pos)            /**< (CCT_CTRL) Free Running Timer Reset. This bit stops the timer and resets the internal counter to 0000_0000h. Mask */
#define CCT_CTRL_FREE_RST                   CCT_CTRL_FREE_RST_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_FREE_RST_Msk instead */
#define CCT_CTRL_TCLK_Pos                   4                                              /**< (CCT_CTRL) This 3-bit field sets the clock source for the Free-Running Counter. Position */
#define CCT_CTRL_TCLK_Msk                   (_U_(0x7) << CCT_CTRL_TCLK_Pos)                /**< (CCT_CTRL) This 3-bit field sets the clock source for the Free-Running Counter. Mask */
#define CCT_CTRL_TCLK(value)                (CCT_CTRL_TCLK_Msk & ((value) << CCT_CTRL_TCLK_Pos))
#define CCT_CTRL_CMP_EN0_Pos                8                                              /**< (CCT_CTRL) Compare Enable for Compare 0 Register. Position */
#define CCT_CTRL_CMP_EN0_Msk                (_U_(0x1) << CCT_CTRL_CMP_EN0_Pos)             /**< (CCT_CTRL) Compare Enable for Compare 0 Register. Mask */
#define CCT_CTRL_CMP_EN0                    CCT_CTRL_CMP_EN0_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_EN0_Msk instead */
#define CCT_CTRL_CMP_EN1_Pos                9                                              /**< (CCT_CTRL) Compare Enable for Compare 1 Register. Position */
#define CCT_CTRL_CMP_EN1_Msk                (_U_(0x1) << CCT_CTRL_CMP_EN1_Pos)             /**< (CCT_CTRL) Compare Enable for Compare 1 Register. Mask */
#define CCT_CTRL_CMP_EN1                    CCT_CTRL_CMP_EN1_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_EN1_Msk instead */
#define CCT_CTRL_CMP_SET1_Pos               16                                             /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 1 state. Position */
#define CCT_CTRL_CMP_SET1_Msk               (_U_(0x1) << CCT_CTRL_CMP_SET1_Pos)            /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 1 state. Mask */
#define CCT_CTRL_CMP_SET1                   CCT_CTRL_CMP_SET1_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_SET1_Msk instead */
#define CCT_CTRL_CMP_SET0_Pos               17                                             /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 0 state. Position */
#define CCT_CTRL_CMP_SET0_Msk               (_U_(0x1) << CCT_CTRL_CMP_SET0_Pos)            /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 0 state. Mask */
#define CCT_CTRL_CMP_SET0                   CCT_CTRL_CMP_SET0_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_SET0_Msk instead */
#define CCT_CTRL_CMP_CLR1_Pos               24                                             /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 1 state. Position */
#define CCT_CTRL_CMP_CLR1_Msk               (_U_(0x1) << CCT_CTRL_CMP_CLR1_Pos)            /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 1 state. Mask */
#define CCT_CTRL_CMP_CLR1                   CCT_CTRL_CMP_CLR1_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_CLR1_Msk instead */
#define CCT_CTRL_CMP_CLR0_Pos               25                                             /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 0 state. Position */
#define CCT_CTRL_CMP_CLR0_Msk               (_U_(0x1) << CCT_CTRL_CMP_CLR0_Pos)            /**< (CCT_CTRL) When read, returns the current value off the Compare Timer Output 0 state. Mask */
#define CCT_CTRL_CMP_CLR0                   CCT_CTRL_CMP_CLR0_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CTRL_CMP_CLR0_Msk instead */
#define CCT_CTRL_MASK                       _U_(0x3030377)                                 /**< \deprecated (CCT_CTRL) Register MASK  (Use CCT_CTRL_Msk instead)  */
#define CCT_CTRL_Msk                        _U_(0x3030377)                                 /**< (CCT_CTRL) Register Mask  */

#define CCT_CTRL_CMP_EN_Pos                 8                                              /**< (CCT_CTRL Position) Compare Enable for Compare x Register. */
#define CCT_CTRL_CMP_EN_Msk                 (_U_(0x3) << CCT_CTRL_CMP_EN_Pos)              /**< (CCT_CTRL Mask) CMP_EN */
#define CCT_CTRL_CMP_EN(value)              (CCT_CTRL_CMP_EN_Msk & ((value) << CCT_CTRL_CMP_EN_Pos))  
#define CCT_CTRL_CMP_SET_Pos                16                                             /**< (CCT_CTRL Position) When read, returns the current value off the Compare Timer Output x state. */
#define CCT_CTRL_CMP_SET_Msk                (_U_(0x3) << CCT_CTRL_CMP_SET_Pos)             /**< (CCT_CTRL Mask) CMP_SET */
#define CCT_CTRL_CMP_SET(value)             (CCT_CTRL_CMP_SET_Msk & ((value) << CCT_CTRL_CMP_SET_Pos))  
#define CCT_CTRL_CMP_CLR_Pos                24                                             /**< (CCT_CTRL Position) When read, returns the current value off the Compare Timer Output x state. */
#define CCT_CTRL_CMP_CLR_Msk                (_U_(0x3) << CCT_CTRL_CMP_CLR_Pos)             /**< (CCT_CTRL Mask) CMP_CLR */
#define CCT_CTRL_CMP_CLR(value)             (CCT_CTRL_CMP_CLR_Msk & ((value) << CCT_CTRL_CMP_CLR_Pos))  

/* -------- CCT_CAP0_CTRL : (CCT Offset: 0x04) (R/W 32) This register is used to configure capture and compare timers 0-3. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_EDGE0:2;               /**< bit:   0..1  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 0. */
    uint32_t FILTER_BYP0:1;             /**< bit:      2  This bit enables bypassing the input noise filter for Capture Register 0, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit:   3..4  Reserved */
    uint32_t FCLK_SEL0:3;               /**< bit:   5..7  This 3-bit field sets the clock source for the input filter for Capture Register 0. */
    uint32_t CAP_EDGE1:2;               /**< bit:   8..9  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 1. */
    uint32_t FILTER_BYP1:1;             /**< bit:     10  This bit enables bypassing the input noise filter for Capture Register 1, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit: 11..12  Reserved */
    uint32_t FCLK_SEL1:3;               /**< bit: 13..15  This 3-bit field sets the clock source for the input filter for Capture Register 1. */
    uint32_t CAP_EDGE2:2;               /**< bit: 16..17  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 2. */
    uint32_t FILTER_BYP2:1;             /**< bit:     18  This bit enables bypassing the input noise filter for Capture Register 2, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit: 19..20  Reserved */
    uint32_t FCLK_SEL2:3;               /**< bit: 21..23  This 3-bit field sets the clock source for the input filter for Capture Register 2. */
    uint32_t CAP_EDGE3:2;               /**< bit: 24..25  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 3. */
    uint32_t FILTER_BYP3:1;             /**< bit:     26  This bit enables bypassing the input noise filter for Capture Register 3, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit: 27..28  Reserved */
    uint32_t FCLK_SEL3:3;               /**< bit: 29..31  This 3-bit field sets the clock source for the input filter for Capture Register 3. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP0_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP0_CTRL_OFFSET                (0x04)                                        /**<  (CCT_CAP0_CTRL) This register is used to configure capture and compare timers 0-3.  Offset */
#define CCT_CAP0_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (CCT_CAP0_CTRL) This register is used to configure capture and compare timers 0-3.  Reset Value */

#define CCT_CAP0_CTRL_CAP_EDGE0_Pos         0                                              /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 0. Position */
#define CCT_CAP0_CTRL_CAP_EDGE0_Msk         (_U_(0x3) << CCT_CAP0_CTRL_CAP_EDGE0_Pos)      /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 0. Mask */
#define CCT_CAP0_CTRL_CAP_EDGE0(value)      (CCT_CAP0_CTRL_CAP_EDGE0_Msk & ((value) << CCT_CAP0_CTRL_CAP_EDGE0_Pos))
#define   CCT_CAP0_CTRL_CAP_EDGE0_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Capture on falling edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE0_RISING_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Capture on rising edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE0_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP0_CTRL_CAP_EDGE0_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Capture event disabled  */
#define CCT_CAP0_CTRL_CAP_EDGE0_FALLING     (CCT_CAP0_CTRL_CAP_EDGE0_FALLING_Val << CCT_CAP0_CTRL_CAP_EDGE0_Pos)  /**< (CCT_CAP0_CTRL) Capture on falling edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE0_RISING      (CCT_CAP0_CTRL_CAP_EDGE0_RISING_Val << CCT_CAP0_CTRL_CAP_EDGE0_Pos)  /**< (CCT_CAP0_CTRL) Capture on rising edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE0_BOTH        (CCT_CAP0_CTRL_CAP_EDGE0_BOTH_Val << CCT_CAP0_CTRL_CAP_EDGE0_Pos)  /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP0_CTRL_CAP_EDGE0_DISABLED    (CCT_CAP0_CTRL_CAP_EDGE0_DISABLED_Val << CCT_CAP0_CTRL_CAP_EDGE0_Pos)  /**< (CCT_CAP0_CTRL) Capture event disabled Position  */
#define CCT_CAP0_CTRL_FILTER_BYP0_Pos       2                                              /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 0, so that the input signal goes directly into the timer. Position */
#define CCT_CAP0_CTRL_FILTER_BYP0_Msk       (_U_(0x1) << CCT_CAP0_CTRL_FILTER_BYP0_Pos)    /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 0, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP0_CTRL_FILTER_BYP0           CCT_CAP0_CTRL_FILTER_BYP0_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP0_CTRL_FILTER_BYP0_Msk instead */
#define CCT_CAP0_CTRL_FCLK_SEL0_Pos         5                                              /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 0. Position */
#define CCT_CAP0_CTRL_FCLK_SEL0_Msk         (_U_(0x7) << CCT_CAP0_CTRL_FCLK_SEL0_Pos)      /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 0. Mask */
#define CCT_CAP0_CTRL_FCLK_SEL0(value)      (CCT_CAP0_CTRL_FCLK_SEL0_Msk & ((value) << CCT_CAP0_CTRL_FCLK_SEL0_Pos))
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL0_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_1       (CCT_CAP0_CTRL_FCLK_SEL0_DIV_1_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_2       (CCT_CAP0_CTRL_FCLK_SEL0_DIV_2_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_4       (CCT_CAP0_CTRL_FCLK_SEL0_DIV_4_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_8       (CCT_CAP0_CTRL_FCLK_SEL0_DIV_8_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_16      (CCT_CAP0_CTRL_FCLK_SEL0_DIV_16_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_32      (CCT_CAP0_CTRL_FCLK_SEL0_DIV_32_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_64      (CCT_CAP0_CTRL_FCLK_SEL0_DIV_64_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL0_DIV_128     (CCT_CAP0_CTRL_FCLK_SEL0_DIV_128_Val << CCT_CAP0_CTRL_FCLK_SEL0_Pos)  /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP0_CTRL_CAP_EDGE1_Pos         8                                              /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 1. Position */
#define CCT_CAP0_CTRL_CAP_EDGE1_Msk         (_U_(0x3) << CCT_CAP0_CTRL_CAP_EDGE1_Pos)      /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 1. Mask */
#define CCT_CAP0_CTRL_CAP_EDGE1(value)      (CCT_CAP0_CTRL_CAP_EDGE1_Msk & ((value) << CCT_CAP0_CTRL_CAP_EDGE1_Pos))
#define   CCT_CAP0_CTRL_CAP_EDGE1_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Capture on falling edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE1_RISING_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Capture on rising edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE1_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP0_CTRL_CAP_EDGE1_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Capture event disabled  */
#define CCT_CAP0_CTRL_CAP_EDGE1_FALLING     (CCT_CAP0_CTRL_CAP_EDGE1_FALLING_Val << CCT_CAP0_CTRL_CAP_EDGE1_Pos)  /**< (CCT_CAP0_CTRL) Capture on falling edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE1_RISING      (CCT_CAP0_CTRL_CAP_EDGE1_RISING_Val << CCT_CAP0_CTRL_CAP_EDGE1_Pos)  /**< (CCT_CAP0_CTRL) Capture on rising edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE1_BOTH        (CCT_CAP0_CTRL_CAP_EDGE1_BOTH_Val << CCT_CAP0_CTRL_CAP_EDGE1_Pos)  /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP0_CTRL_CAP_EDGE1_DISABLED    (CCT_CAP0_CTRL_CAP_EDGE1_DISABLED_Val << CCT_CAP0_CTRL_CAP_EDGE1_Pos)  /**< (CCT_CAP0_CTRL) Capture event disabled Position  */
#define CCT_CAP0_CTRL_FILTER_BYP1_Pos       10                                             /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 1, so that the input signal goes directly into the timer. Position */
#define CCT_CAP0_CTRL_FILTER_BYP1_Msk       (_U_(0x1) << CCT_CAP0_CTRL_FILTER_BYP1_Pos)    /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 1, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP0_CTRL_FILTER_BYP1           CCT_CAP0_CTRL_FILTER_BYP1_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP0_CTRL_FILTER_BYP1_Msk instead */
#define CCT_CAP0_CTRL_FCLK_SEL1_Pos         13                                             /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 1. Position */
#define CCT_CAP0_CTRL_FCLK_SEL1_Msk         (_U_(0x7) << CCT_CAP0_CTRL_FCLK_SEL1_Pos)      /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 1. Mask */
#define CCT_CAP0_CTRL_FCLK_SEL1(value)      (CCT_CAP0_CTRL_FCLK_SEL1_Msk & ((value) << CCT_CAP0_CTRL_FCLK_SEL1_Pos))
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL1_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_1       (CCT_CAP0_CTRL_FCLK_SEL1_DIV_1_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_2       (CCT_CAP0_CTRL_FCLK_SEL1_DIV_2_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_4       (CCT_CAP0_CTRL_FCLK_SEL1_DIV_4_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_8       (CCT_CAP0_CTRL_FCLK_SEL1_DIV_8_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_16      (CCT_CAP0_CTRL_FCLK_SEL1_DIV_16_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_32      (CCT_CAP0_CTRL_FCLK_SEL1_DIV_32_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_64      (CCT_CAP0_CTRL_FCLK_SEL1_DIV_64_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL1_DIV_128     (CCT_CAP0_CTRL_FCLK_SEL1_DIV_128_Val << CCT_CAP0_CTRL_FCLK_SEL1_Pos)  /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP0_CTRL_CAP_EDGE2_Pos         16                                             /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 2. Position */
#define CCT_CAP0_CTRL_CAP_EDGE2_Msk         (_U_(0x3) << CCT_CAP0_CTRL_CAP_EDGE2_Pos)      /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 2. Mask */
#define CCT_CAP0_CTRL_CAP_EDGE2(value)      (CCT_CAP0_CTRL_CAP_EDGE2_Msk & ((value) << CCT_CAP0_CTRL_CAP_EDGE2_Pos))
#define   CCT_CAP0_CTRL_CAP_EDGE2_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Capture on falling edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE2_RISING_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Capture on rising edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE2_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP0_CTRL_CAP_EDGE2_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Capture event disabled  */
#define CCT_CAP0_CTRL_CAP_EDGE2_FALLING     (CCT_CAP0_CTRL_CAP_EDGE2_FALLING_Val << CCT_CAP0_CTRL_CAP_EDGE2_Pos)  /**< (CCT_CAP0_CTRL) Capture on falling edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE2_RISING      (CCT_CAP0_CTRL_CAP_EDGE2_RISING_Val << CCT_CAP0_CTRL_CAP_EDGE2_Pos)  /**< (CCT_CAP0_CTRL) Capture on rising edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE2_BOTH        (CCT_CAP0_CTRL_CAP_EDGE2_BOTH_Val << CCT_CAP0_CTRL_CAP_EDGE2_Pos)  /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP0_CTRL_CAP_EDGE2_DISABLED    (CCT_CAP0_CTRL_CAP_EDGE2_DISABLED_Val << CCT_CAP0_CTRL_CAP_EDGE2_Pos)  /**< (CCT_CAP0_CTRL) Capture event disabled Position  */
#define CCT_CAP0_CTRL_FILTER_BYP2_Pos       18                                             /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 2, so that the input signal goes directly into the timer. Position */
#define CCT_CAP0_CTRL_FILTER_BYP2_Msk       (_U_(0x1) << CCT_CAP0_CTRL_FILTER_BYP2_Pos)    /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 2, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP0_CTRL_FILTER_BYP2           CCT_CAP0_CTRL_FILTER_BYP2_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP0_CTRL_FILTER_BYP2_Msk instead */
#define CCT_CAP0_CTRL_FCLK_SEL2_Pos         21                                             /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 2. Position */
#define CCT_CAP0_CTRL_FCLK_SEL2_Msk         (_U_(0x7) << CCT_CAP0_CTRL_FCLK_SEL2_Pos)      /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 2. Mask */
#define CCT_CAP0_CTRL_FCLK_SEL2(value)      (CCT_CAP0_CTRL_FCLK_SEL2_Msk & ((value) << CCT_CAP0_CTRL_FCLK_SEL2_Pos))
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL2_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_1       (CCT_CAP0_CTRL_FCLK_SEL2_DIV_1_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_2       (CCT_CAP0_CTRL_FCLK_SEL2_DIV_2_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_4       (CCT_CAP0_CTRL_FCLK_SEL2_DIV_4_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_8       (CCT_CAP0_CTRL_FCLK_SEL2_DIV_8_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_16      (CCT_CAP0_CTRL_FCLK_SEL2_DIV_16_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_32      (CCT_CAP0_CTRL_FCLK_SEL2_DIV_32_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_64      (CCT_CAP0_CTRL_FCLK_SEL2_DIV_64_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL2_DIV_128     (CCT_CAP0_CTRL_FCLK_SEL2_DIV_128_Val << CCT_CAP0_CTRL_FCLK_SEL2_Pos)  /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP0_CTRL_CAP_EDGE3_Pos         24                                             /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 3. Position */
#define CCT_CAP0_CTRL_CAP_EDGE3_Msk         (_U_(0x3) << CCT_CAP0_CTRL_CAP_EDGE3_Pos)      /**< (CCT_CAP0_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 3. Mask */
#define CCT_CAP0_CTRL_CAP_EDGE3(value)      (CCT_CAP0_CTRL_CAP_EDGE3_Msk & ((value) << CCT_CAP0_CTRL_CAP_EDGE3_Pos))
#define   CCT_CAP0_CTRL_CAP_EDGE3_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Capture on falling edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE3_RISING_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Capture on rising edge  */
#define   CCT_CAP0_CTRL_CAP_EDGE3_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP0_CTRL_CAP_EDGE3_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Capture event disabled  */
#define CCT_CAP0_CTRL_CAP_EDGE3_FALLING     (CCT_CAP0_CTRL_CAP_EDGE3_FALLING_Val << CCT_CAP0_CTRL_CAP_EDGE3_Pos)  /**< (CCT_CAP0_CTRL) Capture on falling edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE3_RISING      (CCT_CAP0_CTRL_CAP_EDGE3_RISING_Val << CCT_CAP0_CTRL_CAP_EDGE3_Pos)  /**< (CCT_CAP0_CTRL) Capture on rising edge Position  */
#define CCT_CAP0_CTRL_CAP_EDGE3_BOTH        (CCT_CAP0_CTRL_CAP_EDGE3_BOTH_Val << CCT_CAP0_CTRL_CAP_EDGE3_Pos)  /**< (CCT_CAP0_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP0_CTRL_CAP_EDGE3_DISABLED    (CCT_CAP0_CTRL_CAP_EDGE3_DISABLED_Val << CCT_CAP0_CTRL_CAP_EDGE3_Pos)  /**< (CCT_CAP0_CTRL) Capture event disabled Position  */
#define CCT_CAP0_CTRL_FILTER_BYP3_Pos       26                                             /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 3, so that the input signal goes directly into the timer. Position */
#define CCT_CAP0_CTRL_FILTER_BYP3_Msk       (_U_(0x1) << CCT_CAP0_CTRL_FILTER_BYP3_Pos)    /**< (CCT_CAP0_CTRL) This bit enables bypassing the input noise filter for Capture Register 3, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP0_CTRL_FILTER_BYP3           CCT_CAP0_CTRL_FILTER_BYP3_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP0_CTRL_FILTER_BYP3_Msk instead */
#define CCT_CAP0_CTRL_FCLK_SEL3_Pos         29                                             /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 3. Position */
#define CCT_CAP0_CTRL_FCLK_SEL3_Msk         (_U_(0x7) << CCT_CAP0_CTRL_FCLK_SEL3_Pos)      /**< (CCT_CAP0_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 3. Mask */
#define CCT_CAP0_CTRL_FCLK_SEL3(value)      (CCT_CAP0_CTRL_FCLK_SEL3_Msk & ((value) << CCT_CAP0_CTRL_FCLK_SEL3_Pos))
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP0_CTRL_FCLK_SEL3_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_1       (CCT_CAP0_CTRL_FCLK_SEL3_DIV_1_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_2       (CCT_CAP0_CTRL_FCLK_SEL3_DIV_2_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_4       (CCT_CAP0_CTRL_FCLK_SEL3_DIV_4_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_8       (CCT_CAP0_CTRL_FCLK_SEL3_DIV_8_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_16      (CCT_CAP0_CTRL_FCLK_SEL3_DIV_16_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_32      (CCT_CAP0_CTRL_FCLK_SEL3_DIV_32_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_64      (CCT_CAP0_CTRL_FCLK_SEL3_DIV_64_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP0_CTRL_FCLK_SEL3_DIV_128     (CCT_CAP0_CTRL_FCLK_SEL3_DIV_128_Val << CCT_CAP0_CTRL_FCLK_SEL3_Pos)  /**< (CCT_CAP0_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP0_CTRL_MASK                  _U_(0xE7E7E7E7)                                /**< \deprecated (CCT_CAP0_CTRL) Register MASK  (Use CCT_CAP0_CTRL_Msk instead)  */
#define CCT_CAP0_CTRL_Msk                   _U_(0xE7E7E7E7)                                /**< (CCT_CAP0_CTRL) Register Mask  */


/* -------- CCT_CAP1_CTRL : (CCT Offset: 0x08) (R/W 32) This register is used to configure capture and compare timers 4-5. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_EDGE4:2;               /**< bit:   0..1  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 4. */
    uint32_t FILTER_BYP4:1;             /**< bit:      2  This bit enables bypassing the input noise filter for Capture Register 4, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit:   3..4  Reserved */
    uint32_t FCLK_SEL4:3;               /**< bit:   5..7  This 3-bit field sets the clock source for the input filter for Capture Register 4. */
    uint32_t CAP_EDGE5:2;               /**< bit:   8..9  This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 5. */
    uint32_t FILTER_BYP5:1;             /**< bit:     10  This bit enables bypassing the input noise filter for Capture Register 5, so that the input signal goes directly into the timer. */
    uint32_t :2;                        /**< bit: 11..12  Reserved */
    uint32_t FCLK_SEL5:3;               /**< bit: 13..15  This 3-bit field sets the clock source for the input filter for Capture Register 5. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP1_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP1_CTRL_OFFSET                (0x08)                                        /**<  (CCT_CAP1_CTRL) This register is used to configure capture and compare timers 4-5.  Offset */
#define CCT_CAP1_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (CCT_CAP1_CTRL) This register is used to configure capture and compare timers 4-5.  Reset Value */

#define CCT_CAP1_CTRL_CAP_EDGE4_Pos         0                                              /**< (CCT_CAP1_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 4. Position */
#define CCT_CAP1_CTRL_CAP_EDGE4_Msk         (_U_(0x3) << CCT_CAP1_CTRL_CAP_EDGE4_Pos)      /**< (CCT_CAP1_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 4. Mask */
#define CCT_CAP1_CTRL_CAP_EDGE4(value)      (CCT_CAP1_CTRL_CAP_EDGE4_Msk & ((value) << CCT_CAP1_CTRL_CAP_EDGE4_Pos))
#define   CCT_CAP1_CTRL_CAP_EDGE4_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP1_CTRL) Capture on falling edge  */
#define   CCT_CAP1_CTRL_CAP_EDGE4_RISING_Val _U_(0x1)                                       /**< (CCT_CAP1_CTRL) Capture on rising edge  */
#define   CCT_CAP1_CTRL_CAP_EDGE4_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP1_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP1_CTRL_CAP_EDGE4_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP1_CTRL) Capture event disabled  */
#define CCT_CAP1_CTRL_CAP_EDGE4_FALLING     (CCT_CAP1_CTRL_CAP_EDGE4_FALLING_Val << CCT_CAP1_CTRL_CAP_EDGE4_Pos)  /**< (CCT_CAP1_CTRL) Capture on falling edge Position  */
#define CCT_CAP1_CTRL_CAP_EDGE4_RISING      (CCT_CAP1_CTRL_CAP_EDGE4_RISING_Val << CCT_CAP1_CTRL_CAP_EDGE4_Pos)  /**< (CCT_CAP1_CTRL) Capture on rising edge Position  */
#define CCT_CAP1_CTRL_CAP_EDGE4_BOTH        (CCT_CAP1_CTRL_CAP_EDGE4_BOTH_Val << CCT_CAP1_CTRL_CAP_EDGE4_Pos)  /**< (CCT_CAP1_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP1_CTRL_CAP_EDGE4_DISABLED    (CCT_CAP1_CTRL_CAP_EDGE4_DISABLED_Val << CCT_CAP1_CTRL_CAP_EDGE4_Pos)  /**< (CCT_CAP1_CTRL) Capture event disabled Position  */
#define CCT_CAP1_CTRL_FILTER_BYP4_Pos       2                                              /**< (CCT_CAP1_CTRL) This bit enables bypassing the input noise filter for Capture Register 4, so that the input signal goes directly into the timer. Position */
#define CCT_CAP1_CTRL_FILTER_BYP4_Msk       (_U_(0x1) << CCT_CAP1_CTRL_FILTER_BYP4_Pos)    /**< (CCT_CAP1_CTRL) This bit enables bypassing the input noise filter for Capture Register 4, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP1_CTRL_FILTER_BYP4           CCT_CAP1_CTRL_FILTER_BYP4_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP1_CTRL_FILTER_BYP4_Msk instead */
#define CCT_CAP1_CTRL_FCLK_SEL4_Pos         5                                              /**< (CCT_CAP1_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 4. Position */
#define CCT_CAP1_CTRL_FCLK_SEL4_Msk         (_U_(0x7) << CCT_CAP1_CTRL_FCLK_SEL4_Pos)      /**< (CCT_CAP1_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 4. Mask */
#define CCT_CAP1_CTRL_FCLK_SEL4(value)      (CCT_CAP1_CTRL_FCLK_SEL4_Msk & ((value) << CCT_CAP1_CTRL_FCLK_SEL4_Pos))
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP1_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP1_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP1_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP1_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP1_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP1_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP1_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL4_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP1_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_1       (CCT_CAP1_CTRL_FCLK_SEL4_DIV_1_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_2       (CCT_CAP1_CTRL_FCLK_SEL4_DIV_2_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_4       (CCT_CAP1_CTRL_FCLK_SEL4_DIV_4_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_8       (CCT_CAP1_CTRL_FCLK_SEL4_DIV_8_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_16      (CCT_CAP1_CTRL_FCLK_SEL4_DIV_16_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_32      (CCT_CAP1_CTRL_FCLK_SEL4_DIV_32_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_64      (CCT_CAP1_CTRL_FCLK_SEL4_DIV_64_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL4_DIV_128     (CCT_CAP1_CTRL_FCLK_SEL4_DIV_128_Val << CCT_CAP1_CTRL_FCLK_SEL4_Pos)  /**< (CCT_CAP1_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP1_CTRL_CAP_EDGE5_Pos         8                                              /**< (CCT_CAP1_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 5. Position */
#define CCT_CAP1_CTRL_CAP_EDGE5_Msk         (_U_(0x3) << CCT_CAP1_CTRL_CAP_EDGE5_Pos)      /**< (CCT_CAP1_CTRL) This field selects the edge type that triggers the capture of the Free Running Counter into Capture Register 5. Mask */
#define CCT_CAP1_CTRL_CAP_EDGE5(value)      (CCT_CAP1_CTRL_CAP_EDGE5_Msk & ((value) << CCT_CAP1_CTRL_CAP_EDGE5_Pos))
#define   CCT_CAP1_CTRL_CAP_EDGE5_FALLING_Val _U_(0x0)                                       /**< (CCT_CAP1_CTRL) Capture on falling edge  */
#define   CCT_CAP1_CTRL_CAP_EDGE5_RISING_Val _U_(0x1)                                       /**< (CCT_CAP1_CTRL) Capture on rising edge  */
#define   CCT_CAP1_CTRL_CAP_EDGE5_BOTH_Val  _U_(0x2)                                       /**< (CCT_CAP1_CTRL) Capture on both falling and rising edges  */
#define   CCT_CAP1_CTRL_CAP_EDGE5_DISABLED_Val _U_(0x3)                                       /**< (CCT_CAP1_CTRL) Capture event disabled  */
#define CCT_CAP1_CTRL_CAP_EDGE5_FALLING     (CCT_CAP1_CTRL_CAP_EDGE5_FALLING_Val << CCT_CAP1_CTRL_CAP_EDGE5_Pos)  /**< (CCT_CAP1_CTRL) Capture on falling edge Position  */
#define CCT_CAP1_CTRL_CAP_EDGE5_RISING      (CCT_CAP1_CTRL_CAP_EDGE5_RISING_Val << CCT_CAP1_CTRL_CAP_EDGE5_Pos)  /**< (CCT_CAP1_CTRL) Capture on rising edge Position  */
#define CCT_CAP1_CTRL_CAP_EDGE5_BOTH        (CCT_CAP1_CTRL_CAP_EDGE5_BOTH_Val << CCT_CAP1_CTRL_CAP_EDGE5_Pos)  /**< (CCT_CAP1_CTRL) Capture on both falling and rising edges Position  */
#define CCT_CAP1_CTRL_CAP_EDGE5_DISABLED    (CCT_CAP1_CTRL_CAP_EDGE5_DISABLED_Val << CCT_CAP1_CTRL_CAP_EDGE5_Pos)  /**< (CCT_CAP1_CTRL) Capture event disabled Position  */
#define CCT_CAP1_CTRL_FILTER_BYP5_Pos       10                                             /**< (CCT_CAP1_CTRL) This bit enables bypassing the input noise filter for Capture Register 5, so that the input signal goes directly into the timer. Position */
#define CCT_CAP1_CTRL_FILTER_BYP5_Msk       (_U_(0x1) << CCT_CAP1_CTRL_FILTER_BYP5_Pos)    /**< (CCT_CAP1_CTRL) This bit enables bypassing the input noise filter for Capture Register 5, so that the input signal goes directly into the timer. Mask */
#define CCT_CAP1_CTRL_FILTER_BYP5           CCT_CAP1_CTRL_FILTER_BYP5_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use CCT_CAP1_CTRL_FILTER_BYP5_Msk instead */
#define CCT_CAP1_CTRL_FCLK_SEL5_Pos         13                                             /**< (CCT_CAP1_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 5. Position */
#define CCT_CAP1_CTRL_FCLK_SEL5_Msk         (_U_(0x7) << CCT_CAP1_CTRL_FCLK_SEL5_Pos)      /**< (CCT_CAP1_CTRL) This 3-bit field sets the clock source for the input filter for Capture Register 5. Mask */
#define CCT_CAP1_CTRL_FCLK_SEL5(value)      (CCT_CAP1_CTRL_FCLK_SEL5_Msk & ((value) << CCT_CAP1_CTRL_FCLK_SEL5_Pos))
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_1_Val _U_(0x0)                                       /**< (CCT_CAP1_CTRL) Divide by 1 (48 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_2_Val _U_(0x1)                                       /**< (CCT_CAP1_CTRL) Divide by 2 (24 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_4_Val _U_(0x2)                                       /**< (CCT_CAP1_CTRL) Divide by 4 (12 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_8_Val _U_(0x3)                                       /**< (CCT_CAP1_CTRL) Divide by 8 (6 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_16_Val _U_(0x4)                                       /**< (CCT_CAP1_CTRL) Divide by 16 (3 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_32_Val _U_(0x5)                                       /**< (CCT_CAP1_CTRL) Divide by 32 (1.5 MHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_64_Val _U_(0x6)                                       /**< (CCT_CAP1_CTRL) Divide by 64 (750 KHz)  */
#define   CCT_CAP1_CTRL_FCLK_SEL5_DIV_128_Val _U_(0x7)                                       /**< (CCT_CAP1_CTRL) Divide by 128 (375 KHz)  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_1       (CCT_CAP1_CTRL_FCLK_SEL5_DIV_1_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 1 (48 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_2       (CCT_CAP1_CTRL_FCLK_SEL5_DIV_2_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 2 (24 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_4       (CCT_CAP1_CTRL_FCLK_SEL5_DIV_4_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 4 (12 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_8       (CCT_CAP1_CTRL_FCLK_SEL5_DIV_8_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 8 (6 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_16      (CCT_CAP1_CTRL_FCLK_SEL5_DIV_16_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 16 (3 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_32      (CCT_CAP1_CTRL_FCLK_SEL5_DIV_32_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 32 (1.5 MHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_64      (CCT_CAP1_CTRL_FCLK_SEL5_DIV_64_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 64 (750 KHz) Position  */
#define CCT_CAP1_CTRL_FCLK_SEL5_DIV_128     (CCT_CAP1_CTRL_FCLK_SEL5_DIV_128_Val << CCT_CAP1_CTRL_FCLK_SEL5_Pos)  /**< (CCT_CAP1_CTRL) Divide by 128 (375 KHz) Position  */
#define CCT_CAP1_CTRL_MASK                  _U_(0xE7E7)                                    /**< \deprecated (CCT_CAP1_CTRL) Register MASK  (Use CCT_CAP1_CTRL_Msk instead)  */
#define CCT_CAP1_CTRL_Msk                   _U_(0xE7E7)                                    /**< (CCT_CAP1_CTRL) Register Mask  */


/* -------- CCT_FREE_RUN : (CCT Offset: 0x0c) (R/W 32) This register contains the current value of the Free Running Timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TMR:32;                    /**< bit:  0..31  This register contains the current value of the Free Running Timer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_FREE_RUN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_FREE_RUN_OFFSET                 (0x0C)                                        /**<  (CCT_FREE_RUN) This register contains the current value of the Free Running Timer.  Offset */
#define CCT_FREE_RUN_RESETVALUE             _U_(0x00)                                     /**<  (CCT_FREE_RUN) This register contains the current value of the Free Running Timer.  Reset Value */

#define CCT_FREE_RUN_TMR_Pos                0                                              /**< (CCT_FREE_RUN) This register contains the current value of the Free Running Timer. Position */
#define CCT_FREE_RUN_TMR_Msk                (_U_(0xFFFFFFFF) << CCT_FREE_RUN_TMR_Pos)      /**< (CCT_FREE_RUN) This register contains the current value of the Free Running Timer. Mask */
#define CCT_FREE_RUN_TMR(value)             (CCT_FREE_RUN_TMR_Msk & ((value) << CCT_FREE_RUN_TMR_Pos))
#define CCT_FREE_RUN_MASK                   _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_FREE_RUN) Register MASK  (Use CCT_FREE_RUN_Msk instead)  */
#define CCT_FREE_RUN_Msk                    _U_(0xFFFFFFFF)                                /**< (CCT_FREE_RUN) Register Mask  */


/* -------- CCT_CAP0 : (CCT Offset: 0x10) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_0:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP0_OFFSET                     (0x10)                                        /**<  (CCT_CAP0) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Offset */
#define CCT_CAP0_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP0) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Reset Value */

#define CCT_CAP0_CAP_0_Pos                  0                                              /**< (CCT_CAP0) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. Position */
#define CCT_CAP0_CAP_0_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP0_CAP_0_Pos)        /**< (CCT_CAP0) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. Mask */
#define CCT_CAP0_CAP_0(value)               (CCT_CAP0_CAP_0_Msk & ((value) << CCT_CAP0_CAP_0_Pos))
#define CCT_CAP0_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP0) Register MASK  (Use CCT_CAP0_Msk instead)  */
#define CCT_CAP0_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP0) Register Mask  */


/* -------- CCT_CAP1 : (CCT Offset: 0x14) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_1:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT1. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP1_OFFSET                     (0x14)                                        /**<  (CCT_CAP1) This register saves the value copied from the Free Running timer on a programmed edge of ICT1.  Offset */
#define CCT_CAP1_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP1) This register saves the value copied from the Free Running timer on a programmed edge of ICT1.  Reset Value */

#define CCT_CAP1_CAP_1_Pos                  0                                              /**< (CCT_CAP1) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. Position */
#define CCT_CAP1_CAP_1_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP1_CAP_1_Pos)        /**< (CCT_CAP1) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. Mask */
#define CCT_CAP1_CAP_1(value)               (CCT_CAP1_CAP_1_Msk & ((value) << CCT_CAP1_CAP_1_Pos))
#define CCT_CAP1_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP1) Register MASK  (Use CCT_CAP1_Msk instead)  */
#define CCT_CAP1_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP1) Register Mask  */


/* -------- CCT_CAP2 : (CCT Offset: 0x18) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_2:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT2. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP2_OFFSET                     (0x18)                                        /**<  (CCT_CAP2) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Offset */
#define CCT_CAP2_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP2) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Reset Value */

#define CCT_CAP2_CAP_2_Pos                  0                                              /**< (CCT_CAP2) This register saves the value copied from the Free Running timer on a programmed edge of ICT2. Position */
#define CCT_CAP2_CAP_2_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP2_CAP_2_Pos)        /**< (CCT_CAP2) This register saves the value copied from the Free Running timer on a programmed edge of ICT2. Mask */
#define CCT_CAP2_CAP_2(value)               (CCT_CAP2_CAP_2_Msk & ((value) << CCT_CAP2_CAP_2_Pos))
#define CCT_CAP2_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP2) Register MASK  (Use CCT_CAP2_Msk instead)  */
#define CCT_CAP2_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP2) Register Mask  */


/* -------- CCT_CAP3 : (CCT Offset: 0x1c) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_3:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT3. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP3_OFFSET                     (0x1C)                                        /**<  (CCT_CAP3) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Offset */
#define CCT_CAP3_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP3) This register saves the value copied from the Free Running timer on a programmed edge of ICT0.  Reset Value */

#define CCT_CAP3_CAP_3_Pos                  0                                              /**< (CCT_CAP3) This register saves the value copied from the Free Running timer on a programmed edge of ICT3. Position */
#define CCT_CAP3_CAP_3_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP3_CAP_3_Pos)        /**< (CCT_CAP3) This register saves the value copied from the Free Running timer on a programmed edge of ICT3. Mask */
#define CCT_CAP3_CAP_3(value)               (CCT_CAP3_CAP_3_Msk & ((value) << CCT_CAP3_CAP_3_Pos))
#define CCT_CAP3_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP3) Register MASK  (Use CCT_CAP3_Msk instead)  */
#define CCT_CAP3_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP3) Register Mask  */


/* -------- CCT_CAP4 : (CCT Offset: 0x20) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_4:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT4. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP4_OFFSET                     (0x20)                                        /**<  (CCT_CAP4) This register saves the value copied from the Free Running timer on a programmed edge of ICT4.  Offset */
#define CCT_CAP4_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP4) This register saves the value copied from the Free Running timer on a programmed edge of ICT4.  Reset Value */

#define CCT_CAP4_CAP_4_Pos                  0                                              /**< (CCT_CAP4) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. Position */
#define CCT_CAP4_CAP_4_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP4_CAP_4_Pos)        /**< (CCT_CAP4) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. Mask */
#define CCT_CAP4_CAP_4(value)               (CCT_CAP4_CAP_4_Msk & ((value) << CCT_CAP4_CAP_4_Pos))
#define CCT_CAP4_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP4) Register MASK  (Use CCT_CAP4_Msk instead)  */
#define CCT_CAP4_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP4) Register Mask  */


/* -------- CCT_CAP5 : (CCT Offset: 0x24) (R/W 32) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP_5:32;                  /**< bit:  0..31  This register saves the value copied from the Free Running timer on a programmed edge of ICT5. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_CAP5_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_CAP5_OFFSET                     (0x24)                                        /**<  (CCT_CAP5) This register saves the value copied from the Free Running timer on a programmed edge of ICT5.  Offset */
#define CCT_CAP5_RESETVALUE                 _U_(0x00)                                     /**<  (CCT_CAP5) This register saves the value copied from the Free Running timer on a programmed edge of ICT5.  Reset Value */

#define CCT_CAP5_CAP_5_Pos                  0                                              /**< (CCT_CAP5) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. Position */
#define CCT_CAP5_CAP_5_Msk                  (_U_(0xFFFFFFFF) << CCT_CAP5_CAP_5_Pos)        /**< (CCT_CAP5) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. Mask */
#define CCT_CAP5_CAP_5(value)               (CCT_CAP5_CAP_5_Msk & ((value) << CCT_CAP5_CAP_5_Pos))
#define CCT_CAP5_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_CAP5) Register MASK  (Use CCT_CAP5_Msk instead)  */
#define CCT_CAP5_Msk                        _U_(0xFFFFFFFF)                                /**< (CCT_CAP5) Register Mask  */


/* -------- CCT_COMP0 : (CCT Offset: 0x28) (R/W 32) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t COMP_0:32;                 /**< bit:  0..31  A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_COMP0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_COMP0_OFFSET                    (0x28)                                        /**<  (CCT_COMP0) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer.  Offset */
#define CCT_COMP0_RESETVALUE                _U_(0x00)                                     /**<  (CCT_COMP0) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer.  Reset Value */

#define CCT_COMP0_COMP_0_Pos                0                                              /**< (CCT_COMP0) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. Position */
#define CCT_COMP0_COMP_0_Msk                (_U_(0xFFFFFFFF) << CCT_COMP0_COMP_0_Pos)      /**< (CCT_COMP0) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. Mask */
#define CCT_COMP0_COMP_0(value)             (CCT_COMP0_COMP_0_Msk & ((value) << CCT_COMP0_COMP_0_Pos))
#define CCT_COMP0_MASK                      _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_COMP0) Register MASK  (Use CCT_COMP0_Msk instead)  */
#define CCT_COMP0_Msk                       _U_(0xFFFFFFFF)                                /**< (CCT_COMP0) Register Mask  */


/* -------- CCT_COMP1 : (CCT Offset: 0x2c) (R/W 32) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t COMP_1:32;                 /**< bit:  0..31  A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_COMP1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_COMP1_OFFSET                    (0x2C)                                        /**<  (CCT_COMP1) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer.  Offset */
#define CCT_COMP1_RESETVALUE                _U_(0x00)                                     /**<  (CCT_COMP1) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer.  Reset Value */

#define CCT_COMP1_COMP_1_Pos                0                                              /**< (CCT_COMP1) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. Position */
#define CCT_COMP1_COMP_1_Msk                (_U_(0xFFFFFFFF) << CCT_COMP1_COMP_1_Pos)      /**< (CCT_COMP1) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. Mask */
#define CCT_COMP1_COMP_1(value)             (CCT_COMP1_COMP_1_Msk & ((value) << CCT_COMP1_COMP_1_Pos))
#define CCT_COMP1_MASK                      _U_(0xFFFFFFFF)                                /**< \deprecated (CCT_COMP1) Register MASK  (Use CCT_COMP1_Msk instead)  */
#define CCT_COMP1_Msk                       _U_(0xFFFFFFFF)                                /**< (CCT_COMP1) Register Mask  */


/* -------- CCT_MUX_SEL : (CCT Offset: 0x30) (R/W 32) This register selects the pin mapping to the capture register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CAP0:4;                    /**< bit:   0..3  Mux Select for Capture 0 register.       */
    uint32_t CAP1:4;                    /**< bit:   4..7  Mux Select for Capture 1 register.       */
    uint32_t CAP2:4;                    /**< bit:  8..11  Mux Select for Capture 2 register.       */
    uint32_t CAP3:4;                    /**< bit: 12..15  Mux Select for Capture 3 register.       */
    uint32_t CAP4:4;                    /**< bit: 16..19  Mux Select for Capture 4 register.       */
    uint32_t CAP5:4;                    /**< bit: 20..23  Mux Select for Capture 5 register.       */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CCT_MUX_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CCT_MUX_SEL_OFFSET                  (0x30)                                        /**<  (CCT_MUX_SEL) This register selects the pin mapping to the capture register.  Offset */
#define CCT_MUX_SEL_RESETVALUE              _U_(0x543210)                                 /**<  (CCT_MUX_SEL) This register selects the pin mapping to the capture register.  Reset Value */

#define CCT_MUX_SEL_CAP0_Pos                0                                              /**< (CCT_MUX_SEL) Mux Select for Capture 0 register. Position */
#define CCT_MUX_SEL_CAP0_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP0_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 0 register. Mask */
#define CCT_MUX_SEL_CAP0(value)             (CCT_MUX_SEL_CAP0_Msk & ((value) << CCT_MUX_SEL_CAP0_Pos))
#define CCT_MUX_SEL_CAP1_Pos                4                                              /**< (CCT_MUX_SEL) Mux Select for Capture 1 register. Position */
#define CCT_MUX_SEL_CAP1_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP1_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 1 register. Mask */
#define CCT_MUX_SEL_CAP1(value)             (CCT_MUX_SEL_CAP1_Msk & ((value) << CCT_MUX_SEL_CAP1_Pos))
#define CCT_MUX_SEL_CAP2_Pos                8                                              /**< (CCT_MUX_SEL) Mux Select for Capture 2 register. Position */
#define CCT_MUX_SEL_CAP2_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP2_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 2 register. Mask */
#define CCT_MUX_SEL_CAP2(value)             (CCT_MUX_SEL_CAP2_Msk & ((value) << CCT_MUX_SEL_CAP2_Pos))
#define CCT_MUX_SEL_CAP3_Pos                12                                             /**< (CCT_MUX_SEL) Mux Select for Capture 3 register. Position */
#define CCT_MUX_SEL_CAP3_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP3_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 3 register. Mask */
#define CCT_MUX_SEL_CAP3(value)             (CCT_MUX_SEL_CAP3_Msk & ((value) << CCT_MUX_SEL_CAP3_Pos))
#define CCT_MUX_SEL_CAP4_Pos                16                                             /**< (CCT_MUX_SEL) Mux Select for Capture 4 register. Position */
#define CCT_MUX_SEL_CAP4_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP4_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 4 register. Mask */
#define CCT_MUX_SEL_CAP4(value)             (CCT_MUX_SEL_CAP4_Msk & ((value) << CCT_MUX_SEL_CAP4_Pos))
#define CCT_MUX_SEL_CAP5_Pos                20                                             /**< (CCT_MUX_SEL) Mux Select for Capture 5 register. Position */
#define CCT_MUX_SEL_CAP5_Msk                (_U_(0xF) << CCT_MUX_SEL_CAP5_Pos)             /**< (CCT_MUX_SEL) Mux Select for Capture 5 register. Mask */
#define CCT_MUX_SEL_CAP5(value)             (CCT_MUX_SEL_CAP5_Msk & ((value) << CCT_MUX_SEL_CAP5_Pos))
#define CCT_MUX_SEL_MASK                    _U_(0xFFFFFF)                                  /**< \deprecated (CCT_MUX_SEL) Register MASK  (Use CCT_MUX_SEL_Msk instead)  */
#define CCT_MUX_SEL_Msk                     _U_(0xFFFFFF)                                  /**< (CCT_MUX_SEL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief CCT hardware registers */
typedef struct {  /* This is a 16-bit auto-reloading timer/counter. */
  RwReg   CTRL;           /**< (CCT Offset: 0x00) This register controls the capture and compare timer. */
  RwReg   CAP0_CTRL;      /**< (CCT Offset: 0x04) This register is used to configure capture and compare timers 0-3. */
  RwReg   CAP1_CTRL;      /**< (CCT Offset: 0x08) This register is used to configure capture and compare timers 4-5. */
  RwReg   FREE_RUN;       /**< (CCT Offset: 0x0C) This register contains the current value of the Free Running Timer. */
  RwReg   CAP0;           /**< (CCT Offset: 0x10) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  RwReg   CAP1;           /**< (CCT Offset: 0x14) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. */
  RwReg   CAP2;           /**< (CCT Offset: 0x18) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  RwReg   CAP3;           /**< (CCT Offset: 0x1C) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  RwReg   CAP4;           /**< (CCT Offset: 0x20) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. */
  RwReg   CAP5;           /**< (CCT Offset: 0x24) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. */
  RwReg   COMP0;          /**< (CCT Offset: 0x28) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. */
  RwReg   COMP1;          /**< (CCT Offset: 0x2C) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. */
  RwReg   MUX_SEL;        /**< (CCT Offset: 0x30) This register selects the pin mapping to the capture register. */
} Cct;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief CCT hardware registers */
typedef struct {  /* This is a 16-bit auto-reloading timer/counter. */
  __IO CCT_CTRL_Type                  CTRL;           /**< Offset: 0x00 (R/W  32) This register controls the capture and compare timer. */
  __IO CCT_CAP0_CTRL_Type             CAP0_CTRL;      /**< Offset: 0x04 (R/W  32) This register is used to configure capture and compare timers 0-3. */
  __IO CCT_CAP1_CTRL_Type             CAP1_CTRL;      /**< Offset: 0x08 (R/W  32) This register is used to configure capture and compare timers 4-5. */
  __IO CCT_FREE_RUN_Type              FREE_RUN;       /**< Offset: 0x0C (R/W  32) This register contains the current value of the Free Running Timer. */
  __IO CCT_CAP0_Type                  CAP0;           /**< Offset: 0x10 (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  __IO CCT_CAP1_Type                  CAP1;           /**< Offset: 0x14 (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT1. */
  __IO CCT_CAP2_Type                  CAP2;           /**< Offset: 0x18 (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  __IO CCT_CAP3_Type                  CAP3;           /**< Offset: 0x1C (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT0. */
  __IO CCT_CAP4_Type                  CAP4;           /**< Offset: 0x20 (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT4. */
  __IO CCT_CAP5_Type                  CAP5;           /**< Offset: 0x24 (R/W  32) This register saves the value copied from the Free Running timer on a programmed edge of ICT5. */
  __IO CCT_COMP0_Type                 COMP0;          /**< Offset: 0x28 (R/W  32) A COMPARE 0 interrupt is generated when this register matches the value in the Free Running Timer. */
  __IO CCT_COMP1_Type                 COMP1;          /**< Offset: 0x2C (R/W  32) A COMPARE 1 interrupt is generated when this register matches the value in the Free Running Timer. */
  __IO CCT_MUX_SEL_Type               MUX_SEL;        /**< Offset: 0x30 (R/W  32) This register selects the pin mapping to the capture register. */
} Cct;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This is a 16-bit auto-reloading timer/counter. */

#endif /* _MEC155x_CCT_COMPONENT_H_ */
