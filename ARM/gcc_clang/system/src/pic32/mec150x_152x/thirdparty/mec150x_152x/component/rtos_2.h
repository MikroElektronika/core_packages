/*
 * Component description for RTOS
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
#ifndef _MEC1515H_D0_NB_RTOS_COMPONENT_H_
#define _MEC1515H_D0_NB_RTOS_COMPONENT_H_
#define _MEC1515H_D0_NB_RTOS_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_RTOS RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR RTOS */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define RTOS_140                        /**< (RTOS) Module ID */
#define REV_RTOS 0x10                   /**< (RTOS) Module revision */

/* -------- RTOS_CNT : (RTOS Offset: 0x00) (R/W 32) RTOS Timer Count Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNTR:32;                   /**< bit:  0..31  This register contains the current value of the RTOS Timer counter. This register should be read as a DWORD. There is no latching mechanism \n        of the upper bytes implemented if the register is accessed as a byte or word. Reading the register with byte or word operations may give incorrect results. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTOS_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTOS_CNT_OFFSET                     (0x00)                                        /**<  (RTOS_CNT) RTOS Timer Count Register.  Offset */
#define RTOS_CNT_RESETVALUE                 _U_(0x00)                                     /**<  (RTOS_CNT) RTOS Timer Count Register.  Reset Value */

#define RTOS_CNT_CNTR_Pos                   0                                              /**< (RTOS_CNT) This register contains the current value of the RTOS Timer counter. This register should be read as a DWORD. There is no latching mechanism \n        of the upper bytes implemented if the register is accessed as a byte or word. Reading the register with byte or word operations may give incorrect results. Position */
#define RTOS_CNT_CNTR_Msk                   (_U_(0xFFFFFFFF) << RTOS_CNT_CNTR_Pos)         /**< (RTOS_CNT) This register contains the current value of the RTOS Timer counter. This register should be read as a DWORD. There is no latching mechanism \n        of the upper bytes implemented if the register is accessed as a byte or word. Reading the register with byte or word operations may give incorrect results. Mask */
#define RTOS_CNT_CNTR(value)                (RTOS_CNT_CNTR_Msk & ((value) << RTOS_CNT_CNTR_Pos))
#define RTOS_CNT_MASK                       _U_(0xFFFFFFFF)                                /**< \deprecated (RTOS_CNT) Register MASK  (Use RTOS_CNT_Msk instead)  */
#define RTOS_CNT_Msk                        _U_(0xFFFFFFFF)                                /**< (RTOS_CNT) Register Mask  */


/* -------- RTOS_PRLD : (RTOS Offset: 0x04) (R/W 32) RTOS Timer Preload Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PRELOAD:32;                /**< bit:  0..31  The this register is loaded into the RTOS Timer counter either when the TIMER_START bit is written with a 1, or when the timer counter counts down to 0 and the AUTO_RELOAD bit is 1.\n      This register must be programmed with a new count value before the TIMER_START bit is set to 1. If this register is updated while the counter is operating, the new count value will only take effect if\n      the counter transitions form 1 to 0 while the AUTO_RELOAD bit is set. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTOS_PRLD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTOS_PRLD_OFFSET                    (0x04)                                        /**<  (RTOS_PRLD) RTOS Timer Preload Register  Offset */
#define RTOS_PRLD_RESETVALUE                _U_(0x00)                                     /**<  (RTOS_PRLD) RTOS Timer Preload Register  Reset Value */

#define RTOS_PRLD_PRELOAD_Pos               0                                              /**< (RTOS_PRLD) The this register is loaded into the RTOS Timer counter either when the TIMER_START bit is written with a 1, or when the timer counter counts down to 0 and the AUTO_RELOAD bit is 1.\n      This register must be programmed with a new count value before the TIMER_START bit is set to 1. If this register is updated while the counter is operating, the new count value will only take effect if\n      the counter transitions form 1 to 0 while the AUTO_RELOAD bit is set. Position */
#define RTOS_PRLD_PRELOAD_Msk               (_U_(0xFFFFFFFF) << RTOS_PRLD_PRELOAD_Pos)     /**< (RTOS_PRLD) The this register is loaded into the RTOS Timer counter either when the TIMER_START bit is written with a 1, or when the timer counter counts down to 0 and the AUTO_RELOAD bit is 1.\n      This register must be programmed with a new count value before the TIMER_START bit is set to 1. If this register is updated while the counter is operating, the new count value will only take effect if\n      the counter transitions form 1 to 0 while the AUTO_RELOAD bit is set. Mask */
#define RTOS_PRLD_PRELOAD(value)            (RTOS_PRLD_PRELOAD_Msk & ((value) << RTOS_PRLD_PRELOAD_Pos))
#define RTOS_PRLD_MASK                      _U_(0xFFFFFFFF)                                /**< \deprecated (RTOS_PRLD) Register MASK  (Use RTOS_PRLD_Msk instead)  */
#define RTOS_PRLD_Msk                       _U_(0xFFFFFFFF)                                /**< (RTOS_PRLD) Register Mask  */


