/*
 * Component description for TIMER32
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
#ifndef _MEC1515H_D0_NB_TIMER32_COMPONENT_H_
#define _MEC1515H_D0_NB_TIMER32_COMPONENT_H_
#define _MEC1515H_D0_NB_TIMER32_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_TIMER32 This 32-bit timer block offers a simple mechanism for firmware to maintain a time base
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR TIMER32 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define TIMER32_108b                       /**< (TIMER32) Module ID */
#define REV_TIMER32 0x10                   /**< (TIMER32) Module revision */

/* -------- TIMER32_CNT : (TIMER32 Offset: 0x00) (R/W 32) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} TIMER32_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TIMER32_CNT_OFFSET                  (0x00)                                        /**<  (TIMER32_CNT) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware.  Offset */
#define TIMER32_CNT_RESETVALUE              _U_(0x00)                                     /**<  (TIMER32_CNT) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware.  Reset Value */

#define TIMER32_CNT_MASK                    _U_(0x00)                                      /**< \deprecated (TIMER32_CNT) Register MASK  (Use TIMER32_CNT_Msk instead)  */
#define TIMER32_CNT_Msk                     _U_(0x00)                                      /**< (TIMER32_CNT) Register Mask  */


/* -------- TIMER32_PRLD : (TIMER32 Offset: 0x04) (R/W 32) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} TIMER32_PRLD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TIMER32_PRLD_OFFSET                 (0x04)                                        /**<  (TIMER32_PRLD) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart.  Offset */
#define TIMER32_PRLD_RESETVALUE             _U_(0x00)                                     /**<  (TIMER32_PRLD) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart.  Reset Value */

#define TIMER32_PRLD_MASK                   _U_(0x00)                                      /**< \deprecated (TIMER32_PRLD) Register MASK  (Use TIMER32_PRLD_Msk instead)  */
#define TIMER32_PRLD_Msk                    _U_(0x00)                                      /**< (TIMER32_PRLD) Register Mask  */


/* -------- TIMER32_STS : (TIMER32 Offset: 0x08) (R/W 32) This is the interrupt status that fires when the timer reaches its limit -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EVT_INT:1;                 /**< bit:      0  This is the interrupt status that fires when the timer reaches its limit. This is the interrupt status that fires when\n        the timer reaches its limit. This may be level or a self clearing signal cycle pulse, based on the AUTO_RESTART bit in the Timer\n        Control Register. If the timer is set to automatically restart, it will provide a pulse, otherwise a level is provided.(R/WC) */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TIMER32_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TIMER32_STS_OFFSET                  (0x08)                                        /**<  (TIMER32_STS) This is the interrupt status that fires when the timer reaches its limit  Offset */
#define TIMER32_STS_RESETVALUE              _U_(0x00)                                     /**<  (TIMER32_STS) This is the interrupt status that fires when the timer reaches its limit  Reset Value */

#define TIMER32_STS_EVT_INT_Pos             0                                              /**< (TIMER32_STS) This is the interrupt status that fires when the timer reaches its limit. This is the interrupt status that fires when\n        the timer reaches its limit. This may be level or a self clearing signal cycle pulse, based on the AUTO_RESTART bit in the Timer\n        Control Register. If the timer is set to automatically restart, it will provide a pulse, otherwise a level is provided.(R/WC) Position */
#define TIMER32_STS_EVT_INT_Msk             (_U_(0x1) << TIMER32_STS_EVT_INT_Pos)          /**< (TIMER32_STS) This is the interrupt status that fires when the timer reaches its limit. This is the interrupt status that fires when\n        the timer reaches its limit. This may be level or a self clearing signal cycle pulse, based on the AUTO_RESTART bit in the Timer\n        Control Register. If the timer is set to automatically restart, it will provide a pulse, otherwise a level is provided.(R/WC) Mask */
#define TIMER32_STS_EVT_INT                 TIMER32_STS_EVT_INT_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_STS_EVT_INT_Msk instead */
#define TIMER32_STS_MASK                    _U_(0x01)                                      /**< \deprecated (TIMER32_STS) Register MASK  (Use TIMER32_STS_Msk instead)  */
#define TIMER32_STS_Msk                     _U_(0x01)                                      /**< (TIMER32_STS) Register Mask  */


