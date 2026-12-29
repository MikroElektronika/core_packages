/*
 * Component description for WEEK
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
#ifndef _MEC1515H_D0_NB_WEEK_COMPONENT_H_
#define _MEC1515H_D0_NB_WEEK_COMPONENT_H_
#define _MEC1515H_D0_NB_WEEK_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_WEEK The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR WEEK */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define WEEK_76                         /**< (WEEK) Module ID */
#define REV_WEEK 0x10                   /**< (WEEK) Module revision */

/* -------- WEEK_CTRL : (WEEK Offset: 0x00) (R/W 32) Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WT_EN:1;                   /**< bit:      0  The WT_ENABLE bit is used to start and stop the Week Alarm Counter Register and the Clock Divider Register.\n     The value in the Counter Register is held when the WT_ENABLE bit is not asserted (0) and the count is resumed from the last value when the bit is asserted (1).\n     The 15-Bit Clock Divider is reset to 00h and the Week Alarm Interface is in its lowest power consumption state when the WT_ENABLE bit is not asserted. */
    uint32_t :5;                        /**< bit:   1..5  Reserved */
    uint32_t PWRUP_EN:1;                /**< bit:      6  This bit controls the state of the Power-Up Event Output and enables Week POWER-UP Event decoding in the VBAT-Powered Control Interface.\n     1=Power-Up Event Output Enabled\n     0=Power-Up Event Output Disabled and Reset */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_CTRL_OFFSET                    (0x00)                                        /**<  (WEEK_CTRL) Control Register  Offset */
#define WEEK_CTRL_RESETVALUE                _U_(0x01)                                     /**<  (WEEK_CTRL) Control Register  Reset Value */

#define WEEK_CTRL_WT_EN_Pos                 0                                              /**< (WEEK_CTRL) The WT_ENABLE bit is used to start and stop the Week Alarm Counter Register and the Clock Divider Register.\n     The value in the Counter Register is held when the WT_ENABLE bit is not asserted (0) and the count is resumed from the last value when the bit is asserted (1).\n     The 15-Bit Clock Divider is reset to 00h and the Week Alarm Interface is in its lowest power consumption state when the WT_ENABLE bit is not asserted. Position */
#define WEEK_CTRL_WT_EN_Msk                 (_U_(0x1) << WEEK_CTRL_WT_EN_Pos)              /**< (WEEK_CTRL) The WT_ENABLE bit is used to start and stop the Week Alarm Counter Register and the Clock Divider Register.\n     The value in the Counter Register is held when the WT_ENABLE bit is not asserted (0) and the count is resumed from the last value when the bit is asserted (1).\n     The 15-Bit Clock Divider is reset to 00h and the Week Alarm Interface is in its lowest power consumption state when the WT_ENABLE bit is not asserted. Mask */
#define WEEK_CTRL_WT_EN                     WEEK_CTRL_WT_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_CTRL_WT_EN_Msk instead */
#define WEEK_CTRL_PWRUP_EN_Pos              6                                              /**< (WEEK_CTRL) This bit controls the state of the Power-Up Event Output and enables Week POWER-UP Event decoding in the VBAT-Powered Control Interface.\n     1=Power-Up Event Output Enabled\n     0=Power-Up Event Output Disabled and Reset Position */
#define WEEK_CTRL_PWRUP_EN_Msk              (_U_(0x1) << WEEK_CTRL_PWRUP_EN_Pos)           /**< (WEEK_CTRL) This bit controls the state of the Power-Up Event Output and enables Week POWER-UP Event decoding in the VBAT-Powered Control Interface.\n     1=Power-Up Event Output Enabled\n     0=Power-Up Event Output Disabled and Reset Mask */
#define WEEK_CTRL_PWRUP_EN                  WEEK_CTRL_PWRUP_EN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_CTRL_PWRUP_EN_Msk instead */
#define WEEK_CTRL_MASK                      _U_(0x41)                                      /**< \deprecated (WEEK_CTRL) Register MASK  (Use WEEK_CTRL_Msk instead)  */
#define WEEK_CTRL_Msk                       _U_(0x41)                                      /**< (WEEK_CTRL) Register Mask  */