/* -------- RTOS_CTRL : (RTOS Offset: 0x08) (R/W 32) RTOS Timer Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BLK_EN:1;                  /**< bit:      0  1=RTOS timer counter is enabled\n     0=RTOS timer disabled. All register bits are reset to their default state */
    uint32_t AU_RELOAD:1;               /**< bit:      1  1=The the RTOS Timer Preload Register is loaded into the timer counter and the counter is restarted when the counter transitions from 1 to 0\n     0=The timer counter halts when it transitions from 1 to 0 and will not restart. */
    uint32_t TMR_STRT:1;                /**< bit:      2  Writing a 1 to this bit will load the timer counter with the RTOS Timer Preload Register and start counting. If the Preload Register is 0, counting will not start and this bit will be cleared to 0.\n     Writing a 0 to this bit will halt the counter and clear its contents to 0. The RTOS timer interrupt will not be generated. This bit is automatically cleared if the AUTO_RELOAD bit is 0 and the\n     timer counter transitions from 1 to 0. */
    uint32_t EXT_HW_HALT_EN:1;          /**< bit:      3  1=The timer counter is halted when the external HALT signal is asserted. Counting is always enabled if HALT is de-asserted.\n     0=The HALT signal does not affect the RTOS Timer */
    uint32_t FW_TMR_HALT:1;             /**< bit:      4  1=The timer counter is halted. If the counter was running, clearing this bit will restart the counter from the value at which it halted\n     0=The timer counter, if enabled, will continue to run */
    uint32_t :27;                       /**< bit:  5..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} RTOS_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTOS_CTRL_OFFSET                    (0x08)                                        /**<  (RTOS_CTRL) RTOS Timer Control Register  Offset */
#define RTOS_CTRL_RESETVALUE                _U_(0x00)                                     /**<  (RTOS_CTRL) RTOS Timer Control Register  Reset Value */

