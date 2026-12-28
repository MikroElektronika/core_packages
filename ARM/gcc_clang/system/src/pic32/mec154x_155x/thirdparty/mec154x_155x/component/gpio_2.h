/*
 * Component description for GPIO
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
#ifndef _MEC155x_GPIO_COMPONENT_H_
#define _MEC155x_GPIO_COMPONENT_H_
#define _MEC155x_GPIO_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_GPIO GPIO Pin Control Registers
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR GPIO */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define GPIO_26                         /**< (GPIO) Module ID */
#define REV_GPIO 0x10                   /**< (GPIO) Module revision */

/* -------- GPIO_CTRL0 : (GPIO Offset: 0x00) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL0_OFFSET                   (0x00)                                        /**<  (GPIO_CTRL0) GPIO Pin Control Register  Offset */
#define GPIO_CTRL0_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL0) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL0_PU_PD_Pos                0                                              /**< (GPIO_CTRL0) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL0_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL0_PU_PD_Pos)             /**< (GPIO_CTRL0) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL0_PU_PD(value)             (GPIO_CTRL0_PU_PD_Msk & ((value) << GPIO_CTRL0_PU_PD_Pos))
#define   GPIO_CTRL0_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL0) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL0_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL0) Pull Up Enabled  */
#define   GPIO_CTRL0_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL0) Pull Down Enabled  */
#define   GPIO_CTRL0_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL0) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL0_PU_PD_NONE               (GPIO_CTRL0_PU_PD_NONE_Val << GPIO_CTRL0_PU_PD_Pos)  /**< (GPIO_CTRL0) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL0_PU_PD_UP                 (GPIO_CTRL0_PU_PD_UP_Val << GPIO_CTRL0_PU_PD_Pos)  /**< (GPIO_CTRL0) Pull Up Enabled Position  */
#define GPIO_CTRL0_PU_PD_DOWN               (GPIO_CTRL0_PU_PD_DOWN_Val << GPIO_CTRL0_PU_PD_Pos)  /**< (GPIO_CTRL0) Pull Down Enabled Position  */
#define GPIO_CTRL0_PU_PD_REPEATER           (GPIO_CTRL0_PU_PD_REPEATER_Val << GPIO_CTRL0_PU_PD_Pos)  /**< (GPIO_CTRL0) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL0_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL0) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL0_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL0_PWR_GATING_Pos)        /**< (GPIO_CTRL0) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL0_PWR_GATING(value)        (GPIO_CTRL0_PWR_GATING_Msk & ((value) << GPIO_CTRL0_PWR_GATING_Pos))
#define GPIO_CTRL0_INTR_DET_Pos             4                                              /**< (GPIO_CTRL0) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL0_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL0_INTR_DET_Pos)          /**< (GPIO_CTRL0) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL0_INTR_DET(value)          (GPIO_CTRL0_INTR_DET_Msk & ((value) << GPIO_CTRL0_INTR_DET_Pos))
#define GPIO_CTRL0_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL0) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL0_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL0_EDGE_EN_Pos)           /**< (GPIO_CTRL0) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL0_EDGE_EN                  GPIO_CTRL0_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_EDGE_EN_Msk instead */
#define GPIO_CTRL0_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL0) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL0_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL0_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL0) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL0_OUT_BUFF_TYPE            GPIO_CTRL0_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL0_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL0) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL0_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL0_GPIO_DIR_Pos)          /**< (GPIO_CTRL0) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL0_GPIO_DIR                 GPIO_CTRL0_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_GPIO_DIR_Msk instead */
#define GPIO_CTRL0_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL0) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL0_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL0_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL0) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL0_GPIO_OUT_SEL             GPIO_CTRL0_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL0_POL_Pos                  11                                             /**< (GPIO_CTRL0) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL0_POL_Msk                  (_U_(0x1) << GPIO_CTRL0_POL_Pos)               /**< (GPIO_CTRL0) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL0_POL                      GPIO_CTRL0_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_POL_Msk instead */
#define GPIO_CTRL0_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL0) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL0_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL0_MUX_CTRL_Pos)          /**< (GPIO_CTRL0) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL0_MUX_CTRL(value)          (GPIO_CTRL0_MUX_CTRL_Msk & ((value) << GPIO_CTRL0_MUX_CTRL_Pos))
#define   GPIO_CTRL0_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL0) GPIO function selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL0) Signal function 0 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL0) Signal function 1 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL0) Signal function 2 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL0) Signal function 3 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL0) Signal function 4 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL0) Signal function 5 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL0) Signal function 6 selected  */
#define   GPIO_CTRL0_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL0) Signal function 7 selected  */
#define GPIO_CTRL0_MUX_CTRL_GPIO            (GPIO_CTRL0_MUX_CTRL_GPIO_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) GPIO function selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC0           (GPIO_CTRL0_MUX_CTRL_FUNC0_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 0 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC1           (GPIO_CTRL0_MUX_CTRL_FUNC1_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 1 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC2           (GPIO_CTRL0_MUX_CTRL_FUNC2_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 2 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC3           (GPIO_CTRL0_MUX_CTRL_FUNC3_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 3 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC4           (GPIO_CTRL0_MUX_CTRL_FUNC4_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 4 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC5           (GPIO_CTRL0_MUX_CTRL_FUNC5_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 5 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC6           (GPIO_CTRL0_MUX_CTRL_FUNC6_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 6 selected Position  */
#define GPIO_CTRL0_MUX_CTRL_FUNC7           (GPIO_CTRL0_MUX_CTRL_FUNC7_Val << GPIO_CTRL0_MUX_CTRL_Pos)  /**< (GPIO_CTRL0) Signal function 7 selected Position  */
#define GPIO_CTRL0_INP_DIS_Pos              15                                             /**< (GPIO_CTRL0) GPIO input disable Position */
#define GPIO_CTRL0_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL0_INP_DIS_Pos)           /**< (GPIO_CTRL0) GPIO input disable Mask */
#define GPIO_CTRL0_INP_DIS                  GPIO_CTRL0_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_INP_DIS_Msk instead */
#define GPIO_CTRL0_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL0) GPIO Alternate Data Register. Position */
#define GPIO_CTRL0_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL0_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL0) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL0_ALT_GPIO_DATA            GPIO_CTRL0_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL0_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL0) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL0_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL0_GPIO_INP_Pos)          /**< (GPIO_CTRL0) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL0_GPIO_INP                 GPIO_CTRL0_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL0_GPIO_INP_Msk instead */
#define GPIO_CTRL0_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL0) Register MASK  (Use GPIO_CTRL0_Msk instead)  */
#define GPIO_CTRL0_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL0) Register Mask  */


/* -------- GPIO_CTRL1 : (GPIO Offset: 0x20) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL1_OFFSET                   (0x20)                                        /**<  (GPIO_CTRL1) GPIO Pin Control Register  Offset */
#define GPIO_CTRL1_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL1) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL1_PU_PD_Pos                0                                              /**< (GPIO_CTRL1) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL1_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL1_PU_PD_Pos)             /**< (GPIO_CTRL1) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL1_PU_PD(value)             (GPIO_CTRL1_PU_PD_Msk & ((value) << GPIO_CTRL1_PU_PD_Pos))
#define   GPIO_CTRL1_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL1) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL1_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL1) Pull Up Enabled  */
#define   GPIO_CTRL1_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL1) Pull Down Enabled  */
#define   GPIO_CTRL1_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL1) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL1_PU_PD_NONE               (GPIO_CTRL1_PU_PD_NONE_Val << GPIO_CTRL1_PU_PD_Pos)  /**< (GPIO_CTRL1) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL1_PU_PD_UP                 (GPIO_CTRL1_PU_PD_UP_Val << GPIO_CTRL1_PU_PD_Pos)  /**< (GPIO_CTRL1) Pull Up Enabled Position  */
#define GPIO_CTRL1_PU_PD_DOWN               (GPIO_CTRL1_PU_PD_DOWN_Val << GPIO_CTRL1_PU_PD_Pos)  /**< (GPIO_CTRL1) Pull Down Enabled Position  */
#define GPIO_CTRL1_PU_PD_REPEATER           (GPIO_CTRL1_PU_PD_REPEATER_Val << GPIO_CTRL1_PU_PD_Pos)  /**< (GPIO_CTRL1) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL1_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL1) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL1_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL1_PWR_GATING_Pos)        /**< (GPIO_CTRL1) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL1_PWR_GATING(value)        (GPIO_CTRL1_PWR_GATING_Msk & ((value) << GPIO_CTRL1_PWR_GATING_Pos))
#define GPIO_CTRL1_INTR_DET_Pos             4                                              /**< (GPIO_CTRL1) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL1_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL1_INTR_DET_Pos)          /**< (GPIO_CTRL1) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL1_INTR_DET(value)          (GPIO_CTRL1_INTR_DET_Msk & ((value) << GPIO_CTRL1_INTR_DET_Pos))
#define GPIO_CTRL1_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL1) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL1_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL1_EDGE_EN_Pos)           /**< (GPIO_CTRL1) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL1_EDGE_EN                  GPIO_CTRL1_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_EDGE_EN_Msk instead */
#define GPIO_CTRL1_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL1) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL1_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL1_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL1) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL1_OUT_BUFF_TYPE            GPIO_CTRL1_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL1_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL1) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL1_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL1_GPIO_DIR_Pos)          /**< (GPIO_CTRL1) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL1_GPIO_DIR                 GPIO_CTRL1_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_GPIO_DIR_Msk instead */
#define GPIO_CTRL1_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL1) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL1_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL1_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL1) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL1_GPIO_OUT_SEL             GPIO_CTRL1_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL1_POL_Pos                  11                                             /**< (GPIO_CTRL1) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL1_POL_Msk                  (_U_(0x1) << GPIO_CTRL1_POL_Pos)               /**< (GPIO_CTRL1) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL1_POL                      GPIO_CTRL1_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_POL_Msk instead */
#define GPIO_CTRL1_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL1) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL1_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL1_MUX_CTRL_Pos)          /**< (GPIO_CTRL1) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL1_MUX_CTRL(value)          (GPIO_CTRL1_MUX_CTRL_Msk & ((value) << GPIO_CTRL1_MUX_CTRL_Pos))
#define   GPIO_CTRL1_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL1) GPIO function selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL1) Signal function 0 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL1) Signal function 1 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL1) Signal function 2 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL1) Signal function 3 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL1) Signal function 4 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL1) Signal function 5 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL1) Signal function 6 selected  */
#define   GPIO_CTRL1_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL1) Signal function 7 selected  */
#define GPIO_CTRL1_MUX_CTRL_GPIO            (GPIO_CTRL1_MUX_CTRL_GPIO_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) GPIO function selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC0           (GPIO_CTRL1_MUX_CTRL_FUNC0_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 0 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC1           (GPIO_CTRL1_MUX_CTRL_FUNC1_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 1 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC2           (GPIO_CTRL1_MUX_CTRL_FUNC2_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 2 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC3           (GPIO_CTRL1_MUX_CTRL_FUNC3_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 3 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC4           (GPIO_CTRL1_MUX_CTRL_FUNC4_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 4 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC5           (GPIO_CTRL1_MUX_CTRL_FUNC5_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 5 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC6           (GPIO_CTRL1_MUX_CTRL_FUNC6_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 6 selected Position  */
#define GPIO_CTRL1_MUX_CTRL_FUNC7           (GPIO_CTRL1_MUX_CTRL_FUNC7_Val << GPIO_CTRL1_MUX_CTRL_Pos)  /**< (GPIO_CTRL1) Signal function 7 selected Position  */
#define GPIO_CTRL1_INP_DIS_Pos              15                                             /**< (GPIO_CTRL1) GPIO input disable Position */
#define GPIO_CTRL1_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL1_INP_DIS_Pos)           /**< (GPIO_CTRL1) GPIO input disable Mask */
#define GPIO_CTRL1_INP_DIS                  GPIO_CTRL1_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_INP_DIS_Msk instead */
#define GPIO_CTRL1_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL1) GPIO Alternate Data Register. Position */
#define GPIO_CTRL1_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL1_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL1) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL1_ALT_GPIO_DATA            GPIO_CTRL1_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL1_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL1) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL1_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL1_GPIO_INP_Pos)          /**< (GPIO_CTRL1) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL1_GPIO_INP                 GPIO_CTRL1_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL1_GPIO_INP_Msk instead */
#define GPIO_CTRL1_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL1) Register MASK  (Use GPIO_CTRL1_Msk instead)  */
#define GPIO_CTRL1_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL1) Register Mask  */


/* -------- GPIO_CTRL2 : (GPIO Offset: 0x40) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2_OFFSET                   (0x40)                                        /**<  (GPIO_CTRL2) GPIO Pin Control Register  Offset */
#define GPIO_CTRL2_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL2) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL2_PU_PD_Pos                0                                              /**< (GPIO_CTRL2) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL2_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL2_PU_PD_Pos)             /**< (GPIO_CTRL2) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL2_PU_PD(value)             (GPIO_CTRL2_PU_PD_Msk & ((value) << GPIO_CTRL2_PU_PD_Pos))
#define   GPIO_CTRL2_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL2) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL2_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL2) Pull Up Enabled  */
#define   GPIO_CTRL2_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL2) Pull Down Enabled  */
#define   GPIO_CTRL2_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL2) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL2_PU_PD_NONE               (GPIO_CTRL2_PU_PD_NONE_Val << GPIO_CTRL2_PU_PD_Pos)  /**< (GPIO_CTRL2) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL2_PU_PD_UP                 (GPIO_CTRL2_PU_PD_UP_Val << GPIO_CTRL2_PU_PD_Pos)  /**< (GPIO_CTRL2) Pull Up Enabled Position  */
#define GPIO_CTRL2_PU_PD_DOWN               (GPIO_CTRL2_PU_PD_DOWN_Val << GPIO_CTRL2_PU_PD_Pos)  /**< (GPIO_CTRL2) Pull Down Enabled Position  */
#define GPIO_CTRL2_PU_PD_REPEATER           (GPIO_CTRL2_PU_PD_REPEATER_Val << GPIO_CTRL2_PU_PD_Pos)  /**< (GPIO_CTRL2) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL2_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL2) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL2_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL2_PWR_GATING_Pos)        /**< (GPIO_CTRL2) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL2_PWR_GATING(value)        (GPIO_CTRL2_PWR_GATING_Msk & ((value) << GPIO_CTRL2_PWR_GATING_Pos))
#define GPIO_CTRL2_INTR_DET_Pos             4                                              /**< (GPIO_CTRL2) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL2_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL2_INTR_DET_Pos)          /**< (GPIO_CTRL2) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL2_INTR_DET(value)          (GPIO_CTRL2_INTR_DET_Msk & ((value) << GPIO_CTRL2_INTR_DET_Pos))
#define GPIO_CTRL2_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL2) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL2_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL2_EDGE_EN_Pos)           /**< (GPIO_CTRL2) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL2_EDGE_EN                  GPIO_CTRL2_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_EDGE_EN_Msk instead */
#define GPIO_CTRL2_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL2) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL2_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL2_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL2) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL2_OUT_BUFF_TYPE            GPIO_CTRL2_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL2_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL2) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL2_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL2_GPIO_DIR_Pos)          /**< (GPIO_CTRL2) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL2_GPIO_DIR                 GPIO_CTRL2_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_GPIO_DIR_Msk instead */
#define GPIO_CTRL2_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL2) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL2_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL2_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL2) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL2_GPIO_OUT_SEL             GPIO_CTRL2_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL2_POL_Pos                  11                                             /**< (GPIO_CTRL2) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL2_POL_Msk                  (_U_(0x1) << GPIO_CTRL2_POL_Pos)               /**< (GPIO_CTRL2) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL2_POL                      GPIO_CTRL2_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_POL_Msk instead */
#define GPIO_CTRL2_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL2) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL2_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL2_MUX_CTRL_Pos)          /**< (GPIO_CTRL2) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL2_MUX_CTRL(value)          (GPIO_CTRL2_MUX_CTRL_Msk & ((value) << GPIO_CTRL2_MUX_CTRL_Pos))
#define   GPIO_CTRL2_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL2) GPIO function selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL2) Signal function 0 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL2) Signal function 1 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL2) Signal function 2 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL2) Signal function 3 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL2) Signal function 4 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL2) Signal function 5 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL2) Signal function 6 selected  */
#define   GPIO_CTRL2_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL2) Signal function 7 selected  */
#define GPIO_CTRL2_MUX_CTRL_GPIO            (GPIO_CTRL2_MUX_CTRL_GPIO_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) GPIO function selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC0           (GPIO_CTRL2_MUX_CTRL_FUNC0_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 0 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC1           (GPIO_CTRL2_MUX_CTRL_FUNC1_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 1 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC2           (GPIO_CTRL2_MUX_CTRL_FUNC2_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 2 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC3           (GPIO_CTRL2_MUX_CTRL_FUNC3_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 3 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC4           (GPIO_CTRL2_MUX_CTRL_FUNC4_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 4 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC5           (GPIO_CTRL2_MUX_CTRL_FUNC5_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 5 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC6           (GPIO_CTRL2_MUX_CTRL_FUNC6_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 6 selected Position  */
#define GPIO_CTRL2_MUX_CTRL_FUNC7           (GPIO_CTRL2_MUX_CTRL_FUNC7_Val << GPIO_CTRL2_MUX_CTRL_Pos)  /**< (GPIO_CTRL2) Signal function 7 selected Position  */
#define GPIO_CTRL2_INP_DIS_Pos              15                                             /**< (GPIO_CTRL2) GPIO input disable Position */
#define GPIO_CTRL2_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL2_INP_DIS_Pos)           /**< (GPIO_CTRL2) GPIO input disable Mask */
#define GPIO_CTRL2_INP_DIS                  GPIO_CTRL2_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_INP_DIS_Msk instead */
#define GPIO_CTRL2_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL2) GPIO Alternate Data Register. Position */
#define GPIO_CTRL2_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL2_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL2) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL2_ALT_GPIO_DATA            GPIO_CTRL2_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL2_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL2) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL2_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL2_GPIO_INP_Pos)          /**< (GPIO_CTRL2) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL2_GPIO_INP                 GPIO_CTRL2_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2_GPIO_INP_Msk instead */
#define GPIO_CTRL2_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL2) Register MASK  (Use GPIO_CTRL2_Msk instead)  */
#define GPIO_CTRL2_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL2) Register Mask  */


/* -------- GPIO_CTRL3 : (GPIO Offset: 0x60) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL3_OFFSET                   (0x60)                                        /**<  (GPIO_CTRL3) GPIO Pin Control Register  Offset */
#define GPIO_CTRL3_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL3) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL3_PU_PD_Pos                0                                              /**< (GPIO_CTRL3) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL3_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL3_PU_PD_Pos)             /**< (GPIO_CTRL3) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL3_PU_PD(value)             (GPIO_CTRL3_PU_PD_Msk & ((value) << GPIO_CTRL3_PU_PD_Pos))
#define   GPIO_CTRL3_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL3) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL3_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL3) Pull Up Enabled  */
#define   GPIO_CTRL3_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL3) Pull Down Enabled  */
#define   GPIO_CTRL3_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL3) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL3_PU_PD_NONE               (GPIO_CTRL3_PU_PD_NONE_Val << GPIO_CTRL3_PU_PD_Pos)  /**< (GPIO_CTRL3) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL3_PU_PD_UP                 (GPIO_CTRL3_PU_PD_UP_Val << GPIO_CTRL3_PU_PD_Pos)  /**< (GPIO_CTRL3) Pull Up Enabled Position  */
#define GPIO_CTRL3_PU_PD_DOWN               (GPIO_CTRL3_PU_PD_DOWN_Val << GPIO_CTRL3_PU_PD_Pos)  /**< (GPIO_CTRL3) Pull Down Enabled Position  */
#define GPIO_CTRL3_PU_PD_REPEATER           (GPIO_CTRL3_PU_PD_REPEATER_Val << GPIO_CTRL3_PU_PD_Pos)  /**< (GPIO_CTRL3) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL3_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL3) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL3_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL3_PWR_GATING_Pos)        /**< (GPIO_CTRL3) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL3_PWR_GATING(value)        (GPIO_CTRL3_PWR_GATING_Msk & ((value) << GPIO_CTRL3_PWR_GATING_Pos))
#define GPIO_CTRL3_INTR_DET_Pos             4                                              /**< (GPIO_CTRL3) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL3_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL3_INTR_DET_Pos)          /**< (GPIO_CTRL3) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL3_INTR_DET(value)          (GPIO_CTRL3_INTR_DET_Msk & ((value) << GPIO_CTRL3_INTR_DET_Pos))
#define GPIO_CTRL3_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL3) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL3_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL3_EDGE_EN_Pos)           /**< (GPIO_CTRL3) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL3_EDGE_EN                  GPIO_CTRL3_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_EDGE_EN_Msk instead */
#define GPIO_CTRL3_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL3) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL3_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL3_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL3) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL3_OUT_BUFF_TYPE            GPIO_CTRL3_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL3_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL3) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL3_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL3_GPIO_DIR_Pos)          /**< (GPIO_CTRL3) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL3_GPIO_DIR                 GPIO_CTRL3_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_GPIO_DIR_Msk instead */
#define GPIO_CTRL3_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL3) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL3_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL3_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL3) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL3_GPIO_OUT_SEL             GPIO_CTRL3_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL3_POL_Pos                  11                                             /**< (GPIO_CTRL3) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL3_POL_Msk                  (_U_(0x1) << GPIO_CTRL3_POL_Pos)               /**< (GPIO_CTRL3) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL3_POL                      GPIO_CTRL3_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_POL_Msk instead */
#define GPIO_CTRL3_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL3) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL3_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL3_MUX_CTRL_Pos)          /**< (GPIO_CTRL3) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL3_MUX_CTRL(value)          (GPIO_CTRL3_MUX_CTRL_Msk & ((value) << GPIO_CTRL3_MUX_CTRL_Pos))
#define   GPIO_CTRL3_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL3) GPIO function selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL3) Signal function 0 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL3) Signal function 1 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL3) Signal function 2 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL3) Signal function 3 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL3) Signal function 4 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL3) Signal function 5 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL3) Signal function 6 selected  */
#define   GPIO_CTRL3_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL3) Signal function 7 selected  */
#define GPIO_CTRL3_MUX_CTRL_GPIO            (GPIO_CTRL3_MUX_CTRL_GPIO_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) GPIO function selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC0           (GPIO_CTRL3_MUX_CTRL_FUNC0_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 0 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC1           (GPIO_CTRL3_MUX_CTRL_FUNC1_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 1 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC2           (GPIO_CTRL3_MUX_CTRL_FUNC2_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 2 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC3           (GPIO_CTRL3_MUX_CTRL_FUNC3_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 3 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC4           (GPIO_CTRL3_MUX_CTRL_FUNC4_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 4 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC5           (GPIO_CTRL3_MUX_CTRL_FUNC5_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 5 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC6           (GPIO_CTRL3_MUX_CTRL_FUNC6_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 6 selected Position  */
#define GPIO_CTRL3_MUX_CTRL_FUNC7           (GPIO_CTRL3_MUX_CTRL_FUNC7_Val << GPIO_CTRL3_MUX_CTRL_Pos)  /**< (GPIO_CTRL3) Signal function 7 selected Position  */
#define GPIO_CTRL3_INP_DIS_Pos              15                                             /**< (GPIO_CTRL3) GPIO input disable Position */
#define GPIO_CTRL3_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL3_INP_DIS_Pos)           /**< (GPIO_CTRL3) GPIO input disable Mask */
#define GPIO_CTRL3_INP_DIS                  GPIO_CTRL3_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_INP_DIS_Msk instead */
#define GPIO_CTRL3_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL3) GPIO Alternate Data Register. Position */
#define GPIO_CTRL3_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL3_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL3) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL3_ALT_GPIO_DATA            GPIO_CTRL3_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL3_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL3) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL3_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL3_GPIO_INP_Pos)          /**< (GPIO_CTRL3) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL3_GPIO_INP                 GPIO_CTRL3_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL3_GPIO_INP_Msk instead */
#define GPIO_CTRL3_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL3) Register MASK  (Use GPIO_CTRL3_Msk instead)  */
#define GPIO_CTRL3_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL3) Register Mask  */


