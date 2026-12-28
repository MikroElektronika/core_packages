/*
 * Component description for ADC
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

/* file generated from device description version 2020-03-24T11:15:30Z */
#ifndef _MEC1515H_D0_NB_ADC_COMPONENT_H_
#define _MEC1515H_D0_NB_ADC_COMPONENT_H_
#define _MEC1515H_D0_NB_ADC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ADC This block is designed to convert external analog voltage readings into digital values.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ADC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ADC_177                        /**< (ADC) Module ID */
#define REV_ADC 0x10                   /**< (ADC) Module revision */

/* -------- ADC_CTRL : (ADC Offset: 0x00) (R/W 32) The ADC Control Register is used to control the behavior of the Analog to Digital Converter. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  0: The ADC is disabled and placed in its lowest power state. 1: ADC block is enabled for operation. */
    uint32_t STRT_SIN:1;                /**< bit:      1  (START_SINGLE) 0: The ADC Single Mode is disabled. 1: The ADC Single Mode is enabled. Note: This bit is self-clearing */
    uint32_t STRT_RPT:1;                /**< bit:      2  0: The ADC Repeat Mode is disabled. 1: The ADC Repeat Mode is enabled. */
    uint32_t PWR_SAV_DIS:1;             /**< bit:      3  0: Power saving feature is enabled. 1: Power saving feature is disabled. */
    uint32_t SFT_RST:1;                 /**< bit:      4  (SOFT_RESET) 1: writing one causes a reset of the ADC block hardware (not the registers) 0: writing zero takes the ADC block out of reset */
    uint32_t :1;                        /**< bit:      5  Reserved */
    uint32_t RPT_DONE_STS:1;            /**< bit:      6  0: ADC repeat-sample conversion is not complete. 1: ADC repeat-sample conversion is completed. (R/WC) */
    uint32_t SIN_DONE_STS:1;            /**< bit:      7  0: ADC single-sample conversion is not complete. 1: ADC single-sample conversion is completed. (R/WC) */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_CTRL_OFFSET                     (0x00)                                        /**<  (ADC_CTRL) The ADC Control Register is used to control the behavior of the Analog to Digital Converter.  Offset */
#define ADC_CTRL_RESETVALUE                 _U_(0x10106)                                  /**<  (ADC_CTRL) The ADC Control Register is used to control the behavior of the Analog to Digital Converter.  Reset Value */

#define ADC_CTRL_ACT_Pos                    0                                              /**< (ADC_CTRL) 0: The ADC is disabled and placed in its lowest power state. 1: ADC block is enabled for operation. Position */
#define ADC_CTRL_ACT_Msk                    (_U_(0x1) << ADC_CTRL_ACT_Pos)                 /**< (ADC_CTRL) 0: The ADC is disabled and placed in its lowest power state. 1: ADC block is enabled for operation. Mask */
#define ADC_CTRL_ACT                        ADC_CTRL_ACT_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_ACT_Msk instead */
#define ADC_CTRL_STRT_SIN_Pos               1                                              /**< (ADC_CTRL) (START_SINGLE) 0: The ADC Single Mode is disabled. 1: The ADC Single Mode is enabled. Note: This bit is self-clearing Position */
#define ADC_CTRL_STRT_SIN_Msk               (_U_(0x1) << ADC_CTRL_STRT_SIN_Pos)            /**< (ADC_CTRL) (START_SINGLE) 0: The ADC Single Mode is disabled. 1: The ADC Single Mode is enabled. Note: This bit is self-clearing Mask */
#define ADC_CTRL_STRT_SIN                   ADC_CTRL_STRT_SIN_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_STRT_SIN_Msk instead */
#define ADC_CTRL_STRT_RPT_Pos               2                                              /**< (ADC_CTRL) 0: The ADC Repeat Mode is disabled. 1: The ADC Repeat Mode is enabled. Position */
#define ADC_CTRL_STRT_RPT_Msk               (_U_(0x1) << ADC_CTRL_STRT_RPT_Pos)            /**< (ADC_CTRL) 0: The ADC Repeat Mode is disabled. 1: The ADC Repeat Mode is enabled. Mask */
#define ADC_CTRL_STRT_RPT                   ADC_CTRL_STRT_RPT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_STRT_RPT_Msk instead */
#define ADC_CTRL_PWR_SAV_DIS_Pos            3                                              /**< (ADC_CTRL) 0: Power saving feature is enabled. 1: Power saving feature is disabled. Position */
#define ADC_CTRL_PWR_SAV_DIS_Msk            (_U_(0x1) << ADC_CTRL_PWR_SAV_DIS_Pos)         /**< (ADC_CTRL) 0: Power saving feature is enabled. 1: Power saving feature is disabled. Mask */
#define ADC_CTRL_PWR_SAV_DIS                ADC_CTRL_PWR_SAV_DIS_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_PWR_SAV_DIS_Msk instead */
#define ADC_CTRL_SFT_RST_Pos                4                                              /**< (ADC_CTRL) (SOFT_RESET) 1: writing one causes a reset of the ADC block hardware (not the registers) 0: writing zero takes the ADC block out of reset Position */
#define ADC_CTRL_SFT_RST_Msk                (_U_(0x1) << ADC_CTRL_SFT_RST_Pos)             /**< (ADC_CTRL) (SOFT_RESET) 1: writing one causes a reset of the ADC block hardware (not the registers) 0: writing zero takes the ADC block out of reset Mask */
#define ADC_CTRL_SFT_RST                    ADC_CTRL_SFT_RST_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_SFT_RST_Msk instead */
#define ADC_CTRL_RPT_DONE_STS_Pos           6                                              /**< (ADC_CTRL) 0: ADC repeat-sample conversion is not complete. 1: ADC repeat-sample conversion is completed. (R/WC) Position */
#define ADC_CTRL_RPT_DONE_STS_Msk           (_U_(0x1) << ADC_CTRL_RPT_DONE_STS_Pos)        /**< (ADC_CTRL) 0: ADC repeat-sample conversion is not complete. 1: ADC repeat-sample conversion is completed. (R/WC) Mask */
#define ADC_CTRL_RPT_DONE_STS               ADC_CTRL_RPT_DONE_STS_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_RPT_DONE_STS_Msk instead */
#define ADC_CTRL_SIN_DONE_STS_Pos           7                                              /**< (ADC_CTRL) 0: ADC single-sample conversion is not complete. 1: ADC single-sample conversion is completed. (R/WC) Position */
#define ADC_CTRL_SIN_DONE_STS_Msk           (_U_(0x1) << ADC_CTRL_SIN_DONE_STS_Pos)        /**< (ADC_CTRL) 0: ADC single-sample conversion is not complete. 1: ADC single-sample conversion is completed. (R/WC) Mask */
#define ADC_CTRL_SIN_DONE_STS               ADC_CTRL_SIN_DONE_STS_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_CTRL_SIN_DONE_STS_Msk instead */
#define ADC_CTRL_MASK                       _U_(0xDF)                                      /**< \deprecated (ADC_CTRL) Register MASK  (Use ADC_CTRL_Msk instead)  */
#define ADC_CTRL_Msk                        _U_(0xDF)                                      /**< (ADC_CTRL) Register Mask  */