/* -------- WEEK_ALARM_CNT : (WEEK Offset: 0x04) (R/W 32) Week Alarm Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WK_CNTR:28;                /**< bit:  0..27  While the WT_ENABLE bit is 1, this register is incremented at a 1 Hz rate. Writes of this register may require one second\n     to take effect. Reads return the current state of the register. Reads and writes complete independently of the state of WT_ENABLE. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_ALARM_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_ALARM_CNT_OFFSET               (0x04)                                        /**<  (WEEK_ALARM_CNT) Week Alarm Counter Register  Offset */
#define WEEK_ALARM_CNT_RESETVALUE           _U_(0x00)                                     /**<  (WEEK_ALARM_CNT) Week Alarm Counter Register  Reset Value */

#define WEEK_ALARM_CNT_WK_CNTR_Pos          0                                              /**< (WEEK_ALARM_CNT) While the WT_ENABLE bit is 1, this register is incremented at a 1 Hz rate. Writes of this register may require one second\n     to take effect. Reads return the current state of the register. Reads and writes complete independently of the state of WT_ENABLE. Position */
#define WEEK_ALARM_CNT_WK_CNTR_Msk          (_U_(0xFFFFFFF) << WEEK_ALARM_CNT_WK_CNTR_Pos)  /**< (WEEK_ALARM_CNT) While the WT_ENABLE bit is 1, this register is incremented at a 1 Hz rate. Writes of this register may require one second\n     to take effect. Reads return the current state of the register. Reads and writes complete independently of the state of WT_ENABLE. Mask */
#define WEEK_ALARM_CNT_WK_CNTR(value)       (WEEK_ALARM_CNT_WK_CNTR_Msk & ((value) << WEEK_ALARM_CNT_WK_CNTR_Pos))
#define WEEK_ALARM_CNT_MASK                 _U_(0xFFFFFFF)                                 /**< \deprecated (WEEK_ALARM_CNT) Register MASK  (Use WEEK_ALARM_CNT_Msk instead)  */
#define WEEK_ALARM_CNT_Msk                  _U_(0xFFFFFFF)                                 /**< (WEEK_ALARM_CNT) Register Mask  */


/* -------- WEEK_TMR_COMP : (WEEK Offset: 0x08) (R/W 32) Week Timer Compare Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WK_COMP:28;                /**< bit:  0..27  A Week Alarm Interrupt and a Week Alarm Power-Up Event are asserted when the Week Alarm Counter Register is greater than\n     or equal to the contents of this register. Reads and writes complete independently of the state of WT_ENABLE. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_TMR_COMP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_TMR_COMP_OFFSET                (0x08)                                        /**<  (WEEK_TMR_COMP) Week Timer Compare Register  Offset */
#define WEEK_TMR_COMP_RESETVALUE            _U_(0xFFFFFFF)                                /**<  (WEEK_TMR_COMP) Week Timer Compare Register  Reset Value */

#define WEEK_TMR_COMP_WK_COMP_Pos           0                                              /**< (WEEK_TMR_COMP) A Week Alarm Interrupt and a Week Alarm Power-Up Event are asserted when the Week Alarm Counter Register is greater than\n     or equal to the contents of this register. Reads and writes complete independently of the state of WT_ENABLE. Position */
#define WEEK_TMR_COMP_WK_COMP_Msk           (_U_(0xFFFFFFF) << WEEK_TMR_COMP_WK_COMP_Pos)  /**< (WEEK_TMR_COMP) A Week Alarm Interrupt and a Week Alarm Power-Up Event are asserted when the Week Alarm Counter Register is greater than\n     or equal to the contents of this register. Reads and writes complete independently of the state of WT_ENABLE. Mask */
#define WEEK_TMR_COMP_WK_COMP(value)        (WEEK_TMR_COMP_WK_COMP_Msk & ((value) << WEEK_TMR_COMP_WK_COMP_Pos))
#define WEEK_TMR_COMP_MASK                  _U_(0xFFFFFFF)                                 /**< \deprecated (WEEK_TMR_COMP) Register MASK  (Use WEEK_TMR_COMP_Msk instead)  */
#define WEEK_TMR_COMP_Msk                   _U_(0xFFFFFFF)                                 /**< (WEEK_TMR_COMP) Register Mask  */


