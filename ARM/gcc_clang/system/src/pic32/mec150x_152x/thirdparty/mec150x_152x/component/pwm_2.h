/*
 * Component description for PWM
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
#ifndef _MEC1515H_D0_NB_PWM_COMPONENT_H_
#define _MEC1515H_D0_NB_PWM_COMPONENT_H_
#define _MEC1515H_D0_NB_PWM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PWM The PWM block generates an arbitrary duty cycle output at frequencies from less than 0.1 Hz to 24 MHz
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PWM */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PWM_54                         /**< (PWM) Module ID */
#define REV_PWM 0x10                   /**< (PWM) Module revision */

/* -------- PWM_CNT_ON : (PWM Offset: 0x00) (R/W 32) This field determines both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the On time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero and the PWMX_COUNTER_OFF_TIME is not set to zero, the PWM_OUTPUT is held low (Full Off). -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PWM_CNT_ON_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PWM_CNT_ON_OFFSET                   (0x00)                                        /**<  (PWM_CNT_ON) This field determines both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the On time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero and the PWMX_COUNTER_OFF_TIME is not set to zero, the PWM_OUTPUT is held low (Full Off).  Offset */
#define PWM_CNT_ON_RESETVALUE               _U_(0x00)                                     /**<  (PWM_CNT_ON) This field determines both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the On time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero and the PWMX_COUNTER_OFF_TIME is not set to zero, the PWM_OUTPUT is held low (Full Off).  Reset Value */

#define PWM_CNT_ON_MASK                     _U_(0x00)                                      /**< \deprecated (PWM_CNT_ON) Register MASK  (Use PWM_CNT_ON_Msk instead)  */
#define PWM_CNT_ON_Msk                      _U_(0x00)                                      /**< (PWM_CNT_ON) Register Mask  */


/* -------- PWM_CNT_OFF : (PWM Offset: 0x04) (R/W 32) This field determine both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the Off time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero, the PWM_OUTPUT is held high (Full On). -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PWM_CNT_OFF_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PWM_CNT_OFF_OFFSET                  (0x04)                                        /**<  (PWM_CNT_OFF) This field determine both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the Off time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero, the PWM_OUTPUT is held high (Full On).  Offset */
#define PWM_CNT_OFF_RESETVALUE              _U_(0xFFFF)                                   /**<  (PWM_CNT_OFF) This field determine both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the Off time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero, the PWM_OUTPUT is held high (Full On).  Reset Value */

#define PWM_CNT_OFF_MASK                    _U_(0x00)                                      /**< \deprecated (PWM_CNT_OFF) Register MASK  (Use PWM_CNT_OFF_Msk instead)  */
#define PWM_CNT_OFF_Msk                     _U_(0x00)                                      /**< (PWM_CNT_OFF) Register Mask  */


/* -------- PWM_CFG : (PWM Offset: 0x08) (R/W 32) PWMx CONFIGURATION REGISTER -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWM_EN:1;                  /**< bit:      0  When the PWM_ENABLE is set to 0 the internal counters are reset and the internal state machine is set to the OFF state.\n     In addition, the PWM_OUTPUT signal is set to the inactive state as determined by the Invert bit. The PWMx Counter ON Time Register\n     and PWMx Counter OFF Time Register are not affected by the PWM_ENABLE bit and may be read and written while the PWM enable bit is 0.\n     1=Enabled (default); 0=Disabled (gates clocks to save power). */
    uint32_t CLK_SEL:1;                 /**< bit:      1  This bit determines the clock source used by the PWM duty cycle and frequency control logic.\n                  1=CLOCK_LOW\n                  0=CLOCK_HIGH */
    uint32_t INV:1;                     /**< bit:      2  1= PWM_OUTPUT ON State is active low; 0=PWM_OUTPUT ON State is active high. */
    uint32_t CLK_PRE_DIV:4;             /**< bit:   3..6  The Clock source for the 16-bit down counter (see PWMx Counter ON Time Register and PWMx Counter OFF Time Register)\n     is determined by bit D1 of this register. The Clock source is then divided by the value of Pre-Divider+1 and the resulting\n     signal determines the rate at which the down counter will be decremented. For example, a Pre-Divider value of 1 divides\n     the input clock by 2 and a value of 2 divides the input clock by 3. A Pre-Divider of 0 will disable the Pre-Divider option. */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PWM_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PWM_CFG_OFFSET                      (0x08)                                        /**<  (PWM_CFG) PWMx CONFIGURATION REGISTER  Offset */
#define PWM_CFG_RESETVALUE                  _U_(0x00)                                     /**<  (PWM_CFG) PWMx CONFIGURATION REGISTER  Reset Value */