/* -------- GPIO_CTRL4 : (GPIO Offset: 0x80) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL4_OFFSET                   (0x80)                                        /**<  (GPIO_CTRL4) GPIO Pin Control Register  Offset */
#define GPIO_CTRL4_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL4) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL4_PU_PD_Pos                0                                              /**< (GPIO_CTRL4) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL4_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL4_PU_PD_Pos)             /**< (GPIO_CTRL4) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL4_PU_PD(value)             (GPIO_CTRL4_PU_PD_Msk & ((value) << GPIO_CTRL4_PU_PD_Pos))
#define   GPIO_CTRL4_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL4) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL4_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL4) Pull Up Enabled  */
#define   GPIO_CTRL4_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL4) Pull Down Enabled  */
#define   GPIO_CTRL4_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL4) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL4_PU_PD_NONE               (GPIO_CTRL4_PU_PD_NONE_Val << GPIO_CTRL4_PU_PD_Pos)  /**< (GPIO_CTRL4) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL4_PU_PD_UP                 (GPIO_CTRL4_PU_PD_UP_Val << GPIO_CTRL4_PU_PD_Pos)  /**< (GPIO_CTRL4) Pull Up Enabled Position  */
#define GPIO_CTRL4_PU_PD_DOWN               (GPIO_CTRL4_PU_PD_DOWN_Val << GPIO_CTRL4_PU_PD_Pos)  /**< (GPIO_CTRL4) Pull Down Enabled Position  */
#define GPIO_CTRL4_PU_PD_REPEATER           (GPIO_CTRL4_PU_PD_REPEATER_Val << GPIO_CTRL4_PU_PD_Pos)  /**< (GPIO_CTRL4) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL4_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL4) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL4_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL4_PWR_GATING_Pos)        /**< (GPIO_CTRL4) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL4_PWR_GATING(value)        (GPIO_CTRL4_PWR_GATING_Msk & ((value) << GPIO_CTRL4_PWR_GATING_Pos))
#define GPIO_CTRL4_INTR_DET_Pos             4                                              /**< (GPIO_CTRL4) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL4_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL4_INTR_DET_Pos)          /**< (GPIO_CTRL4) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL4_INTR_DET(value)          (GPIO_CTRL4_INTR_DET_Msk & ((value) << GPIO_CTRL4_INTR_DET_Pos))
#define GPIO_CTRL4_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL4) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL4_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL4_EDGE_EN_Pos)           /**< (GPIO_CTRL4) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL4_EDGE_EN                  GPIO_CTRL4_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_EDGE_EN_Msk instead */
#define GPIO_CTRL4_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL4) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL4_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL4_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL4) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL4_OUT_BUFF_TYPE            GPIO_CTRL4_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL4_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL4) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL4_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL4_GPIO_DIR_Pos)          /**< (GPIO_CTRL4) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL4_GPIO_DIR                 GPIO_CTRL4_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_GPIO_DIR_Msk instead */
#define GPIO_CTRL4_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL4) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL4_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL4_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL4) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL4_GPIO_OUT_SEL             GPIO_CTRL4_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL4_POL_Pos                  11                                             /**< (GPIO_CTRL4) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL4_POL_Msk                  (_U_(0x1) << GPIO_CTRL4_POL_Pos)               /**< (GPIO_CTRL4) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL4_POL                      GPIO_CTRL4_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_POL_Msk instead */
#define GPIO_CTRL4_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL4) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL4_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL4_MUX_CTRL_Pos)          /**< (GPIO_CTRL4) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL4_MUX_CTRL(value)          (GPIO_CTRL4_MUX_CTRL_Msk & ((value) << GPIO_CTRL4_MUX_CTRL_Pos))
#define   GPIO_CTRL4_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL4) GPIO function selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL4) Signal function 0 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL4) Signal function 1 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL4) Signal function 2 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL4) Signal function 3 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL4) Signal function 4 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL4) Signal function 5 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL4) Signal function 6 selected  */
#define   GPIO_CTRL4_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL4) Signal function 7 selected  */
#define GPIO_CTRL4_MUX_CTRL_GPIO            (GPIO_CTRL4_MUX_CTRL_GPIO_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) GPIO function selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC0           (GPIO_CTRL4_MUX_CTRL_FUNC0_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 0 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC1           (GPIO_CTRL4_MUX_CTRL_FUNC1_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 1 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC2           (GPIO_CTRL4_MUX_CTRL_FUNC2_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 2 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC3           (GPIO_CTRL4_MUX_CTRL_FUNC3_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 3 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC4           (GPIO_CTRL4_MUX_CTRL_FUNC4_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 4 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC5           (GPIO_CTRL4_MUX_CTRL_FUNC5_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 5 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC6           (GPIO_CTRL4_MUX_CTRL_FUNC6_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 6 selected Position  */
#define GPIO_CTRL4_MUX_CTRL_FUNC7           (GPIO_CTRL4_MUX_CTRL_FUNC7_Val << GPIO_CTRL4_MUX_CTRL_Pos)  /**< (GPIO_CTRL4) Signal function 7 selected Position  */
#define GPIO_CTRL4_INP_DIS_Pos              15                                             /**< (GPIO_CTRL4) GPIO input disable Position */
#define GPIO_CTRL4_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL4_INP_DIS_Pos)           /**< (GPIO_CTRL4) GPIO input disable Mask */
#define GPIO_CTRL4_INP_DIS                  GPIO_CTRL4_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_INP_DIS_Msk instead */
#define GPIO_CTRL4_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL4) GPIO Alternate Data Register. Position */
#define GPIO_CTRL4_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL4_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL4) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL4_ALT_GPIO_DATA            GPIO_CTRL4_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL4_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL4) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL4_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL4_GPIO_INP_Pos)          /**< (GPIO_CTRL4) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL4_GPIO_INP                 GPIO_CTRL4_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL4_GPIO_INP_Msk instead */
#define GPIO_CTRL4_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL4) Register MASK  (Use GPIO_CTRL4_Msk instead)  */
#define GPIO_CTRL4_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL4) Register Mask  */


/* -------- GPIO_CTRL5 : (GPIO Offset: 0xa0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL5_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL5_OFFSET                   (0xA0)                                        /**<  (GPIO_CTRL5) GPIO Pin Control Register  Offset */
#define GPIO_CTRL5_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL5) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL5_PU_PD_Pos                0                                              /**< (GPIO_CTRL5) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL5_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL5_PU_PD_Pos)             /**< (GPIO_CTRL5) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL5_PU_PD(value)             (GPIO_CTRL5_PU_PD_Msk & ((value) << GPIO_CTRL5_PU_PD_Pos))
#define   GPIO_CTRL5_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL5) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL5_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL5) Pull Up Enabled  */
#define   GPIO_CTRL5_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL5) Pull Down Enabled  */
#define   GPIO_CTRL5_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL5) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL5_PU_PD_NONE               (GPIO_CTRL5_PU_PD_NONE_Val << GPIO_CTRL5_PU_PD_Pos)  /**< (GPIO_CTRL5) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL5_PU_PD_UP                 (GPIO_CTRL5_PU_PD_UP_Val << GPIO_CTRL5_PU_PD_Pos)  /**< (GPIO_CTRL5) Pull Up Enabled Position  */
#define GPIO_CTRL5_PU_PD_DOWN               (GPIO_CTRL5_PU_PD_DOWN_Val << GPIO_CTRL5_PU_PD_Pos)  /**< (GPIO_CTRL5) Pull Down Enabled Position  */
#define GPIO_CTRL5_PU_PD_REPEATER           (GPIO_CTRL5_PU_PD_REPEATER_Val << GPIO_CTRL5_PU_PD_Pos)  /**< (GPIO_CTRL5) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL5_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL5) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL5_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL5_PWR_GATING_Pos)        /**< (GPIO_CTRL5) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL5_PWR_GATING(value)        (GPIO_CTRL5_PWR_GATING_Msk & ((value) << GPIO_CTRL5_PWR_GATING_Pos))
#define GPIO_CTRL5_INTR_DET_Pos             4                                              /**< (GPIO_CTRL5) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL5_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL5_INTR_DET_Pos)          /**< (GPIO_CTRL5) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL5_INTR_DET(value)          (GPIO_CTRL5_INTR_DET_Msk & ((value) << GPIO_CTRL5_INTR_DET_Pos))
#define GPIO_CTRL5_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL5) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL5_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL5_EDGE_EN_Pos)           /**< (GPIO_CTRL5) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL5_EDGE_EN                  GPIO_CTRL5_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_EDGE_EN_Msk instead */
#define GPIO_CTRL5_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL5) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL5_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL5_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL5) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL5_OUT_BUFF_TYPE            GPIO_CTRL5_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL5_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL5) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL5_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL5_GPIO_DIR_Pos)          /**< (GPIO_CTRL5) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL5_GPIO_DIR                 GPIO_CTRL5_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_GPIO_DIR_Msk instead */
#define GPIO_CTRL5_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL5) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL5_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL5_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL5) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL5_GPIO_OUT_SEL             GPIO_CTRL5_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL5_POL_Pos                  11                                             /**< (GPIO_CTRL5) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL5_POL_Msk                  (_U_(0x1) << GPIO_CTRL5_POL_Pos)               /**< (GPIO_CTRL5) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL5_POL                      GPIO_CTRL5_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_POL_Msk instead */
#define GPIO_CTRL5_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL5) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL5_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL5_MUX_CTRL_Pos)          /**< (GPIO_CTRL5) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL5_MUX_CTRL(value)          (GPIO_CTRL5_MUX_CTRL_Msk & ((value) << GPIO_CTRL5_MUX_CTRL_Pos))
#define   GPIO_CTRL5_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL5) GPIO function selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL5) Signal function 0 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL5) Signal function 1 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL5) Signal function 2 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL5) Signal function 3 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL5) Signal function 4 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL5) Signal function 5 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL5) Signal function 6 selected  */
#define   GPIO_CTRL5_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL5) Signal function 7 selected  */
#define GPIO_CTRL5_MUX_CTRL_GPIO            (GPIO_CTRL5_MUX_CTRL_GPIO_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) GPIO function selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC0           (GPIO_CTRL5_MUX_CTRL_FUNC0_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 0 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC1           (GPIO_CTRL5_MUX_CTRL_FUNC1_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 1 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC2           (GPIO_CTRL5_MUX_CTRL_FUNC2_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 2 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC3           (GPIO_CTRL5_MUX_CTRL_FUNC3_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 3 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC4           (GPIO_CTRL5_MUX_CTRL_FUNC4_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 4 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC5           (GPIO_CTRL5_MUX_CTRL_FUNC5_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 5 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC6           (GPIO_CTRL5_MUX_CTRL_FUNC6_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 6 selected Position  */
#define GPIO_CTRL5_MUX_CTRL_FUNC7           (GPIO_CTRL5_MUX_CTRL_FUNC7_Val << GPIO_CTRL5_MUX_CTRL_Pos)  /**< (GPIO_CTRL5) Signal function 7 selected Position  */
#define GPIO_CTRL5_INP_DIS_Pos              15                                             /**< (GPIO_CTRL5) GPIO input disable Position */
#define GPIO_CTRL5_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL5_INP_DIS_Pos)           /**< (GPIO_CTRL5) GPIO input disable Mask */
#define GPIO_CTRL5_INP_DIS                  GPIO_CTRL5_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_INP_DIS_Msk instead */
#define GPIO_CTRL5_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL5) GPIO Alternate Data Register. Position */
#define GPIO_CTRL5_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL5_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL5) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL5_ALT_GPIO_DATA            GPIO_CTRL5_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL5_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL5) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL5_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL5_GPIO_INP_Pos)          /**< (GPIO_CTRL5) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL5_GPIO_INP                 GPIO_CTRL5_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL5_GPIO_INP_Msk instead */
#define GPIO_CTRL5_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL5) Register MASK  (Use GPIO_CTRL5_Msk instead)  */
#define GPIO_CTRL5_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL5) Register Mask  */


/* -------- GPIO_CTRL6 : (GPIO Offset: 0xc0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL6_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL6_OFFSET                   (0xC0)                                        /**<  (GPIO_CTRL6) GPIO Pin Control Register  Offset */
#define GPIO_CTRL6_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL6) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL6_PU_PD_Pos                0                                              /**< (GPIO_CTRL6) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL6_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL6_PU_PD_Pos)             /**< (GPIO_CTRL6) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL6_PU_PD(value)             (GPIO_CTRL6_PU_PD_Msk & ((value) << GPIO_CTRL6_PU_PD_Pos))
#define   GPIO_CTRL6_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL6) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL6_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL6) Pull Up Enabled  */
#define   GPIO_CTRL6_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL6) Pull Down Enabled  */
#define   GPIO_CTRL6_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL6) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL6_PU_PD_NONE               (GPIO_CTRL6_PU_PD_NONE_Val << GPIO_CTRL6_PU_PD_Pos)  /**< (GPIO_CTRL6) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL6_PU_PD_UP                 (GPIO_CTRL6_PU_PD_UP_Val << GPIO_CTRL6_PU_PD_Pos)  /**< (GPIO_CTRL6) Pull Up Enabled Position  */
#define GPIO_CTRL6_PU_PD_DOWN               (GPIO_CTRL6_PU_PD_DOWN_Val << GPIO_CTRL6_PU_PD_Pos)  /**< (GPIO_CTRL6) Pull Down Enabled Position  */
#define GPIO_CTRL6_PU_PD_REPEATER           (GPIO_CTRL6_PU_PD_REPEATER_Val << GPIO_CTRL6_PU_PD_Pos)  /**< (GPIO_CTRL6) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL6_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL6) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL6_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL6_PWR_GATING_Pos)        /**< (GPIO_CTRL6) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL6_PWR_GATING(value)        (GPIO_CTRL6_PWR_GATING_Msk & ((value) << GPIO_CTRL6_PWR_GATING_Pos))
#define GPIO_CTRL6_INTR_DET_Pos             4                                              /**< (GPIO_CTRL6) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL6_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL6_INTR_DET_Pos)          /**< (GPIO_CTRL6) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL6_INTR_DET(value)          (GPIO_CTRL6_INTR_DET_Msk & ((value) << GPIO_CTRL6_INTR_DET_Pos))
#define GPIO_CTRL6_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL6) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL6_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL6_EDGE_EN_Pos)           /**< (GPIO_CTRL6) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL6_EDGE_EN                  GPIO_CTRL6_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_EDGE_EN_Msk instead */
#define GPIO_CTRL6_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL6) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL6_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL6_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL6) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL6_OUT_BUFF_TYPE            GPIO_CTRL6_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL6_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL6) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL6_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL6_GPIO_DIR_Pos)          /**< (GPIO_CTRL6) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL6_GPIO_DIR                 GPIO_CTRL6_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_GPIO_DIR_Msk instead */
#define GPIO_CTRL6_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL6) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL6_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL6_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL6) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL6_GPIO_OUT_SEL             GPIO_CTRL6_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL6_POL_Pos                  11                                             /**< (GPIO_CTRL6) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL6_POL_Msk                  (_U_(0x1) << GPIO_CTRL6_POL_Pos)               /**< (GPIO_CTRL6) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL6_POL                      GPIO_CTRL6_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_POL_Msk instead */
#define GPIO_CTRL6_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL6) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL6_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL6_MUX_CTRL_Pos)          /**< (GPIO_CTRL6) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL6_MUX_CTRL(value)          (GPIO_CTRL6_MUX_CTRL_Msk & ((value) << GPIO_CTRL6_MUX_CTRL_Pos))
#define   GPIO_CTRL6_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL6) GPIO function selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL6) Signal function 0 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL6) Signal function 1 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL6) Signal function 2 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL6) Signal function 3 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL6) Signal function 4 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL6) Signal function 5 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL6) Signal function 6 selected  */
#define   GPIO_CTRL6_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL6) Signal function 7 selected  */
#define GPIO_CTRL6_MUX_CTRL_GPIO            (GPIO_CTRL6_MUX_CTRL_GPIO_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) GPIO function selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC0           (GPIO_CTRL6_MUX_CTRL_FUNC0_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 0 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC1           (GPIO_CTRL6_MUX_CTRL_FUNC1_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 1 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC2           (GPIO_CTRL6_MUX_CTRL_FUNC2_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 2 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC3           (GPIO_CTRL6_MUX_CTRL_FUNC3_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 3 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC4           (GPIO_CTRL6_MUX_CTRL_FUNC4_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 4 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC5           (GPIO_CTRL6_MUX_CTRL_FUNC5_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 5 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC6           (GPIO_CTRL6_MUX_CTRL_FUNC6_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 6 selected Position  */
#define GPIO_CTRL6_MUX_CTRL_FUNC7           (GPIO_CTRL6_MUX_CTRL_FUNC7_Val << GPIO_CTRL6_MUX_CTRL_Pos)  /**< (GPIO_CTRL6) Signal function 7 selected Position  */
#define GPIO_CTRL6_INP_DIS_Pos              15                                             /**< (GPIO_CTRL6) GPIO input disable Position */
#define GPIO_CTRL6_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL6_INP_DIS_Pos)           /**< (GPIO_CTRL6) GPIO input disable Mask */
#define GPIO_CTRL6_INP_DIS                  GPIO_CTRL6_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_INP_DIS_Msk instead */
#define GPIO_CTRL6_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL6) GPIO Alternate Data Register. Position */
#define GPIO_CTRL6_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL6_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL6) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL6_ALT_GPIO_DATA            GPIO_CTRL6_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL6_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL6) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL6_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL6_GPIO_INP_Pos)          /**< (GPIO_CTRL6) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL6_GPIO_INP                 GPIO_CTRL6_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL6_GPIO_INP_Msk instead */
#define GPIO_CTRL6_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL6) Register MASK  (Use GPIO_CTRL6_Msk instead)  */
#define GPIO_CTRL6_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL6) Register Mask  */


/* -------- GPIO_CTRL7 : (GPIO Offset: 0xe0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL7_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL7_OFFSET                   (0xE0)                                        /**<  (GPIO_CTRL7) GPIO Pin Control Register  Offset */
#define GPIO_CTRL7_RESETVALUE               _U_(0x8040)                                   /**<  (GPIO_CTRL7) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL7_PU_PD_Pos                0                                              /**< (GPIO_CTRL7) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL7_PU_PD_Msk                (_U_(0x3) << GPIO_CTRL7_PU_PD_Pos)             /**< (GPIO_CTRL7) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL7_PU_PD(value)             (GPIO_CTRL7_PU_PD_Msk & ((value) << GPIO_CTRL7_PU_PD_Pos))
#define   GPIO_CTRL7_PU_PD_NONE_Val         _U_(0x0)                                       /**< (GPIO_CTRL7) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL7_PU_PD_UP_Val           _U_(0x1)                                       /**< (GPIO_CTRL7) Pull Up Enabled  */
#define   GPIO_CTRL7_PU_PD_DOWN_Val         _U_(0x2)                                       /**< (GPIO_CTRL7) Pull Down Enabled  */
#define   GPIO_CTRL7_PU_PD_REPEATER_Val     _U_(0x3)                                       /**< (GPIO_CTRL7) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL7_PU_PD_NONE               (GPIO_CTRL7_PU_PD_NONE_Val << GPIO_CTRL7_PU_PD_Pos)  /**< (GPIO_CTRL7) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL7_PU_PD_UP                 (GPIO_CTRL7_PU_PD_UP_Val << GPIO_CTRL7_PU_PD_Pos)  /**< (GPIO_CTRL7) Pull Up Enabled Position  */
#define GPIO_CTRL7_PU_PD_DOWN               (GPIO_CTRL7_PU_PD_DOWN_Val << GPIO_CTRL7_PU_PD_Pos)  /**< (GPIO_CTRL7) Pull Down Enabled Position  */
#define GPIO_CTRL7_PU_PD_REPEATER           (GPIO_CTRL7_PU_PD_REPEATER_Val << GPIO_CTRL7_PU_PD_Pos)  /**< (GPIO_CTRL7) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL7_PWR_GATING_Pos           2                                              /**< (GPIO_CTRL7) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL7_PWR_GATING_Msk           (_U_(0x3) << GPIO_CTRL7_PWR_GATING_Pos)        /**< (GPIO_CTRL7) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL7_PWR_GATING(value)        (GPIO_CTRL7_PWR_GATING_Msk & ((value) << GPIO_CTRL7_PWR_GATING_Pos))
#define GPIO_CTRL7_INTR_DET_Pos             4                                              /**< (GPIO_CTRL7) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL7_INTR_DET_Msk             (_U_(0x7) << GPIO_CTRL7_INTR_DET_Pos)          /**< (GPIO_CTRL7) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL7_INTR_DET(value)          (GPIO_CTRL7_INTR_DET_Msk & ((value) << GPIO_CTRL7_INTR_DET_Pos))
#define GPIO_CTRL7_EDGE_EN_Pos              7                                              /**< (GPIO_CTRL7) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL7_EDGE_EN_Msk              (_U_(0x1) << GPIO_CTRL7_EDGE_EN_Pos)           /**< (GPIO_CTRL7) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL7_EDGE_EN                  GPIO_CTRL7_EDGE_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_EDGE_EN_Msk instead */
#define GPIO_CTRL7_OUT_BUFF_TYPE_Pos        8                                              /**< (GPIO_CTRL7) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL7_OUT_BUFF_TYPE_Msk        (_U_(0x1) << GPIO_CTRL7_OUT_BUFF_TYPE_Pos)     /**< (GPIO_CTRL7) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL7_OUT_BUFF_TYPE            GPIO_CTRL7_OUT_BUFF_TYPE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL7_GPIO_DIR_Pos             9                                              /**< (GPIO_CTRL7) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL7_GPIO_DIR_Msk             (_U_(0x1) << GPIO_CTRL7_GPIO_DIR_Pos)          /**< (GPIO_CTRL7) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL7_GPIO_DIR                 GPIO_CTRL7_GPIO_DIR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_GPIO_DIR_Msk instead */
#define GPIO_CTRL7_GPIO_OUT_SEL_Pos         10                                             /**< (GPIO_CTRL7) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL7_GPIO_OUT_SEL_Msk         (_U_(0x1) << GPIO_CTRL7_GPIO_OUT_SEL_Pos)      /**< (GPIO_CTRL7) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL7_GPIO_OUT_SEL             GPIO_CTRL7_GPIO_OUT_SEL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL7_POL_Pos                  11                                             /**< (GPIO_CTRL7) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL7_POL_Msk                  (_U_(0x1) << GPIO_CTRL7_POL_Pos)               /**< (GPIO_CTRL7) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL7_POL                      GPIO_CTRL7_POL_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_POL_Msk instead */
#define GPIO_CTRL7_MUX_CTRL_Pos             12                                             /**< (GPIO_CTRL7) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL7_MUX_CTRL_Msk             (_U_(0x7) << GPIO_CTRL7_MUX_CTRL_Pos)          /**< (GPIO_CTRL7) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL7_MUX_CTRL(value)          (GPIO_CTRL7_MUX_CTRL_Msk & ((value) << GPIO_CTRL7_MUX_CTRL_Pos))
#define   GPIO_CTRL7_MUX_CTRL_GPIO_Val      _U_(0x0)                                       /**< (GPIO_CTRL7) GPIO function selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC0_Val     _U_(0x0)                                       /**< (GPIO_CTRL7) Signal function 0 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC1_Val     _U_(0x1)                                       /**< (GPIO_CTRL7) Signal function 1 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC2_Val     _U_(0x2)                                       /**< (GPIO_CTRL7) Signal function 2 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC3_Val     _U_(0x3)                                       /**< (GPIO_CTRL7) Signal function 3 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC4_Val     _U_(0x4)                                       /**< (GPIO_CTRL7) Signal function 4 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC5_Val     _U_(0x5)                                       /**< (GPIO_CTRL7) Signal function 5 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC6_Val     _U_(0x6)                                       /**< (GPIO_CTRL7) Signal function 6 selected  */
#define   GPIO_CTRL7_MUX_CTRL_FUNC7_Val     _U_(0x7)                                       /**< (GPIO_CTRL7) Signal function 7 selected  */
#define GPIO_CTRL7_MUX_CTRL_GPIO            (GPIO_CTRL7_MUX_CTRL_GPIO_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) GPIO function selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC0           (GPIO_CTRL7_MUX_CTRL_FUNC0_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 0 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC1           (GPIO_CTRL7_MUX_CTRL_FUNC1_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 1 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC2           (GPIO_CTRL7_MUX_CTRL_FUNC2_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 2 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC3           (GPIO_CTRL7_MUX_CTRL_FUNC3_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 3 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC4           (GPIO_CTRL7_MUX_CTRL_FUNC4_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 4 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC5           (GPIO_CTRL7_MUX_CTRL_FUNC5_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 5 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC6           (GPIO_CTRL7_MUX_CTRL_FUNC6_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 6 selected Position  */
#define GPIO_CTRL7_MUX_CTRL_FUNC7           (GPIO_CTRL7_MUX_CTRL_FUNC7_Val << GPIO_CTRL7_MUX_CTRL_Pos)  /**< (GPIO_CTRL7) Signal function 7 selected Position  */
#define GPIO_CTRL7_INP_DIS_Pos              15                                             /**< (GPIO_CTRL7) GPIO input disable Position */
#define GPIO_CTRL7_INP_DIS_Msk              (_U_(0x1) << GPIO_CTRL7_INP_DIS_Pos)           /**< (GPIO_CTRL7) GPIO input disable Mask */
#define GPIO_CTRL7_INP_DIS                  GPIO_CTRL7_INP_DIS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_INP_DIS_Msk instead */
#define GPIO_CTRL7_ALT_GPIO_DATA_Pos        16                                             /**< (GPIO_CTRL7) GPIO Alternate Data Register. Position */
#define GPIO_CTRL7_ALT_GPIO_DATA_Msk        (_U_(0x1) << GPIO_CTRL7_ALT_GPIO_DATA_Pos)     /**< (GPIO_CTRL7) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL7_ALT_GPIO_DATA            GPIO_CTRL7_ALT_GPIO_DATA_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL7_GPIO_INP_Pos             24                                             /**< (GPIO_CTRL7) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL7_GPIO_INP_Msk             (_U_(0x1) << GPIO_CTRL7_GPIO_INP_Pos)          /**< (GPIO_CTRL7) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL7_GPIO_INP                 GPIO_CTRL7_GPIO_INP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL7_GPIO_INP_Msk instead */
#define GPIO_CTRL7_MASK                     _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL7) Register MASK  (Use GPIO_CTRL7_Msk instead)  */
#define GPIO_CTRL7_Msk                      _U_(0x101FFFF)                                 /**< (GPIO_CTRL7) Register Mask  */


