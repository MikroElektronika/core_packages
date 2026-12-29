/*
 * Component description for WDT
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
#ifndef _MEC1515H_D0_NB_WDT_COMPONENT_H_
#define _MEC1515H_D0_NB_WDT_COMPONENT_H_
#define _MEC1515H_D0_NB_WDT_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_WDT The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR WDT */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define WDT_88                         /**< (WDT) Module ID */
#define REV_WDT 0x10                   /**< (WDT) Module revision */

/* -------- WDT_LOAD : (WDT Offset: 0x00) (R/W 16) Writing this field reloads the Watch Dog Timer counter. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} WDT_LOAD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_LOAD_OFFSET                     (0x00)                                        /**<  (WDT_LOAD) Writing this field reloads the Watch Dog Timer counter.  Offset */
#define WDT_LOAD_RESETVALUE                 _U_(0xFFFF)                                   /**<  (WDT_LOAD) Writing this field reloads the Watch Dog Timer counter.  Reset Value */

#define WDT_LOAD_MASK                       _U_(0x00)                                      /**< \deprecated (WDT_LOAD) Register MASK  (Use WDT_LOAD_Msk instead)  */
#define WDT_LOAD_Msk                        _U_(0x00)                                      /**< (WDT_LOAD) Register Mask  */


/* -------- WDT_CTRL : (WDT Offset: 0x04) (R/W 16) WDT Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t WDT_EN:1;                  /**< bit:      0  WDT Block enabled                        */
    uint16_t WDT_STS:1;                 /**< bit:      1  WDT_STATUS is set by hardware if the last reset of the device was caused by an underflow of the WDT. This bit must\n      be cleared by the EC firmware writing a '1' to this bit. Writing a '0' to this bit has no effect. */
    uint16_t HIB_TMR0_STL:1;            /**< bit:      2  This bit enables the WDT Stall function if the Hibernation Timer 0 is active.\n      1=The WDT is stalled while the Hibernation Timer 0 is active\n      0=The WDT is not affected by Hibernation Timer 0. */
    uint16_t WK_TMR_STL:1;              /**< bit:      3  This bit enables the WDT Stall function if the Week Timer is active.\n      1=The WDT is stalled while the Week Timer is active\n      0=The WDT is not affected by the Week Timer. */
    uint16_t JTAG_STL:1;                /**< bit:      4  This bit enables the WDT Stall function if JTAG or SWD debug functions are active\n      1=The WDT is stalled while either JTAG or SWD is active\n      0=The WDT is not affected by the JTAG debug interface. */
    uint16_t :4;                        /**< bit:   5..8  Reserved */
    uint16_t WDT_RST:1;                 /**< bit:      9  If the WDT_RESET bit is set and the watch dog timer expires, the Watch dog module will         generate interrupt and clear the WDT_RESET to 0b. */
    uint16_t :6;                        /**< bit: 10..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} WDT_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_CTRL_OFFSET                     (0x04)                                        /**<  (WDT_CTRL) WDT Control Register  Offset */
#define WDT_CTRL_RESETVALUE                 _U_(0x00)                                     /**<  (WDT_CTRL) WDT Control Register  Reset Value */