/* -------- WEEK_CLKDIV : (WEEK Offset: 0x0c) (R/W 32) Clock Divider Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DIV:15;                    /**< bit:  0..14  Reads of this register return the current state of the Week Timer 15- bit clock divider. */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_CLKDIV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_CLKDIV_OFFSET                  (0x0C)                                        /**<  (WEEK_CLKDIV) Clock Divider Register  Offset */
#define WEEK_CLKDIV_RESETVALUE              _U_(0x00)                                     /**<  (WEEK_CLKDIV) Clock Divider Register  Reset Value */

#define WEEK_CLKDIV_DIV_Pos                 0                                              /**< (WEEK_CLKDIV) Reads of this register return the current state of the Week Timer 15- bit clock divider. Position */
#define WEEK_CLKDIV_DIV_Msk                 (_U_(0x7FFF) << WEEK_CLKDIV_DIV_Pos)           /**< (WEEK_CLKDIV) Reads of this register return the current state of the Week Timer 15- bit clock divider. Mask */
#define WEEK_CLKDIV_DIV(value)              (WEEK_CLKDIV_DIV_Msk & ((value) << WEEK_CLKDIV_DIV_Pos))
#define WEEK_CLKDIV_MASK                    _U_(0x7FFF)                                    /**< \deprecated (WEEK_CLKDIV) Register MASK  (Use WEEK_CLKDIV_Msk instead)  */
#define WEEK_CLKDIV_Msk                     _U_(0x7FFF)                                    /**< (WEEK_CLKDIV) Register Mask  */


/* -------- WEEK_SS_INTR_SEL : (WEEK Offset: 0x10) (R/W 32) Sub-Second Programmable Interrupt Select Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SPISR:4;                   /**< bit:   0..3  This field determines the rate at which Sub-Second interrupt events are generated. */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_SS_INTR_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_SS_INTR_SEL_OFFSET             (0x10)                                        /**<  (WEEK_SS_INTR_SEL) Sub-Second Programmable Interrupt Select Register  Offset */
#define WEEK_SS_INTR_SEL_RESETVALUE         _U_(0x00)                                     /**<  (WEEK_SS_INTR_SEL) Sub-Second Programmable Interrupt Select Register  Reset Value */

#define WEEK_SS_INTR_SEL_SPISR_Pos          0                                              /**< (WEEK_SS_INTR_SEL) This field determines the rate at which Sub-Second interrupt events are generated. Position */
#define WEEK_SS_INTR_SEL_SPISR_Msk          (_U_(0xF) << WEEK_SS_INTR_SEL_SPISR_Pos)       /**< (WEEK_SS_INTR_SEL) This field determines the rate at which Sub-Second interrupt events are generated. Mask */
#define WEEK_SS_INTR_SEL_SPISR(value)       (WEEK_SS_INTR_SEL_SPISR_Msk & ((value) << WEEK_SS_INTR_SEL_SPISR_Pos))
#define WEEK_SS_INTR_SEL_MASK               _U_(0x0F)                                      /**< \deprecated (WEEK_SS_INTR_SEL) Register MASK  (Use WEEK_SS_INTR_SEL_Msk instead)  */
#define WEEK_SS_INTR_SEL_Msk                _U_(0x0F)                                      /**< (WEEK_SS_INTR_SEL) Register Mask  */