/* -------- GPIO_CTRL10 : (GPIO Offset: 0x100) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL10_OFFSET                  (0x100)                                       /**<  (GPIO_CTRL10) GPIO Pin Control Register  Offset */
#define GPIO_CTRL10_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL10) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL10_PU_PD_Pos               0                                              /**< (GPIO_CTRL10) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL10_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL10_PU_PD_Pos)            /**< (GPIO_CTRL10) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL10_PU_PD(value)            (GPIO_CTRL10_PU_PD_Msk & ((value) << GPIO_CTRL10_PU_PD_Pos))
#define   GPIO_CTRL10_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL10) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL10_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL10) Pull Up Enabled  */
#define   GPIO_CTRL10_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL10) Pull Down Enabled  */
#define   GPIO_CTRL10_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL10) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL10_PU_PD_NONE              (GPIO_CTRL10_PU_PD_NONE_Val << GPIO_CTRL10_PU_PD_Pos)  /**< (GPIO_CTRL10) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL10_PU_PD_UP                (GPIO_CTRL10_PU_PD_UP_Val << GPIO_CTRL10_PU_PD_Pos)  /**< (GPIO_CTRL10) Pull Up Enabled Position  */
#define GPIO_CTRL10_PU_PD_DOWN              (GPIO_CTRL10_PU_PD_DOWN_Val << GPIO_CTRL10_PU_PD_Pos)  /**< (GPIO_CTRL10) Pull Down Enabled Position  */
#define GPIO_CTRL10_PU_PD_REPEATER          (GPIO_CTRL10_PU_PD_REPEATER_Val << GPIO_CTRL10_PU_PD_Pos)  /**< (GPIO_CTRL10) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL10_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL10) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL10_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL10_PWR_GATING_Pos)       /**< (GPIO_CTRL10) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL10_PWR_GATING(value)       (GPIO_CTRL10_PWR_GATING_Msk & ((value) << GPIO_CTRL10_PWR_GATING_Pos))
#define GPIO_CTRL10_INTR_DET_Pos            4                                              /**< (GPIO_CTRL10) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL10_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL10_INTR_DET_Pos)         /**< (GPIO_CTRL10) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL10_INTR_DET(value)         (GPIO_CTRL10_INTR_DET_Msk & ((value) << GPIO_CTRL10_INTR_DET_Pos))
#define GPIO_CTRL10_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL10) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL10_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL10_EDGE_EN_Pos)          /**< (GPIO_CTRL10) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL10_EDGE_EN                 GPIO_CTRL10_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_EDGE_EN_Msk instead */
#define GPIO_CTRL10_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL10) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL10_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL10_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL10) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL10_OUT_BUFF_TYPE           GPIO_CTRL10_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL10_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL10) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL10_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL10_GPIO_DIR_Pos)         /**< (GPIO_CTRL10) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL10_GPIO_DIR                GPIO_CTRL10_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_GPIO_DIR_Msk instead */
#define GPIO_CTRL10_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL10) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL10_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL10_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL10) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL10_GPIO_OUT_SEL            GPIO_CTRL10_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL10_POL_Pos                 11                                             /**< (GPIO_CTRL10) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL10_POL_Msk                 (_U_(0x1) << GPIO_CTRL10_POL_Pos)              /**< (GPIO_CTRL10) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL10_POL                     GPIO_CTRL10_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_POL_Msk instead */
#define GPIO_CTRL10_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL10) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL10_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL10_MUX_CTRL_Pos)         /**< (GPIO_CTRL10) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL10_MUX_CTRL(value)         (GPIO_CTRL10_MUX_CTRL_Msk & ((value) << GPIO_CTRL10_MUX_CTRL_Pos))
#define   GPIO_CTRL10_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL10) GPIO function selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL10) Signal function 0 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL10) Signal function 1 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL10) Signal function 2 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL10) Signal function 3 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL10) Signal function 4 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL10) Signal function 5 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL10) Signal function 6 selected  */
#define   GPIO_CTRL10_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL10) Signal function 7 selected  */
#define GPIO_CTRL10_MUX_CTRL_GPIO           (GPIO_CTRL10_MUX_CTRL_GPIO_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) GPIO function selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC0          (GPIO_CTRL10_MUX_CTRL_FUNC0_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 0 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC1          (GPIO_CTRL10_MUX_CTRL_FUNC1_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 1 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC2          (GPIO_CTRL10_MUX_CTRL_FUNC2_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 2 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC3          (GPIO_CTRL10_MUX_CTRL_FUNC3_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 3 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC4          (GPIO_CTRL10_MUX_CTRL_FUNC4_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 4 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC5          (GPIO_CTRL10_MUX_CTRL_FUNC5_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 5 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC6          (GPIO_CTRL10_MUX_CTRL_FUNC6_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 6 selected Position  */
#define GPIO_CTRL10_MUX_CTRL_FUNC7          (GPIO_CTRL10_MUX_CTRL_FUNC7_Val << GPIO_CTRL10_MUX_CTRL_Pos)  /**< (GPIO_CTRL10) Signal function 7 selected Position  */
#define GPIO_CTRL10_INP_DIS_Pos             15                                             /**< (GPIO_CTRL10) GPIO input disable Position */
#define GPIO_CTRL10_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL10_INP_DIS_Pos)          /**< (GPIO_CTRL10) GPIO input disable Mask */
#define GPIO_CTRL10_INP_DIS                 GPIO_CTRL10_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_INP_DIS_Msk instead */
#define GPIO_CTRL10_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL10) GPIO Alternate Data Register. Position */
#define GPIO_CTRL10_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL10_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL10) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL10_ALT_GPIO_DATA           GPIO_CTRL10_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL10_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL10) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL10_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL10_GPIO_INP_Pos)         /**< (GPIO_CTRL10) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL10_GPIO_INP                GPIO_CTRL10_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL10_GPIO_INP_Msk instead */
#define GPIO_CTRL10_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL10) Register MASK  (Use GPIO_CTRL10_Msk instead)  */
#define GPIO_CTRL10_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL10) Register Mask  */


/* -------- GPIO_CTRL11 : (GPIO Offset: 0x120) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL11_OFFSET                  (0x120)                                       /**<  (GPIO_CTRL11) GPIO Pin Control Register  Offset */
#define GPIO_CTRL11_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL11) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL11_PU_PD_Pos               0                                              /**< (GPIO_CTRL11) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL11_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL11_PU_PD_Pos)            /**< (GPIO_CTRL11) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL11_PU_PD(value)            (GPIO_CTRL11_PU_PD_Msk & ((value) << GPIO_CTRL11_PU_PD_Pos))
#define   GPIO_CTRL11_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL11) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL11_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL11) Pull Up Enabled  */
#define   GPIO_CTRL11_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL11) Pull Down Enabled  */
#define   GPIO_CTRL11_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL11) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL11_PU_PD_NONE              (GPIO_CTRL11_PU_PD_NONE_Val << GPIO_CTRL11_PU_PD_Pos)  /**< (GPIO_CTRL11) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL11_PU_PD_UP                (GPIO_CTRL11_PU_PD_UP_Val << GPIO_CTRL11_PU_PD_Pos)  /**< (GPIO_CTRL11) Pull Up Enabled Position  */
#define GPIO_CTRL11_PU_PD_DOWN              (GPIO_CTRL11_PU_PD_DOWN_Val << GPIO_CTRL11_PU_PD_Pos)  /**< (GPIO_CTRL11) Pull Down Enabled Position  */
#define GPIO_CTRL11_PU_PD_REPEATER          (GPIO_CTRL11_PU_PD_REPEATER_Val << GPIO_CTRL11_PU_PD_Pos)  /**< (GPIO_CTRL11) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL11_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL11) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL11_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL11_PWR_GATING_Pos)       /**< (GPIO_CTRL11) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL11_PWR_GATING(value)       (GPIO_CTRL11_PWR_GATING_Msk & ((value) << GPIO_CTRL11_PWR_GATING_Pos))
#define GPIO_CTRL11_INTR_DET_Pos            4                                              /**< (GPIO_CTRL11) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL11_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL11_INTR_DET_Pos)         /**< (GPIO_CTRL11) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL11_INTR_DET(value)         (GPIO_CTRL11_INTR_DET_Msk & ((value) << GPIO_CTRL11_INTR_DET_Pos))
#define GPIO_CTRL11_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL11) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL11_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL11_EDGE_EN_Pos)          /**< (GPIO_CTRL11) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL11_EDGE_EN                 GPIO_CTRL11_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_EDGE_EN_Msk instead */
#define GPIO_CTRL11_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL11) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL11_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL11_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL11) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL11_OUT_BUFF_TYPE           GPIO_CTRL11_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL11_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL11) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL11_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL11_GPIO_DIR_Pos)         /**< (GPIO_CTRL11) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL11_GPIO_DIR                GPIO_CTRL11_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_GPIO_DIR_Msk instead */
#define GPIO_CTRL11_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL11) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL11_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL11_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL11) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL11_GPIO_OUT_SEL            GPIO_CTRL11_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL11_POL_Pos                 11                                             /**< (GPIO_CTRL11) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL11_POL_Msk                 (_U_(0x1) << GPIO_CTRL11_POL_Pos)              /**< (GPIO_CTRL11) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL11_POL                     GPIO_CTRL11_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_POL_Msk instead */
#define GPIO_CTRL11_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL11) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL11_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL11_MUX_CTRL_Pos)         /**< (GPIO_CTRL11) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL11_MUX_CTRL(value)         (GPIO_CTRL11_MUX_CTRL_Msk & ((value) << GPIO_CTRL11_MUX_CTRL_Pos))
#define   GPIO_CTRL11_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL11) GPIO function selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL11) Signal function 0 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL11) Signal function 1 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL11) Signal function 2 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL11) Signal function 3 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL11) Signal function 4 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL11) Signal function 5 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL11) Signal function 6 selected  */
#define   GPIO_CTRL11_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL11) Signal function 7 selected  */
#define GPIO_CTRL11_MUX_CTRL_GPIO           (GPIO_CTRL11_MUX_CTRL_GPIO_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) GPIO function selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC0          (GPIO_CTRL11_MUX_CTRL_FUNC0_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 0 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC1          (GPIO_CTRL11_MUX_CTRL_FUNC1_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 1 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC2          (GPIO_CTRL11_MUX_CTRL_FUNC2_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 2 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC3          (GPIO_CTRL11_MUX_CTRL_FUNC3_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 3 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC4          (GPIO_CTRL11_MUX_CTRL_FUNC4_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 4 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC5          (GPIO_CTRL11_MUX_CTRL_FUNC5_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 5 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC6          (GPIO_CTRL11_MUX_CTRL_FUNC6_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 6 selected Position  */
#define GPIO_CTRL11_MUX_CTRL_FUNC7          (GPIO_CTRL11_MUX_CTRL_FUNC7_Val << GPIO_CTRL11_MUX_CTRL_Pos)  /**< (GPIO_CTRL11) Signal function 7 selected Position  */
#define GPIO_CTRL11_INP_DIS_Pos             15                                             /**< (GPIO_CTRL11) GPIO input disable Position */
#define GPIO_CTRL11_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL11_INP_DIS_Pos)          /**< (GPIO_CTRL11) GPIO input disable Mask */
#define GPIO_CTRL11_INP_DIS                 GPIO_CTRL11_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_INP_DIS_Msk instead */
#define GPIO_CTRL11_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL11) GPIO Alternate Data Register. Position */
#define GPIO_CTRL11_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL11_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL11) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL11_ALT_GPIO_DATA           GPIO_CTRL11_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL11_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL11) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL11_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL11_GPIO_INP_Pos)         /**< (GPIO_CTRL11) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL11_GPIO_INP                GPIO_CTRL11_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL11_GPIO_INP_Msk instead */
#define GPIO_CTRL11_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL11) Register MASK  (Use GPIO_CTRL11_Msk instead)  */
#define GPIO_CTRL11_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL11) Register Mask  */


/* -------- GPIO_CTRL12 : (GPIO Offset: 0x140) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL12_OFFSET                  (0x140)                                       /**<  (GPIO_CTRL12) GPIO Pin Control Register  Offset */
#define GPIO_CTRL12_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL12) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL12_PU_PD_Pos               0                                              /**< (GPIO_CTRL12) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL12_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL12_PU_PD_Pos)            /**< (GPIO_CTRL12) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL12_PU_PD(value)            (GPIO_CTRL12_PU_PD_Msk & ((value) << GPIO_CTRL12_PU_PD_Pos))
#define   GPIO_CTRL12_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL12) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL12_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL12) Pull Up Enabled  */
#define   GPIO_CTRL12_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL12) Pull Down Enabled  */
#define   GPIO_CTRL12_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL12) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL12_PU_PD_NONE              (GPIO_CTRL12_PU_PD_NONE_Val << GPIO_CTRL12_PU_PD_Pos)  /**< (GPIO_CTRL12) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL12_PU_PD_UP                (GPIO_CTRL12_PU_PD_UP_Val << GPIO_CTRL12_PU_PD_Pos)  /**< (GPIO_CTRL12) Pull Up Enabled Position  */
#define GPIO_CTRL12_PU_PD_DOWN              (GPIO_CTRL12_PU_PD_DOWN_Val << GPIO_CTRL12_PU_PD_Pos)  /**< (GPIO_CTRL12) Pull Down Enabled Position  */
#define GPIO_CTRL12_PU_PD_REPEATER          (GPIO_CTRL12_PU_PD_REPEATER_Val << GPIO_CTRL12_PU_PD_Pos)  /**< (GPIO_CTRL12) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL12_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL12) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL12_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL12_PWR_GATING_Pos)       /**< (GPIO_CTRL12) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL12_PWR_GATING(value)       (GPIO_CTRL12_PWR_GATING_Msk & ((value) << GPIO_CTRL12_PWR_GATING_Pos))
#define GPIO_CTRL12_INTR_DET_Pos            4                                              /**< (GPIO_CTRL12) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL12_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL12_INTR_DET_Pos)         /**< (GPIO_CTRL12) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL12_INTR_DET(value)         (GPIO_CTRL12_INTR_DET_Msk & ((value) << GPIO_CTRL12_INTR_DET_Pos))
#define GPIO_CTRL12_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL12) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL12_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL12_EDGE_EN_Pos)          /**< (GPIO_CTRL12) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL12_EDGE_EN                 GPIO_CTRL12_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_EDGE_EN_Msk instead */
#define GPIO_CTRL12_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL12) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL12_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL12_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL12) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL12_OUT_BUFF_TYPE           GPIO_CTRL12_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL12_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL12) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL12_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL12_GPIO_DIR_Pos)         /**< (GPIO_CTRL12) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL12_GPIO_DIR                GPIO_CTRL12_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_GPIO_DIR_Msk instead */
#define GPIO_CTRL12_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL12) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL12_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL12_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL12) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL12_GPIO_OUT_SEL            GPIO_CTRL12_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL12_POL_Pos                 11                                             /**< (GPIO_CTRL12) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL12_POL_Msk                 (_U_(0x1) << GPIO_CTRL12_POL_Pos)              /**< (GPIO_CTRL12) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL12_POL                     GPIO_CTRL12_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_POL_Msk instead */
#define GPIO_CTRL12_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL12) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL12_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL12_MUX_CTRL_Pos)         /**< (GPIO_CTRL12) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL12_MUX_CTRL(value)         (GPIO_CTRL12_MUX_CTRL_Msk & ((value) << GPIO_CTRL12_MUX_CTRL_Pos))
#define   GPIO_CTRL12_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL12) GPIO function selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL12) Signal function 0 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL12) Signal function 1 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL12) Signal function 2 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL12) Signal function 3 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL12) Signal function 4 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL12) Signal function 5 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL12) Signal function 6 selected  */
#define   GPIO_CTRL12_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL12) Signal function 7 selected  */
#define GPIO_CTRL12_MUX_CTRL_GPIO           (GPIO_CTRL12_MUX_CTRL_GPIO_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) GPIO function selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC0          (GPIO_CTRL12_MUX_CTRL_FUNC0_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 0 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC1          (GPIO_CTRL12_MUX_CTRL_FUNC1_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 1 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC2          (GPIO_CTRL12_MUX_CTRL_FUNC2_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 2 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC3          (GPIO_CTRL12_MUX_CTRL_FUNC3_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 3 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC4          (GPIO_CTRL12_MUX_CTRL_FUNC4_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 4 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC5          (GPIO_CTRL12_MUX_CTRL_FUNC5_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 5 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC6          (GPIO_CTRL12_MUX_CTRL_FUNC6_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 6 selected Position  */
#define GPIO_CTRL12_MUX_CTRL_FUNC7          (GPIO_CTRL12_MUX_CTRL_FUNC7_Val << GPIO_CTRL12_MUX_CTRL_Pos)  /**< (GPIO_CTRL12) Signal function 7 selected Position  */
#define GPIO_CTRL12_INP_DIS_Pos             15                                             /**< (GPIO_CTRL12) GPIO input disable Position */
#define GPIO_CTRL12_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL12_INP_DIS_Pos)          /**< (GPIO_CTRL12) GPIO input disable Mask */
#define GPIO_CTRL12_INP_DIS                 GPIO_CTRL12_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_INP_DIS_Msk instead */
#define GPIO_CTRL12_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL12) GPIO Alternate Data Register. Position */
#define GPIO_CTRL12_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL12_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL12) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL12_ALT_GPIO_DATA           GPIO_CTRL12_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL12_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL12) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL12_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL12_GPIO_INP_Pos)         /**< (GPIO_CTRL12) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL12_GPIO_INP                GPIO_CTRL12_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL12_GPIO_INP_Msk instead */
#define GPIO_CTRL12_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL12) Register MASK  (Use GPIO_CTRL12_Msk instead)  */
#define GPIO_CTRL12_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL12) Register Mask  */