#define WDT_CTRL_WDT_EN_Pos                 0                                              /**< (WDT_CTRL) WDT Block enabled Position */
#define WDT_CTRL_WDT_EN_Msk                 (_U_(0x1) << WDT_CTRL_WDT_EN_Pos)              /**< (WDT_CTRL) WDT Block enabled Mask */
#define WDT_CTRL_WDT_EN                     WDT_CTRL_WDT_EN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_WDT_EN_Msk instead */
#define WDT_CTRL_WDT_STS_Pos                1                                              /**< (WDT_CTRL) WDT_STATUS is set by hardware if the last reset of the device was caused by an underflow of the WDT. This bit must\n      be cleared by the EC firmware writing a '1' to this bit. Writing a '0' to this bit has no effect. Position */
#define WDT_CTRL_WDT_STS_Msk                (_U_(0x1) << WDT_CTRL_WDT_STS_Pos)             /**< (WDT_CTRL) WDT_STATUS is set by hardware if the last reset of the device was caused by an underflow of the WDT. This bit must\n      be cleared by the EC firmware writing a '1' to this bit. Writing a '0' to this bit has no effect. Mask */
#define WDT_CTRL_WDT_STS                    WDT_CTRL_WDT_STS_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_WDT_STS_Msk instead */
#define WDT_CTRL_HIB_TMR0_STL_Pos           2                                              /**< (WDT_CTRL) This bit enables the WDT Stall function if the Hibernation Timer 0 is active.\n      1=The WDT is stalled while the Hibernation Timer 0 is active\n      0=The WDT is not affected by Hibernation Timer 0. Position */
#define WDT_CTRL_HIB_TMR0_STL_Msk           (_U_(0x1) << WDT_CTRL_HIB_TMR0_STL_Pos)        /**< (WDT_CTRL) This bit enables the WDT Stall function if the Hibernation Timer 0 is active.\n      1=The WDT is stalled while the Hibernation Timer 0 is active\n      0=The WDT is not affected by Hibernation Timer 0. Mask */
#define WDT_CTRL_HIB_TMR0_STL               WDT_CTRL_HIB_TMR0_STL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_HIB_TMR0_STL_Msk instead */
#define WDT_CTRL_WK_TMR_STL_Pos             3                                              /**< (WDT_CTRL) This bit enables the WDT Stall function if the Week Timer is active.\n      1=The WDT is stalled while the Week Timer is active\n      0=The WDT is not affected by the Week Timer. Position */
#define WDT_CTRL_WK_TMR_STL_Msk             (_U_(0x1) << WDT_CTRL_WK_TMR_STL_Pos)          /**< (WDT_CTRL) This bit enables the WDT Stall function if the Week Timer is active.\n      1=The WDT is stalled while the Week Timer is active\n      0=The WDT is not affected by the Week Timer. Mask */
#define WDT_CTRL_WK_TMR_STL                 WDT_CTRL_WK_TMR_STL_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_WK_TMR_STL_Msk instead */
#define WDT_CTRL_JTAG_STL_Pos               4                                              /**< (WDT_CTRL) This bit enables the WDT Stall function if JTAG or SWD debug functions are active\n      1=The WDT is stalled while either JTAG or SWD is active\n      0=The WDT is not affected by the JTAG debug interface. Position */
#define WDT_CTRL_JTAG_STL_Msk               (_U_(0x1) << WDT_CTRL_JTAG_STL_Pos)            /**< (WDT_CTRL) This bit enables the WDT Stall function if JTAG or SWD debug functions are active\n      1=The WDT is stalled while either JTAG or SWD is active\n      0=The WDT is not affected by the JTAG debug interface. Mask */
#define WDT_CTRL_JTAG_STL                   WDT_CTRL_JTAG_STL_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_JTAG_STL_Msk instead */
#define WDT_CTRL_WDT_RST_Pos                9                                              /**< (WDT_CTRL) If the WDT_RESET bit is set and the watch dog timer expires, the Watch dog module will         generate interrupt and clear the WDT_RESET to 0b. Position */
#define WDT_CTRL_WDT_RST_Msk                (_U_(0x1) << WDT_CTRL_WDT_RST_Pos)             /**< (WDT_CTRL) If the WDT_RESET bit is set and the watch dog timer expires, the Watch dog module will         generate interrupt and clear the WDT_RESET to 0b. Mask */
#define WDT_CTRL_WDT_RST                    WDT_CTRL_WDT_RST_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_CTRL_WDT_RST_Msk instead */
#define WDT_CTRL_MASK                       _U_(0x21F)                                     /**< \deprecated (WDT_CTRL) Register MASK  (Use WDT_CTRL_Msk instead)  */
#define WDT_CTRL_Msk                        _U_(0x21F)                                     /**< (WDT_CTRL) Register Mask  */


/* -------- WDT_KICK : (WDT Offset: 0x08) (/W 8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} WDT_KICK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_KICK_OFFSET                     (0x08)                                        /**<  (WDT_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect.  Offset */
#define WDT_KICK_RESETVALUE                 _U_(0x00)                                     /**<  (WDT_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect.  Reset Value */

#define WDT_KICK_MASK                       _U_(0x00)                                      /**< \deprecated (WDT_KICK) Register MASK  (Use WDT_KICK_Msk instead)  */
#define WDT_KICK_Msk                        _U_(0x00)                                      /**< (WDT_KICK) Register Mask  */


/* -------- WDT_CNT : (WDT Offset: 0x0c) (R/ 16) This read-only register provides the current WDT count. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} WDT_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_CNT_OFFSET                      (0x0C)                                        /**<  (WDT_CNT) This read-only register provides the current WDT count.  Offset */
#define WDT_CNT_RESETVALUE                  _U_(0xFFFF)                                   /**<  (WDT_CNT) This read-only register provides the current WDT count.  Reset Value */

#define WDT_CNT_MASK                        _U_(0x00)                                      /**< \deprecated (WDT_CNT) Register MASK  (Use WDT_CNT_Msk instead)  */
#define WDT_CNT_Msk                         _U_(0x00)                                      /**< (WDT_CNT) Register Mask  */