/* -------- ADC_DELAY : (ADC Offset: 0x04) (R/W 32) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STRT_DLY:16;               /**< bit:  0..15  This field determines the starting delay before a conversion cycle is begun when Start_Repeat is written with a 1. */
    uint32_t RPT_DLY:16;                /**< bit: 16..31  This field determines the interval between conversion cycles when Start_Repeat is 1. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_DELAY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_DELAY_OFFSET                    (0x04)                                        /**<  (ADC_DELAY) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode.  Offset */
#define ADC_DELAY_RESETVALUE                _U_(0x00)                                     /**<  (ADC_DELAY) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode.  Reset Value */

#define ADC_DELAY_STRT_DLY_Pos              0                                              /**< (ADC_DELAY) This field determines the starting delay before a conversion cycle is begun when Start_Repeat is written with a 1. Position */
#define ADC_DELAY_STRT_DLY_Msk              (_U_(0xFFFF) << ADC_DELAY_STRT_DLY_Pos)        /**< (ADC_DELAY) This field determines the starting delay before a conversion cycle is begun when Start_Repeat is written with a 1. Mask */
#define ADC_DELAY_STRT_DLY(value)           (ADC_DELAY_STRT_DLY_Msk & ((value) << ADC_DELAY_STRT_DLY_Pos))
#define ADC_DELAY_RPT_DLY_Pos               16                                             /**< (ADC_DELAY) This field determines the interval between conversion cycles when Start_Repeat is 1. Position */
#define ADC_DELAY_RPT_DLY_Msk               (_U_(0xFFFF) << ADC_DELAY_RPT_DLY_Pos)         /**< (ADC_DELAY) This field determines the interval between conversion cycles when Start_Repeat is 1. Mask */
#define ADC_DELAY_RPT_DLY(value)            (ADC_DELAY_RPT_DLY_Msk & ((value) << ADC_DELAY_RPT_DLY_Pos))
#define ADC_DELAY_MASK                      _U_(0xFFFFFFFF)                                /**< \deprecated (ADC_DELAY) Register MASK  (Use ADC_DELAY_Msk instead)  */
#define ADC_DELAY_Msk                       _U_(0xFFFFFFFF)                                /**< (ADC_DELAY) Register Mask  */


/* -------- ADC_CHAN_STS : (ADC Offset: 0x08) (R/W 32) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STS:16;                    /**< bit:  0..15  All bits are cleared by being written with a '1'. 1=conversion of the corresponding ADC channel is complete;\n      0=conversion of the corresponding ADC channel is not complete. For enabled single cycles, the SINGLE_DONE_STATUS bit in the\n      ADC Control Register is also set after all enabled channel conversion are done; for enabled repeat cycles, the REPEAT_DONE_STATUS\n      in the ADC Control Register is also set after all enabled channel conversion are done. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_CHAN_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_CHAN_STS_OFFSET                 (0x08)                                        /**<  (ADC_CHAN_STS) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete  Offset */
#define ADC_CHAN_STS_RESETVALUE             _U_(0x00)                                     /**<  (ADC_CHAN_STS) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete  Reset Value */

#define ADC_CHAN_STS_STS_Pos                0                                              /**< (ADC_CHAN_STS) All bits are cleared by being written with a '1'. 1=conversion of the corresponding ADC channel is complete;\n      0=conversion of the corresponding ADC channel is not complete. For enabled single cycles, the SINGLE_DONE_STATUS bit in the\n      ADC Control Register is also set after all enabled channel conversion are done; for enabled repeat cycles, the REPEAT_DONE_STATUS\n      in the ADC Control Register is also set after all enabled channel conversion are done. Position */
#define ADC_CHAN_STS_STS_Msk                (_U_(0xFFFF) << ADC_CHAN_STS_STS_Pos)          /**< (ADC_CHAN_STS) All bits are cleared by being written with a '1'. 1=conversion of the corresponding ADC channel is complete;\n      0=conversion of the corresponding ADC channel is not complete. For enabled single cycles, the SINGLE_DONE_STATUS bit in the\n      ADC Control Register is also set after all enabled channel conversion are done; for enabled repeat cycles, the REPEAT_DONE_STATUS\n      in the ADC Control Register is also set after all enabled channel conversion are done. Mask */
#define ADC_CHAN_STS_STS(value)             (ADC_CHAN_STS_STS_Msk & ((value) << ADC_CHAN_STS_STS_Pos))
#define ADC_CHAN_STS_MASK                   _U_(0xFFFF)                                    /**< \deprecated (ADC_CHAN_STS) Register MASK  (Use ADC_CHAN_STS_Msk instead)  */
#define ADC_CHAN_STS_Msk                    _U_(0xFFFF)                                    /**< (ADC_CHAN_STS) Register Mask  */


/* -------- ADC_SNG_EN : (ADC Offset: 0x0c) (R/W 32) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t S_EN:16;                   /**< bit:  0..15  Each bit in this field enables the corresponding ADC channel when a single cycle of conversions is started when the\n      START_SINGLE bit in the ADC Control Register is written with a 1. 1=single cycle conversions for this channel are enabled\n      0=single cycle conversions for this channel are disabled. Note: If this register is changed while a conversion. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_SNG_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_SNG_EN_OFFSET                   (0x0C)                                        /**<  (ADC_SNG_EN) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled  Offset */
#define ADC_SNG_EN_RESETVALUE               _U_(0x00)                                     /**<  (ADC_SNG_EN) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled  Reset Value */

#define ADC_SNG_EN_S_EN_Pos                 0                                              /**< (ADC_SNG_EN) Each bit in this field enables the corresponding ADC channel when a single cycle of conversions is started when the\n      START_SINGLE bit in the ADC Control Register is written with a 1. 1=single cycle conversions for this channel are enabled\n      0=single cycle conversions for this channel are disabled. Note: If this register is changed while a conversion. Position */
#define ADC_SNG_EN_S_EN_Msk                 (_U_(0xFFFF) << ADC_SNG_EN_S_EN_Pos)           /**< (ADC_SNG_EN) Each bit in this field enables the corresponding ADC channel when a single cycle of conversions is started when the\n      START_SINGLE bit in the ADC Control Register is written with a 1. 1=single cycle conversions for this channel are enabled\n      0=single cycle conversions for this channel are disabled. Note: If this register is changed while a conversion. Mask */
#define ADC_SNG_EN_S_EN(value)              (ADC_SNG_EN_S_EN_Msk & ((value) << ADC_SNG_EN_S_EN_Pos))
#define ADC_SNG_EN_MASK                     _U_(0xFFFF)                                    /**< \deprecated (ADC_SNG_EN) Register MASK  (Use ADC_SNG_EN_Msk instead)  */
#define ADC_SNG_EN_Msk                      _U_(0xFFFF)                                    /**< (ADC_SNG_EN) Register Mask  */


/* -------- ADC_REPT_EN : (ADC Offset: 0x10) (R/W 32) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t R_EN:16;                   /**< bit:  0..15  Each bit in this field enables the corresponding ADC channel for each pass of the Repeated ADC Conversion that is\n      controlled by bit START_REPEAT in the ADC Control Register. 1=repeat conversions for this channel are enabled;\n      0=repeat conversions for this channel are disabled */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_REPT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_REPT_EN_OFFSET                  (0x10)                                        /**<  (ADC_REPT_EN) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register.  Offset */
#define ADC_REPT_EN_RESETVALUE              _U_(0x00)                                     /**<  (ADC_REPT_EN) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register.  Reset Value */