/* -------- GPIO_CTRL13 : (GPIO Offset: 0x160) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL13_OFFSET                  (0x160)                                       /**<  (GPIO_CTRL13) GPIO Pin Control Register  Offset */
#define GPIO_CTRL13_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL13) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL13_PU_PD_Pos               0                                              /**< (GPIO_CTRL13) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL13_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL13_PU_PD_Pos)            /**< (GPIO_CTRL13) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL13_PU_PD(value)            (GPIO_CTRL13_PU_PD_Msk & ((value) << GPIO_CTRL13_PU_PD_Pos))
#define   GPIO_CTRL13_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL13) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL13_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL13) Pull Up Enabled  */
#define   GPIO_CTRL13_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL13) Pull Down Enabled  */
#define   GPIO_CTRL13_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL13) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL13_PU_PD_NONE              (GPIO_CTRL13_PU_PD_NONE_Val << GPIO_CTRL13_PU_PD_Pos)  /**< (GPIO_CTRL13) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL13_PU_PD_UP                (GPIO_CTRL13_PU_PD_UP_Val << GPIO_CTRL13_PU_PD_Pos)  /**< (GPIO_CTRL13) Pull Up Enabled Position  */
#define GPIO_CTRL13_PU_PD_DOWN              (GPIO_CTRL13_PU_PD_DOWN_Val << GPIO_CTRL13_PU_PD_Pos)  /**< (GPIO_CTRL13) Pull Down Enabled Position  */
#define GPIO_CTRL13_PU_PD_REPEATER          (GPIO_CTRL13_PU_PD_REPEATER_Val << GPIO_CTRL13_PU_PD_Pos)  /**< (GPIO_CTRL13) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL13_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL13) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL13_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL13_PWR_GATING_Pos)       /**< (GPIO_CTRL13) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL13_PWR_GATING(value)       (GPIO_CTRL13_PWR_GATING_Msk & ((value) << GPIO_CTRL13_PWR_GATING_Pos))
#define GPIO_CTRL13_INTR_DET_Pos            4                                              /**< (GPIO_CTRL13) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL13_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL13_INTR_DET_Pos)         /**< (GPIO_CTRL13) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL13_INTR_DET(value)         (GPIO_CTRL13_INTR_DET_Msk & ((value) << GPIO_CTRL13_INTR_DET_Pos))
#define GPIO_CTRL13_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL13) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL13_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL13_EDGE_EN_Pos)          /**< (GPIO_CTRL13) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL13_EDGE_EN                 GPIO_CTRL13_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_EDGE_EN_Msk instead */
#define GPIO_CTRL13_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL13) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL13_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL13_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL13) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL13_OUT_BUFF_TYPE           GPIO_CTRL13_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL13_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL13) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL13_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL13_GPIO_DIR_Pos)         /**< (GPIO_CTRL13) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL13_GPIO_DIR                GPIO_CTRL13_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_GPIO_DIR_Msk instead */
#define GPIO_CTRL13_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL13) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL13_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL13_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL13) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL13_GPIO_OUT_SEL            GPIO_CTRL13_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL13_POL_Pos                 11                                             /**< (GPIO_CTRL13) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL13_POL_Msk                 (_U_(0x1) << GPIO_CTRL13_POL_Pos)              /**< (GPIO_CTRL13) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL13_POL                     GPIO_CTRL13_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_POL_Msk instead */
#define GPIO_CTRL13_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL13) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL13_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL13_MUX_CTRL_Pos)         /**< (GPIO_CTRL13) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL13_MUX_CTRL(value)         (GPIO_CTRL13_MUX_CTRL_Msk & ((value) << GPIO_CTRL13_MUX_CTRL_Pos))
#define   GPIO_CTRL13_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL13) GPIO function selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL13) Signal function 0 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL13) Signal function 1 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL13) Signal function 2 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL13) Signal function 3 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL13) Signal function 4 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL13) Signal function 5 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL13) Signal function 6 selected  */
#define   GPIO_CTRL13_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL13) Signal function 7 selected  */
#define GPIO_CTRL13_MUX_CTRL_GPIO           (GPIO_CTRL13_MUX_CTRL_GPIO_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) GPIO function selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC0          (GPIO_CTRL13_MUX_CTRL_FUNC0_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 0 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC1          (GPIO_CTRL13_MUX_CTRL_FUNC1_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 1 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC2          (GPIO_CTRL13_MUX_CTRL_FUNC2_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 2 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC3          (GPIO_CTRL13_MUX_CTRL_FUNC3_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 3 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC4          (GPIO_CTRL13_MUX_CTRL_FUNC4_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 4 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC5          (GPIO_CTRL13_MUX_CTRL_FUNC5_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 5 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC6          (GPIO_CTRL13_MUX_CTRL_FUNC6_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 6 selected Position  */
#define GPIO_CTRL13_MUX_CTRL_FUNC7          (GPIO_CTRL13_MUX_CTRL_FUNC7_Val << GPIO_CTRL13_MUX_CTRL_Pos)  /**< (GPIO_CTRL13) Signal function 7 selected Position  */
#define GPIO_CTRL13_INP_DIS_Pos             15                                             /**< (GPIO_CTRL13) GPIO input disable Position */
#define GPIO_CTRL13_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL13_INP_DIS_Pos)          /**< (GPIO_CTRL13) GPIO input disable Mask */
#define GPIO_CTRL13_INP_DIS                 GPIO_CTRL13_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_INP_DIS_Msk instead */
#define GPIO_CTRL13_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL13) GPIO Alternate Data Register. Position */
#define GPIO_CTRL13_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL13_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL13) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL13_ALT_GPIO_DATA           GPIO_CTRL13_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL13_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL13) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL13_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL13_GPIO_INP_Pos)         /**< (GPIO_CTRL13) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL13_GPIO_INP                GPIO_CTRL13_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL13_GPIO_INP_Msk instead */
#define GPIO_CTRL13_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL13) Register MASK  (Use GPIO_CTRL13_Msk instead)  */
#define GPIO_CTRL13_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL13) Register Mask  */


/* -------- GPIO_CTRL14 : (GPIO Offset: 0x180) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL14_OFFSET                  (0x180)                                       /**<  (GPIO_CTRL14) GPIO Pin Control Register  Offset */
#define GPIO_CTRL14_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL14) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL14_PU_PD_Pos               0                                              /**< (GPIO_CTRL14) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL14_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL14_PU_PD_Pos)            /**< (GPIO_CTRL14) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL14_PU_PD(value)            (GPIO_CTRL14_PU_PD_Msk & ((value) << GPIO_CTRL14_PU_PD_Pos))
#define   GPIO_CTRL14_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL14) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL14_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL14) Pull Up Enabled  */
#define   GPIO_CTRL14_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL14) Pull Down Enabled  */
#define   GPIO_CTRL14_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL14) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL14_PU_PD_NONE              (GPIO_CTRL14_PU_PD_NONE_Val << GPIO_CTRL14_PU_PD_Pos)  /**< (GPIO_CTRL14) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL14_PU_PD_UP                (GPIO_CTRL14_PU_PD_UP_Val << GPIO_CTRL14_PU_PD_Pos)  /**< (GPIO_CTRL14) Pull Up Enabled Position  */
#define GPIO_CTRL14_PU_PD_DOWN              (GPIO_CTRL14_PU_PD_DOWN_Val << GPIO_CTRL14_PU_PD_Pos)  /**< (GPIO_CTRL14) Pull Down Enabled Position  */
#define GPIO_CTRL14_PU_PD_REPEATER          (GPIO_CTRL14_PU_PD_REPEATER_Val << GPIO_CTRL14_PU_PD_Pos)  /**< (GPIO_CTRL14) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL14_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL14) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL14_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL14_PWR_GATING_Pos)       /**< (GPIO_CTRL14) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL14_PWR_GATING(value)       (GPIO_CTRL14_PWR_GATING_Msk & ((value) << GPIO_CTRL14_PWR_GATING_Pos))
#define GPIO_CTRL14_INTR_DET_Pos            4                                              /**< (GPIO_CTRL14) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL14_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL14_INTR_DET_Pos)         /**< (GPIO_CTRL14) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL14_INTR_DET(value)         (GPIO_CTRL14_INTR_DET_Msk & ((value) << GPIO_CTRL14_INTR_DET_Pos))
#define GPIO_CTRL14_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL14) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL14_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL14_EDGE_EN_Pos)          /**< (GPIO_CTRL14) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL14_EDGE_EN                 GPIO_CTRL14_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_EDGE_EN_Msk instead */
#define GPIO_CTRL14_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL14) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL14_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL14_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL14) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL14_OUT_BUFF_TYPE           GPIO_CTRL14_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL14_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL14) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL14_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL14_GPIO_DIR_Pos)         /**< (GPIO_CTRL14) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL14_GPIO_DIR                GPIO_CTRL14_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_GPIO_DIR_Msk instead */
#define GPIO_CTRL14_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL14) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL14_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL14_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL14) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL14_GPIO_OUT_SEL            GPIO_CTRL14_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL14_POL_Pos                 11                                             /**< (GPIO_CTRL14) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL14_POL_Msk                 (_U_(0x1) << GPIO_CTRL14_POL_Pos)              /**< (GPIO_CTRL14) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL14_POL                     GPIO_CTRL14_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_POL_Msk instead */
#define GPIO_CTRL14_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL14) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL14_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL14_MUX_CTRL_Pos)         /**< (GPIO_CTRL14) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL14_MUX_CTRL(value)         (GPIO_CTRL14_MUX_CTRL_Msk & ((value) << GPIO_CTRL14_MUX_CTRL_Pos))
#define   GPIO_CTRL14_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL14) GPIO function selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL14) Signal function 0 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL14) Signal function 1 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL14) Signal function 2 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL14) Signal function 3 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL14) Signal function 4 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL14) Signal function 5 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL14) Signal function 6 selected  */
#define   GPIO_CTRL14_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL14) Signal function 7 selected  */
#define GPIO_CTRL14_MUX_CTRL_GPIO           (GPIO_CTRL14_MUX_CTRL_GPIO_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) GPIO function selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC0          (GPIO_CTRL14_MUX_CTRL_FUNC0_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 0 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC1          (GPIO_CTRL14_MUX_CTRL_FUNC1_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 1 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC2          (GPIO_CTRL14_MUX_CTRL_FUNC2_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 2 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC3          (GPIO_CTRL14_MUX_CTRL_FUNC3_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 3 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC4          (GPIO_CTRL14_MUX_CTRL_FUNC4_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 4 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC5          (GPIO_CTRL14_MUX_CTRL_FUNC5_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 5 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC6          (GPIO_CTRL14_MUX_CTRL_FUNC6_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 6 selected Position  */
#define GPIO_CTRL14_MUX_CTRL_FUNC7          (GPIO_CTRL14_MUX_CTRL_FUNC7_Val << GPIO_CTRL14_MUX_CTRL_Pos)  /**< (GPIO_CTRL14) Signal function 7 selected Position  */
#define GPIO_CTRL14_INP_DIS_Pos             15                                             /**< (GPIO_CTRL14) GPIO input disable Position */
#define GPIO_CTRL14_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL14_INP_DIS_Pos)          /**< (GPIO_CTRL14) GPIO input disable Mask */
#define GPIO_CTRL14_INP_DIS                 GPIO_CTRL14_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_INP_DIS_Msk instead */
#define GPIO_CTRL14_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL14) GPIO Alternate Data Register. Position */
#define GPIO_CTRL14_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL14_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL14) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL14_ALT_GPIO_DATA           GPIO_CTRL14_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL14_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL14) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL14_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL14_GPIO_INP_Pos)         /**< (GPIO_CTRL14) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL14_GPIO_INP                GPIO_CTRL14_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL14_GPIO_INP_Msk instead */
#define GPIO_CTRL14_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL14) Register MASK  (Use GPIO_CTRL14_Msk instead)  */
#define GPIO_CTRL14_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL14) Register Mask  */


/* -------- GPIO_CTRL15 : (GPIO Offset: 0x1a0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL15_OFFSET                  (0x1A0)                                       /**<  (GPIO_CTRL15) GPIO Pin Control Register  Offset */
#define GPIO_CTRL15_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL15) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL15_PU_PD_Pos               0                                              /**< (GPIO_CTRL15) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL15_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL15_PU_PD_Pos)            /**< (GPIO_CTRL15) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL15_PU_PD(value)            (GPIO_CTRL15_PU_PD_Msk & ((value) << GPIO_CTRL15_PU_PD_Pos))
#define   GPIO_CTRL15_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL15) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL15_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL15) Pull Up Enabled  */
#define   GPIO_CTRL15_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL15) Pull Down Enabled  */
#define   GPIO_CTRL15_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL15) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL15_PU_PD_NONE              (GPIO_CTRL15_PU_PD_NONE_Val << GPIO_CTRL15_PU_PD_Pos)  /**< (GPIO_CTRL15) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL15_PU_PD_UP                (GPIO_CTRL15_PU_PD_UP_Val << GPIO_CTRL15_PU_PD_Pos)  /**< (GPIO_CTRL15) Pull Up Enabled Position  */
#define GPIO_CTRL15_PU_PD_DOWN              (GPIO_CTRL15_PU_PD_DOWN_Val << GPIO_CTRL15_PU_PD_Pos)  /**< (GPIO_CTRL15) Pull Down Enabled Position  */
#define GPIO_CTRL15_PU_PD_REPEATER          (GPIO_CTRL15_PU_PD_REPEATER_Val << GPIO_CTRL15_PU_PD_Pos)  /**< (GPIO_CTRL15) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL15_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL15) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL15_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL15_PWR_GATING_Pos)       /**< (GPIO_CTRL15) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL15_PWR_GATING(value)       (GPIO_CTRL15_PWR_GATING_Msk & ((value) << GPIO_CTRL15_PWR_GATING_Pos))
#define GPIO_CTRL15_INTR_DET_Pos            4                                              /**< (GPIO_CTRL15) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL15_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL15_INTR_DET_Pos)         /**< (GPIO_CTRL15) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL15_INTR_DET(value)         (GPIO_CTRL15_INTR_DET_Msk & ((value) << GPIO_CTRL15_INTR_DET_Pos))
#define GPIO_CTRL15_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL15) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL15_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL15_EDGE_EN_Pos)          /**< (GPIO_CTRL15) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL15_EDGE_EN                 GPIO_CTRL15_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_EDGE_EN_Msk instead */
#define GPIO_CTRL15_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL15) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL15_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL15_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL15) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL15_OUT_BUFF_TYPE           GPIO_CTRL15_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL15_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL15) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL15_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL15_GPIO_DIR_Pos)         /**< (GPIO_CTRL15) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL15_GPIO_DIR                GPIO_CTRL15_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_GPIO_DIR_Msk instead */
#define GPIO_CTRL15_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL15) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL15_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL15_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL15) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL15_GPIO_OUT_SEL            GPIO_CTRL15_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL15_POL_Pos                 11                                             /**< (GPIO_CTRL15) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL15_POL_Msk                 (_U_(0x1) << GPIO_CTRL15_POL_Pos)              /**< (GPIO_CTRL15) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL15_POL                     GPIO_CTRL15_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_POL_Msk instead */
#define GPIO_CTRL15_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL15) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL15_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL15_MUX_CTRL_Pos)         /**< (GPIO_CTRL15) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL15_MUX_CTRL(value)         (GPIO_CTRL15_MUX_CTRL_Msk & ((value) << GPIO_CTRL15_MUX_CTRL_Pos))
#define   GPIO_CTRL15_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL15) GPIO function selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL15) Signal function 0 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL15) Signal function 1 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL15) Signal function 2 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL15) Signal function 3 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL15) Signal function 4 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL15) Signal function 5 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL15) Signal function 6 selected  */
#define   GPIO_CTRL15_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL15) Signal function 7 selected  */
#define GPIO_CTRL15_MUX_CTRL_GPIO           (GPIO_CTRL15_MUX_CTRL_GPIO_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) GPIO function selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC0          (GPIO_CTRL15_MUX_CTRL_FUNC0_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 0 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC1          (GPIO_CTRL15_MUX_CTRL_FUNC1_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 1 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC2          (GPIO_CTRL15_MUX_CTRL_FUNC2_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 2 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC3          (GPIO_CTRL15_MUX_CTRL_FUNC3_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 3 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC4          (GPIO_CTRL15_MUX_CTRL_FUNC4_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 4 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC5          (GPIO_CTRL15_MUX_CTRL_FUNC5_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 5 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC6          (GPIO_CTRL15_MUX_CTRL_FUNC6_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 6 selected Position  */
#define GPIO_CTRL15_MUX_CTRL_FUNC7          (GPIO_CTRL15_MUX_CTRL_FUNC7_Val << GPIO_CTRL15_MUX_CTRL_Pos)  /**< (GPIO_CTRL15) Signal function 7 selected Position  */
#define GPIO_CTRL15_INP_DIS_Pos             15                                             /**< (GPIO_CTRL15) GPIO input disable Position */
#define GPIO_CTRL15_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL15_INP_DIS_Pos)          /**< (GPIO_CTRL15) GPIO input disable Mask */
#define GPIO_CTRL15_INP_DIS                 GPIO_CTRL15_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_INP_DIS_Msk instead */
#define GPIO_CTRL15_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL15) GPIO Alternate Data Register. Position */
#define GPIO_CTRL15_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL15_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL15) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL15_ALT_GPIO_DATA           GPIO_CTRL15_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL15_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL15) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL15_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL15_GPIO_INP_Pos)         /**< (GPIO_CTRL15) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL15_GPIO_INP                GPIO_CTRL15_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL15_GPIO_INP_Msk instead */
#define GPIO_CTRL15_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL15) Register MASK  (Use GPIO_CTRL15_Msk instead)  */
#define GPIO_CTRL15_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL15) Register Mask  */


/* -------- GPIO_CTRL16 : (GPIO Offset: 0x1c0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL16_OFFSET                  (0x1C0)                                       /**<  (GPIO_CTRL16) GPIO Pin Control Register  Offset */
#define GPIO_CTRL16_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL16) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL16_PU_PD_Pos               0                                              /**< (GPIO_CTRL16) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL16_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL16_PU_PD_Pos)            /**< (GPIO_CTRL16) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL16_PU_PD(value)            (GPIO_CTRL16_PU_PD_Msk & ((value) << GPIO_CTRL16_PU_PD_Pos))
#define   GPIO_CTRL16_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL16) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL16_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL16) Pull Up Enabled  */
#define   GPIO_CTRL16_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL16) Pull Down Enabled  */
#define   GPIO_CTRL16_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL16) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL16_PU_PD_NONE              (GPIO_CTRL16_PU_PD_NONE_Val << GPIO_CTRL16_PU_PD_Pos)  /**< (GPIO_CTRL16) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL16_PU_PD_UP                (GPIO_CTRL16_PU_PD_UP_Val << GPIO_CTRL16_PU_PD_Pos)  /**< (GPIO_CTRL16) Pull Up Enabled Position  */
#define GPIO_CTRL16_PU_PD_DOWN              (GPIO_CTRL16_PU_PD_DOWN_Val << GPIO_CTRL16_PU_PD_Pos)  /**< (GPIO_CTRL16) Pull Down Enabled Position  */
#define GPIO_CTRL16_PU_PD_REPEATER          (GPIO_CTRL16_PU_PD_REPEATER_Val << GPIO_CTRL16_PU_PD_Pos)  /**< (GPIO_CTRL16) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL16_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL16) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL16_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL16_PWR_GATING_Pos)       /**< (GPIO_CTRL16) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL16_PWR_GATING(value)       (GPIO_CTRL16_PWR_GATING_Msk & ((value) << GPIO_CTRL16_PWR_GATING_Pos))
#define GPIO_CTRL16_INTR_DET_Pos            4                                              /**< (GPIO_CTRL16) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL16_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL16_INTR_DET_Pos)         /**< (GPIO_CTRL16) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL16_INTR_DET(value)         (GPIO_CTRL16_INTR_DET_Msk & ((value) << GPIO_CTRL16_INTR_DET_Pos))
#define GPIO_CTRL16_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL16) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL16_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL16_EDGE_EN_Pos)          /**< (GPIO_CTRL16) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL16_EDGE_EN                 GPIO_CTRL16_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_EDGE_EN_Msk instead */
#define GPIO_CTRL16_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL16) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL16_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL16_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL16) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL16_OUT_BUFF_TYPE           GPIO_CTRL16_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL16_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL16) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL16_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL16_GPIO_DIR_Pos)         /**< (GPIO_CTRL16) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL16_GPIO_DIR                GPIO_CTRL16_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_GPIO_DIR_Msk instead */
#define GPIO_CTRL16_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL16) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL16_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL16_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL16) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL16_GPIO_OUT_SEL            GPIO_CTRL16_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL16_POL_Pos                 11                                             /**< (GPIO_CTRL16) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL16_POL_Msk                 (_U_(0x1) << GPIO_CTRL16_POL_Pos)              /**< (GPIO_CTRL16) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL16_POL                     GPIO_CTRL16_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_POL_Msk instead */
#define GPIO_CTRL16_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL16) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL16_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL16_MUX_CTRL_Pos)         /**< (GPIO_CTRL16) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL16_MUX_CTRL(value)         (GPIO_CTRL16_MUX_CTRL_Msk & ((value) << GPIO_CTRL16_MUX_CTRL_Pos))
#define   GPIO_CTRL16_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL16) GPIO function selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL16) Signal function 0 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL16) Signal function 1 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL16) Signal function 2 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL16) Signal function 3 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL16) Signal function 4 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL16) Signal function 5 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL16) Signal function 6 selected  */
#define   GPIO_CTRL16_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL16) Signal function 7 selected  */
#define GPIO_CTRL16_MUX_CTRL_GPIO           (GPIO_CTRL16_MUX_CTRL_GPIO_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) GPIO function selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC0          (GPIO_CTRL16_MUX_CTRL_FUNC0_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 0 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC1          (GPIO_CTRL16_MUX_CTRL_FUNC1_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 1 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC2          (GPIO_CTRL16_MUX_CTRL_FUNC2_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 2 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC3          (GPIO_CTRL16_MUX_CTRL_FUNC3_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 3 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC4          (GPIO_CTRL16_MUX_CTRL_FUNC4_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 4 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC5          (GPIO_CTRL16_MUX_CTRL_FUNC5_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 5 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC6          (GPIO_CTRL16_MUX_CTRL_FUNC6_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 6 selected Position  */
#define GPIO_CTRL16_MUX_CTRL_FUNC7          (GPIO_CTRL16_MUX_CTRL_FUNC7_Val << GPIO_CTRL16_MUX_CTRL_Pos)  /**< (GPIO_CTRL16) Signal function 7 selected Position  */
#define GPIO_CTRL16_INP_DIS_Pos             15                                             /**< (GPIO_CTRL16) GPIO input disable Position */
#define GPIO_CTRL16_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL16_INP_DIS_Pos)          /**< (GPIO_CTRL16) GPIO input disable Mask */
#define GPIO_CTRL16_INP_DIS                 GPIO_CTRL16_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_INP_DIS_Msk instead */
#define GPIO_CTRL16_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL16) GPIO Alternate Data Register. Position */
#define GPIO_CTRL16_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL16_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL16) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL16_ALT_GPIO_DATA           GPIO_CTRL16_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL16_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL16) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL16_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL16_GPIO_INP_Pos)         /**< (GPIO_CTRL16) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL16_GPIO_INP                GPIO_CTRL16_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL16_GPIO_INP_Msk instead */
#define GPIO_CTRL16_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL16) Register MASK  (Use GPIO_CTRL16_Msk instead)  */
#define GPIO_CTRL16_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL16) Register Mask  */