/* -------- WEEK_SWK_CTRL : (WEEK Offset: 0x14) (R/ 32) Sub-Week Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SWKTMR_PWRUP_EVT_STS:1;    /**< bit:      0  This bit is set to 1 when the Sub-Week Alarm Counter Register decrements from 1 to 0 and the POWERUP_EN is 1.\n     Writes of 1 clear this bit. Writes of 0 have no effect. Note: This bit MUST be cleared to remove a Sub-Week Timer Power-Up Event. */
    uint32_t WKTMR_PWRUP_EVT_STS:1;     /**< bit:      1  This bit is set to 1 when the Week Alarm Counter Register is greater than or equal the contents of the Week Timer Compare\n     Register and the POWERUP_EN is 1. Writes of 1 clear this bit. Writes of 0 have no effect.\n     Note: This bit does not have to be cleared to remove a Week Timer Power-Up Event. */
    uint32_t :2;                        /**< bit:   2..3  Reserved */
    uint32_t TEST:1;                    /**< bit:      4  Test                                     */
    uint32_t TEST0:1;                   /**< bit:      5  Test                                     */
    uint32_t AU_RLD:1;                  /**< bit:      6  1= No reload occurs when the Sub-Week Counter expires\n     0= Reloads the SUBWEEK_COUNTER_LOAD field into the Sub- Week Counter when the counter expires. */
    uint32_t SWK_TICK:3;                /**< bit:   7..9  This field selects the clock source for the Sub-Week Counter. */
    uint32_t :22;                       /**< bit: 10..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :5;                        /**< bit:   0..4  Reserved */
    uint32_t TEST:1;                    /**< bit:      5  Test                                     */
    uint32_t :26;                       /**< bit:  6..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_SWK_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_SWK_CTRL_OFFSET                (0x14)                                        /**<  (WEEK_SWK_CTRL) Sub-Week Control Register  Offset */
#define WEEK_SWK_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (WEEK_SWK_CTRL) Sub-Week Control Register  Reset Value */

#define WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS_Pos 0                                              /**< (WEEK_SWK_CTRL) This bit is set to 1 when the Sub-Week Alarm Counter Register decrements from 1 to 0 and the POWERUP_EN is 1.\n     Writes of 1 clear this bit. Writes of 0 have no effect. Note: This bit MUST be cleared to remove a Sub-Week Timer Power-Up Event. Position */
#define WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS_Msk (_U_(0x1) << WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS_Pos)  /**< (WEEK_SWK_CTRL) This bit is set to 1 when the Sub-Week Alarm Counter Register decrements from 1 to 0 and the POWERUP_EN is 1.\n     Writes of 1 clear this bit. Writes of 0 have no effect. Note: This bit MUST be cleared to remove a Sub-Week Timer Power-Up Event. Mask */
#define WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS  WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_SWK_CTRL_SWKTMR_PWRUP_EVT_STS_Msk instead */
#define WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS_Pos 1                                              /**< (WEEK_SWK_CTRL) This bit is set to 1 when the Week Alarm Counter Register is greater than or equal the contents of the Week Timer Compare\n     Register and the POWERUP_EN is 1. Writes of 1 clear this bit. Writes of 0 have no effect.\n     Note: This bit does not have to be cleared to remove a Week Timer Power-Up Event. Position */
#define WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS_Msk (_U_(0x1) << WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS_Pos)  /**< (WEEK_SWK_CTRL) This bit is set to 1 when the Week Alarm Counter Register is greater than or equal the contents of the Week Timer Compare\n     Register and the POWERUP_EN is 1. Writes of 1 clear this bit. Writes of 0 have no effect.\n     Note: This bit does not have to be cleared to remove a Week Timer Power-Up Event. Mask */
#define WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS   WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_SWK_CTRL_WKTMR_PWRUP_EVT_STS_Msk instead */
#define WEEK_SWK_CTRL_TEST_Pos              4                                              /**< (WEEK_SWK_CTRL) Test Position */
#define WEEK_SWK_CTRL_TEST_Msk              (_U_(0x1) << WEEK_SWK_CTRL_TEST_Pos)           /**< (WEEK_SWK_CTRL) Test Mask */
#define WEEK_SWK_CTRL_TEST                  WEEK_SWK_CTRL_TEST_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_SWK_CTRL_TEST_Msk instead */
#define WEEK_SWK_CTRL_TEST0_Pos             5                                              /**< (WEEK_SWK_CTRL) Test Position */
#define WEEK_SWK_CTRL_TEST0_Msk             (_U_(0x1) << WEEK_SWK_CTRL_TEST0_Pos)          /**< (WEEK_SWK_CTRL) Test Mask */
#define WEEK_SWK_CTRL_TEST0                 WEEK_SWK_CTRL_TEST0_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_SWK_CTRL_TEST0_Msk instead */
#define WEEK_SWK_CTRL_AU_RLD_Pos            6                                              /**< (WEEK_SWK_CTRL) 1= No reload occurs when the Sub-Week Counter expires\n     0= Reloads the SUBWEEK_COUNTER_LOAD field into the Sub- Week Counter when the counter expires. Position */
#define WEEK_SWK_CTRL_AU_RLD_Msk            (_U_(0x1) << WEEK_SWK_CTRL_AU_RLD_Pos)         /**< (WEEK_SWK_CTRL) 1= No reload occurs when the Sub-Week Counter expires\n     0= Reloads the SUBWEEK_COUNTER_LOAD field into the Sub- Week Counter when the counter expires. Mask */
#define WEEK_SWK_CTRL_AU_RLD                WEEK_SWK_CTRL_AU_RLD_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use WEEK_SWK_CTRL_AU_RLD_Msk instead */
#define WEEK_SWK_CTRL_SWK_TICK_Pos          7                                              /**< (WEEK_SWK_CTRL) This field selects the clock source for the Sub-Week Counter. Position */
#define WEEK_SWK_CTRL_SWK_TICK_Msk          (_U_(0x7) << WEEK_SWK_CTRL_SWK_TICK_Pos)       /**< (WEEK_SWK_CTRL) This field selects the clock source for the Sub-Week Counter. Mask */
#define WEEK_SWK_CTRL_SWK_TICK(value)       (WEEK_SWK_CTRL_SWK_TICK_Msk & ((value) << WEEK_SWK_CTRL_SWK_TICK_Pos))
#define WEEK_SWK_CTRL_MASK                  _U_(0x3F3)                                     /**< \deprecated (WEEK_SWK_CTRL) Register MASK  (Use WEEK_SWK_CTRL_Msk instead)  */
#define WEEK_SWK_CTRL_Msk                   _U_(0x3F3)                                     /**< (WEEK_SWK_CTRL) Register Mask  */