#define ADC_REPT_EN_R_EN_Pos                0                                              /**< (ADC_REPT_EN) Each bit in this field enables the corresponding ADC channel for each pass of the Repeated ADC Conversion that is\n      controlled by bit START_REPEAT in the ADC Control Register. 1=repeat conversions for this channel are enabled;\n      0=repeat conversions for this channel are disabled Position */
#define ADC_REPT_EN_R_EN_Msk                (_U_(0xFFFF) << ADC_REPT_EN_R_EN_Pos)          /**< (ADC_REPT_EN) Each bit in this field enables the corresponding ADC channel for each pass of the Repeated ADC Conversion that is\n      controlled by bit START_REPEAT in the ADC Control Register. 1=repeat conversions for this channel are enabled;\n      0=repeat conversions for this channel are disabled Mask */
#define ADC_REPT_EN_R_EN(value)             (ADC_REPT_EN_R_EN_Msk & ((value) << ADC_REPT_EN_R_EN_Pos))
#define ADC_REPT_EN_MASK                    _U_(0xFFFF)                                    /**< \deprecated (ADC_REPT_EN) Register MASK  (Use ADC_REPT_EN_Msk instead)  */
#define ADC_REPT_EN_Msk                     _U_(0xFFFF)                                    /**< (ADC_REPT_EN) Register Mask  */


/* -------- ADC_CHAN_RD : (ADC Offset: 0x14) (R/W 32) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ADC_CHAN_RD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_CHAN_RD_OFFSET                  (0x14)                                        /**<  (ADC_CHAN_RD) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0.  Offset */
#define ADC_CHAN_RD_RESETVALUE              _U_(0x00)                                     /**<  (ADC_CHAN_RD) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0.  Reset Value */

#define ADC_CHAN_RD_MASK                    _U_(0x00)                                      /**< \deprecated (ADC_CHAN_RD) Register MASK  (Use ADC_CHAN_RD_Msk instead)  */
#define ADC_CHAN_RD_Msk                     _U_(0x00)                                      /**< (ADC_CHAN_RD) Register Mask  */


/* -------- ADC_CFG : (ADC Offset: 0x7c) (R/W 32) The ADC Configuration Register is used to configure the ADC clock timing. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CLKLW_TIM:8;               /**< bit:   0..7  These bits define the low time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n */
    uint32_t CLKHIGH_TIM:8;             /**< bit:  8..15  These bits define the high time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n */
    uint32_t CLKDUMY_TIM:4;             /**< bit: 16..19  These bits define the dummy cycles of the ADC clock.\n         Valid Values are from 0x0 to 0xF.\n */
    uint32_t PWRUP_DLY:4;               /**< bit: 20..23  These bits define the power up delay in number of micro-seconds.\n         Valid Values are from 0x0 to 0xF.\n */
    uint32_t DUMYCYC_GAP:8;             /**< bit: 24..31  These bits define the number of micro-seconds between consective Starts.\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_CFG_OFFSET                      (0x7C)                                        /**<  (ADC_CFG) The ADC Configuration Register is used to configure the ADC clock timing.  Offset */
#define ADC_CFG_RESETVALUE                  _U_(0x101)                                    /**<  (ADC_CFG) The ADC Configuration Register is used to configure the ADC clock timing.  Reset Value */

#define ADC_CFG_CLKLW_TIM_Pos               0                                              /**< (ADC_CFG) These bits define the low time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n Position */
#define ADC_CFG_CLKLW_TIM_Msk               (_U_(0xFF) << ADC_CFG_CLKLW_TIM_Pos)           /**< (ADC_CFG) These bits define the low time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n Mask */
#define ADC_CFG_CLKLW_TIM(value)            (ADC_CFG_CLKLW_TIM_Msk & ((value) << ADC_CFG_CLKLW_TIM_Pos))
#define ADC_CFG_CLKHIGH_TIM_Pos             8                                              /**< (ADC_CFG) These bits define the high time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n Position */
#define ADC_CFG_CLKHIGH_TIM_Msk             (_U_(0xFF) << ADC_CFG_CLKHIGH_TIM_Pos)         /**< (ADC_CFG) These bits define the high time count of the ADC clock.\n         0= not used.\n         1= 1 System Clock.\n         2= 2 System Clock.\n Mask */
#define ADC_CFG_CLKHIGH_TIM(value)          (ADC_CFG_CLKHIGH_TIM_Msk & ((value) << ADC_CFG_CLKHIGH_TIM_Pos))
#define ADC_CFG_CLKDUMY_TIM_Pos             16                                             /**< (ADC_CFG) These bits define the dummy cycles of the ADC clock.\n         Valid Values are from 0x0 to 0xF.\n Position */
#define ADC_CFG_CLKDUMY_TIM_Msk             (_U_(0xF) << ADC_CFG_CLKDUMY_TIM_Pos)          /**< (ADC_CFG) These bits define the dummy cycles of the ADC clock.\n         Valid Values are from 0x0 to 0xF.\n Mask */
#define ADC_CFG_CLKDUMY_TIM(value)          (ADC_CFG_CLKDUMY_TIM_Msk & ((value) << ADC_CFG_CLKDUMY_TIM_Pos))
#define ADC_CFG_PWRUP_DLY_Pos               20                                             /**< (ADC_CFG) These bits define the power up delay in number of micro-seconds.\n         Valid Values are from 0x0 to 0xF.\n Position */
#define ADC_CFG_PWRUP_DLY_Msk               (_U_(0xF) << ADC_CFG_PWRUP_DLY_Pos)            /**< (ADC_CFG) These bits define the power up delay in number of micro-seconds.\n         Valid Values are from 0x0 to 0xF.\n Mask */
#define ADC_CFG_PWRUP_DLY(value)            (ADC_CFG_PWRUP_DLY_Msk & ((value) << ADC_CFG_PWRUP_DLY_Pos))
#define ADC_CFG_DUMYCYC_GAP_Pos             24                                             /**< (ADC_CFG) These bits define the number of micro-seconds between consective Starts.\n Position */
#define ADC_CFG_DUMYCYC_GAP_Msk             (_U_(0xFF) << ADC_CFG_DUMYCYC_GAP_Pos)         /**< (ADC_CFG) These bits define the number of micro-seconds between consective Starts.\n Mask */
#define ADC_CFG_DUMYCYC_GAP(value)          (ADC_CFG_DUMYCYC_GAP_Msk & ((value) << ADC_CFG_DUMYCYC_GAP_Pos))
#define ADC_CFG_MASK                        _U_(0xFFFFFFFF)                                /**< \deprecated (ADC_CFG) Register MASK  (Use ADC_CFG_Msk instead)  */
#define ADC_CFG_Msk                         _U_(0xFFFFFFFF)                                /**< (ADC_CFG) Register Mask  */