/* -------- GPIO_CTRL17 : (GPIO Offset: 0x1e0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL17_OFFSET                  (0x1E0)                                       /**<  (GPIO_CTRL17) GPIO Pin Control Register  Offset */
#define GPIO_CTRL17_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL17) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL17_PU_PD_Pos               0                                              /**< (GPIO_CTRL17) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL17_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL17_PU_PD_Pos)            /**< (GPIO_CTRL17) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL17_PU_PD(value)            (GPIO_CTRL17_PU_PD_Msk & ((value) << GPIO_CTRL17_PU_PD_Pos))
#define   GPIO_CTRL17_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL17) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL17_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL17) Pull Up Enabled  */
#define   GPIO_CTRL17_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL17) Pull Down Enabled  */
#define   GPIO_CTRL17_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL17) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL17_PU_PD_NONE              (GPIO_CTRL17_PU_PD_NONE_Val << GPIO_CTRL17_PU_PD_Pos)  /**< (GPIO_CTRL17) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL17_PU_PD_UP                (GPIO_CTRL17_PU_PD_UP_Val << GPIO_CTRL17_PU_PD_Pos)  /**< (GPIO_CTRL17) Pull Up Enabled Position  */
#define GPIO_CTRL17_PU_PD_DOWN              (GPIO_CTRL17_PU_PD_DOWN_Val << GPIO_CTRL17_PU_PD_Pos)  /**< (GPIO_CTRL17) Pull Down Enabled Position  */
#define GPIO_CTRL17_PU_PD_REPEATER          (GPIO_CTRL17_PU_PD_REPEATER_Val << GPIO_CTRL17_PU_PD_Pos)  /**< (GPIO_CTRL17) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL17_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL17) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL17_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL17_PWR_GATING_Pos)       /**< (GPIO_CTRL17) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL17_PWR_GATING(value)       (GPIO_CTRL17_PWR_GATING_Msk & ((value) << GPIO_CTRL17_PWR_GATING_Pos))
#define GPIO_CTRL17_INTR_DET_Pos            4                                              /**< (GPIO_CTRL17) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL17_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL17_INTR_DET_Pos)         /**< (GPIO_CTRL17) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL17_INTR_DET(value)         (GPIO_CTRL17_INTR_DET_Msk & ((value) << GPIO_CTRL17_INTR_DET_Pos))
#define GPIO_CTRL17_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL17) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL17_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL17_EDGE_EN_Pos)          /**< (GPIO_CTRL17) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL17_EDGE_EN                 GPIO_CTRL17_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_EDGE_EN_Msk instead */
#define GPIO_CTRL17_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL17) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL17_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL17_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL17) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL17_OUT_BUFF_TYPE           GPIO_CTRL17_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL17_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL17) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL17_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL17_GPIO_DIR_Pos)         /**< (GPIO_CTRL17) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL17_GPIO_DIR                GPIO_CTRL17_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_GPIO_DIR_Msk instead */
#define GPIO_CTRL17_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL17) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL17_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL17_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL17) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL17_GPIO_OUT_SEL            GPIO_CTRL17_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL17_POL_Pos                 11                                             /**< (GPIO_CTRL17) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL17_POL_Msk                 (_U_(0x1) << GPIO_CTRL17_POL_Pos)              /**< (GPIO_CTRL17) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL17_POL                     GPIO_CTRL17_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_POL_Msk instead */
#define GPIO_CTRL17_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL17) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL17_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL17_MUX_CTRL_Pos)         /**< (GPIO_CTRL17) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL17_MUX_CTRL(value)         (GPIO_CTRL17_MUX_CTRL_Msk & ((value) << GPIO_CTRL17_MUX_CTRL_Pos))
#define   GPIO_CTRL17_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL17) GPIO function selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL17) Signal function 0 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL17) Signal function 1 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL17) Signal function 2 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL17) Signal function 3 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL17) Signal function 4 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL17) Signal function 5 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL17) Signal function 6 selected  */
#define   GPIO_CTRL17_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL17) Signal function 7 selected  */
#define GPIO_CTRL17_MUX_CTRL_GPIO           (GPIO_CTRL17_MUX_CTRL_GPIO_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) GPIO function selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC0          (GPIO_CTRL17_MUX_CTRL_FUNC0_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 0 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC1          (GPIO_CTRL17_MUX_CTRL_FUNC1_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 1 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC2          (GPIO_CTRL17_MUX_CTRL_FUNC2_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 2 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC3          (GPIO_CTRL17_MUX_CTRL_FUNC3_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 3 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC4          (GPIO_CTRL17_MUX_CTRL_FUNC4_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 4 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC5          (GPIO_CTRL17_MUX_CTRL_FUNC5_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 5 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC6          (GPIO_CTRL17_MUX_CTRL_FUNC6_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 6 selected Position  */
#define GPIO_CTRL17_MUX_CTRL_FUNC7          (GPIO_CTRL17_MUX_CTRL_FUNC7_Val << GPIO_CTRL17_MUX_CTRL_Pos)  /**< (GPIO_CTRL17) Signal function 7 selected Position  */
#define GPIO_CTRL17_INP_DIS_Pos             15                                             /**< (GPIO_CTRL17) GPIO input disable Position */
#define GPIO_CTRL17_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL17_INP_DIS_Pos)          /**< (GPIO_CTRL17) GPIO input disable Mask */
#define GPIO_CTRL17_INP_DIS                 GPIO_CTRL17_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_INP_DIS_Msk instead */
#define GPIO_CTRL17_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL17) GPIO Alternate Data Register. Position */
#define GPIO_CTRL17_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL17_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL17) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL17_ALT_GPIO_DATA           GPIO_CTRL17_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL17_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL17) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL17_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL17_GPIO_INP_Pos)         /**< (GPIO_CTRL17) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL17_GPIO_INP                GPIO_CTRL17_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL17_GPIO_INP_Msk instead */
#define GPIO_CTRL17_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL17) Register MASK  (Use GPIO_CTRL17_Msk instead)  */
#define GPIO_CTRL17_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL17) Register Mask  */


/* -------- GPIO_CTRL20 : (GPIO Offset: 0x200) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL20_OFFSET                  (0x200)                                       /**<  (GPIO_CTRL20) GPIO Pin Control Register  Offset */
#define GPIO_CTRL20_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL20) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL20_PU_PD_Pos               0                                              /**< (GPIO_CTRL20) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL20_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL20_PU_PD_Pos)            /**< (GPIO_CTRL20) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL20_PU_PD(value)            (GPIO_CTRL20_PU_PD_Msk & ((value) << GPIO_CTRL20_PU_PD_Pos))
#define   GPIO_CTRL20_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL20) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL20_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL20) Pull Up Enabled  */
#define   GPIO_CTRL20_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL20) Pull Down Enabled  */
#define   GPIO_CTRL20_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL20) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL20_PU_PD_NONE              (GPIO_CTRL20_PU_PD_NONE_Val << GPIO_CTRL20_PU_PD_Pos)  /**< (GPIO_CTRL20) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL20_PU_PD_UP                (GPIO_CTRL20_PU_PD_UP_Val << GPIO_CTRL20_PU_PD_Pos)  /**< (GPIO_CTRL20) Pull Up Enabled Position  */
#define GPIO_CTRL20_PU_PD_DOWN              (GPIO_CTRL20_PU_PD_DOWN_Val << GPIO_CTRL20_PU_PD_Pos)  /**< (GPIO_CTRL20) Pull Down Enabled Position  */
#define GPIO_CTRL20_PU_PD_REPEATER          (GPIO_CTRL20_PU_PD_REPEATER_Val << GPIO_CTRL20_PU_PD_Pos)  /**< (GPIO_CTRL20) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL20_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL20) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL20_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL20_PWR_GATING_Pos)       /**< (GPIO_CTRL20) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL20_PWR_GATING(value)       (GPIO_CTRL20_PWR_GATING_Msk & ((value) << GPIO_CTRL20_PWR_GATING_Pos))
#define GPIO_CTRL20_INTR_DET_Pos            4                                              /**< (GPIO_CTRL20) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL20_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL20_INTR_DET_Pos)         /**< (GPIO_CTRL20) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL20_INTR_DET(value)         (GPIO_CTRL20_INTR_DET_Msk & ((value) << GPIO_CTRL20_INTR_DET_Pos))
#define GPIO_CTRL20_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL20) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL20_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL20_EDGE_EN_Pos)          /**< (GPIO_CTRL20) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL20_EDGE_EN                 GPIO_CTRL20_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_EDGE_EN_Msk instead */
#define GPIO_CTRL20_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL20) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL20_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL20_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL20) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL20_OUT_BUFF_TYPE           GPIO_CTRL20_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL20_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL20) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL20_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL20_GPIO_DIR_Pos)         /**< (GPIO_CTRL20) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL20_GPIO_DIR                GPIO_CTRL20_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_GPIO_DIR_Msk instead */
#define GPIO_CTRL20_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL20) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL20_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL20_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL20) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL20_GPIO_OUT_SEL            GPIO_CTRL20_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL20_POL_Pos                 11                                             /**< (GPIO_CTRL20) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL20_POL_Msk                 (_U_(0x1) << GPIO_CTRL20_POL_Pos)              /**< (GPIO_CTRL20) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL20_POL                     GPIO_CTRL20_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_POL_Msk instead */
#define GPIO_CTRL20_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL20) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL20_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL20_MUX_CTRL_Pos)         /**< (GPIO_CTRL20) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL20_MUX_CTRL(value)         (GPIO_CTRL20_MUX_CTRL_Msk & ((value) << GPIO_CTRL20_MUX_CTRL_Pos))
#define   GPIO_CTRL20_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL20) GPIO function selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL20) Signal function 0 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL20) Signal function 1 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL20) Signal function 2 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL20) Signal function 3 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL20) Signal function 4 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL20) Signal function 5 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL20) Signal function 6 selected  */
#define   GPIO_CTRL20_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL20) Signal function 7 selected  */
#define GPIO_CTRL20_MUX_CTRL_GPIO           (GPIO_CTRL20_MUX_CTRL_GPIO_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) GPIO function selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC0          (GPIO_CTRL20_MUX_CTRL_FUNC0_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 0 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC1          (GPIO_CTRL20_MUX_CTRL_FUNC1_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 1 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC2          (GPIO_CTRL20_MUX_CTRL_FUNC2_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 2 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC3          (GPIO_CTRL20_MUX_CTRL_FUNC3_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 3 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC4          (GPIO_CTRL20_MUX_CTRL_FUNC4_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 4 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC5          (GPIO_CTRL20_MUX_CTRL_FUNC5_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 5 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC6          (GPIO_CTRL20_MUX_CTRL_FUNC6_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 6 selected Position  */
#define GPIO_CTRL20_MUX_CTRL_FUNC7          (GPIO_CTRL20_MUX_CTRL_FUNC7_Val << GPIO_CTRL20_MUX_CTRL_Pos)  /**< (GPIO_CTRL20) Signal function 7 selected Position  */
#define GPIO_CTRL20_INP_DIS_Pos             15                                             /**< (GPIO_CTRL20) GPIO input disable Position */
#define GPIO_CTRL20_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL20_INP_DIS_Pos)          /**< (GPIO_CTRL20) GPIO input disable Mask */
#define GPIO_CTRL20_INP_DIS                 GPIO_CTRL20_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_INP_DIS_Msk instead */
#define GPIO_CTRL20_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL20) GPIO Alternate Data Register. Position */
#define GPIO_CTRL20_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL20_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL20) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL20_ALT_GPIO_DATA           GPIO_CTRL20_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL20_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL20) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL20_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL20_GPIO_INP_Pos)         /**< (GPIO_CTRL20) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL20_GPIO_INP                GPIO_CTRL20_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL20_GPIO_INP_Msk instead */
#define GPIO_CTRL20_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL20) Register MASK  (Use GPIO_CTRL20_Msk instead)  */
#define GPIO_CTRL20_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL20) Register Mask  */


/* -------- GPIO_CTRL21 : (GPIO Offset: 0x220) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL21_OFFSET                  (0x220)                                       /**<  (GPIO_CTRL21) GPIO Pin Control Register  Offset */
#define GPIO_CTRL21_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL21) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL21_PU_PD_Pos               0                                              /**< (GPIO_CTRL21) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL21_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL21_PU_PD_Pos)            /**< (GPIO_CTRL21) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL21_PU_PD(value)            (GPIO_CTRL21_PU_PD_Msk & ((value) << GPIO_CTRL21_PU_PD_Pos))
#define   GPIO_CTRL21_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL21) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL21_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL21) Pull Up Enabled  */
#define   GPIO_CTRL21_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL21) Pull Down Enabled  */
#define   GPIO_CTRL21_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL21) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL21_PU_PD_NONE              (GPIO_CTRL21_PU_PD_NONE_Val << GPIO_CTRL21_PU_PD_Pos)  /**< (GPIO_CTRL21) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL21_PU_PD_UP                (GPIO_CTRL21_PU_PD_UP_Val << GPIO_CTRL21_PU_PD_Pos)  /**< (GPIO_CTRL21) Pull Up Enabled Position  */
#define GPIO_CTRL21_PU_PD_DOWN              (GPIO_CTRL21_PU_PD_DOWN_Val << GPIO_CTRL21_PU_PD_Pos)  /**< (GPIO_CTRL21) Pull Down Enabled Position  */
#define GPIO_CTRL21_PU_PD_REPEATER          (GPIO_CTRL21_PU_PD_REPEATER_Val << GPIO_CTRL21_PU_PD_Pos)  /**< (GPIO_CTRL21) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL21_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL21) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL21_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL21_PWR_GATING_Pos)       /**< (GPIO_CTRL21) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL21_PWR_GATING(value)       (GPIO_CTRL21_PWR_GATING_Msk & ((value) << GPIO_CTRL21_PWR_GATING_Pos))
#define GPIO_CTRL21_INTR_DET_Pos            4                                              /**< (GPIO_CTRL21) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL21_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL21_INTR_DET_Pos)         /**< (GPIO_CTRL21) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL21_INTR_DET(value)         (GPIO_CTRL21_INTR_DET_Msk & ((value) << GPIO_CTRL21_INTR_DET_Pos))
#define GPIO_CTRL21_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL21) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL21_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL21_EDGE_EN_Pos)          /**< (GPIO_CTRL21) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL21_EDGE_EN                 GPIO_CTRL21_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_EDGE_EN_Msk instead */
#define GPIO_CTRL21_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL21) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL21_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL21_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL21) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL21_OUT_BUFF_TYPE           GPIO_CTRL21_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL21_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL21) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL21_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL21_GPIO_DIR_Pos)         /**< (GPIO_CTRL21) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL21_GPIO_DIR                GPIO_CTRL21_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_GPIO_DIR_Msk instead */
#define GPIO_CTRL21_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL21) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL21_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL21_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL21) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL21_GPIO_OUT_SEL            GPIO_CTRL21_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL21_POL_Pos                 11                                             /**< (GPIO_CTRL21) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL21_POL_Msk                 (_U_(0x1) << GPIO_CTRL21_POL_Pos)              /**< (GPIO_CTRL21) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL21_POL                     GPIO_CTRL21_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_POL_Msk instead */
#define GPIO_CTRL21_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL21) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL21_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL21_MUX_CTRL_Pos)         /**< (GPIO_CTRL21) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL21_MUX_CTRL(value)         (GPIO_CTRL21_MUX_CTRL_Msk & ((value) << GPIO_CTRL21_MUX_CTRL_Pos))
#define   GPIO_CTRL21_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL21) GPIO function selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL21) Signal function 0 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL21) Signal function 1 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL21) Signal function 2 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL21) Signal function 3 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL21) Signal function 4 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL21) Signal function 5 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL21) Signal function 6 selected  */
#define   GPIO_CTRL21_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL21) Signal function 7 selected  */
#define GPIO_CTRL21_MUX_CTRL_GPIO           (GPIO_CTRL21_MUX_CTRL_GPIO_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) GPIO function selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC0          (GPIO_CTRL21_MUX_CTRL_FUNC0_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 0 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC1          (GPIO_CTRL21_MUX_CTRL_FUNC1_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 1 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC2          (GPIO_CTRL21_MUX_CTRL_FUNC2_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 2 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC3          (GPIO_CTRL21_MUX_CTRL_FUNC3_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 3 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC4          (GPIO_CTRL21_MUX_CTRL_FUNC4_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 4 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC5          (GPIO_CTRL21_MUX_CTRL_FUNC5_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 5 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC6          (GPIO_CTRL21_MUX_CTRL_FUNC6_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 6 selected Position  */
#define GPIO_CTRL21_MUX_CTRL_FUNC7          (GPIO_CTRL21_MUX_CTRL_FUNC7_Val << GPIO_CTRL21_MUX_CTRL_Pos)  /**< (GPIO_CTRL21) Signal function 7 selected Position  */
#define GPIO_CTRL21_INP_DIS_Pos             15                                             /**< (GPIO_CTRL21) GPIO input disable Position */
#define GPIO_CTRL21_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL21_INP_DIS_Pos)          /**< (GPIO_CTRL21) GPIO input disable Mask */
#define GPIO_CTRL21_INP_DIS                 GPIO_CTRL21_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_INP_DIS_Msk instead */
#define GPIO_CTRL21_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL21) GPIO Alternate Data Register. Position */
#define GPIO_CTRL21_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL21_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL21) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL21_ALT_GPIO_DATA           GPIO_CTRL21_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL21_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL21) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL21_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL21_GPIO_INP_Pos)         /**< (GPIO_CTRL21) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL21_GPIO_INP                GPIO_CTRL21_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL21_GPIO_INP_Msk instead */
#define GPIO_CTRL21_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL21) Register MASK  (Use GPIO_CTRL21_Msk instead)  */
#define GPIO_CTRL21_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL21) Register Mask  */


/* -------- GPIO_CTRL22 : (GPIO Offset: 0x240) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL22_OFFSET                  (0x240)                                       /**<  (GPIO_CTRL22) GPIO Pin Control Register  Offset */
#define GPIO_CTRL22_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL22) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL22_PU_PD_Pos               0                                              /**< (GPIO_CTRL22) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL22_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL22_PU_PD_Pos)            /**< (GPIO_CTRL22) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL22_PU_PD(value)            (GPIO_CTRL22_PU_PD_Msk & ((value) << GPIO_CTRL22_PU_PD_Pos))
#define   GPIO_CTRL22_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL22) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL22_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL22) Pull Up Enabled  */
#define   GPIO_CTRL22_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL22) Pull Down Enabled  */
#define   GPIO_CTRL22_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL22) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL22_PU_PD_NONE              (GPIO_CTRL22_PU_PD_NONE_Val << GPIO_CTRL22_PU_PD_Pos)  /**< (GPIO_CTRL22) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL22_PU_PD_UP                (GPIO_CTRL22_PU_PD_UP_Val << GPIO_CTRL22_PU_PD_Pos)  /**< (GPIO_CTRL22) Pull Up Enabled Position  */
#define GPIO_CTRL22_PU_PD_DOWN              (GPIO_CTRL22_PU_PD_DOWN_Val << GPIO_CTRL22_PU_PD_Pos)  /**< (GPIO_CTRL22) Pull Down Enabled Position  */
#define GPIO_CTRL22_PU_PD_REPEATER          (GPIO_CTRL22_PU_PD_REPEATER_Val << GPIO_CTRL22_PU_PD_Pos)  /**< (GPIO_CTRL22) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL22_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL22) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL22_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL22_PWR_GATING_Pos)       /**< (GPIO_CTRL22) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL22_PWR_GATING(value)       (GPIO_CTRL22_PWR_GATING_Msk & ((value) << GPIO_CTRL22_PWR_GATING_Pos))
#define GPIO_CTRL22_INTR_DET_Pos            4                                              /**< (GPIO_CTRL22) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL22_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL22_INTR_DET_Pos)         /**< (GPIO_CTRL22) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL22_INTR_DET(value)         (GPIO_CTRL22_INTR_DET_Msk & ((value) << GPIO_CTRL22_INTR_DET_Pos))
#define GPIO_CTRL22_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL22) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL22_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL22_EDGE_EN_Pos)          /**< (GPIO_CTRL22) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL22_EDGE_EN                 GPIO_CTRL22_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_EDGE_EN_Msk instead */
#define GPIO_CTRL22_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL22) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL22_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL22_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL22) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL22_OUT_BUFF_TYPE           GPIO_CTRL22_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL22_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL22) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL22_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL22_GPIO_DIR_Pos)         /**< (GPIO_CTRL22) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL22_GPIO_DIR                GPIO_CTRL22_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_GPIO_DIR_Msk instead */
#define GPIO_CTRL22_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL22) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL22_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL22_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL22) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL22_GPIO_OUT_SEL            GPIO_CTRL22_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL22_POL_Pos                 11                                             /**< (GPIO_CTRL22) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL22_POL_Msk                 (_U_(0x1) << GPIO_CTRL22_POL_Pos)              /**< (GPIO_CTRL22) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL22_POL                     GPIO_CTRL22_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_POL_Msk instead */
#define GPIO_CTRL22_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL22) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL22_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL22_MUX_CTRL_Pos)         /**< (GPIO_CTRL22) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL22_MUX_CTRL(value)         (GPIO_CTRL22_MUX_CTRL_Msk & ((value) << GPIO_CTRL22_MUX_CTRL_Pos))
#define   GPIO_CTRL22_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL22) GPIO function selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL22) Signal function 0 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL22) Signal function 1 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL22) Signal function 2 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL22) Signal function 3 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL22) Signal function 4 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL22) Signal function 5 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL22) Signal function 6 selected  */
#define   GPIO_CTRL22_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL22) Signal function 7 selected  */
#define GPIO_CTRL22_MUX_CTRL_GPIO           (GPIO_CTRL22_MUX_CTRL_GPIO_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) GPIO function selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC0          (GPIO_CTRL22_MUX_CTRL_FUNC0_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 0 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC1          (GPIO_CTRL22_MUX_CTRL_FUNC1_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 1 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC2          (GPIO_CTRL22_MUX_CTRL_FUNC2_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 2 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC3          (GPIO_CTRL22_MUX_CTRL_FUNC3_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 3 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC4          (GPIO_CTRL22_MUX_CTRL_FUNC4_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 4 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC5          (GPIO_CTRL22_MUX_CTRL_FUNC5_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 5 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC6          (GPIO_CTRL22_MUX_CTRL_FUNC6_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 6 selected Position  */
#define GPIO_CTRL22_MUX_CTRL_FUNC7          (GPIO_CTRL22_MUX_CTRL_FUNC7_Val << GPIO_CTRL22_MUX_CTRL_Pos)  /**< (GPIO_CTRL22) Signal function 7 selected Position  */
#define GPIO_CTRL22_INP_DIS_Pos             15                                             /**< (GPIO_CTRL22) GPIO input disable Position */
#define GPIO_CTRL22_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL22_INP_DIS_Pos)          /**< (GPIO_CTRL22) GPIO input disable Mask */
#define GPIO_CTRL22_INP_DIS                 GPIO_CTRL22_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_INP_DIS_Msk instead */
#define GPIO_CTRL22_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL22) GPIO Alternate Data Register. Position */
#define GPIO_CTRL22_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL22_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL22) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL22_ALT_GPIO_DATA           GPIO_CTRL22_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL22_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL22) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL22_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL22_GPIO_INP_Pos)         /**< (GPIO_CTRL22) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL22_GPIO_INP                GPIO_CTRL22_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL22_GPIO_INP_Msk instead */
#define GPIO_CTRL22_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL22) Register MASK  (Use GPIO_CTRL22_Msk instead)  */
#define GPIO_CTRL22_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL22) Register Mask  */