/* -------- TIMER32_IEN : (TIMER32 Offset: 0x0c) (R/W 32) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EN:1;                      /**< bit:      0  This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TIMER32_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TIMER32_IEN_OFFSET                  (0x0C)                                        /**<  (TIMER32_IEN) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register  Offset */
#define TIMER32_IEN_RESETVALUE              _U_(0x00)                                     /**<  (TIMER32_IEN) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register  Reset Value */

#define TIMER32_IEN_EN_Pos                  0                                              /**< (TIMER32_IEN) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register. Position */
#define TIMER32_IEN_EN_Msk                  (_U_(0x1) << TIMER32_IEN_EN_Pos)               /**< (TIMER32_IEN) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register. Mask */
#define TIMER32_IEN_EN                      TIMER32_IEN_EN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_IEN_EN_Msk instead */
#define TIMER32_IEN_MASK                    _U_(0x01)                                      /**< \deprecated (TIMER32_IEN) Register MASK  (Use TIMER32_IEN_Msk instead)  */
#define TIMER32_IEN_Msk                     _U_(0x01)                                      /**< (TIMER32_IEN) Register Mask  */


/* -------- TIMER32_CTRL : (TIMER32 Offset: 0x10) (R/W 32) Timer Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EN:1;                      /**< bit:      0  This enables the block for operation. 1=This block will function normally;\n     0=This block will gate its clock and go into its lowest power state */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t CNT_UP:1;                  /**< bit:      2  This selects the counter direction. When the counter in incrementing the counter will saturate and trigger the event\n     when it reaches all F's. When the counter is decrementing the counter will saturate when it reaches 0h. 1=The counter will increment;\n     0=The counter will decrement */
    uint32_t AU_RESTRT:1;               /**< bit:      3  This will select the action taken upon completing a count.\n     1=The counter will automatically restart the count, using the contents of the Timer Preload Register to load the Timer Count Register.\n     The interrupt will be set in edge mode\n     0=The counter will simply enter a done state and wait for further control inputs. The interrupt will be set in level mode. */
    uint32_t SFT_RST:1;                 /**< bit:      4  This is a soft reset. This is self clearing 1 cycle after it is written. Firmware does not need\n     to wait before reconfiguring the Basic Timer following soft reset. */
    uint32_t STRT:1;                    /**< bit:      5  This bit triggers the timer counter. The counter will operate until it hits its terminating condition. This will\n     clear this bit. It should be noted that when operating in restart mode, there is no terminating condition for the counter, so\n     this bit will never clear. Clearing this bit will halt the timer counter. */
    uint32_t RLD:1;                     /**< bit:      6  This bit reloads the counter without interrupting it operation. This will not function if the timer has already\n     completed (when the START bit in this register is '0'). This is used to periodically prevent the timer from firing when an\n     event occurs. Usage while the timer is off may result in erroneous behaviour. */
    uint32_t HLT:1;                     /**< bit:      7  This is a halt bit. This will halt the timer as long as it is active. Once the halt is inactive, the timer will\n     start from where it left off. 1=Timer is halted. It stops counting. The clock divider will also be reset. 0=Timer runs normally. */
    uint32_t :8;                        /**< bit:  8..15  Reserved */
    uint32_t PRESCALE:16;               /**< bit: 16..31  This is used to divide down the system clock through clock enables to lower the power consumption of the block and allow\n     slow timers. Updating this value during operation may result in erroneous clock enable pulses until the clock divider restarts.\n     The number of clocks per clock enable pulse is (Value + 1); a setting of 0 runs at the full clock speed, while a setting of 1\n     runs at half speed. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TIMER32_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TIMER32_CTRL_OFFSET                 (0x10)                                        /**<  (TIMER32_CTRL) Timer Control Register  Offset */
#define TIMER32_CTRL_RESETVALUE             _U_(0x00)                                     /**<  (TIMER32_CTRL) Timer Control Register  Reset Value */