/* -------- ADC_VREF_CHAN : (ADC Offset: 0x80) (R/W 32) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SEL0:2;                    /**< bit:   0..1  These bits define the reference voltage for Channel 0.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL1:2;                    /**< bit:   2..3  These bits define the reference voltage for Channel 1.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL2:2;                    /**< bit:   4..5  These bits define the reference voltage for Channel 2.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL3:2;                    /**< bit:   6..7  These bits define the reference voltage for Channel 3.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL4:2;                    /**< bit:   8..9  These bits define the reference voltage for Channel 4.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL5:2;                    /**< bit: 10..11  These bits define the reference voltage for Channel 5.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL6:2;                    /**< bit: 12..13  These bits define the reference voltage for Channel 6.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL7:2;                    /**< bit: 14..15  These bits define the reference voltage for Channel 7.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL8:2;                    /**< bit: 16..17  These bits define the reference voltage for Channel 8.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL9:2;                    /**< bit: 18..19  These bits define the reference voltage for Channel 9.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL10:2;                   /**< bit: 20..21  These bits define the reference voltage for Channel 10.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL11:2;                   /**< bit: 22..23  These bits define the reference voltage for Channel 11.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL12:2;                   /**< bit: 24..25  These bits define the reference voltage for Channel 12.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL13:2;                   /**< bit: 26..27  These bits define the reference voltage for Channel 13.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL14:2;                   /**< bit: 28..29  These bits define the reference voltage for Channel 14.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
    uint32_t SEL15:2;                   /**< bit: 30..31  These bits define the reference voltage for Channel 15.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_VREF_CHAN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_VREF_CHAN_OFFSET                (0x80)                                        /**<  (ADC_VREF_CHAN) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n  Offset */
#define ADC_VREF_CHAN_RESETVALUE            _U_(0x00)                                     /**<  (ADC_VREF_CHAN) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n  Reset Value */

#define ADC_VREF_CHAN_SEL0_Pos              0                                              /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 0.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL0_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL0_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 0.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL0(value)           (ADC_VREF_CHAN_SEL0_Msk & ((value) << ADC_VREF_CHAN_SEL0_Pos))
#define ADC_VREF_CHAN_SEL1_Pos              2                                              /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 1.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL1_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL1_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 1.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL1(value)           (ADC_VREF_CHAN_SEL1_Msk & ((value) << ADC_VREF_CHAN_SEL1_Pos))
#define ADC_VREF_CHAN_SEL2_Pos              4                                              /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 2.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL2_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL2_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 2.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL2(value)           (ADC_VREF_CHAN_SEL2_Msk & ((value) << ADC_VREF_CHAN_SEL2_Pos))
#define ADC_VREF_CHAN_SEL3_Pos              6                                              /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 3.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL3_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL3_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 3.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL3(value)           (ADC_VREF_CHAN_SEL3_Msk & ((value) << ADC_VREF_CHAN_SEL3_Pos))
#define ADC_VREF_CHAN_SEL4_Pos              8                                              /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 4.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL4_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL4_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 4.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL4(value)           (ADC_VREF_CHAN_SEL4_Msk & ((value) << ADC_VREF_CHAN_SEL4_Pos))
#define ADC_VREF_CHAN_SEL5_Pos              10                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 5.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL5_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL5_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 5.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL5(value)           (ADC_VREF_CHAN_SEL5_Msk & ((value) << ADC_VREF_CHAN_SEL5_Pos))
#define ADC_VREF_CHAN_SEL6_Pos              12                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 6.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL6_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL6_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 6.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL6(value)           (ADC_VREF_CHAN_SEL6_Msk & ((value) << ADC_VREF_CHAN_SEL6_Pos))
#define ADC_VREF_CHAN_SEL7_Pos              14                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 7.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL7_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL7_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 7.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL7(value)           (ADC_VREF_CHAN_SEL7_Msk & ((value) << ADC_VREF_CHAN_SEL7_Pos))
#define ADC_VREF_CHAN_SEL8_Pos              16                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 8.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL8_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL8_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 8.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL8(value)           (ADC_VREF_CHAN_SEL8_Msk & ((value) << ADC_VREF_CHAN_SEL8_Pos))
#define ADC_VREF_CHAN_SEL9_Pos              18                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 9.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL9_Msk              (_U_(0x3) << ADC_VREF_CHAN_SEL9_Pos)           /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 9.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL9(value)           (ADC_VREF_CHAN_SEL9_Msk & ((value) << ADC_VREF_CHAN_SEL9_Pos))
#define ADC_VREF_CHAN_SEL10_Pos             20                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 10.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL10_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL10_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 10.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL10(value)          (ADC_VREF_CHAN_SEL10_Msk & ((value) << ADC_VREF_CHAN_SEL10_Pos))
#define ADC_VREF_CHAN_SEL11_Pos             22                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 11.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL11_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL11_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 11.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL11(value)          (ADC_VREF_CHAN_SEL11_Msk & ((value) << ADC_VREF_CHAN_SEL11_Pos))
#define ADC_VREF_CHAN_SEL12_Pos             24                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 12.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL12_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL12_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 12.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL12(value)          (ADC_VREF_CHAN_SEL12_Msk & ((value) << ADC_VREF_CHAN_SEL12_Pos))
#define ADC_VREF_CHAN_SEL13_Pos             26                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 13.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL13_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL13_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 13.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL13(value)          (ADC_VREF_CHAN_SEL13_Msk & ((value) << ADC_VREF_CHAN_SEL13_Pos))
#define ADC_VREF_CHAN_SEL14_Pos             28                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 14.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL14_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL14_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 14.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL14(value)          (ADC_VREF_CHAN_SEL14_Msk & ((value) << ADC_VREF_CHAN_SEL14_Pos))
#define ADC_VREF_CHAN_SEL15_Pos             30                                             /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 15.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Position */
#define ADC_VREF_CHAN_SEL15_Msk             (_U_(0x3) << ADC_VREF_CHAN_SEL15_Pos)          /**< (ADC_VREF_CHAN) These bits define the reference voltage for Channel 15.\n         0h= VREF0\n         1h= VREF1\n         2h= Reserved\n         3h= Reserved\n Mask */
#define ADC_VREF_CHAN_SEL15(value)          (ADC_VREF_CHAN_SEL15_Msk & ((value) << ADC_VREF_CHAN_SEL15_Pos))
#define ADC_VREF_CHAN_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (ADC_VREF_CHAN) Register MASK  (Use ADC_VREF_CHAN_Msk instead)  */
#define ADC_VREF_CHAN_Msk                   _U_(0xFFFFFFFF)                                /**< (ADC_VREF_CHAN) Register Mask  */


/* -------- ADC_VREF_CTRL : (ADC Offset: 0x84) (R/W 32) This is the VREF Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CHRG_DLY:16;               /**< bit:  0..15  This field represnts the delay time to charge up the external VREF capacitor.\n */
    uint32_t SWITCH_DLY:13;             /**< bit: 16..28  This field represnts the delay time interval between switching VREF Selects.\n */
    uint32_t PADCTRL:1;                 /**< bit:     29  This fields give the choice to the application whether to float the unused PAD's or to Drive them to 0.\n         1= Drive unused PAD's Low 0b\n         0= Leave unused PAD's Floating.\n */
    uint32_t SELSTAT:2;                 /**< bit: 30..31  This fields gives information about the current VREF selected.\n         0x0= VREF0\n         0x1= VREF1\n         0x2= Reserved\n         0x3= Reserved\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_VREF_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_VREF_CTRL_OFFSET                (0x84)                                        /**<  (ADC_VREF_CTRL) This is the VREF Control Register  Offset */
#define ADC_VREF_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (ADC_VREF_CTRL) This is the VREF Control Register  Reset Value */