/* -------- GPIO_CTRL23 : (GPIO Offset: 0x260) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL23_OFFSET                  (0x260)                                       /**<  (GPIO_CTRL23) GPIO Pin Control Register  Offset */
#define GPIO_CTRL23_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL23) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL23_PU_PD_Pos               0                                              /**< (GPIO_CTRL23) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL23_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL23_PU_PD_Pos)            /**< (GPIO_CTRL23) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL23_PU_PD(value)            (GPIO_CTRL23_PU_PD_Msk & ((value) << GPIO_CTRL23_PU_PD_Pos))
#define   GPIO_CTRL23_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL23) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL23_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL23) Pull Up Enabled  */
#define   GPIO_CTRL23_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL23) Pull Down Enabled  */
#define   GPIO_CTRL23_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL23) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL23_PU_PD_NONE              (GPIO_CTRL23_PU_PD_NONE_Val << GPIO_CTRL23_PU_PD_Pos)  /**< (GPIO_CTRL23) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL23_PU_PD_UP                (GPIO_CTRL23_PU_PD_UP_Val << GPIO_CTRL23_PU_PD_Pos)  /**< (GPIO_CTRL23) Pull Up Enabled Position  */
#define GPIO_CTRL23_PU_PD_DOWN              (GPIO_CTRL23_PU_PD_DOWN_Val << GPIO_CTRL23_PU_PD_Pos)  /**< (GPIO_CTRL23) Pull Down Enabled Position  */
#define GPIO_CTRL23_PU_PD_REPEATER          (GPIO_CTRL23_PU_PD_REPEATER_Val << GPIO_CTRL23_PU_PD_Pos)  /**< (GPIO_CTRL23) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL23_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL23) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL23_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL23_PWR_GATING_Pos)       /**< (GPIO_CTRL23) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL23_PWR_GATING(value)       (GPIO_CTRL23_PWR_GATING_Msk & ((value) << GPIO_CTRL23_PWR_GATING_Pos))
#define GPIO_CTRL23_INTR_DET_Pos            4                                              /**< (GPIO_CTRL23) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL23_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL23_INTR_DET_Pos)         /**< (GPIO_CTRL23) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL23_INTR_DET(value)         (GPIO_CTRL23_INTR_DET_Msk & ((value) << GPIO_CTRL23_INTR_DET_Pos))
#define GPIO_CTRL23_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL23) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL23_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL23_EDGE_EN_Pos)          /**< (GPIO_CTRL23) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL23_EDGE_EN                 GPIO_CTRL23_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_EDGE_EN_Msk instead */
#define GPIO_CTRL23_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL23) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL23_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL23_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL23) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL23_OUT_BUFF_TYPE           GPIO_CTRL23_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL23_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL23) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL23_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL23_GPIO_DIR_Pos)         /**< (GPIO_CTRL23) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL23_GPIO_DIR                GPIO_CTRL23_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_GPIO_DIR_Msk instead */
#define GPIO_CTRL23_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL23) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL23_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL23_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL23) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL23_GPIO_OUT_SEL            GPIO_CTRL23_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL23_POL_Pos                 11                                             /**< (GPIO_CTRL23) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL23_POL_Msk                 (_U_(0x1) << GPIO_CTRL23_POL_Pos)              /**< (GPIO_CTRL23) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL23_POL                     GPIO_CTRL23_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_POL_Msk instead */
#define GPIO_CTRL23_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL23) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL23_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL23_MUX_CTRL_Pos)         /**< (GPIO_CTRL23) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL23_MUX_CTRL(value)         (GPIO_CTRL23_MUX_CTRL_Msk & ((value) << GPIO_CTRL23_MUX_CTRL_Pos))
#define   GPIO_CTRL23_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL23) GPIO function selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL23) Signal function 0 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL23) Signal function 1 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL23) Signal function 2 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL23) Signal function 3 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL23) Signal function 4 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL23) Signal function 5 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL23) Signal function 6 selected  */
#define   GPIO_CTRL23_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL23) Signal function 7 selected  */
#define GPIO_CTRL23_MUX_CTRL_GPIO           (GPIO_CTRL23_MUX_CTRL_GPIO_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) GPIO function selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC0          (GPIO_CTRL23_MUX_CTRL_FUNC0_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 0 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC1          (GPIO_CTRL23_MUX_CTRL_FUNC1_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 1 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC2          (GPIO_CTRL23_MUX_CTRL_FUNC2_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 2 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC3          (GPIO_CTRL23_MUX_CTRL_FUNC3_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 3 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC4          (GPIO_CTRL23_MUX_CTRL_FUNC4_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 4 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC5          (GPIO_CTRL23_MUX_CTRL_FUNC5_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 5 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC6          (GPIO_CTRL23_MUX_CTRL_FUNC6_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 6 selected Position  */
#define GPIO_CTRL23_MUX_CTRL_FUNC7          (GPIO_CTRL23_MUX_CTRL_FUNC7_Val << GPIO_CTRL23_MUX_CTRL_Pos)  /**< (GPIO_CTRL23) Signal function 7 selected Position  */
#define GPIO_CTRL23_INP_DIS_Pos             15                                             /**< (GPIO_CTRL23) GPIO input disable Position */
#define GPIO_CTRL23_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL23_INP_DIS_Pos)          /**< (GPIO_CTRL23) GPIO input disable Mask */
#define GPIO_CTRL23_INP_DIS                 GPIO_CTRL23_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_INP_DIS_Msk instead */
#define GPIO_CTRL23_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL23) GPIO Alternate Data Register. Position */
#define GPIO_CTRL23_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL23_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL23) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL23_ALT_GPIO_DATA           GPIO_CTRL23_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL23_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL23) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL23_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL23_GPIO_INP_Pos)         /**< (GPIO_CTRL23) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL23_GPIO_INP                GPIO_CTRL23_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL23_GPIO_INP_Msk instead */
#define GPIO_CTRL23_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL23) Register MASK  (Use GPIO_CTRL23_Msk instead)  */
#define GPIO_CTRL23_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL23) Register Mask  */


/* -------- GPIO_CTRL24 : (GPIO Offset: 0x280) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL24_OFFSET                  (0x280)                                       /**<  (GPIO_CTRL24) GPIO Pin Control Register  Offset */
#define GPIO_CTRL24_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL24) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL24_PU_PD_Pos               0                                              /**< (GPIO_CTRL24) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL24_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL24_PU_PD_Pos)            /**< (GPIO_CTRL24) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL24_PU_PD(value)            (GPIO_CTRL24_PU_PD_Msk & ((value) << GPIO_CTRL24_PU_PD_Pos))
#define   GPIO_CTRL24_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL24) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL24_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL24) Pull Up Enabled  */
#define   GPIO_CTRL24_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL24) Pull Down Enabled  */
#define   GPIO_CTRL24_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL24) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL24_PU_PD_NONE              (GPIO_CTRL24_PU_PD_NONE_Val << GPIO_CTRL24_PU_PD_Pos)  /**< (GPIO_CTRL24) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL24_PU_PD_UP                (GPIO_CTRL24_PU_PD_UP_Val << GPIO_CTRL24_PU_PD_Pos)  /**< (GPIO_CTRL24) Pull Up Enabled Position  */
#define GPIO_CTRL24_PU_PD_DOWN              (GPIO_CTRL24_PU_PD_DOWN_Val << GPIO_CTRL24_PU_PD_Pos)  /**< (GPIO_CTRL24) Pull Down Enabled Position  */
#define GPIO_CTRL24_PU_PD_REPEATER          (GPIO_CTRL24_PU_PD_REPEATER_Val << GPIO_CTRL24_PU_PD_Pos)  /**< (GPIO_CTRL24) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL24_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL24) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL24_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL24_PWR_GATING_Pos)       /**< (GPIO_CTRL24) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL24_PWR_GATING(value)       (GPIO_CTRL24_PWR_GATING_Msk & ((value) << GPIO_CTRL24_PWR_GATING_Pos))
#define GPIO_CTRL24_INTR_DET_Pos            4                                              /**< (GPIO_CTRL24) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL24_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL24_INTR_DET_Pos)         /**< (GPIO_CTRL24) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL24_INTR_DET(value)         (GPIO_CTRL24_INTR_DET_Msk & ((value) << GPIO_CTRL24_INTR_DET_Pos))
#define GPIO_CTRL24_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL24) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL24_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL24_EDGE_EN_Pos)          /**< (GPIO_CTRL24) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL24_EDGE_EN                 GPIO_CTRL24_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_EDGE_EN_Msk instead */
#define GPIO_CTRL24_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL24) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL24_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL24_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL24) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL24_OUT_BUFF_TYPE           GPIO_CTRL24_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL24_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL24) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL24_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL24_GPIO_DIR_Pos)         /**< (GPIO_CTRL24) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL24_GPIO_DIR                GPIO_CTRL24_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_GPIO_DIR_Msk instead */
#define GPIO_CTRL24_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL24) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL24_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL24_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL24) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL24_GPIO_OUT_SEL            GPIO_CTRL24_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL24_POL_Pos                 11                                             /**< (GPIO_CTRL24) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL24_POL_Msk                 (_U_(0x1) << GPIO_CTRL24_POL_Pos)              /**< (GPIO_CTRL24) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL24_POL                     GPIO_CTRL24_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_POL_Msk instead */
#define GPIO_CTRL24_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL24) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL24_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL24_MUX_CTRL_Pos)         /**< (GPIO_CTRL24) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL24_MUX_CTRL(value)         (GPIO_CTRL24_MUX_CTRL_Msk & ((value) << GPIO_CTRL24_MUX_CTRL_Pos))
#define   GPIO_CTRL24_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL24) GPIO function selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL24) Signal function 0 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL24) Signal function 1 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL24) Signal function 2 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL24) Signal function 3 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL24) Signal function 4 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL24) Signal function 5 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL24) Signal function 6 selected  */
#define   GPIO_CTRL24_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL24) Signal function 7 selected  */
#define GPIO_CTRL24_MUX_CTRL_GPIO           (GPIO_CTRL24_MUX_CTRL_GPIO_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) GPIO function selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC0          (GPIO_CTRL24_MUX_CTRL_FUNC0_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 0 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC1          (GPIO_CTRL24_MUX_CTRL_FUNC1_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 1 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC2          (GPIO_CTRL24_MUX_CTRL_FUNC2_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 2 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC3          (GPIO_CTRL24_MUX_CTRL_FUNC3_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 3 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC4          (GPIO_CTRL24_MUX_CTRL_FUNC4_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 4 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC5          (GPIO_CTRL24_MUX_CTRL_FUNC5_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 5 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC6          (GPIO_CTRL24_MUX_CTRL_FUNC6_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 6 selected Position  */
#define GPIO_CTRL24_MUX_CTRL_FUNC7          (GPIO_CTRL24_MUX_CTRL_FUNC7_Val << GPIO_CTRL24_MUX_CTRL_Pos)  /**< (GPIO_CTRL24) Signal function 7 selected Position  */
#define GPIO_CTRL24_INP_DIS_Pos             15                                             /**< (GPIO_CTRL24) GPIO input disable Position */
#define GPIO_CTRL24_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL24_INP_DIS_Pos)          /**< (GPIO_CTRL24) GPIO input disable Mask */
#define GPIO_CTRL24_INP_DIS                 GPIO_CTRL24_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_INP_DIS_Msk instead */
#define GPIO_CTRL24_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL24) GPIO Alternate Data Register. Position */
#define GPIO_CTRL24_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL24_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL24) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL24_ALT_GPIO_DATA           GPIO_CTRL24_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL24_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL24) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL24_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL24_GPIO_INP_Pos)         /**< (GPIO_CTRL24) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL24_GPIO_INP                GPIO_CTRL24_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL24_GPIO_INP_Msk instead */
#define GPIO_CTRL24_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL24) Register MASK  (Use GPIO_CTRL24_Msk instead)  */
#define GPIO_CTRL24_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL24) Register Mask  */


/* -------- GPIO_CTRL25 : (GPIO Offset: 0x2a0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL25_OFFSET                  (0x2A0)                                       /**<  (GPIO_CTRL25) GPIO Pin Control Register  Offset */
#define GPIO_CTRL25_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL25) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL25_PU_PD_Pos               0                                              /**< (GPIO_CTRL25) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL25_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL25_PU_PD_Pos)            /**< (GPIO_CTRL25) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL25_PU_PD(value)            (GPIO_CTRL25_PU_PD_Msk & ((value) << GPIO_CTRL25_PU_PD_Pos))
#define   GPIO_CTRL25_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL25) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL25_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL25) Pull Up Enabled  */
#define   GPIO_CTRL25_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL25) Pull Down Enabled  */
#define   GPIO_CTRL25_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL25) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL25_PU_PD_NONE              (GPIO_CTRL25_PU_PD_NONE_Val << GPIO_CTRL25_PU_PD_Pos)  /**< (GPIO_CTRL25) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL25_PU_PD_UP                (GPIO_CTRL25_PU_PD_UP_Val << GPIO_CTRL25_PU_PD_Pos)  /**< (GPIO_CTRL25) Pull Up Enabled Position  */
#define GPIO_CTRL25_PU_PD_DOWN              (GPIO_CTRL25_PU_PD_DOWN_Val << GPIO_CTRL25_PU_PD_Pos)  /**< (GPIO_CTRL25) Pull Down Enabled Position  */
#define GPIO_CTRL25_PU_PD_REPEATER          (GPIO_CTRL25_PU_PD_REPEATER_Val << GPIO_CTRL25_PU_PD_Pos)  /**< (GPIO_CTRL25) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL25_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL25) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL25_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL25_PWR_GATING_Pos)       /**< (GPIO_CTRL25) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL25_PWR_GATING(value)       (GPIO_CTRL25_PWR_GATING_Msk & ((value) << GPIO_CTRL25_PWR_GATING_Pos))
#define GPIO_CTRL25_INTR_DET_Pos            4                                              /**< (GPIO_CTRL25) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL25_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL25_INTR_DET_Pos)         /**< (GPIO_CTRL25) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL25_INTR_DET(value)         (GPIO_CTRL25_INTR_DET_Msk & ((value) << GPIO_CTRL25_INTR_DET_Pos))
#define GPIO_CTRL25_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL25) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL25_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL25_EDGE_EN_Pos)          /**< (GPIO_CTRL25) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL25_EDGE_EN                 GPIO_CTRL25_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_EDGE_EN_Msk instead */
#define GPIO_CTRL25_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL25) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL25_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL25_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL25) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL25_OUT_BUFF_TYPE           GPIO_CTRL25_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL25_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL25) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL25_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL25_GPIO_DIR_Pos)         /**< (GPIO_CTRL25) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL25_GPIO_DIR                GPIO_CTRL25_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_GPIO_DIR_Msk instead */
#define GPIO_CTRL25_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL25) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL25_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL25_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL25) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL25_GPIO_OUT_SEL            GPIO_CTRL25_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL25_POL_Pos                 11                                             /**< (GPIO_CTRL25) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL25_POL_Msk                 (_U_(0x1) << GPIO_CTRL25_POL_Pos)              /**< (GPIO_CTRL25) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL25_POL                     GPIO_CTRL25_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_POL_Msk instead */
#define GPIO_CTRL25_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL25) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL25_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL25_MUX_CTRL_Pos)         /**< (GPIO_CTRL25) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL25_MUX_CTRL(value)         (GPIO_CTRL25_MUX_CTRL_Msk & ((value) << GPIO_CTRL25_MUX_CTRL_Pos))
#define   GPIO_CTRL25_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL25) GPIO function selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL25) Signal function 0 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL25) Signal function 1 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL25) Signal function 2 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL25) Signal function 3 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL25) Signal function 4 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL25) Signal function 5 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL25) Signal function 6 selected  */
#define   GPIO_CTRL25_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL25) Signal function 7 selected  */
#define GPIO_CTRL25_MUX_CTRL_GPIO           (GPIO_CTRL25_MUX_CTRL_GPIO_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) GPIO function selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC0          (GPIO_CTRL25_MUX_CTRL_FUNC0_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 0 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC1          (GPIO_CTRL25_MUX_CTRL_FUNC1_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 1 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC2          (GPIO_CTRL25_MUX_CTRL_FUNC2_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 2 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC3          (GPIO_CTRL25_MUX_CTRL_FUNC3_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 3 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC4          (GPIO_CTRL25_MUX_CTRL_FUNC4_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 4 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC5          (GPIO_CTRL25_MUX_CTRL_FUNC5_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 5 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC6          (GPIO_CTRL25_MUX_CTRL_FUNC6_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 6 selected Position  */
#define GPIO_CTRL25_MUX_CTRL_FUNC7          (GPIO_CTRL25_MUX_CTRL_FUNC7_Val << GPIO_CTRL25_MUX_CTRL_Pos)  /**< (GPIO_CTRL25) Signal function 7 selected Position  */
#define GPIO_CTRL25_INP_DIS_Pos             15                                             /**< (GPIO_CTRL25) GPIO input disable Position */
#define GPIO_CTRL25_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL25_INP_DIS_Pos)          /**< (GPIO_CTRL25) GPIO input disable Mask */
#define GPIO_CTRL25_INP_DIS                 GPIO_CTRL25_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_INP_DIS_Msk instead */
#define GPIO_CTRL25_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL25) GPIO Alternate Data Register. Position */
#define GPIO_CTRL25_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL25_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL25) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL25_ALT_GPIO_DATA           GPIO_CTRL25_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL25_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL25) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL25_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL25_GPIO_INP_Pos)         /**< (GPIO_CTRL25) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL25_GPIO_INP                GPIO_CTRL25_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL25_GPIO_INP_Msk instead */
#define GPIO_CTRL25_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL25) Register MASK  (Use GPIO_CTRL25_Msk instead)  */
#define GPIO_CTRL25_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL25) Register Mask  */


/* -------- GPIO_CTRL26 : (GPIO Offset: 0x2c0) (R/W 32) GPIO Pin Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PU_PD:2;                   /**< bit:   0..1  These bits are used to enable an internal pull-up or pull-down resistor. */
    uint32_t PWR_GATING:2;              /**< bit:   2..3  The GPIO pin will be tristated when the selected power well is off. */
    uint32_t INTR_DET:3;                /**< bit:   4..6  Determines the interrupt capability of the GPIO input. */
    uint32_t EDGE_EN:1;                 /**< bit:      7  Determines the interrupt capability of the GPIO input. */
    uint32_t OUT_BUFF_TYPE:1;           /**< bit:      8  0 = Push-Pull, 1 = Open Drain            */
    uint32_t GPIO_DIR:1;                /**< bit:      9  Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output */
    uint32_t GPIO_OUT_SEL:1;            /**< bit:     10  GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. */
    uint32_t POL:1;                     /**< bit:     11  1=Inverted; 0=Non-inverted               */
    uint32_t MUX_CTRL:3;                /**< bit: 12..14  000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. */
    uint32_t INP_DIS:1;                 /**< bit:     15  GPIO input disable                       */
    uint32_t ALT_GPIO_DATA:1;           /**< bit:     16  GPIO Alternate Data Register.            */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t GPIO_INP:1;                /**< bit:     24  GPIO input from pin, independent of the Mux selection for the pin or the Direction. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL26_OFFSET                  (0x2C0)                                       /**<  (GPIO_CTRL26) GPIO Pin Control Register  Offset */
#define GPIO_CTRL26_RESETVALUE              _U_(0x8040)                                   /**<  (GPIO_CTRL26) GPIO Pin Control Register  Reset Value */