/* -------- WEEK_SWK_ALARM : (WEEK Offset: 0x18) (R/ 32) Sub-Week Alarm Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CNTR_LOAD:9;               /**< bit:   0..8  Writes with a non-zero value to this field reload the 9-bit Sub-Week Alarm counter. Writes of 0 disable the counter.\n     If the Sub-Week Alarm counter decrements to 0 and the AUTO_RELOAD bit is set, the value in this field is automatically loaded into the Sub-Week Alarm counter. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t CNTR_STS:9;                /**< bit: 16..24  Reads of this register return the current state of the 9-bit Sub-Week Alarm counter. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_SWK_ALARM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_SWK_ALARM_OFFSET               (0x18)                                        /**<  (WEEK_SWK_ALARM) Sub-Week Alarm Counter Register  Offset */
#define WEEK_SWK_ALARM_RESETVALUE           _U_(0x00)                                     /**<  (WEEK_SWK_ALARM) Sub-Week Alarm Counter Register  Reset Value */

#define WEEK_SWK_ALARM_CNTR_LOAD_Pos        0                                              /**< (WEEK_SWK_ALARM) Writes with a non-zero value to this field reload the 9-bit Sub-Week Alarm counter. Writes of 0 disable the counter.\n     If the Sub-Week Alarm counter decrements to 0 and the AUTO_RELOAD bit is set, the value in this field is automatically loaded into the Sub-Week Alarm counter. Position */
#define WEEK_SWK_ALARM_CNTR_LOAD_Msk        (_U_(0x1FF) << WEEK_SWK_ALARM_CNTR_LOAD_Pos)   /**< (WEEK_SWK_ALARM) Writes with a non-zero value to this field reload the 9-bit Sub-Week Alarm counter. Writes of 0 disable the counter.\n     If the Sub-Week Alarm counter decrements to 0 and the AUTO_RELOAD bit is set, the value in this field is automatically loaded into the Sub-Week Alarm counter. Mask */
#define WEEK_SWK_ALARM_CNTR_LOAD(value)     (WEEK_SWK_ALARM_CNTR_LOAD_Msk & ((value) << WEEK_SWK_ALARM_CNTR_LOAD_Pos))
#define WEEK_SWK_ALARM_CNTR_STS_Pos         16                                             /**< (WEEK_SWK_ALARM) Reads of this register return the current state of the 9-bit Sub-Week Alarm counter. Position */
#define WEEK_SWK_ALARM_CNTR_STS_Msk         (_U_(0x1FF) << WEEK_SWK_ALARM_CNTR_STS_Pos)    /**< (WEEK_SWK_ALARM) Reads of this register return the current state of the 9-bit Sub-Week Alarm counter. Mask */
#define WEEK_SWK_ALARM_CNTR_STS(value)      (WEEK_SWK_ALARM_CNTR_STS_Msk & ((value) << WEEK_SWK_ALARM_CNTR_STS_Pos))
#define WEEK_SWK_ALARM_MASK                 _U_(0x1FF01FF)                                 /**< \deprecated (WEEK_SWK_ALARM) Register MASK  (Use WEEK_SWK_ALARM_Msk instead)  */
#define WEEK_SWK_ALARM_Msk                  _U_(0x1FF01FF)                                 /**< (WEEK_SWK_ALARM) Register Mask  */