#define PWM_CFG_PWM_EN_Pos                  0                                              /**< (PWM_CFG) When the PWM_ENABLE is set to 0 the internal counters are reset and the internal state machine is set to the OFF state.\n     In addition, the PWM_OUTPUT signal is set to the inactive state as determined by the Invert bit. The PWMx Counter ON Time Register\n     and PWMx Counter OFF Time Register are not affected by the PWM_ENABLE bit and may be read and written while the PWM enable bit is 0.\n     1=Enabled (default); 0=Disabled (gates clocks to save power). Position */
#define PWM_CFG_PWM_EN_Msk                  (_U_(0x1) << PWM_CFG_PWM_EN_Pos)               /**< (PWM_CFG) When the PWM_ENABLE is set to 0 the internal counters are reset and the internal state machine is set to the OFF state.\n     In addition, the PWM_OUTPUT signal is set to the inactive state as determined by the Invert bit. The PWMx Counter ON Time Register\n     and PWMx Counter OFF Time Register are not affected by the PWM_ENABLE bit and may be read and written while the PWM enable bit is 0.\n     1=Enabled (default); 0=Disabled (gates clocks to save power). Mask */
#define PWM_CFG_PWM_EN                      PWM_CFG_PWM_EN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PWM_CFG_PWM_EN_Msk instead */
#define PWM_CFG_CLK_SEL_Pos                 1                                              /**< (PWM_CFG) This bit determines the clock source used by the PWM duty cycle and frequency control logic.\n                  1=CLOCK_LOW\n                  0=CLOCK_HIGH Position */
#define PWM_CFG_CLK_SEL_Msk                 (_U_(0x1) << PWM_CFG_CLK_SEL_Pos)              /**< (PWM_CFG) This bit determines the clock source used by the PWM duty cycle and frequency control logic.\n                  1=CLOCK_LOW\n                  0=CLOCK_HIGH Mask */
#define PWM_CFG_CLK_SEL                     PWM_CFG_CLK_SEL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PWM_CFG_CLK_SEL_Msk instead */
#define PWM_CFG_INV_Pos                     2                                              /**< (PWM_CFG) 1= PWM_OUTPUT ON State is active low; 0=PWM_OUTPUT ON State is active high. Position */
#define PWM_CFG_INV_Msk                     (_U_(0x1) << PWM_CFG_INV_Pos)                  /**< (PWM_CFG) 1= PWM_OUTPUT ON State is active low; 0=PWM_OUTPUT ON State is active high. Mask */
#define PWM_CFG_INV                         PWM_CFG_INV_Msk                                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PWM_CFG_INV_Msk instead */
#define PWM_CFG_CLK_PRE_DIV_Pos             3                                              /**< (PWM_CFG) The Clock source for the 16-bit down counter (see PWMx Counter ON Time Register and PWMx Counter OFF Time Register)\n     is determined by bit D1 of this register. The Clock source is then divided by the value of Pre-Divider+1 and the resulting\n     signal determines the rate at which the down counter will be decremented. For example, a Pre-Divider value of 1 divides\n     the input clock by 2 and a value of 2 divides the input clock by 3. A Pre-Divider of 0 will disable the Pre-Divider option. Position */
#define PWM_CFG_CLK_PRE_DIV_Msk             (_U_(0xF) << PWM_CFG_CLK_PRE_DIV_Pos)          /**< (PWM_CFG) The Clock source for the 16-bit down counter (see PWMx Counter ON Time Register and PWMx Counter OFF Time Register)\n     is determined by bit D1 of this register. The Clock source is then divided by the value of Pre-Divider+1 and the resulting\n     signal determines the rate at which the down counter will be decremented. For example, a Pre-Divider value of 1 divides\n     the input clock by 2 and a value of 2 divides the input clock by 3. A Pre-Divider of 0 will disable the Pre-Divider option. Mask */
#define PWM_CFG_CLK_PRE_DIV(value)          (PWM_CFG_CLK_PRE_DIV_Msk & ((value) << PWM_CFG_CLK_PRE_DIV_Pos))
#define PWM_CFG_MASK                        _U_(0x7F)                                      /**< \deprecated (PWM_CFG) Register MASK  (Use PWM_CFG_Msk instead)  */
#define PWM_CFG_Msk                         _U_(0x7F)                                      /**< (PWM_CFG) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PWM hardware registers */
typedef struct {  /* The PWM block generates an arbitrary duty cycle output at frequencies from less than 0.1 Hz to 24 MHz */
  RwReg   CNT_ON;         /**< (PWM Offset: 0x00) This field determines both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the On time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero and the PWMX_COUNTER_OFF_TIME is not set to zero, the PWM_OUTPUT is held low (Full Off). */
  RwReg   CNT_OFF;        /**< (PWM Offset: 0x04) This field determine both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the Off time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero, the PWM_OUTPUT is held high (Full On). */
  RwReg   CFG;            /**< (PWM Offset: 0x08) PWMx CONFIGURATION REGISTER */
} Pwm;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PWM hardware registers */
typedef struct {  /* The PWM block generates an arbitrary duty cycle output at frequencies from less than 0.1 Hz to 24 MHz */
  __IO PWM_CNT_ON_Type                CNT_ON;         /**< Offset: 0x00 (R/W  32) This field determines both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the On time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero and the PWMX_COUNTER_OFF_TIME is not set to zero, the PWM_OUTPUT is held low (Full Off). */
  __IO PWM_CNT_OFF_Type               CNT_OFF;        /**< Offset: 0x04 (R/W  32) This field determine both the frequency and duty cycle of the PWM signal. Setting this field to a value of n will\n    cause the Off time of the PWM to be n+1 cycles of the PWM Clock Source.\n    When this field is set to zero, the PWM_OUTPUT is held high (Full On). */
  __IO PWM_CFG_Type                   CFG;            /**< Offset: 0x08 (R/W  32) PWMx CONFIGURATION REGISTER */
} Pwm;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The PWM block generates an arbitrary duty cycle output at frequencies from less than 0.1 Hz to 24 MHz */

#endif /* _MEC1515H_D0_NB_PWM_COMPONENT_H_ */