#define GPIO_CTRL26_PU_PD_Pos               0                                              /**< (GPIO_CTRL26) These bits are used to enable an internal pull-up or pull-down resistor. Position */
#define GPIO_CTRL26_PU_PD_Msk               (_U_(0x3) << GPIO_CTRL26_PU_PD_Pos)            /**< (GPIO_CTRL26) These bits are used to enable an internal pull-up or pull-down resistor. Mask */
#define GPIO_CTRL26_PU_PD(value)            (GPIO_CTRL26_PU_PD_Msk & ((value) << GPIO_CTRL26_PU_PD_Pos))
#define   GPIO_CTRL26_PU_PD_NONE_Val        _U_(0x0)                                       /**< (GPIO_CTRL26) None. Pin tristates when no active driver is present on the pin.  */
#define   GPIO_CTRL26_PU_PD_UP_Val          _U_(0x1)                                       /**< (GPIO_CTRL26) Pull Up Enabled  */
#define   GPIO_CTRL26_PU_PD_DOWN_Val        _U_(0x2)                                       /**< (GPIO_CTRL26) Pull Down Enabled  */
#define   GPIO_CTRL26_PU_PD_REPEATER_Val    _U_(0x3)                                       /**< (GPIO_CTRL26) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin.  */
#define GPIO_CTRL26_PU_PD_NONE              (GPIO_CTRL26_PU_PD_NONE_Val << GPIO_CTRL26_PU_PD_Pos)  /**< (GPIO_CTRL26) None. Pin tristates when no active driver is present on the pin. Position  */
#define GPIO_CTRL26_PU_PD_UP                (GPIO_CTRL26_PU_PD_UP_Val << GPIO_CTRL26_PU_PD_Pos)  /**< (GPIO_CTRL26) Pull Up Enabled Position  */
#define GPIO_CTRL26_PU_PD_DOWN              (GPIO_CTRL26_PU_PD_DOWN_Val << GPIO_CTRL26_PU_PD_Pos)  /**< (GPIO_CTRL26) Pull Down Enabled Position  */
#define GPIO_CTRL26_PU_PD_REPEATER          (GPIO_CTRL26_PU_PD_REPEATER_Val << GPIO_CTRL26_PU_PD_Pos)  /**< (GPIO_CTRL26) Repeater mode. Pin is kept at previous voltage level when no active driver is present on the pin. Position  */
#define GPIO_CTRL26_PWR_GATING_Pos          2                                              /**< (GPIO_CTRL26) The GPIO pin will be tristated when the selected power well is off. Position */
#define GPIO_CTRL26_PWR_GATING_Msk          (_U_(0x3) << GPIO_CTRL26_PWR_GATING_Pos)       /**< (GPIO_CTRL26) The GPIO pin will be tristated when the selected power well is off. Mask */
#define GPIO_CTRL26_PWR_GATING(value)       (GPIO_CTRL26_PWR_GATING_Msk & ((value) << GPIO_CTRL26_PWR_GATING_Pos))
#define GPIO_CTRL26_INTR_DET_Pos            4                                              /**< (GPIO_CTRL26) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL26_INTR_DET_Msk            (_U_(0x7) << GPIO_CTRL26_INTR_DET_Pos)         /**< (GPIO_CTRL26) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL26_INTR_DET(value)         (GPIO_CTRL26_INTR_DET_Msk & ((value) << GPIO_CTRL26_INTR_DET_Pos))
#define GPIO_CTRL26_EDGE_EN_Pos             7                                              /**< (GPIO_CTRL26) Determines the interrupt capability of the GPIO input. Position */
#define GPIO_CTRL26_EDGE_EN_Msk             (_U_(0x1) << GPIO_CTRL26_EDGE_EN_Pos)          /**< (GPIO_CTRL26) Determines the interrupt capability of the GPIO input. Mask */
#define GPIO_CTRL26_EDGE_EN                 GPIO_CTRL26_EDGE_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_EDGE_EN_Msk instead */
#define GPIO_CTRL26_OUT_BUFF_TYPE_Pos       8                                              /**< (GPIO_CTRL26) 0 = Push-Pull, 1 = Open Drain Position */
#define GPIO_CTRL26_OUT_BUFF_TYPE_Msk       (_U_(0x1) << GPIO_CTRL26_OUT_BUFF_TYPE_Pos)    /**< (GPIO_CTRL26) 0 = Push-Pull, 1 = Open Drain Mask */
#define GPIO_CTRL26_OUT_BUFF_TYPE           GPIO_CTRL26_OUT_BUFF_TYPE_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_OUT_BUFF_TYPE_Msk instead */
#define GPIO_CTRL26_GPIO_DIR_Pos            9                                              /**< (GPIO_CTRL26) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Position */
#define GPIO_CTRL26_GPIO_DIR_Msk            (_U_(0x1) << GPIO_CTRL26_GPIO_DIR_Pos)         /**< (GPIO_CTRL26) Buffer direction when GPIO selected by pin mux 0 = Input, 1 = Output Mask */
#define GPIO_CTRL26_GPIO_DIR                GPIO_CTRL26_GPIO_DIR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_GPIO_DIR_Msk instead */
#define GPIO_CTRL26_GPIO_OUT_SEL_Pos        10                                             /**< (GPIO_CTRL26) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Position */
#define GPIO_CTRL26_GPIO_OUT_SEL_Msk        (_U_(0x1) << GPIO_CTRL26_GPIO_OUT_SEL_Pos)     /**< (GPIO_CTRL26) GPIO outputs registe select.0=GPIO ALTERNATE_GPIO_DATA 1=GPIO Output Register. Mask */
#define GPIO_CTRL26_GPIO_OUT_SEL            GPIO_CTRL26_GPIO_OUT_SEL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_GPIO_OUT_SEL_Msk instead */
#define GPIO_CTRL26_POL_Pos                 11                                             /**< (GPIO_CTRL26) 1=Inverted; 0=Non-inverted Position */
#define GPIO_CTRL26_POL_Msk                 (_U_(0x1) << GPIO_CTRL26_POL_Pos)              /**< (GPIO_CTRL26) 1=Inverted; 0=Non-inverted Mask */
#define GPIO_CTRL26_POL                     GPIO_CTRL26_POL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_POL_Msk instead */
#define GPIO_CTRL26_MUX_CTRL_Pos            12                                             /**< (GPIO_CTRL26) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Position */
#define GPIO_CTRL26_MUX_CTRL_Msk            (_U_(0x7) << GPIO_CTRL26_MUX_CTRL_Pos)         /**< (GPIO_CTRL26) 000 = GPIO Function, 001 = Function 1, 010 = Function 2, 011 = Function 3,      100 = GPIO Function 4, 101 = Function 5, 110 = Function 6, 111 = Function 7. Mask */
#define GPIO_CTRL26_MUX_CTRL(value)         (GPIO_CTRL26_MUX_CTRL_Msk & ((value) << GPIO_CTRL26_MUX_CTRL_Pos))
#define   GPIO_CTRL26_MUX_CTRL_GPIO_Val     _U_(0x0)                                       /**< (GPIO_CTRL26) GPIO function selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC0_Val    _U_(0x0)                                       /**< (GPIO_CTRL26) Signal function 0 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC1_Val    _U_(0x1)                                       /**< (GPIO_CTRL26) Signal function 1 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC2_Val    _U_(0x2)                                       /**< (GPIO_CTRL26) Signal function 2 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC3_Val    _U_(0x3)                                       /**< (GPIO_CTRL26) Signal function 3 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC4_Val    _U_(0x4)                                       /**< (GPIO_CTRL26) Signal function 4 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC5_Val    _U_(0x5)                                       /**< (GPIO_CTRL26) Signal function 5 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC6_Val    _U_(0x6)                                       /**< (GPIO_CTRL26) Signal function 6 selected  */
#define   GPIO_CTRL26_MUX_CTRL_FUNC7_Val    _U_(0x7)                                       /**< (GPIO_CTRL26) Signal function 7 selected  */
#define GPIO_CTRL26_MUX_CTRL_GPIO           (GPIO_CTRL26_MUX_CTRL_GPIO_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) GPIO function selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC0          (GPIO_CTRL26_MUX_CTRL_FUNC0_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 0 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC1          (GPIO_CTRL26_MUX_CTRL_FUNC1_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 1 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC2          (GPIO_CTRL26_MUX_CTRL_FUNC2_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 2 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC3          (GPIO_CTRL26_MUX_CTRL_FUNC3_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 3 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC4          (GPIO_CTRL26_MUX_CTRL_FUNC4_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 4 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC5          (GPIO_CTRL26_MUX_CTRL_FUNC5_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 5 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC6          (GPIO_CTRL26_MUX_CTRL_FUNC6_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 6 selected Position  */
#define GPIO_CTRL26_MUX_CTRL_FUNC7          (GPIO_CTRL26_MUX_CTRL_FUNC7_Val << GPIO_CTRL26_MUX_CTRL_Pos)  /**< (GPIO_CTRL26) Signal function 7 selected Position  */
#define GPIO_CTRL26_INP_DIS_Pos             15                                             /**< (GPIO_CTRL26) GPIO input disable Position */
#define GPIO_CTRL26_INP_DIS_Msk             (_U_(0x1) << GPIO_CTRL26_INP_DIS_Pos)          /**< (GPIO_CTRL26) GPIO input disable Mask */
#define GPIO_CTRL26_INP_DIS                 GPIO_CTRL26_INP_DIS_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_INP_DIS_Msk instead */
#define GPIO_CTRL26_ALT_GPIO_DATA_Pos       16                                             /**< (GPIO_CTRL26) GPIO Alternate Data Register. Position */
#define GPIO_CTRL26_ALT_GPIO_DATA_Msk       (_U_(0x1) << GPIO_CTRL26_ALT_GPIO_DATA_Pos)    /**< (GPIO_CTRL26) GPIO Alternate Data Register. Mask */
#define GPIO_CTRL26_ALT_GPIO_DATA           GPIO_CTRL26_ALT_GPIO_DATA_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_ALT_GPIO_DATA_Msk instead */
#define GPIO_CTRL26_GPIO_INP_Pos            24                                             /**< (GPIO_CTRL26) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Position */
#define GPIO_CTRL26_GPIO_INP_Msk            (_U_(0x1) << GPIO_CTRL26_GPIO_INP_Pos)         /**< (GPIO_CTRL26) GPIO input from pin, independent of the Mux selection for the pin or the Direction. Mask */
#define GPIO_CTRL26_GPIO_INP                GPIO_CTRL26_GPIO_INP_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL26_GPIO_INP_Msk instead */
#define GPIO_CTRL26_MASK                    _U_(0x101FFFF)                                 /**< \deprecated (GPIO_CTRL26) Register MASK  (Use GPIO_CTRL26_Msk instead)  */
#define GPIO_CTRL26_Msk                     _U_(0x101FFFF)                                 /**< (GPIO_CTRL26) Register Mask  */


/* -------- GPIO_PARIN : (GPIO Offset: 0x300) (R/W 32) The GPIO Input Registers. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} GPIO_PARIN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_PARIN_OFFSET                   (0x300)                                       /**<  (GPIO_PARIN) The GPIO Input Registers.  Offset */
#define GPIO_PARIN_RESETVALUE               _U_(0x00)                                     /**<  (GPIO_PARIN) The GPIO Input Registers.  Reset Value */

#define GPIO_PARIN_MASK                     _U_(0x00)                                      /**< \deprecated (GPIO_PARIN) Register MASK  (Use GPIO_PARIN_Msk instead)  */
#define GPIO_PARIN_Msk                      _U_(0x00)                                      /**< (GPIO_PARIN) Register Mask  */


/* -------- GPIO_PAROUT : (GPIO Offset: 0x380) (R/W 32) The GPIO Output Registers. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} GPIO_PAROUT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_PAROUT_OFFSET                  (0x380)                                       /**<  (GPIO_PAROUT) The GPIO Output Registers.  Offset */
#define GPIO_PAROUT_RESETVALUE              _U_(0x00)                                     /**<  (GPIO_PAROUT) The GPIO Output Registers.  Reset Value */

#define GPIO_PAROUT_MASK                    _U_(0x00)                                      /**< \deprecated (GPIO_PAROUT) Register MASK  (Use GPIO_PAROUT_Msk instead)  */
#define GPIO_PAROUT_Msk                     _U_(0x00)                                      /**< (GPIO_PAROUT) Register Mask  */


/* -------- GPIO_CTRL2P0 : (GPIO Offset: 0x500) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P0_OFFSET                 (0x500)                                       /**<  (GPIO_CTRL2P0) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P0_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P0) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P0_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P0) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P0_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P0_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P0) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P0_SLEW_CTRL              GPIO_CTRL2P0_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P0_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P0_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P0) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P0_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P0_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P0) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P0_DRIV_STREN(value)      (GPIO_CTRL2P0_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P0_DRIV_STREN_Pos))
#define   GPIO_CTRL2P0_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P0) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P0_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P0) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P0_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P0) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P0_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P0) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P0_DRIV_STREN_LEVEL0      (GPIO_CTRL2P0_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P0_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P0) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P0_DRIV_STREN_LEVEL1      (GPIO_CTRL2P0_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P0_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P0) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P0_DRIV_STREN_LEVEL2      (GPIO_CTRL2P0_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P0_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P0) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P0_DRIV_STREN_LEVEL3      (GPIO_CTRL2P0_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P0_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P0) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P0_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P0) Register MASK  (Use GPIO_CTRL2P0_Msk instead)  */
#define GPIO_CTRL2P0_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P0) Register Mask  */


/* -------- GPIO_CTRL2P1 : (GPIO Offset: 0x520) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P1_OFFSET                 (0x520)                                       /**<  (GPIO_CTRL2P1) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P1_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P1) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P1_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P1) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P1_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P1_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P1) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P1_SLEW_CTRL              GPIO_CTRL2P1_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P1_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P1_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P1) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P1_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P1_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P1) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P1_DRIV_STREN(value)      (GPIO_CTRL2P1_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P1_DRIV_STREN_Pos))
#define   GPIO_CTRL2P1_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P1) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P1_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P1) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P1_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P1) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P1_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P1) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P1_DRIV_STREN_LEVEL0      (GPIO_CTRL2P1_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P1_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P1) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P1_DRIV_STREN_LEVEL1      (GPIO_CTRL2P1_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P1_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P1) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P1_DRIV_STREN_LEVEL2      (GPIO_CTRL2P1_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P1_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P1) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P1_DRIV_STREN_LEVEL3      (GPIO_CTRL2P1_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P1_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P1) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P1_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P1) Register MASK  (Use GPIO_CTRL2P1_Msk instead)  */
#define GPIO_CTRL2P1_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P1) Register Mask  */


/* -------- GPIO_CTRL2P2 : (GPIO Offset: 0x540) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P2_OFFSET                 (0x540)                                       /**<  (GPIO_CTRL2P2) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P2_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P2) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P2_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P2) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P2_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P2_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P2) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P2_SLEW_CTRL              GPIO_CTRL2P2_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P2_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P2_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P2) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P2_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P2_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P2) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P2_DRIV_STREN(value)      (GPIO_CTRL2P2_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P2_DRIV_STREN_Pos))
#define   GPIO_CTRL2P2_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P2) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P2_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P2) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P2_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P2) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P2_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P2) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P2_DRIV_STREN_LEVEL0      (GPIO_CTRL2P2_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P2_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P2) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P2_DRIV_STREN_LEVEL1      (GPIO_CTRL2P2_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P2_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P2) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P2_DRIV_STREN_LEVEL2      (GPIO_CTRL2P2_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P2_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P2) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P2_DRIV_STREN_LEVEL3      (GPIO_CTRL2P2_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P2_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P2) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P2_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P2) Register MASK  (Use GPIO_CTRL2P2_Msk instead)  */
#define GPIO_CTRL2P2_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P2) Register Mask  */


/* -------- GPIO_CTRL2P3 : (GPIO Offset: 0x560) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P3_OFFSET                 (0x560)                                       /**<  (GPIO_CTRL2P3) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P3_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P3) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P3_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P3) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P3_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P3_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P3) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P3_SLEW_CTRL              GPIO_CTRL2P3_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P3_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P3_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P3) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P3_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P3_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P3) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P3_DRIV_STREN(value)      (GPIO_CTRL2P3_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P3_DRIV_STREN_Pos))
#define   GPIO_CTRL2P3_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P3) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P3_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P3) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P3_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P3) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P3_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P3) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P3_DRIV_STREN_LEVEL0      (GPIO_CTRL2P3_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P3_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P3) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P3_DRIV_STREN_LEVEL1      (GPIO_CTRL2P3_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P3_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P3) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P3_DRIV_STREN_LEVEL2      (GPIO_CTRL2P3_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P3_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P3) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P3_DRIV_STREN_LEVEL3      (GPIO_CTRL2P3_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P3_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P3) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P3_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P3) Register MASK  (Use GPIO_CTRL2P3_Msk instead)  */
#define GPIO_CTRL2P3_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P3) Register Mask  */


/* -------- GPIO_CTRL2P4 : (GPIO Offset: 0x580) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P4_OFFSET                 (0x580)                                       /**<  (GPIO_CTRL2P4) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P4_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P4) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P4_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P4) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P4_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P4_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P4) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P4_SLEW_CTRL              GPIO_CTRL2P4_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P4_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P4_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P4) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P4_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P4_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P4) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P4_DRIV_STREN(value)      (GPIO_CTRL2P4_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P4_DRIV_STREN_Pos))
#define   GPIO_CTRL2P4_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P4) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P4_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P4) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P4_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P4) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P4_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P4) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P4_DRIV_STREN_LEVEL0      (GPIO_CTRL2P4_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P4_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P4) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P4_DRIV_STREN_LEVEL1      (GPIO_CTRL2P4_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P4_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P4) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P4_DRIV_STREN_LEVEL2      (GPIO_CTRL2P4_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P4_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P4) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P4_DRIV_STREN_LEVEL3      (GPIO_CTRL2P4_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P4_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P4) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P4_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P4) Register MASK  (Use GPIO_CTRL2P4_Msk instead)  */
#define GPIO_CTRL2P4_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P4) Register Mask  */


/* -------- GPIO_CTRL2P5 : (GPIO Offset: 0x5a0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P5_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P5_OFFSET                 (0x5A0)                                       /**<  (GPIO_CTRL2P5) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P5_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P5) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P5_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P5) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P5_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P5_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P5) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P5_SLEW_CTRL              GPIO_CTRL2P5_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P5_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P5_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P5) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P5_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P5_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P5) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P5_DRIV_STREN(value)      (GPIO_CTRL2P5_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P5_DRIV_STREN_Pos))
#define   GPIO_CTRL2P5_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P5) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P5_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P5) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P5_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P5) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P5_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P5) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P5_DRIV_STREN_LEVEL0      (GPIO_CTRL2P5_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P5_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P5) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P5_DRIV_STREN_LEVEL1      (GPIO_CTRL2P5_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P5_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P5) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P5_DRIV_STREN_LEVEL2      (GPIO_CTRL2P5_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P5_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P5) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P5_DRIV_STREN_LEVEL3      (GPIO_CTRL2P5_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P5_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P5) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P5_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P5) Register MASK  (Use GPIO_CTRL2P5_Msk instead)  */
#define GPIO_CTRL2P5_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P5) Register Mask  */


/* -------- GPIO_CTRL2P6 : (GPIO Offset: 0x5c0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P6_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P6_OFFSET                 (0x5C0)                                       /**<  (GPIO_CTRL2P6) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P6_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P6) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P6_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P6) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P6_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P6_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P6) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P6_SLEW_CTRL              GPIO_CTRL2P6_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P6_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P6_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P6) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P6_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P6_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P6) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P6_DRIV_STREN(value)      (GPIO_CTRL2P6_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P6_DRIV_STREN_Pos))
#define   GPIO_CTRL2P6_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P6) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P6_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P6) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P6_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P6) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P6_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P6) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P6_DRIV_STREN_LEVEL0      (GPIO_CTRL2P6_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P6_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P6) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P6_DRIV_STREN_LEVEL1      (GPIO_CTRL2P6_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P6_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P6) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P6_DRIV_STREN_LEVEL2      (GPIO_CTRL2P6_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P6_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P6) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P6_DRIV_STREN_LEVEL3      (GPIO_CTRL2P6_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P6_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P6) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P6_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P6) Register MASK  (Use GPIO_CTRL2P6_Msk instead)  */
#define GPIO_CTRL2P6_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P6) Register Mask  */


/* -------- GPIO_CTRL2P7 : (GPIO Offset: 0x5e0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P7_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P7_OFFSET                 (0x5E0)                                       /**<  (GPIO_CTRL2P7) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P7_RESETVALUE             _U_(0x00)                                     /**<  (GPIO_CTRL2P7) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P7_SLEW_CTRL_Pos          0                                              /**< (GPIO_CTRL2P7) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P7_SLEW_CTRL_Msk          (_U_(0x1) << GPIO_CTRL2P7_SLEW_CTRL_Pos)       /**< (GPIO_CTRL2P7) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P7_SLEW_CTRL              GPIO_CTRL2P7_SLEW_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P7_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P7_DRIV_STREN_Pos         4                                              /**< (GPIO_CTRL2P7) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P7_DRIV_STREN_Msk         (_U_(0x3) << GPIO_CTRL2P7_DRIV_STREN_Pos)      /**< (GPIO_CTRL2P7) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P7_DRIV_STREN(value)      (GPIO_CTRL2P7_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P7_DRIV_STREN_Pos))
#define   GPIO_CTRL2P7_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P7) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P7_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P7) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P7_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P7) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P7_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P7) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P7_DRIV_STREN_LEVEL0      (GPIO_CTRL2P7_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P7_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P7) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P7_DRIV_STREN_LEVEL1      (GPIO_CTRL2P7_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P7_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P7) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P7_DRIV_STREN_LEVEL2      (GPIO_CTRL2P7_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P7_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P7) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P7_DRIV_STREN_LEVEL3      (GPIO_CTRL2P7_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P7_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P7) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P7_MASK                   _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P7) Register MASK  (Use GPIO_CTRL2P7_Msk instead)  */
#define GPIO_CTRL2P7_Msk                    _U_(0x31)                                      /**< (GPIO_CTRL2P7) Register Mask  */


/* -------- GPIO_CTRL2P10 : (GPIO Offset: 0x600) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P10_OFFSET                (0x600)                                       /**<  (GPIO_CTRL2P10) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P10_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P10) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P10_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P10) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P10_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P10_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P10) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P10_SLEW_CTRL             GPIO_CTRL2P10_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P10_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P10_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P10) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P10_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P10_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P10) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P10_DRIV_STREN(value)     (GPIO_CTRL2P10_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P10_DRIV_STREN_Pos))
#define   GPIO_CTRL2P10_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P10) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P10_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P10) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P10_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P10) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P10_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P10) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P10_DRIV_STREN_LEVEL0     (GPIO_CTRL2P10_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P10_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P10) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P10_DRIV_STREN_LEVEL1     (GPIO_CTRL2P10_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P10_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P10) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P10_DRIV_STREN_LEVEL2     (GPIO_CTRL2P10_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P10_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P10) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P10_DRIV_STREN_LEVEL3     (GPIO_CTRL2P10_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P10_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P10) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P10_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P10) Register MASK  (Use GPIO_CTRL2P10_Msk instead)  */
#define GPIO_CTRL2P10_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P10) Register Mask  */


/* -------- GPIO_CTRL2P11 : (GPIO Offset: 0x620) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P11_OFFSET                (0x620)                                       /**<  (GPIO_CTRL2P11) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P11_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P11) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P11_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P11) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P11_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P11_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P11) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P11_SLEW_CTRL             GPIO_CTRL2P11_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P11_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P11_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P11) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P11_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P11_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P11) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P11_DRIV_STREN(value)     (GPIO_CTRL2P11_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P11_DRIV_STREN_Pos))
#define   GPIO_CTRL2P11_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P11) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P11_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P11) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P11_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P11) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P11_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P11) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P11_DRIV_STREN_LEVEL0     (GPIO_CTRL2P11_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P11_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P11) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P11_DRIV_STREN_LEVEL1     (GPIO_CTRL2P11_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P11_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P11) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P11_DRIV_STREN_LEVEL2     (GPIO_CTRL2P11_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P11_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P11) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P11_DRIV_STREN_LEVEL3     (GPIO_CTRL2P11_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P11_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P11) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P11_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P11) Register MASK  (Use GPIO_CTRL2P11_Msk instead)  */
#define GPIO_CTRL2P11_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P11) Register Mask  */


/* -------- GPIO_CTRL2P12 : (GPIO Offset: 0x640) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P12_OFFSET                (0x640)                                       /**<  (GPIO_CTRL2P12) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P12_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P12) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P12_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P12) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P12_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P12_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P12) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P12_SLEW_CTRL             GPIO_CTRL2P12_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P12_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P12_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P12) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P12_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P12_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P12) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P12_DRIV_STREN(value)     (GPIO_CTRL2P12_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P12_DRIV_STREN_Pos))
#define   GPIO_CTRL2P12_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P12) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P12_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P12) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P12_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P12) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P12_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P12) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P12_DRIV_STREN_LEVEL0     (GPIO_CTRL2P12_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P12_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P12) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P12_DRIV_STREN_LEVEL1     (GPIO_CTRL2P12_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P12_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P12) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P12_DRIV_STREN_LEVEL2     (GPIO_CTRL2P12_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P12_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P12) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P12_DRIV_STREN_LEVEL3     (GPIO_CTRL2P12_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P12_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P12) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P12_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P12) Register MASK  (Use GPIO_CTRL2P12_Msk instead)  */
#define GPIO_CTRL2P12_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P12) Register Mask  */


/* -------- GPIO_CTRL2P13 : (GPIO Offset: 0x660) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P13_OFFSET                (0x660)                                       /**<  (GPIO_CTRL2P13) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P13_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P13) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P13_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P13) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P13_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P13_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P13) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P13_SLEW_CTRL             GPIO_CTRL2P13_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P13_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P13_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P13) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P13_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P13_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P13) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P13_DRIV_STREN(value)     (GPIO_CTRL2P13_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P13_DRIV_STREN_Pos))
#define   GPIO_CTRL2P13_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P13) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P13_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P13) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P13_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P13) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P13_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P13) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P13_DRIV_STREN_LEVEL0     (GPIO_CTRL2P13_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P13_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P13) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P13_DRIV_STREN_LEVEL1     (GPIO_CTRL2P13_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P13_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P13) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P13_DRIV_STREN_LEVEL2     (GPIO_CTRL2P13_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P13_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P13) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P13_DRIV_STREN_LEVEL3     (GPIO_CTRL2P13_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P13_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P13) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P13_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P13) Register MASK  (Use GPIO_CTRL2P13_Msk instead)  */
#define GPIO_CTRL2P13_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P13) Register Mask  */


/* -------- GPIO_CTRL2P14 : (GPIO Offset: 0x680) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P14_OFFSET                (0x680)                                       /**<  (GPIO_CTRL2P14) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P14_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P14) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P14_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P14) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P14_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P14_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P14) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P14_SLEW_CTRL             GPIO_CTRL2P14_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P14_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P14_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P14) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P14_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P14_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P14) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P14_DRIV_STREN(value)     (GPIO_CTRL2P14_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P14_DRIV_STREN_Pos))
#define   GPIO_CTRL2P14_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P14) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P14_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P14) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P14_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P14) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P14_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P14) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P14_DRIV_STREN_LEVEL0     (GPIO_CTRL2P14_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P14_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P14) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P14_DRIV_STREN_LEVEL1     (GPIO_CTRL2P14_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P14_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P14) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P14_DRIV_STREN_LEVEL2     (GPIO_CTRL2P14_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P14_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P14) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P14_DRIV_STREN_LEVEL3     (GPIO_CTRL2P14_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P14_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P14) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P14_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P14) Register MASK  (Use GPIO_CTRL2P14_Msk instead)  */
#define GPIO_CTRL2P14_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P14) Register Mask  */