/* -------- WEEK_BGPO_DATA : (WEEK Offset: 0x1c) (R/W 32) BGPO Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DAT:3;                     /**< bit:   0..2  Battery powered General Purpose Output. Each output pin may be individually configured to be either a VBAT-power BGPO or a VTR\n     powered GPIO, based on the corresponding settings in the BGPO Power Register. Additionally, each output pin may be individually configured\n     to reset to 0 on either RESET_VTR or RESET_SYS, based on the corresponding settings in the BGPO Reset Register.\n     For each bit [i] in the field: 1=BGPO[i] output is high; 0=BGPO[i] output is low. */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_BGPO_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_BGPO_DATA_OFFSET               (0x1C)                                        /**<  (WEEK_BGPO_DATA) BGPO Data Register  Offset */
#define WEEK_BGPO_DATA_RESETVALUE           _U_(0x00)                                     /**<  (WEEK_BGPO_DATA) BGPO Data Register  Reset Value */

#define WEEK_BGPO_DATA_DAT_Pos              0                                              /**< (WEEK_BGPO_DATA) Battery powered General Purpose Output. Each output pin may be individually configured to be either a VBAT-power BGPO or a VTR\n     powered GPIO, based on the corresponding settings in the BGPO Power Register. Additionally, each output pin may be individually configured\n     to reset to 0 on either RESET_VTR or RESET_SYS, based on the corresponding settings in the BGPO Reset Register.\n     For each bit [i] in the field: 1=BGPO[i] output is high; 0=BGPO[i] output is low. Position */
#define WEEK_BGPO_DATA_DAT_Msk              (_U_(0x7) << WEEK_BGPO_DATA_DAT_Pos)           /**< (WEEK_BGPO_DATA) Battery powered General Purpose Output. Each output pin may be individually configured to be either a VBAT-power BGPO or a VTR\n     powered GPIO, based on the corresponding settings in the BGPO Power Register. Additionally, each output pin may be individually configured\n     to reset to 0 on either RESET_VTR or RESET_SYS, based on the corresponding settings in the BGPO Reset Register.\n     For each bit [i] in the field: 1=BGPO[i] output is high; 0=BGPO[i] output is low. Mask */
#define WEEK_BGPO_DATA_DAT(value)           (WEEK_BGPO_DATA_DAT_Msk & ((value) << WEEK_BGPO_DATA_DAT_Pos))
#define WEEK_BGPO_DATA_MASK                 _U_(0x07)                                      /**< \deprecated (WEEK_BGPO_DATA) Register MASK  (Use WEEK_BGPO_DATA_Msk instead)  */
#define WEEK_BGPO_DATA_Msk                  _U_(0x07)                                      /**< (WEEK_BGPO_DATA) Register Mask  */