#define RTOS_CTRL_BLK_EN_Pos                0                                              /**< (RTOS_CTRL) 1=RTOS timer counter is enabled\n     0=RTOS timer disabled. All register bits are reset to their default state Position */
#define RTOS_CTRL_BLK_EN_Msk                (_U_(0x1) << RTOS_CTRL_BLK_EN_Pos)             /**< (RTOS_CTRL) 1=RTOS timer counter is enabled\n     0=RTOS timer disabled. All register bits are reset to their default state Mask */
#define RTOS_CTRL_BLK_EN                    RTOS_CTRL_BLK_EN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_CTRL_BLK_EN_Msk instead */
#define RTOS_CTRL_AU_RELOAD_Pos             1                                              /**< (RTOS_CTRL) 1=The the RTOS Timer Preload Register is loaded into the timer counter and the counter is restarted when the counter transitions from 1 to 0\n     0=The timer counter halts when it transitions from 1 to 0 and will not restart. Position */
#define RTOS_CTRL_AU_RELOAD_Msk             (_U_(0x1) << RTOS_CTRL_AU_RELOAD_Pos)          /**< (RTOS_CTRL) 1=The the RTOS Timer Preload Register is loaded into the timer counter and the counter is restarted when the counter transitions from 1 to 0\n     0=The timer counter halts when it transitions from 1 to 0 and will not restart. Mask */
#define RTOS_CTRL_AU_RELOAD                 RTOS_CTRL_AU_RELOAD_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_CTRL_AU_RELOAD_Msk instead */
#define RTOS_CTRL_TMR_STRT_Pos              2                                              /**< (RTOS_CTRL) Writing a 1 to this bit will load the timer counter with the RTOS Timer Preload Register and start counting. If the Preload Register is 0, counting will not start and this bit will be cleared to 0.\n     Writing a 0 to this bit will halt the counter and clear its contents to 0. The RTOS timer interrupt will not be generated. This bit is automatically cleared if the AUTO_RELOAD bit is 0 and the\n     timer counter transitions from 1 to 0. Position */
#define RTOS_CTRL_TMR_STRT_Msk              (_U_(0x1) << RTOS_CTRL_TMR_STRT_Pos)           /**< (RTOS_CTRL) Writing a 1 to this bit will load the timer counter with the RTOS Timer Preload Register and start counting. If the Preload Register is 0, counting will not start and this bit will be cleared to 0.\n     Writing a 0 to this bit will halt the counter and clear its contents to 0. The RTOS timer interrupt will not be generated. This bit is automatically cleared if the AUTO_RELOAD bit is 0 and the\n     timer counter transitions from 1 to 0. Mask */
#define RTOS_CTRL_TMR_STRT                  RTOS_CTRL_TMR_STRT_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_CTRL_TMR_STRT_Msk instead */
#define RTOS_CTRL_EXT_HW_HALT_EN_Pos        3                                              /**< (RTOS_CTRL) 1=The timer counter is halted when the external HALT signal is asserted. Counting is always enabled if HALT is de-asserted.\n     0=The HALT signal does not affect the RTOS Timer Position */
#define RTOS_CTRL_EXT_HW_HALT_EN_Msk        (_U_(0x1) << RTOS_CTRL_EXT_HW_HALT_EN_Pos)     /**< (RTOS_CTRL) 1=The timer counter is halted when the external HALT signal is asserted. Counting is always enabled if HALT is de-asserted.\n     0=The HALT signal does not affect the RTOS Timer Mask */
#define RTOS_CTRL_EXT_HW_HALT_EN            RTOS_CTRL_EXT_HW_HALT_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_CTRL_EXT_HW_HALT_EN_Msk instead */
#define RTOS_CTRL_FW_TMR_HALT_Pos           4                                              /**< (RTOS_CTRL) 1=The timer counter is halted. If the counter was running, clearing this bit will restart the counter from the value at which it halted\n     0=The timer counter, if enabled, will continue to run Position */
#define RTOS_CTRL_FW_TMR_HALT_Msk           (_U_(0x1) << RTOS_CTRL_FW_TMR_HALT_Pos)        /**< (RTOS_CTRL) 1=The timer counter is halted. If the counter was running, clearing this bit will restart the counter from the value at which it halted\n     0=The timer counter, if enabled, will continue to run Mask */
#define RTOS_CTRL_FW_TMR_HALT               RTOS_CTRL_FW_TMR_HALT_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_CTRL_FW_TMR_HALT_Msk instead */
#define RTOS_CTRL_MASK                      _U_(0x1F)                                      /**< \deprecated (RTOS_CTRL) Register MASK  (Use RTOS_CTRL_Msk instead)  */
#define RTOS_CTRL_Msk                       _U_(0x1F)                                      /**< (RTOS_CTRL) Register Mask  */


/* -------- RTOS_SOFTIRQ : (RTOS Offset: 0x0c) (/W 32) Soft Interrupt Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SWI0:1;                    /**< bit:      0  Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. */
    uint32_t SWI1:1;                    /**< bit:      1  Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. */
    uint32_t SWI2:1;                    /**< bit:      2  Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. */
    uint32_t SWI3:1;                    /**< bit:      3  Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SWI:4;                     /**< bit:   0..3  Software Interrupt. A write of a 'x' to this bit will generate an SWI interrupt to the EC.\n     Writes of a 'x' have no effect. Reads return 'x'. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} RTOS_SOFTIRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define RTOS_SOFTIRQ_OFFSET                 (0x0C)                                        /**<  (RTOS_SOFTIRQ) Soft Interrupt Register  Offset */
#define RTOS_SOFTIRQ_RESETVALUE             _U_(0x00)                                     /**<  (RTOS_SOFTIRQ) Soft Interrupt Register  Reset Value */