/* -------- GPIO_CTRL2P15 : (GPIO Offset: 0x6a0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P15_OFFSET                (0x6A0)                                       /**<  (GPIO_CTRL2P15) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P15_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P15) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P15_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P15) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P15_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P15_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P15) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P15_SLEW_CTRL             GPIO_CTRL2P15_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P15_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P15_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P15) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P15_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P15_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P15) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P15_DRIV_STREN(value)     (GPIO_CTRL2P15_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P15_DRIV_STREN_Pos))
#define   GPIO_CTRL2P15_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P15) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P15_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P15) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P15_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P15) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P15_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P15) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P15_DRIV_STREN_LEVEL0     (GPIO_CTRL2P15_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P15_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P15) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P15_DRIV_STREN_LEVEL1     (GPIO_CTRL2P15_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P15_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P15) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P15_DRIV_STREN_LEVEL2     (GPIO_CTRL2P15_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P15_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P15) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P15_DRIV_STREN_LEVEL3     (GPIO_CTRL2P15_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P15_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P15) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P15_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P15) Register MASK  (Use GPIO_CTRL2P15_Msk instead)  */
#define GPIO_CTRL2P15_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P15) Register Mask  */


/* -------- GPIO_CTRL2P16 : (GPIO Offset: 0x6c0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P16_OFFSET                (0x6C0)                                       /**<  (GPIO_CTRL2P16) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P16_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P16) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P16_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P16) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P16_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P16_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P16) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P16_SLEW_CTRL             GPIO_CTRL2P16_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P16_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P16_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P16) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P16_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P16_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P16) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P16_DRIV_STREN(value)     (GPIO_CTRL2P16_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P16_DRIV_STREN_Pos))
#define   GPIO_CTRL2P16_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P16) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P16_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P16) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P16_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P16) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P16_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P16) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P16_DRIV_STREN_LEVEL0     (GPIO_CTRL2P16_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P16_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P16) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P16_DRIV_STREN_LEVEL1     (GPIO_CTRL2P16_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P16_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P16) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P16_DRIV_STREN_LEVEL2     (GPIO_CTRL2P16_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P16_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P16) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P16_DRIV_STREN_LEVEL3     (GPIO_CTRL2P16_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P16_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P16) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P16_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P16) Register MASK  (Use GPIO_CTRL2P16_Msk instead)  */
#define GPIO_CTRL2P16_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P16) Register Mask  */


/* -------- GPIO_CTRL2P17 : (GPIO Offset: 0x6e0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P17_OFFSET                (0x6E0)                                       /**<  (GPIO_CTRL2P17) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P17_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P17) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P17_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P17) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P17_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P17_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P17) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P17_SLEW_CTRL             GPIO_CTRL2P17_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P17_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P17_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P17) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P17_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P17_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P17) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P17_DRIV_STREN(value)     (GPIO_CTRL2P17_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P17_DRIV_STREN_Pos))
#define   GPIO_CTRL2P17_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P17) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P17_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P17) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P17_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P17) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P17_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P17) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P17_DRIV_STREN_LEVEL0     (GPIO_CTRL2P17_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P17_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P17) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P17_DRIV_STREN_LEVEL1     (GPIO_CTRL2P17_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P17_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P17) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P17_DRIV_STREN_LEVEL2     (GPIO_CTRL2P17_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P17_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P17) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P17_DRIV_STREN_LEVEL3     (GPIO_CTRL2P17_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P17_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P17) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P17_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P17) Register MASK  (Use GPIO_CTRL2P17_Msk instead)  */
#define GPIO_CTRL2P17_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P17) Register Mask  */


/* -------- GPIO_CTRL2P20 : (GPIO Offset: 0x700) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P20_OFFSET                (0x700)                                       /**<  (GPIO_CTRL2P20) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P20_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P20) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P20_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P20) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P20_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P20_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P20) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P20_SLEW_CTRL             GPIO_CTRL2P20_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P20_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P20_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P20) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P20_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P20_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P20) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P20_DRIV_STREN(value)     (GPIO_CTRL2P20_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P20_DRIV_STREN_Pos))
#define   GPIO_CTRL2P20_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P20) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P20_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P20) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P20_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P20) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P20_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P20) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P20_DRIV_STREN_LEVEL0     (GPIO_CTRL2P20_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P20_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P20) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P20_DRIV_STREN_LEVEL1     (GPIO_CTRL2P20_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P20_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P20) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P20_DRIV_STREN_LEVEL2     (GPIO_CTRL2P20_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P20_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P20) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P20_DRIV_STREN_LEVEL3     (GPIO_CTRL2P20_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P20_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P20) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P20_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P20) Register MASK  (Use GPIO_CTRL2P20_Msk instead)  */
#define GPIO_CTRL2P20_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P20) Register Mask  */


/* -------- GPIO_CTRL2P21 : (GPIO Offset: 0x720) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P21_OFFSET                (0x720)                                       /**<  (GPIO_CTRL2P21) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P21_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P21) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P21_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P21) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P21_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P21_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P21) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P21_SLEW_CTRL             GPIO_CTRL2P21_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P21_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P21_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P21) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P21_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P21_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P21) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P21_DRIV_STREN(value)     (GPIO_CTRL2P21_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P21_DRIV_STREN_Pos))
#define   GPIO_CTRL2P21_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P21) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P21_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P21) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P21_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P21) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P21_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P21) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P21_DRIV_STREN_LEVEL0     (GPIO_CTRL2P21_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P21_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P21) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P21_DRIV_STREN_LEVEL1     (GPIO_CTRL2P21_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P21_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P21) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P21_DRIV_STREN_LEVEL2     (GPIO_CTRL2P21_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P21_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P21) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P21_DRIV_STREN_LEVEL3     (GPIO_CTRL2P21_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P21_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P21) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P21_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P21) Register MASK  (Use GPIO_CTRL2P21_Msk instead)  */
#define GPIO_CTRL2P21_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P21) Register Mask  */


/* -------- GPIO_CTRL2P22 : (GPIO Offset: 0x740) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P22_OFFSET                (0x740)                                       /**<  (GPIO_CTRL2P22) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P22_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P22) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P22_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P22) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P22_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P22_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P22) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P22_SLEW_CTRL             GPIO_CTRL2P22_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P22_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P22_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P22) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P22_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P22_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P22) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P22_DRIV_STREN(value)     (GPIO_CTRL2P22_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P22_DRIV_STREN_Pos))
#define   GPIO_CTRL2P22_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P22) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P22_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P22) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P22_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P22) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P22_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P22) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P22_DRIV_STREN_LEVEL0     (GPIO_CTRL2P22_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P22_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P22) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P22_DRIV_STREN_LEVEL1     (GPIO_CTRL2P22_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P22_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P22) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P22_DRIV_STREN_LEVEL2     (GPIO_CTRL2P22_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P22_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P22) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P22_DRIV_STREN_LEVEL3     (GPIO_CTRL2P22_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P22_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P22) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P22_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P22) Register MASK  (Use GPIO_CTRL2P22_Msk instead)  */
#define GPIO_CTRL2P22_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P22) Register Mask  */


/* -------- GPIO_CTRL2P23 : (GPIO Offset: 0x760) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P23_OFFSET                (0x760)                                       /**<  (GPIO_CTRL2P23) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P23_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P23) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P23_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P23) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P23_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P23_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P23) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P23_SLEW_CTRL             GPIO_CTRL2P23_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P23_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P23_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P23) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P23_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P23_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P23) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P23_DRIV_STREN(value)     (GPIO_CTRL2P23_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P23_DRIV_STREN_Pos))
#define   GPIO_CTRL2P23_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P23) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P23_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P23) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P23_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P23) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P23_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P23) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P23_DRIV_STREN_LEVEL0     (GPIO_CTRL2P23_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P23_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P23) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P23_DRIV_STREN_LEVEL1     (GPIO_CTRL2P23_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P23_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P23) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P23_DRIV_STREN_LEVEL2     (GPIO_CTRL2P23_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P23_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P23) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P23_DRIV_STREN_LEVEL3     (GPIO_CTRL2P23_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P23_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P23) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P23_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P23) Register MASK  (Use GPIO_CTRL2P23_Msk instead)  */
#define GPIO_CTRL2P23_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P23) Register Mask  */


/* -------- GPIO_CTRL2P24 : (GPIO Offset: 0x780) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P24_OFFSET                (0x780)                                       /**<  (GPIO_CTRL2P24) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P24_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P24) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P24_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P24) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P24_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P24_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P24) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P24_SLEW_CTRL             GPIO_CTRL2P24_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P24_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P24_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P24) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P24_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P24_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P24) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P24_DRIV_STREN(value)     (GPIO_CTRL2P24_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P24_DRIV_STREN_Pos))
#define   GPIO_CTRL2P24_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P24) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P24_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P24) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P24_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P24) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P24_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P24) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P24_DRIV_STREN_LEVEL0     (GPIO_CTRL2P24_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P24_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P24) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P24_DRIV_STREN_LEVEL1     (GPIO_CTRL2P24_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P24_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P24) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P24_DRIV_STREN_LEVEL2     (GPIO_CTRL2P24_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P24_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P24) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P24_DRIV_STREN_LEVEL3     (GPIO_CTRL2P24_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P24_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P24) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P24_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P24) Register MASK  (Use GPIO_CTRL2P24_Msk instead)  */
#define GPIO_CTRL2P24_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P24) Register Mask  */


/* -------- GPIO_CTRL2P25 : (GPIO Offset: 0x7a0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P25_OFFSET                (0x7A0)                                       /**<  (GPIO_CTRL2P25) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P25_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P25) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P25_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P25) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P25_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P25_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P25) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P25_SLEW_CTRL             GPIO_CTRL2P25_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P25_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P25_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P25) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P25_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P25_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P25) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P25_DRIV_STREN(value)     (GPIO_CTRL2P25_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P25_DRIV_STREN_Pos))
#define   GPIO_CTRL2P25_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P25) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P25_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P25) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P25_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P25) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P25_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P25) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P25_DRIV_STREN_LEVEL0     (GPIO_CTRL2P25_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P25_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P25) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P25_DRIV_STREN_LEVEL1     (GPIO_CTRL2P25_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P25_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P25) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P25_DRIV_STREN_LEVEL2     (GPIO_CTRL2P25_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P25_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P25) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P25_DRIV_STREN_LEVEL3     (GPIO_CTRL2P25_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P25_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P25) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P25_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P25) Register MASK  (Use GPIO_CTRL2P25_Msk instead)  */
#define GPIO_CTRL2P25_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P25) Register Mask  */


/* -------- GPIO_CTRL2P26 : (GPIO Offset: 0x7c0) (R/W 32) The GPIO PIN_CTRL2 Registers -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SLEW_CTRL:1;               /**< bit:      0  Selects slew rate on the pin. 1=fast 0=slow */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t DRIV_STREN:2;              /**< bit:   4..5  Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GPIO_CTRL2P26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GPIO_CTRL2P26_OFFSET                (0x7C0)                                       /**<  (GPIO_CTRL2P26) The GPIO PIN_CTRL2 Registers  Offset */
#define GPIO_CTRL2P26_RESETVALUE            _U_(0x00)                                     /**<  (GPIO_CTRL2P26) The GPIO PIN_CTRL2 Registers  Reset Value */

#define GPIO_CTRL2P26_SLEW_CTRL_Pos         0                                              /**< (GPIO_CTRL2P26) Selects slew rate on the pin. 1=fast 0=slow Position */
#define GPIO_CTRL2P26_SLEW_CTRL_Msk         (_U_(0x1) << GPIO_CTRL2P26_SLEW_CTRL_Pos)      /**< (GPIO_CTRL2P26) Selects slew rate on the pin. 1=fast 0=slow Mask */
#define GPIO_CTRL2P26_SLEW_CTRL             GPIO_CTRL2P26_SLEW_CTRL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GPIO_CTRL2P26_SLEW_CTRL_Msk instead */
#define GPIO_CTRL2P26_DRIV_STREN_Pos        4                                              /**< (GPIO_CTRL2P26) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Position */
#define GPIO_CTRL2P26_DRIV_STREN_Msk        (_U_(0x3) << GPIO_CTRL2P26_DRIV_STREN_Pos)     /**< (GPIO_CTRL2P26) Selects the drive strength on the pin. 00 = 2mA, 01 = 4mA, 10 = 8mA, 11 = 12mA Mask */
#define GPIO_CTRL2P26_DRIV_STREN(value)     (GPIO_CTRL2P26_DRIV_STREN_Msk & ((value) << GPIO_CTRL2P26_DRIV_STREN_Pos))
#define   GPIO_CTRL2P26_DRIV_STREN_LEVEL0_Val _U_(0x0)                                       /**< (GPIO_CTRL2P26) For PIO12 = 2mA, PIO24 = 4mA  */
#define   GPIO_CTRL2P26_DRIV_STREN_LEVEL1_Val _U_(0x1)                                       /**< (GPIO_CTRL2P26) For PIO12 = 4mA, PIO24 = 8mA  */
#define   GPIO_CTRL2P26_DRIV_STREN_LEVEL2_Val _U_(0x2)                                       /**< (GPIO_CTRL2P26) For PIO12 = 8mA, PIO24 = 16mA  */
#define   GPIO_CTRL2P26_DRIV_STREN_LEVEL3_Val _U_(0x3)                                       /**< (GPIO_CTRL2P26) For PIO12 = 12mA, PIO24 = 24mA  */
#define GPIO_CTRL2P26_DRIV_STREN_LEVEL0     (GPIO_CTRL2P26_DRIV_STREN_LEVEL0_Val << GPIO_CTRL2P26_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P26) For PIO12 = 2mA, PIO24 = 4mA Position  */
#define GPIO_CTRL2P26_DRIV_STREN_LEVEL1     (GPIO_CTRL2P26_DRIV_STREN_LEVEL1_Val << GPIO_CTRL2P26_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P26) For PIO12 = 4mA, PIO24 = 8mA Position  */
#define GPIO_CTRL2P26_DRIV_STREN_LEVEL2     (GPIO_CTRL2P26_DRIV_STREN_LEVEL2_Val << GPIO_CTRL2P26_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P26) For PIO12 = 8mA, PIO24 = 16mA Position  */
#define GPIO_CTRL2P26_DRIV_STREN_LEVEL3     (GPIO_CTRL2P26_DRIV_STREN_LEVEL3_Val << GPIO_CTRL2P26_DRIV_STREN_Pos)  /**< (GPIO_CTRL2P26) For PIO12 = 12mA, PIO24 = 24mA Position  */
#define GPIO_CTRL2P26_MASK                  _U_(0x31)                                      /**< \deprecated (GPIO_CTRL2P26) Register MASK  (Use GPIO_CTRL2P26_Msk instead)  */
#define GPIO_CTRL2P26_Msk                   _U_(0x31)                                      /**< (GPIO_CTRL2P26) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief GPIO hardware registers */
typedef struct {  /* GPIO Pin Control Registers */
  RwReg   CTRL0[8];       /**< (GPIO Offset: 0x00) GPIO Pin Control Register */
  RwReg   CTRL1[8];       /**< (GPIO Offset: 0x20) GPIO Pin Control Register */
  RwReg   CTRL2[8];       /**< (GPIO Offset: 0x40) GPIO Pin Control Register */
  RwReg   CTRL3[8];       /**< (GPIO Offset: 0x60) GPIO Pin Control Register */
  RwReg   CTRL4[8];       /**< (GPIO Offset: 0x80) GPIO Pin Control Register */
  RwReg   CTRL5[8];       /**< (GPIO Offset: 0xA0) GPIO Pin Control Register */
  RwReg   CTRL6[8];       /**< (GPIO Offset: 0xC0) GPIO Pin Control Register */
  RwReg   CTRL7[8];       /**< (GPIO Offset: 0xE0) GPIO Pin Control Register */
  RwReg   CTRL10[8];      /**< (GPIO Offset: 0x100) GPIO Pin Control Register */
  RwReg   CTRL11[8];      /**< (GPIO Offset: 0x120) GPIO Pin Control Register */
  RwReg   CTRL12[8];      /**< (GPIO Offset: 0x140) GPIO Pin Control Register */
  RwReg   CTRL13[8];      /**< (GPIO Offset: 0x160) GPIO Pin Control Register */
  RwReg   CTRL14[8];      /**< (GPIO Offset: 0x180) GPIO Pin Control Register */
  RwReg   CTRL15[8];      /**< (GPIO Offset: 0x1A0) GPIO Pin Control Register */
  RwReg   CTRL16[8];      /**< (GPIO Offset: 0x1C0) GPIO Pin Control Register */
  RwReg   CTRL17[8];      /**< (GPIO Offset: 0x1E0) GPIO Pin Control Register */
  RwReg   CTRL20[8];      /**< (GPIO Offset: 0x200) GPIO Pin Control Register */
  RwReg   CTRL21[8];      /**< (GPIO Offset: 0x220) GPIO Pin Control Register */
  RwReg   CTRL22[8];      /**< (GPIO Offset: 0x240) GPIO Pin Control Register */
  RwReg   CTRL23[8];      /**< (GPIO Offset: 0x260) GPIO Pin Control Register */
  RwReg   CTRL24[8];      /**< (GPIO Offset: 0x280) GPIO Pin Control Register */
  RwReg   CTRL25[8];      /**< (GPIO Offset: 0x2A0) GPIO Pin Control Register */
  RwReg   CTRL26[1];      /**< (GPIO Offset: 0x2C0) GPIO Pin Control Register */
  __I  uint8_t                        Reserved1[60];
  RwReg   PARIN[6];       /**< (GPIO Offset: 0x300) The GPIO Input Registers. */
  __I  uint8_t                        Reserved2[104];
  RwReg   PAROUT[6];      /**< (GPIO Offset: 0x380) The GPIO Output Registers. */
  __I  uint8_t                        Reserved3[360];
  RwReg   CTRL2P0[8];     /**< (GPIO Offset: 0x500) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P1[8];     /**< (GPIO Offset: 0x520) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P2[8];     /**< (GPIO Offset: 0x540) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P3[8];     /**< (GPIO Offset: 0x560) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P4[8];     /**< (GPIO Offset: 0x580) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P5[8];     /**< (GPIO Offset: 0x5A0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P6[8];     /**< (GPIO Offset: 0x5C0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P7[8];     /**< (GPIO Offset: 0x5E0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P10[8];    /**< (GPIO Offset: 0x600) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P11[8];    /**< (GPIO Offset: 0x620) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P12[8];    /**< (GPIO Offset: 0x640) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P13[8];    /**< (GPIO Offset: 0x660) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P14[8];    /**< (GPIO Offset: 0x680) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P15[8];    /**< (GPIO Offset: 0x6A0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P16[8];    /**< (GPIO Offset: 0x6C0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P17[8];    /**< (GPIO Offset: 0x6E0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P20[8];    /**< (GPIO Offset: 0x700) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P21[8];    /**< (GPIO Offset: 0x720) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P22[8];    /**< (GPIO Offset: 0x740) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P23[8];    /**< (GPIO Offset: 0x760) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P24[8];    /**< (GPIO Offset: 0x780) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P25[8];    /**< (GPIO Offset: 0x7A0) The GPIO PIN_CTRL2 Registers */
  RwReg   CTRL2P26[1];    /**< (GPIO Offset: 0x7C0) The GPIO PIN_CTRL2 Registers */
} Gpio;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief GPIO hardware registers */
typedef struct {  /* GPIO Pin Control Registers */
  __IO GPIO_CTRL0_Type                CTRL0[8];       /**< Offset: 0x00 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL1_Type                CTRL1[8];       /**< Offset: 0x20 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL2_Type                CTRL2[8];       /**< Offset: 0x40 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL3_Type                CTRL3[8];       /**< Offset: 0x60 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL4_Type                CTRL4[8];       /**< Offset: 0x80 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL5_Type                CTRL5[8];       /**< Offset: 0xA0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL6_Type                CTRL6[8];       /**< Offset: 0xC0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL7_Type                CTRL7[8];       /**< Offset: 0xE0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL10_Type               CTRL10[8];      /**< Offset: 0x100 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL11_Type               CTRL11[8];      /**< Offset: 0x120 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL12_Type               CTRL12[8];      /**< Offset: 0x140 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL13_Type               CTRL13[8];      /**< Offset: 0x160 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL14_Type               CTRL14[8];      /**< Offset: 0x180 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL15_Type               CTRL15[8];      /**< Offset: 0x1A0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL16_Type               CTRL16[8];      /**< Offset: 0x1C0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL17_Type               CTRL17[8];      /**< Offset: 0x1E0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL20_Type               CTRL20[8];      /**< Offset: 0x200 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL21_Type               CTRL21[8];      /**< Offset: 0x220 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL22_Type               CTRL22[8];      /**< Offset: 0x240 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL23_Type               CTRL23[8];      /**< Offset: 0x260 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL24_Type               CTRL24[8];      /**< Offset: 0x280 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL25_Type               CTRL25[8];      /**< Offset: 0x2A0 (R/W  32) GPIO Pin Control Register */
  __IO GPIO_CTRL26_Type               CTRL26[1];      /**< Offset: 0x2C0 (R/W  32) GPIO Pin Control Register */
  __I  uint8_t                        Reserved1[60];
  __IO GPIO_PARIN_Type                PARIN[6];       /**< Offset: 0x300 (R/W  32) The GPIO Input Registers. */
  __I  uint8_t                        Reserved2[104];
  __IO GPIO_PAROUT_Type               PAROUT[6];      /**< Offset: 0x380 (R/W  32) The GPIO Output Registers. */
  __I  uint8_t                        Reserved3[360];
  __IO GPIO_CTRL2P0_Type              CTRL2P0[8];     /**< Offset: 0x500 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P1_Type              CTRL2P1[8];     /**< Offset: 0x520 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P2_Type              CTRL2P2[8];     /**< Offset: 0x540 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P3_Type              CTRL2P3[8];     /**< Offset: 0x560 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P4_Type              CTRL2P4[8];     /**< Offset: 0x580 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P5_Type              CTRL2P5[8];     /**< Offset: 0x5A0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P6_Type              CTRL2P6[8];     /**< Offset: 0x5C0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P7_Type              CTRL2P7[8];     /**< Offset: 0x5E0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P10_Type             CTRL2P10[8];    /**< Offset: 0x600 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P11_Type             CTRL2P11[8];    /**< Offset: 0x620 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P12_Type             CTRL2P12[8];    /**< Offset: 0x640 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P13_Type             CTRL2P13[8];    /**< Offset: 0x660 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P14_Type             CTRL2P14[8];    /**< Offset: 0x680 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P15_Type             CTRL2P15[8];    /**< Offset: 0x6A0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P16_Type             CTRL2P16[8];    /**< Offset: 0x6C0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P17_Type             CTRL2P17[8];    /**< Offset: 0x6E0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P20_Type             CTRL2P20[8];    /**< Offset: 0x700 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P21_Type             CTRL2P21[8];    /**< Offset: 0x720 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P22_Type             CTRL2P22[8];    /**< Offset: 0x740 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P23_Type             CTRL2P23[8];    /**< Offset: 0x760 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P24_Type             CTRL2P24[8];    /**< Offset: 0x780 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P25_Type             CTRL2P25[8];    /**< Offset: 0x7A0 (R/W  32) The GPIO PIN_CTRL2 Registers */
  __IO GPIO_CTRL2P26_Type             CTRL2P26[1];    /**< Offset: 0x7C0 (R/W  32) The GPIO PIN_CTRL2 Registers */
} Gpio;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of GPIO Pin Control Registers */

#endif /* _MEC155x_GPIO_COMPONENT_H_ */