/* -------- WEEK_BGPO_PWR : (WEEK Offset: 0x20) (R/W 32) BGPO Power Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PWR:3;                     /**< bit:   0..2  Battery powered General Purpose Output power source. For each bit [i] in the field:\n     1=BGPO[i] is powered by VBAT. The BGPO[i] pin is always determined by the corresponding bit in the BGPO Data Register. The GPIO Input register\n     for the GPIO that is multiplexed with the BGPO always returns a '1b'.\n     0=The pin for BGPO[i] functions as a GPIO. When VTR is powered, the pin associated with BGPO[i] is determined by the GPIO associated with the pin.\n     When VTR is unpowered, the pin is tristated. */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_BGPO_PWR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_BGPO_PWR_OFFSET                (0x20)                                        /**<  (WEEK_BGPO_PWR) BGPO Power Register  Offset */
#define WEEK_BGPO_PWR_RESETVALUE            _U_(0x07)                                     /**<  (WEEK_BGPO_PWR) BGPO Power Register  Reset Value */

#define WEEK_BGPO_PWR_PWR_Pos               0                                              /**< (WEEK_BGPO_PWR) Battery powered General Purpose Output power source. For each bit [i] in the field:\n     1=BGPO[i] is powered by VBAT. The BGPO[i] pin is always determined by the corresponding bit in the BGPO Data Register. The GPIO Input register\n     for the GPIO that is multiplexed with the BGPO always returns a '1b'.\n     0=The pin for BGPO[i] functions as a GPIO. When VTR is powered, the pin associated with BGPO[i] is determined by the GPIO associated with the pin.\n     When VTR is unpowered, the pin is tristated. Position */
#define WEEK_BGPO_PWR_PWR_Msk               (_U_(0x7) << WEEK_BGPO_PWR_PWR_Pos)            /**< (WEEK_BGPO_PWR) Battery powered General Purpose Output power source. For each bit [i] in the field:\n     1=BGPO[i] is powered by VBAT. The BGPO[i] pin is always determined by the corresponding bit in the BGPO Data Register. The GPIO Input register\n     for the GPIO that is multiplexed with the BGPO always returns a '1b'.\n     0=The pin for BGPO[i] functions as a GPIO. When VTR is powered, the pin associated with BGPO[i] is determined by the GPIO associated with the pin.\n     When VTR is unpowered, the pin is tristated. Mask */
#define WEEK_BGPO_PWR_PWR(value)            (WEEK_BGPO_PWR_PWR_Msk & ((value) << WEEK_BGPO_PWR_PWR_Pos))
#define WEEK_BGPO_PWR_MASK                  _U_(0x07)                                      /**< \deprecated (WEEK_BGPO_PWR) Register MASK  (Use WEEK_BGPO_PWR_Msk instead)  */
#define WEEK_BGPO_PWR_Msk                   _U_(0x07)                                      /**< (WEEK_BGPO_PWR) Register Mask  */


/* -------- WEEK_BGPO_RST : (WEEK Offset: 0x24) (R/W 32) BGPO Reset Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RST:3;                     /**< bit:   0..2  Battery powered General Purpose Output reset event. For each bit [i] in the field:\n     1=BGPO[i] is reset to 0 on RESET_VTR; 0=BGPO[i] is reset to 0 on RESET_SYS. */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} WEEK_BGPO_RST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WEEK_BGPO_RST_OFFSET                (0x24)                                        /**<  (WEEK_BGPO_RST) BGPO Reset Register  Offset */
#define WEEK_BGPO_RST_RESETVALUE            _U_(0x00)                                     /**<  (WEEK_BGPO_RST) BGPO Reset Register  Reset Value */