#define RTOS_SOFTIRQ_SWI0_Pos               0                                              /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Position */
#define RTOS_SOFTIRQ_SWI0_Msk               (_U_(0x1) << RTOS_SOFTIRQ_SWI0_Pos)            /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Mask */
#define RTOS_SOFTIRQ_SWI0                   RTOS_SOFTIRQ_SWI0_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_SOFTIRQ_SWI0_Msk instead */
#define RTOS_SOFTIRQ_SWI1_Pos               1                                              /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Position */
#define RTOS_SOFTIRQ_SWI1_Msk               (_U_(0x1) << RTOS_SOFTIRQ_SWI1_Pos)            /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Mask */
#define RTOS_SOFTIRQ_SWI1                   RTOS_SOFTIRQ_SWI1_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_SOFTIRQ_SWI1_Msk instead */
#define RTOS_SOFTIRQ_SWI2_Pos               2                                              /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Position */
#define RTOS_SOFTIRQ_SWI2_Msk               (_U_(0x1) << RTOS_SOFTIRQ_SWI2_Pos)            /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Mask */
#define RTOS_SOFTIRQ_SWI2                   RTOS_SOFTIRQ_SWI2_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_SOFTIRQ_SWI2_Msk instead */
#define RTOS_SOFTIRQ_SWI3_Pos               3                                              /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Position */
#define RTOS_SOFTIRQ_SWI3_Msk               (_U_(0x1) << RTOS_SOFTIRQ_SWI3_Pos)            /**< (RTOS_SOFTIRQ) Software Interrupt. A write of a '1' to this bit will generate an SWI interrupt to the EC.\n     Writes of a '0' have no effect. Reads return '0'. Mask */
#define RTOS_SOFTIRQ_SWI3                   RTOS_SOFTIRQ_SWI3_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use RTOS_SOFTIRQ_SWI3_Msk instead */
#define RTOS_SOFTIRQ_MASK                   _U_(0x0F)                                      /**< \deprecated (RTOS_SOFTIRQ) Register MASK  (Use RTOS_SOFTIRQ_Msk instead)  */
#define RTOS_SOFTIRQ_Msk                    _U_(0x0F)                                      /**< (RTOS_SOFTIRQ) Register Mask  */

#define RTOS_SOFTIRQ_SWI_Pos                0                                              /**< (RTOS_SOFTIRQ Position) Software Interrupt. A write of a 'x' to this bit will generate an SWI interrupt to the EC.\n     Writes of a 'x' have no effect. Reads return 'x'. */
#define RTOS_SOFTIRQ_SWI_Msk                (_U_(0xF) << RTOS_SOFTIRQ_SWI_Pos)             /**< (RTOS_SOFTIRQ Mask) SWI */
#define RTOS_SOFTIRQ_SWI(value)             (RTOS_SOFTIRQ_SWI_Msk & ((value) << RTOS_SOFTIRQ_SWI_Pos))  

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief RTOS hardware registers */
typedef struct {  /* RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. */
  RwReg   CNT;            /**< (RTOS Offset: 0x00) RTOS Timer Count Register. */
  RwReg   PRLD;           /**< (RTOS Offset: 0x04) RTOS Timer Preload Register */
  RwReg   CTRL;           /**< (RTOS Offset: 0x08) RTOS Timer Control Register */
  WoReg   SOFTIRQ;        /**< (RTOS Offset: 0x0C) Soft Interrupt Register */
} Rtos;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief RTOS hardware registers */
typedef struct {  /* RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. */
  __IO RTOS_CNT_Type                  CNT;            /**< Offset: 0x00 (R/W  32) RTOS Timer Count Register. */
  __IO RTOS_PRLD_Type                 PRLD;           /**< Offset: 0x04 (R/W  32) RTOS Timer Preload Register */
  __IO RTOS_CTRL_Type                 CTRL;           /**< Offset: 0x08 (R/W  32) RTOS Timer Control Register */
  __O  RTOS_SOFTIRQ_Type              SOFTIRQ;        /**< Offset: 0x0C ( /W  32) Soft Interrupt Register */
} Rtos;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of RTOS is a 32-bit timer designed to operate on the 32kHz oscillator which is available during all chip sleep states. */

#endif /* _MEC1515H_D0_NB_RTOS_COMPONENT_H_ */