#define ADC_VREF_CTRL_CHRG_DLY_Pos          0                                              /**< (ADC_VREF_CTRL) This field represnts the delay time to charge up the external VREF capacitor.\n Position */
#define ADC_VREF_CTRL_CHRG_DLY_Msk          (_U_(0xFFFF) << ADC_VREF_CTRL_CHRG_DLY_Pos)    /**< (ADC_VREF_CTRL) This field represnts the delay time to charge up the external VREF capacitor.\n Mask */
#define ADC_VREF_CTRL_CHRG_DLY(value)       (ADC_VREF_CTRL_CHRG_DLY_Msk & ((value) << ADC_VREF_CTRL_CHRG_DLY_Pos))
#define ADC_VREF_CTRL_SWITCH_DLY_Pos        16                                             /**< (ADC_VREF_CTRL) This field represnts the delay time interval between switching VREF Selects.\n Position */
#define ADC_VREF_CTRL_SWITCH_DLY_Msk        (_U_(0x1FFF) << ADC_VREF_CTRL_SWITCH_DLY_Pos)  /**< (ADC_VREF_CTRL) This field represnts the delay time interval between switching VREF Selects.\n Mask */
#define ADC_VREF_CTRL_SWITCH_DLY(value)     (ADC_VREF_CTRL_SWITCH_DLY_Msk & ((value) << ADC_VREF_CTRL_SWITCH_DLY_Pos))
#define ADC_VREF_CTRL_PADCTRL_Pos           29                                             /**< (ADC_VREF_CTRL) This fields give the choice to the application whether to float the unused PAD's or to Drive them to 0.\n         1= Drive unused PAD's Low 0b\n         0= Leave unused PAD's Floating.\n Position */
#define ADC_VREF_CTRL_PADCTRL_Msk           (_U_(0x1) << ADC_VREF_CTRL_PADCTRL_Pos)        /**< (ADC_VREF_CTRL) This fields give the choice to the application whether to float the unused PAD's or to Drive them to 0.\n         1= Drive unused PAD's Low 0b\n         0= Leave unused PAD's Floating.\n Mask */
#define ADC_VREF_CTRL_PADCTRL               ADC_VREF_CTRL_PADCTRL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_VREF_CTRL_PADCTRL_Msk instead */
#define ADC_VREF_CTRL_SELSTAT_Pos           30                                             /**< (ADC_VREF_CTRL) This fields gives information about the current VREF selected.\n         0x0= VREF0\n         0x1= VREF1\n         0x2= Reserved\n         0x3= Reserved\n Position */
#define ADC_VREF_CTRL_SELSTAT_Msk           (_U_(0x3) << ADC_VREF_CTRL_SELSTAT_Pos)        /**< (ADC_VREF_CTRL) This fields gives information about the current VREF selected.\n         0x0= VREF0\n         0x1= VREF1\n         0x2= Reserved\n         0x3= Reserved\n Mask */
#define ADC_VREF_CTRL_SELSTAT(value)        (ADC_VREF_CTRL_SELSTAT_Msk & ((value) << ADC_VREF_CTRL_SELSTAT_Pos))
#define ADC_VREF_CTRL_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (ADC_VREF_CTRL) Register MASK  (Use ADC_VREF_CTRL_Msk instead)  */
#define ADC_VREF_CTRL_Msk                   _U_(0xFFFFFFFF)                                /**< (ADC_VREF_CTRL) Register Mask  */


/* -------- ADC_SAR_CTRL : (ADC Offset: 0x88) (R/W 32) This is the SAR ADC Control Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SEL_DIFF:1;                /**< bit:      0  This field select between Single ended / Differential input.\n    0= ADC core is enabled for single ended input operation.\n    1= ADC core is enabled for differential input operation.\n */
    uint32_t SEL_RES:2;                 /**< bit:   1..2  This field select the ADC Resolution (10/12 bits).\n    0x0= Reserved.\n    0x1= Reserved.\n    0x2= 10 bit ADC resolution.\n    0x3= 12 bit ADC resolution.\n */
    uint32_t SHIFT_DAT:1;               /**< bit:      3  This field defined if the ADC output is Right or Left Justified.\n         1= adc_dout is not shifted and lower bits are set to 0.\n         0= adc_dout is shifted right following resolution selected.\n */
    uint32_t EN_ASYN_SMPL:1;            /**< bit:      4  This field enables asynchronous sampling.\n         0= Async Sampling Disabled.\n         1= Async Sampling Enabled.\n */
    uint32_t EN_SERIAL:1;               /**< bit:      5  This field enables serial output (dout) from ADC.\n         0= Parallel dout.\n         1= Serial dout.\n */
    uint32_t :1;                        /**< bit:      6  Reserved */
    uint32_t WARM_UP_DLY:9;             /**< bit:  7..15  This field represents the warmup delay number in microseconds.\n */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_SAR_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_SAR_CTRL_OFFSET                 (0x88)                                        /**<  (ADC_SAR_CTRL) This is the SAR ADC Control Register.\n  Offset */
#define ADC_SAR_CTRL_RESETVALUE             _U_(0x06)                                     /**<  (ADC_SAR_CTRL) This is the SAR ADC Control Register.\n  Reset Value */