#define TIMER32_CTRL_EN_Pos                 0                                              /**< (TIMER32_CTRL) This enables the block for operation. 1=This block will function normally;\n     0=This block will gate its clock and go into its lowest power state Position */
#define TIMER32_CTRL_EN_Msk                 (_U_(0x1) << TIMER32_CTRL_EN_Pos)              /**< (TIMER32_CTRL) This enables the block for operation. 1=This block will function normally;\n     0=This block will gate its clock and go into its lowest power state Mask */
#define TIMER32_CTRL_EN                     TIMER32_CTRL_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_EN_Msk instead */
#define TIMER32_CTRL_CNT_UP_Pos             2                                              /**< (TIMER32_CTRL) This selects the counter direction. When the counter in incrementing the counter will saturate and trigger the event\n     when it reaches all F's. When the counter is decrementing the counter will saturate when it reaches 0h. 1=The counter will increment;\n     0=The counter will decrement Position */
#define TIMER32_CTRL_CNT_UP_Msk             (_U_(0x1) << TIMER32_CTRL_CNT_UP_Pos)          /**< (TIMER32_CTRL) This selects the counter direction. When the counter in incrementing the counter will saturate and trigger the event\n     when it reaches all F's. When the counter is decrementing the counter will saturate when it reaches 0h. 1=The counter will increment;\n     0=The counter will decrement Mask */
#define TIMER32_CTRL_CNT_UP                 TIMER32_CTRL_CNT_UP_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_CNT_UP_Msk instead */
#define TIMER32_CTRL_AU_RESTRT_Pos          3                                              /**< (TIMER32_CTRL) This will select the action taken upon completing a count.\n     1=The counter will automatically restart the count, using the contents of the Timer Preload Register to load the Timer Count Register.\n     The interrupt will be set in edge mode\n     0=The counter will simply enter a done state and wait for further control inputs. The interrupt will be set in level mode. Position */
#define TIMER32_CTRL_AU_RESTRT_Msk          (_U_(0x1) << TIMER32_CTRL_AU_RESTRT_Pos)       /**< (TIMER32_CTRL) This will select the action taken upon completing a count.\n     1=The counter will automatically restart the count, using the contents of the Timer Preload Register to load the Timer Count Register.\n     The interrupt will be set in edge mode\n     0=The counter will simply enter a done state and wait for further control inputs. The interrupt will be set in level mode. Mask */
#define TIMER32_CTRL_AU_RESTRT              TIMER32_CTRL_AU_RESTRT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_AU_RESTRT_Msk instead */
#define TIMER32_CTRL_SFT_RST_Pos            4                                              /**< (TIMER32_CTRL) This is a soft reset. This is self clearing 1 cycle after it is written. Firmware does not need\n     to wait before reconfiguring the Basic Timer following soft reset. Position */
#define TIMER32_CTRL_SFT_RST_Msk            (_U_(0x1) << TIMER32_CTRL_SFT_RST_Pos)         /**< (TIMER32_CTRL) This is a soft reset. This is self clearing 1 cycle after it is written. Firmware does not need\n     to wait before reconfiguring the Basic Timer following soft reset. Mask */
#define TIMER32_CTRL_SFT_RST                TIMER32_CTRL_SFT_RST_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_SFT_RST_Msk instead */
#define TIMER32_CTRL_STRT_Pos               5                                              /**< (TIMER32_CTRL) This bit triggers the timer counter. The counter will operate until it hits its terminating condition. This will\n     clear this bit. It should be noted that when operating in restart mode, there is no terminating condition for the counter, so\n     this bit will never clear. Clearing this bit will halt the timer counter. Position */
#define TIMER32_CTRL_STRT_Msk               (_U_(0x1) << TIMER32_CTRL_STRT_Pos)            /**< (TIMER32_CTRL) This bit triggers the timer counter. The counter will operate until it hits its terminating condition. This will\n     clear this bit. It should be noted that when operating in restart mode, there is no terminating condition for the counter, so\n     this bit will never clear. Clearing this bit will halt the timer counter. Mask */
#define TIMER32_CTRL_STRT                   TIMER32_CTRL_STRT_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_STRT_Msk instead */
#define TIMER32_CTRL_RLD_Pos                6                                              /**< (TIMER32_CTRL) This bit reloads the counter without interrupting it operation. This will not function if the timer has already\n     completed (when the START bit in this register is '0'). This is used to periodically prevent the timer from firing when an\n     event occurs. Usage while the timer is off may result in erroneous behaviour. Position */
#define TIMER32_CTRL_RLD_Msk                (_U_(0x1) << TIMER32_CTRL_RLD_Pos)             /**< (TIMER32_CTRL) This bit reloads the counter without interrupting it operation. This will not function if the timer has already\n     completed (when the START bit in this register is '0'). This is used to periodically prevent the timer from firing when an\n     event occurs. Usage while the timer is off may result in erroneous behaviour. Mask */
#define TIMER32_CTRL_RLD                    TIMER32_CTRL_RLD_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_RLD_Msk instead */
#define TIMER32_CTRL_HLT_Pos                7                                              /**< (TIMER32_CTRL) This is a halt bit. This will halt the timer as long as it is active. Once the halt is inactive, the timer will\n     start from where it left off. 1=Timer is halted. It stops counting. The clock divider will also be reset. 0=Timer runs normally. Position */
#define TIMER32_CTRL_HLT_Msk                (_U_(0x1) << TIMER32_CTRL_HLT_Pos)             /**< (TIMER32_CTRL) This is a halt bit. This will halt the timer as long as it is active. Once the halt is inactive, the timer will\n     start from where it left off. 1=Timer is halted. It stops counting. The clock divider will also be reset. 0=Timer runs normally. Mask */
#define TIMER32_CTRL_HLT                    TIMER32_CTRL_HLT_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use TIMER32_CTRL_HLT_Msk instead */
#define TIMER32_CTRL_PRESCALE_Pos           16                                             /**< (TIMER32_CTRL) This is used to divide down the system clock through clock enables to lower the power consumption of the block and allow\n     slow timers. Updating this value during operation may result in erroneous clock enable pulses until the clock divider restarts.\n     The number of clocks per clock enable pulse is (Value + 1); a setting of 0 runs at the full clock speed, while a setting of 1\n     runs at half speed. Position */
#define TIMER32_CTRL_PRESCALE_Msk           (_U_(0xFFFF) << TIMER32_CTRL_PRESCALE_Pos)     /**< (TIMER32_CTRL) This is used to divide down the system clock through clock enables to lower the power consumption of the block and allow\n     slow timers. Updating this value during operation may result in erroneous clock enable pulses until the clock divider restarts.\n     The number of clocks per clock enable pulse is (Value + 1); a setting of 0 runs at the full clock speed, while a setting of 1\n     runs at half speed. Mask */
#define TIMER32_CTRL_PRESCALE(value)        (TIMER32_CTRL_PRESCALE_Msk & ((value) << TIMER32_CTRL_PRESCALE_Pos))
#define TIMER32_CTRL_MASK                   _U_(0xFFFF00FD)                                /**< \deprecated (TIMER32_CTRL) Register MASK  (Use TIMER32_CTRL_Msk instead)  */
#define TIMER32_CTRL_Msk                    _U_(0xFFFF00FD)                                /**< (TIMER32_CTRL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief TIMER32 hardware registers */
typedef struct {  /* This 32-bit timer block offers a simple mechanism for firmware to maintain a time base */
  RwReg   CNT;            /**< (TIMER32 Offset: 0x00) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware. */
  RwReg   PRLD;           /**< (TIMER32 Offset: 0x04) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart. */
  RwReg   STS;            /**< (TIMER32 Offset: 0x08) This is the interrupt status that fires when the timer reaches its limit */
  RwReg   IEN;            /**< (TIMER32 Offset: 0x0C) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register */
  RwReg   CTRL;           /**< (TIMER32 Offset: 0x10) Timer Control Register */
} Timer32;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief TIMER32 hardware registers */
typedef struct {  /* This 32-bit timer block offers a simple mechanism for firmware to maintain a time base */
  __IO TIMER32_CNT_Type               CNT;            /**< Offset: 0x00 (R/W  32) This is the value of the Timer counter. This is updated by Hardware but may be set by Firmware. */
  __IO TIMER32_PRLD_Type              PRLD;           /**< Offset: 0x04 (R/W  32) This is the value of the Timer pre-load for the counter. This is used by H/W when the counter is to be restarted\n    automatically; this will become the new value of the counter upon restart. */
  __IO TIMER32_STS_Type               STS;            /**< Offset: 0x08 (R/W  32) This is the interrupt status that fires when the timer reaches its limit */
  __IO TIMER32_IEN_Type               IEN;            /**< Offset: 0x0C (R/W  32) This is the interrupt enable for the status EVENT_INTERRUPT bit in the Timer Status Register */
  __IO TIMER32_CTRL_Type              CTRL;           /**< Offset: 0x10 (R/W  32) Timer Control Register */
} Timer32;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This 32-bit timer block offers a simple mechanism for firmware to maintain a time base */

#endif /* _MEC1515H_D0_NB_TIMER32_COMPONENT_H_ */