/* -------- WDT_STS : (WDT Offset: 0x10) (R/W 8) This register provides the current WDT count. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WDT_EV_IRQ:1;              /**< bit:      0  WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} WDT_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_STS_OFFSET                      (0x10)                                        /**<  (WDT_STS) This register provides the current WDT count.  Offset */
#define WDT_STS_RESETVALUE                  _U_(0x00)                                     /**<  (WDT_STS) This register provides the current WDT count.  Reset Value */

#define WDT_STS_WDT_EV_IRQ_Pos              0                                              /**< (WDT_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Position */
#define WDT_STS_WDT_EV_IRQ_Msk              (_U_(0x1) << WDT_STS_WDT_EV_IRQ_Pos)           /**< (WDT_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Mask */
#define WDT_STS_WDT_EV_IRQ                  WDT_STS_WDT_EV_IRQ_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_STS_WDT_EV_IRQ_Msk instead */
#define WDT_STS_MASK                        _U_(0x01)                                      /**< \deprecated (WDT_STS) Register MASK  (Use WDT_STS_Msk instead)  */
#define WDT_STS_Msk                         _U_(0x01)                                      /**< (WDT_STS) Register Mask  */


/* -------- WDT_IEN : (WDT Offset: 0x14) (R/W 8) Watch Dog Interrupt Enable Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WDT_INTEN:1;               /**< bit:      0  WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.\n                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} WDT_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define WDT_IEN_OFFSET                      (0x14)                                        /**<  (WDT_IEN) Watch Dog Interrupt Enable Register.\n  Offset */
#define WDT_IEN_RESETVALUE                  _U_(0x00)                                     /**<  (WDT_IEN) Watch Dog Interrupt Enable Register.\n  Reset Value */

#define WDT_IEN_WDT_INTEN_Pos               0                                              /**< (WDT_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.\n                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Position */
#define WDT_IEN_WDT_INTEN_Msk               (_U_(0x1) << WDT_IEN_WDT_INTEN_Pos)            /**< (WDT_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.\n                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Mask */
#define WDT_IEN_WDT_INTEN                   WDT_IEN_WDT_INTEN_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use WDT_IEN_WDT_INTEN_Msk instead */
#define WDT_IEN_MASK                        _U_(0x01)                                      /**< \deprecated (WDT_IEN) Register MASK  (Use WDT_IEN_Msk instead)  */
#define WDT_IEN_Msk                         _U_(0x01)                                      /**< (WDT_IEN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief WDT hardware registers */
typedef struct {  /* The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. */
  RwReg16 LOAD;           /**< (WDT Offset: 0x00) Writing this field reloads the Watch Dog Timer counter. */
  __I  uint8_t                        Reserved1[2];
  RwReg16 CTRL;           /**< (WDT Offset: 0x04) WDT Control Register */
  __I  uint8_t                        Reserved2[2];
  WoReg8  KICK;           /**< (WDT Offset: 0x08) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
  __I  uint8_t                        Reserved3[3];
  RoReg16 CNT;            /**< (WDT Offset: 0x0C) This read-only register provides the current WDT count. */
  __I  uint8_t                        Reserved4[2];
  RwReg8  STS;            /**< (WDT Offset: 0x10) This register provides the current WDT count. */
  __I  uint8_t                        Reserved5[3];
  RwReg8  IEN;            /**< (WDT Offset: 0x14) Watch Dog Interrupt Enable Register.\n */
} Wdt;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief WDT hardware registers */
typedef struct {  /* The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. */
  __IO WDT_LOAD_Type                  LOAD;           /**< Offset: 0x00 (R/W  16) Writing this field reloads the Watch Dog Timer counter. */
  __I  uint8_t                        Reserved1[2];
  __IO WDT_CTRL_Type                  CTRL;           /**< Offset: 0x04 (R/W  16) WDT Control Register */
  __I  uint8_t                        Reserved2[2];
  __O  WDT_KICK_Type                  KICK;           /**< Offset: 0x08 ( /W   8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload\n     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE\n     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
  __I  uint8_t                        Reserved3[3];
  __I  WDT_CNT_Type                   CNT;            /**< Offset: 0x0C (R/   16) This read-only register provides the current WDT count. */
  __I  uint8_t                        Reserved4[2];
  __IO WDT_STS_Type                   STS;            /**< Offset: 0x10 (R/W   8) This register provides the current WDT count. */
  __I  uint8_t                        Reserved5[3];
  __IO WDT_IEN_Type                   IEN;            /**< Offset: 0x14 (R/W   8) Watch Dog Interrupt Enable Register.\n */
} Wdt;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The function of the Watchdog Timer is to provide a mechanism to detect if the internal embedded controller has failed. */

#endif /* _MEC1515H_D0_NB_WDT_COMPONENT_H_ */