#define ADC_SAR_CTRL_SEL_DIFF_Pos           0                                              /**< (ADC_SAR_CTRL) This field select between Single ended / Differential input.\n    0= ADC core is enabled for single ended input operation.\n    1= ADC core is enabled for differential input operation.\n Position */
#define ADC_SAR_CTRL_SEL_DIFF_Msk           (_U_(0x1) << ADC_SAR_CTRL_SEL_DIFF_Pos)        /**< (ADC_SAR_CTRL) This field select between Single ended / Differential input.\n    0= ADC core is enabled for single ended input operation.\n    1= ADC core is enabled for differential input operation.\n Mask */
#define ADC_SAR_CTRL_SEL_DIFF               ADC_SAR_CTRL_SEL_DIFF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CTRL_SEL_DIFF_Msk instead */
#define ADC_SAR_CTRL_SEL_RES_Pos            1                                              /**< (ADC_SAR_CTRL) This field select the ADC Resolution (10/12 bits).\n    0x0= Reserved.\n    0x1= Reserved.\n    0x2= 10 bit ADC resolution.\n    0x3= 12 bit ADC resolution.\n Position */
#define ADC_SAR_CTRL_SEL_RES_Msk            (_U_(0x3) << ADC_SAR_CTRL_SEL_RES_Pos)         /**< (ADC_SAR_CTRL) This field select the ADC Resolution (10/12 bits).\n    0x0= Reserved.\n    0x1= Reserved.\n    0x2= 10 bit ADC resolution.\n    0x3= 12 bit ADC resolution.\n Mask */
#define ADC_SAR_CTRL_SEL_RES(value)         (ADC_SAR_CTRL_SEL_RES_Msk & ((value) << ADC_SAR_CTRL_SEL_RES_Pos))
#define ADC_SAR_CTRL_SHIFT_DAT_Pos          3                                              /**< (ADC_SAR_CTRL) This field defined if the ADC output is Right or Left Justified.\n         1= adc_dout is not shifted and lower bits are set to 0.\n         0= adc_dout is shifted right following resolution selected.\n Position */
#define ADC_SAR_CTRL_SHIFT_DAT_Msk          (_U_(0x1) << ADC_SAR_CTRL_SHIFT_DAT_Pos)       /**< (ADC_SAR_CTRL) This field defined if the ADC output is Right or Left Justified.\n         1= adc_dout is not shifted and lower bits are set to 0.\n         0= adc_dout is shifted right following resolution selected.\n Mask */
#define ADC_SAR_CTRL_SHIFT_DAT              ADC_SAR_CTRL_SHIFT_DAT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CTRL_SHIFT_DAT_Msk instead */
#define ADC_SAR_CTRL_EN_ASYN_SMPL_Pos       4                                              /**< (ADC_SAR_CTRL) This field enables asynchronous sampling.\n         0= Async Sampling Disabled.\n         1= Async Sampling Enabled.\n Position */
#define ADC_SAR_CTRL_EN_ASYN_SMPL_Msk       (_U_(0x1) << ADC_SAR_CTRL_EN_ASYN_SMPL_Pos)    /**< (ADC_SAR_CTRL) This field enables asynchronous sampling.\n         0= Async Sampling Disabled.\n         1= Async Sampling Enabled.\n Mask */
#define ADC_SAR_CTRL_EN_ASYN_SMPL           ADC_SAR_CTRL_EN_ASYN_SMPL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CTRL_EN_ASYN_SMPL_Msk instead */
#define ADC_SAR_CTRL_EN_SERIAL_Pos          5                                              /**< (ADC_SAR_CTRL) This field enables serial output (dout) from ADC.\n         0= Parallel dout.\n         1= Serial dout.\n Position */
#define ADC_SAR_CTRL_EN_SERIAL_Msk          (_U_(0x1) << ADC_SAR_CTRL_EN_SERIAL_Pos)       /**< (ADC_SAR_CTRL) This field enables serial output (dout) from ADC.\n         0= Parallel dout.\n         1= Serial dout.\n Mask */
#define ADC_SAR_CTRL_EN_SERIAL              ADC_SAR_CTRL_EN_SERIAL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CTRL_EN_SERIAL_Msk instead */
#define ADC_SAR_CTRL_WARM_UP_DLY_Pos        7                                              /**< (ADC_SAR_CTRL) This field represents the warmup delay number in microseconds.\n Position */
#define ADC_SAR_CTRL_WARM_UP_DLY_Msk        (_U_(0x1FF) << ADC_SAR_CTRL_WARM_UP_DLY_Pos)   /**< (ADC_SAR_CTRL) This field represents the warmup delay number in microseconds.\n Mask */
#define ADC_SAR_CTRL_WARM_UP_DLY(value)     (ADC_SAR_CTRL_WARM_UP_DLY_Msk & ((value) << ADC_SAR_CTRL_WARM_UP_DLY_Pos))
#define ADC_SAR_CTRL_MASK                   _U_(0xFFBF)                                    /**< \deprecated (ADC_SAR_CTRL) Register MASK  (Use ADC_SAR_CTRL_Msk instead)  */
#define ADC_SAR_CTRL_Msk                    _U_(0xFFBF)                                    /**< (ADC_SAR_CTRL) Register Mask  */


/* -------- ADC_SAR_CFG : (ADC Offset: 0x8c) (R/W 32) This is the SAR ADC Configuration Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EN_CMBF:1;                 /**< bit:      0  Enable Common Mode Buffer Amplifier.\n    0= Common Mode Buffer Amplifier is high all the time.\n    1= Controls Common Mode Buffer Amplifier during power cycling.\n */
    uint32_t DIS_DOUT:1;                /**< bit:      1  Disable Parallel Output.\n    0= Enable Parallel Output.\n    1= Disable Parallel Output.\n */
    uint32_t EN_DITHER:1;               /**< bit:      2  Enable Dithering.\n    0= Disable Dither.\n    1= Enable Dither.\n */
    uint32_t FAZ_AU_ZERO:1;             /**< bit:      3  Enable F_AZ AUTOZEROING.\n    1= Disable f_az autozeroing.\n    0= Enable f_az autozeroing.\n */
    uint32_t SAZ_AU_ZERO:1;             /**< bit:      4  Enable S_AZ AUTOZEROING.\n    1= Disable S_AZ autozeroing.\n    0= Enable S_AZ autozeroing.\n */
    uint32_t LAZ_AU_ZERO:1;             /**< bit:      5  Enable L_AZ AUTOZEROING.\n    1= Disable L_AZ autozeroing.\n    0= Enable L_AZ autozeroing.\n */
    uint32_t EN_RADC:1;                 /**< bit:      6  Enable RADC.\n    1 = RDAC remains high during power cycling.\n    0 = Controls RDAC during power cycling.\n */
    uint32_t :2;                        /**< bit:   7..8  Reserved */
    uint32_t REGEN_DLY:2;               /**< bit:  9..10  This register defines the delay between regen and latch.\n */
    uint32_t CLK_DIV:5;                 /**< bit: 11..15  This register defines the programmable ADC Clock divider value.         Divider ratios of 256,128,64,32,16 are supported.\n */
    uint32_t :4;                        /**< bit: 16..19  Reserved */
    uint32_t IADC_RANGE2:2;             /**< bit: 20..21  This register controls the current consumption for the whole ADC.\n */
    uint32_t IADC_RANGE1:2;             /**< bit: 22..23  This register controls the current consumption for the whole ADC.\n */
    uint32_t ICMBF_STG1:2;              /**< bit: 24..25  This register controls the bias current for the 1st stage of the comparator.\n */
    uint32_t ICMBF_STG2:2;              /**< bit: 26..27  This register controls the bias current for the 2nd stage of the comparator.\n */
    uint32_t ICMBF:2;                   /**< bit: 28..29  This register controls the bias current for common mode buffer amplifier.\n */
    uint32_t :1;                        /**< bit:     30  Reserved */
    uint32_t EN_EXT_BIAS:1;             /**< bit:     31  EN external bias.\n    1 = Disables internal switched cap bias circuit.\n    0 = Enables internal switched cap bias circuit.\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ADC_SAR_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ADC_SAR_CFG_OFFSET                  (0x8C)                                        /**<  (ADC_SAR_CFG) This is the SAR ADC Configuration Register.\n  Offset */
#define ADC_SAR_CFG_RESETVALUE              _U_(0x00)                                     /**<  (ADC_SAR_CFG) This is the SAR ADC Configuration Register.\n  Reset Value */