#define WEEK_BGPO_RST_RST_Pos               0                                              /**< (WEEK_BGPO_RST) Battery powered General Purpose Output reset event. For each bit [i] in the field:\n     1=BGPO[i] is reset to 0 on RESET_VTR; 0=BGPO[i] is reset to 0 on RESET_SYS. Position */
#define WEEK_BGPO_RST_RST_Msk               (_U_(0x7) << WEEK_BGPO_RST_RST_Pos)            /**< (WEEK_BGPO_RST) Battery powered General Purpose Output reset event. For each bit [i] in the field:\n     1=BGPO[i] is reset to 0 on RESET_VTR; 0=BGPO[i] is reset to 0 on RESET_SYS. Mask */
#define WEEK_BGPO_RST_RST(value)            (WEEK_BGPO_RST_RST_Msk & ((value) << WEEK_BGPO_RST_RST_Pos))
#define WEEK_BGPO_RST_MASK                  _U_(0x07)                                      /**< \deprecated (WEEK_BGPO_RST) Register MASK  (Use WEEK_BGPO_RST_Msk instead)  */
#define WEEK_BGPO_RST_Msk                   _U_(0x07)                                      /**< (WEEK_BGPO_RST) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief WEEK hardware registers */
typedef struct {  /* The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state */
  RwReg   CTRL;           /**< (WEEK Offset: 0x00) Control Register */
  RwReg   ALARM_CNT;      /**< (WEEK Offset: 0x04) Week Alarm Counter Register */
  RwReg   TMR_COMP;       /**< (WEEK Offset: 0x08) Week Timer Compare Register */
  RwReg   CLKDIV;         /**< (WEEK Offset: 0x0C) Clock Divider Register */
  RwReg   SS_INTR_SEL;    /**< (WEEK Offset: 0x10) Sub-Second Programmable Interrupt Select Register */
  RoReg   SWK_CTRL;       /**< (WEEK Offset: 0x14) Sub-Week Control Register */
  RoReg   SWK_ALARM;      /**< (WEEK Offset: 0x18) Sub-Week Alarm Counter Register */
  RwReg   BGPO_DATA;      /**< (WEEK Offset: 0x1C) BGPO Data Register */
  RwReg   BGPO_PWR;       /**< (WEEK Offset: 0x20) BGPO Power Register */
  RwReg   BGPO_RST;       /**< (WEEK Offset: 0x24) BGPO Reset Register */
} Week;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief WEEK hardware registers */
typedef struct {  /* The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state */
  __IO WEEK_CTRL_Type                 CTRL;           /**< Offset: 0x00 (R/W  32) Control Register */
  __IO WEEK_ALARM_CNT_Type            ALARM_CNT;      /**< Offset: 0x04 (R/W  32) Week Alarm Counter Register */
  __IO WEEK_TMR_COMP_Type             TMR_COMP;       /**< Offset: 0x08 (R/W  32) Week Timer Compare Register */
  __IO WEEK_CLKDIV_Type               CLKDIV;         /**< Offset: 0x0C (R/W  32) Clock Divider Register */
  __IO WEEK_SS_INTR_SEL_Type          SS_INTR_SEL;    /**< Offset: 0x10 (R/W  32) Sub-Second Programmable Interrupt Select Register */
  __I  WEEK_SWK_CTRL_Type             SWK_CTRL;       /**< Offset: 0x14 (R/   32) Sub-Week Control Register */
  __I  WEEK_SWK_ALARM_Type            SWK_ALARM;      /**< Offset: 0x18 (R/   32) Sub-Week Alarm Counter Register */
  __IO WEEK_BGPO_DATA_Type            BGPO_DATA;      /**< Offset: 0x1C (R/W  32) BGPO Data Register */
  __IO WEEK_BGPO_PWR_Type             BGPO_PWR;       /**< Offset: 0x20 (R/W  32) BGPO Power Register */
  __IO WEEK_BGPO_RST_Type             BGPO_RST;       /**< Offset: 0x24 (R/W  32) BGPO Reset Register */
} Week;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Week Timer and the Sub-Week Timer assert the Power-Up Event Output which automatically powers-up the system from the G3 state */

#endif /* _MEC1515H_D0_NB_WEEK_COMPONENT_H_ */