#define ADC_SAR_CFG_EN_CMBF_Pos             0                                              /**< (ADC_SAR_CFG) Enable Common Mode Buffer Amplifier.\n    0= Common Mode Buffer Amplifier is high all the time.\n    1= Controls Common Mode Buffer Amplifier during power cycling.\n Position */
#define ADC_SAR_CFG_EN_CMBF_Msk             (_U_(0x1) << ADC_SAR_CFG_EN_CMBF_Pos)          /**< (ADC_SAR_CFG) Enable Common Mode Buffer Amplifier.\n    0= Common Mode Buffer Amplifier is high all the time.\n    1= Controls Common Mode Buffer Amplifier during power cycling.\n Mask */
#define ADC_SAR_CFG_EN_CMBF                 ADC_SAR_CFG_EN_CMBF_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_EN_CMBF_Msk instead */
#define ADC_SAR_CFG_DIS_DOUT_Pos            1                                              /**< (ADC_SAR_CFG) Disable Parallel Output.\n    0= Enable Parallel Output.\n    1= Disable Parallel Output.\n Position */
#define ADC_SAR_CFG_DIS_DOUT_Msk            (_U_(0x1) << ADC_SAR_CFG_DIS_DOUT_Pos)         /**< (ADC_SAR_CFG) Disable Parallel Output.\n    0= Enable Parallel Output.\n    1= Disable Parallel Output.\n Mask */
#define ADC_SAR_CFG_DIS_DOUT                ADC_SAR_CFG_DIS_DOUT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_DIS_DOUT_Msk instead */
#define ADC_SAR_CFG_EN_DITHER_Pos           2                                              /**< (ADC_SAR_CFG) Enable Dithering.\n    0= Disable Dither.\n    1= Enable Dither.\n Position */
#define ADC_SAR_CFG_EN_DITHER_Msk           (_U_(0x1) << ADC_SAR_CFG_EN_DITHER_Pos)        /**< (ADC_SAR_CFG) Enable Dithering.\n    0= Disable Dither.\n    1= Enable Dither.\n Mask */
#define ADC_SAR_CFG_EN_DITHER               ADC_SAR_CFG_EN_DITHER_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_EN_DITHER_Msk instead */
#define ADC_SAR_CFG_FAZ_AU_ZERO_Pos         3                                              /**< (ADC_SAR_CFG) Enable F_AZ AUTOZEROING.\n    1= Disable f_az autozeroing.\n    0= Enable f_az autozeroing.\n Position */
#define ADC_SAR_CFG_FAZ_AU_ZERO_Msk         (_U_(0x1) << ADC_SAR_CFG_FAZ_AU_ZERO_Pos)      /**< (ADC_SAR_CFG) Enable F_AZ AUTOZEROING.\n    1= Disable f_az autozeroing.\n    0= Enable f_az autozeroing.\n Mask */
#define ADC_SAR_CFG_FAZ_AU_ZERO             ADC_SAR_CFG_FAZ_AU_ZERO_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_FAZ_AU_ZERO_Msk instead */
#define ADC_SAR_CFG_SAZ_AU_ZERO_Pos         4                                              /**< (ADC_SAR_CFG) Enable S_AZ AUTOZEROING.\n    1= Disable S_AZ autozeroing.\n    0= Enable S_AZ autozeroing.\n Position */
#define ADC_SAR_CFG_SAZ_AU_ZERO_Msk         (_U_(0x1) << ADC_SAR_CFG_SAZ_AU_ZERO_Pos)      /**< (ADC_SAR_CFG) Enable S_AZ AUTOZEROING.\n    1= Disable S_AZ autozeroing.\n    0= Enable S_AZ autozeroing.\n Mask */
#define ADC_SAR_CFG_SAZ_AU_ZERO             ADC_SAR_CFG_SAZ_AU_ZERO_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_SAZ_AU_ZERO_Msk instead */
#define ADC_SAR_CFG_LAZ_AU_ZERO_Pos         5                                              /**< (ADC_SAR_CFG) Enable L_AZ AUTOZEROING.\n    1= Disable L_AZ autozeroing.\n    0= Enable L_AZ autozeroing.\n Position */
#define ADC_SAR_CFG_LAZ_AU_ZERO_Msk         (_U_(0x1) << ADC_SAR_CFG_LAZ_AU_ZERO_Pos)      /**< (ADC_SAR_CFG) Enable L_AZ AUTOZEROING.\n    1= Disable L_AZ autozeroing.\n    0= Enable L_AZ autozeroing.\n Mask */
#define ADC_SAR_CFG_LAZ_AU_ZERO             ADC_SAR_CFG_LAZ_AU_ZERO_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_LAZ_AU_ZERO_Msk instead */
#define ADC_SAR_CFG_EN_RADC_Pos             6                                              /**< (ADC_SAR_CFG) Enable RADC.\n    1 = RDAC remains high during power cycling.\n    0 = Controls RDAC during power cycling.\n Position */
#define ADC_SAR_CFG_EN_RADC_Msk             (_U_(0x1) << ADC_SAR_CFG_EN_RADC_Pos)          /**< (ADC_SAR_CFG) Enable RADC.\n    1 = RDAC remains high during power cycling.\n    0 = Controls RDAC during power cycling.\n Mask */
#define ADC_SAR_CFG_EN_RADC                 ADC_SAR_CFG_EN_RADC_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_EN_RADC_Msk instead */
#define ADC_SAR_CFG_REGEN_DLY_Pos           9                                              /**< (ADC_SAR_CFG) This register defines the delay between regen and latch.\n Position */
#define ADC_SAR_CFG_REGEN_DLY_Msk           (_U_(0x3) << ADC_SAR_CFG_REGEN_DLY_Pos)        /**< (ADC_SAR_CFG) This register defines the delay between regen and latch.\n Mask */
#define ADC_SAR_CFG_REGEN_DLY(value)        (ADC_SAR_CFG_REGEN_DLY_Msk & ((value) << ADC_SAR_CFG_REGEN_DLY_Pos))
#define ADC_SAR_CFG_CLK_DIV_Pos             11                                             /**< (ADC_SAR_CFG) This register defines the programmable ADC Clock divider value.         Divider ratios of 256,128,64,32,16 are supported.\n Position */
#define ADC_SAR_CFG_CLK_DIV_Msk             (_U_(0x1F) << ADC_SAR_CFG_CLK_DIV_Pos)         /**< (ADC_SAR_CFG) This register defines the programmable ADC Clock divider value.         Divider ratios of 256,128,64,32,16 are supported.\n Mask */
#define ADC_SAR_CFG_CLK_DIV(value)          (ADC_SAR_CFG_CLK_DIV_Msk & ((value) << ADC_SAR_CFG_CLK_DIV_Pos))
#define ADC_SAR_CFG_IADC_RANGE2_Pos         20                                             /**< (ADC_SAR_CFG) This register controls the current consumption for the whole ADC.\n Position */
#define ADC_SAR_CFG_IADC_RANGE2_Msk         (_U_(0x3) << ADC_SAR_CFG_IADC_RANGE2_Pos)      /**< (ADC_SAR_CFG) This register controls the current consumption for the whole ADC.\n Mask */
#define ADC_SAR_CFG_IADC_RANGE2(value)      (ADC_SAR_CFG_IADC_RANGE2_Msk & ((value) << ADC_SAR_CFG_IADC_RANGE2_Pos))
#define ADC_SAR_CFG_IADC_RANGE1_Pos         22                                             /**< (ADC_SAR_CFG) This register controls the current consumption for the whole ADC.\n Position */
#define ADC_SAR_CFG_IADC_RANGE1_Msk         (_U_(0x3) << ADC_SAR_CFG_IADC_RANGE1_Pos)      /**< (ADC_SAR_CFG) This register controls the current consumption for the whole ADC.\n Mask */
#define ADC_SAR_CFG_IADC_RANGE1(value)      (ADC_SAR_CFG_IADC_RANGE1_Msk & ((value) << ADC_SAR_CFG_IADC_RANGE1_Pos))
#define ADC_SAR_CFG_ICMBF_STG1_Pos          24                                             /**< (ADC_SAR_CFG) This register controls the bias current for the 1st stage of the comparator.\n Position */
#define ADC_SAR_CFG_ICMBF_STG1_Msk          (_U_(0x3) << ADC_SAR_CFG_ICMBF_STG1_Pos)       /**< (ADC_SAR_CFG) This register controls the bias current for the 1st stage of the comparator.\n Mask */
#define ADC_SAR_CFG_ICMBF_STG1(value)       (ADC_SAR_CFG_ICMBF_STG1_Msk & ((value) << ADC_SAR_CFG_ICMBF_STG1_Pos))
#define ADC_SAR_CFG_ICMBF_STG2_Pos          26                                             /**< (ADC_SAR_CFG) This register controls the bias current for the 2nd stage of the comparator.\n Position */
#define ADC_SAR_CFG_ICMBF_STG2_Msk          (_U_(0x3) << ADC_SAR_CFG_ICMBF_STG2_Pos)       /**< (ADC_SAR_CFG) This register controls the bias current for the 2nd stage of the comparator.\n Mask */
#define ADC_SAR_CFG_ICMBF_STG2(value)       (ADC_SAR_CFG_ICMBF_STG2_Msk & ((value) << ADC_SAR_CFG_ICMBF_STG2_Pos))
#define ADC_SAR_CFG_ICMBF_Pos               28                                             /**< (ADC_SAR_CFG) This register controls the bias current for common mode buffer amplifier.\n Position */
#define ADC_SAR_CFG_ICMBF_Msk               (_U_(0x3) << ADC_SAR_CFG_ICMBF_Pos)            /**< (ADC_SAR_CFG) This register controls the bias current for common mode buffer amplifier.\n Mask */
#define ADC_SAR_CFG_ICMBF(value)            (ADC_SAR_CFG_ICMBF_Msk & ((value) << ADC_SAR_CFG_ICMBF_Pos))
#define ADC_SAR_CFG_EN_EXT_BIAS_Pos         31                                             /**< (ADC_SAR_CFG) EN external bias.\n    1 = Disables internal switched cap bias circuit.\n    0 = Enables internal switched cap bias circuit.\n Position */
#define ADC_SAR_CFG_EN_EXT_BIAS_Msk         (_U_(0x1) << ADC_SAR_CFG_EN_EXT_BIAS_Pos)      /**< (ADC_SAR_CFG) EN external bias.\n    1 = Disables internal switched cap bias circuit.\n    0 = Enables internal switched cap bias circuit.\n Mask */
#define ADC_SAR_CFG_EN_EXT_BIAS             ADC_SAR_CFG_EN_EXT_BIAS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ADC_SAR_CFG_EN_EXT_BIAS_Msk instead */
#define ADC_SAR_CFG_MASK                    _U_(0xBFF0FE7F)                                /**< \deprecated (ADC_SAR_CFG) Register MASK  (Use ADC_SAR_CFG_Msk instead)  */
#define ADC_SAR_CFG_Msk                     _U_(0xBFF0FE7F)                                /**< (ADC_SAR_CFG) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ADC hardware registers */
typedef struct {  /* This0block is designed to convert external analog voltage readings into digital values. */
  RwReg   CTRL;           /**< (ADC Offset: 0x00) The ADC Control Register is used to control the behavior of the Analog to Digital Converter. */
  RwReg   DELAY;          /**< (ADC Offset: 0x04) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode. */
  RwReg   CHAN_STS;       /**< (ADC Offset: 0x08) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete */
  RwReg   SNG_EN;         /**< (ADC Offset: 0x0C) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled */
  RwReg   REPT_EN;        /**< (ADC Offset: 0x10) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register. */
  RwReg   CHAN_RD[16];    /**< (ADC Offset: 0x14) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. */
  __I  uint8_t                        Reserved1[40];
  RwReg   CFG;            /**< (ADC Offset: 0x7C) The ADC Configuration Register is used to configure the ADC clock timing. */
  RwReg   VREF_CHAN;      /**< (ADC Offset: 0x80) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n */
  RwReg   VREF_CTRL;      /**< (ADC Offset: 0x84) This is the VREF Control Register */
  RwReg   SAR_CTRL;       /**< (ADC Offset: 0x88) This is the SAR ADC Control Register.\n */
  RwReg   SAR_CFG;        /**< (ADC Offset: 0x8C) This is the SAR ADC Configuration Register.\n */
} Adc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ADC hardware registers */
typedef struct {  /* This0block is designed to convert external analog voltage readings into digital values. */
  __IO ADC_CTRL_Type                  CTRL;           /**< Offset: 0x00 (R/W  32) The ADC Control Register is used to control the behavior of the Analog to Digital Converter. */
  __IO ADC_DELAY_Type                 DELAY;          /**< Offset: 0x04 (R/W  32) The ADC Delay register determines the delay from setting Start_Repeat in the ADC Control Register and the start of a conversion cycle. This register also controls the interval between conversion cycles in repeat mode. */
  __IO ADC_CHAN_STS_Type              CHAN_STS;       /**< Offset: 0x08 (R/W  32) The ADC Status Register indicates whether the ADC has completed a conversion cycle. All bits are cleared by being written with a 1. \n            0: conversion of the corresponding ADC channel is not complete\n            1: conversion of the corresponding ADC channel is complete */
  __IO ADC_SNG_EN_Type                SNG_EN;         /**< Offset: 0x0C (R/W  32) The ADC Single Register is used to control which ADC channel is captured during a Single-Sample conversion cycle initiated by the Start_Single bit in the ADC Control Register. \n            APPLICATION NOTE: Do not change the bits in this register in the middle of a conversion cycle to insure proper operation.\n            0: single cycle conversions for this channel are disabled\n            1: single cycle conversions for this channel are enabled */
  __IO ADC_REPT_EN_Type               REPT_EN;        /**< Offset: 0x10 (R/W  32) The ADC Repeat Register is used to control which ADC channels are captured during a repeat conversion cycle initiated by the Start_Repeat bit in the ADC Control Register. */
  __IO ADC_CHAN_RD_Type               CHAN_RD[16];    /**< Offset: 0x14 (R/W  32) All 16 ADC channels return their results into a 32-bit reading register. In each case the low 10 bits of the reading register\n     return the result of the Analog to Digital conversion and the upper 22 bits return 0. */
  __I  uint8_t                        Reserved1[40];
  __IO ADC_CFG_Type                   CFG;            /**< Offset: 0x7C (R/W  32) The ADC Configuration Register is used to configure the ADC clock timing. */
  __IO ADC_VREF_CHAN_Type             VREF_CHAN;      /**< Offset: 0x80 (R/W  32) The ADC Channel Register is used to configure the reference voltage to the clock timing.\n */
  __IO ADC_VREF_CTRL_Type             VREF_CTRL;      /**< Offset: 0x84 (R/W  32) This is the VREF Control Register */
  __IO ADC_SAR_CTRL_Type              SAR_CTRL;       /**< Offset: 0x88 (R/W  32) This is the SAR ADC Control Register.\n */
  __IO ADC_SAR_CFG_Type               SAR_CFG;        /**< Offset: 0x8C (R/W  32) This is the SAR ADC Configuration Register.\n */
} Adc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This block is designed to convert external analog voltage readings into digital values. */

#endif /* _MEC1515H_D0_NB_ADC_COMPONENT_H_ */
