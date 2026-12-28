/*
 * Component description for BROM_TMR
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
#ifndef _MEC154x_BROM_TMR_COMPONENT_H_
#define _MEC154x_BROM_TMR_COMPONENT_H_
#define _MEC154x_BROM_TMR_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_BROM_TMR The function of the Boot ROM Timer is to provide a internal timer to embedded controller.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR BROM_TMR */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define BROM_TMR_211                        /**< (BROM_TMR) Module ID */
#define REV_BROM_TMR 0x10                   /**< (BROM_TMR) Module revision */

/* -------- BROM_TMR_LOAD : (BROM_TMR Offset: 0x00) (R/W 16) Writing this field reloads the Watch Dog Timer counter. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} BROM_TMR_LOAD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_LOAD_OFFSET                (0x00)                                        /**<  (BROM_TMR_LOAD) Writing this field reloads the Watch Dog Timer counter.  Offset */
#define BROM_TMR_LOAD_RESETVALUE            _U_(0xFFFF)                                   /**<  (BROM_TMR_LOAD) Writing this field reloads the Watch Dog Timer counter.  Reset Value */

#define BROM_TMR_LOAD_MASK                  _U_(0x00)                                      /**< \deprecated (BROM_TMR_LOAD) Register MASK  (Use BROM_TMR_LOAD_Msk instead)  */
#define BROM_TMR_LOAD_Msk                   _U_(0x00)                                      /**< (BROM_TMR_LOAD) Register Mask  */


/* -------- BROM_TMR_CTRL : (BROM_TMR Offset: 0x04) (R/W 16) WDT Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t EN:1;                      /**< bit:      0  Boot ROM Timer Block enabled             */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} BROM_TMR_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_CTRL_OFFSET                (0x04)                                        /**<  (BROM_TMR_CTRL) WDT Control Register  Offset */
#define BROM_TMR_CTRL_RESETVALUE            _U_(0x00)                                     /**<  (BROM_TMR_CTRL) WDT Control Register  Reset Value */

#define BROM_TMR_CTRL_EN_Pos                0                                              /**< (BROM_TMR_CTRL) Boot ROM Timer Block enabled Position */
#define BROM_TMR_CTRL_EN_Msk                (_U_(0x1) << BROM_TMR_CTRL_EN_Pos)             /**< (BROM_TMR_CTRL) Boot ROM Timer Block enabled Mask */
#define BROM_TMR_CTRL_EN                    BROM_TMR_CTRL_EN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use BROM_TMR_CTRL_EN_Msk instead */
#define BROM_TMR_CTRL_MASK                  _U_(0x01)                                      /**< \deprecated (BROM_TMR_CTRL) Register MASK  (Use BROM_TMR_CTRL_Msk instead)  */
#define BROM_TMR_CTRL_Msk                   _U_(0x01)                                      /**< (BROM_TMR_CTRL) Register Mask  */


/* -------- BROM_TMR_KICK : (BROM_TMR Offset: 0x08) (/W 8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} BROM_TMR_KICK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_KICK_OFFSET                (0x08)                                        /**<  (BROM_TMR_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect.  Offset */
#define BROM_TMR_KICK_RESETVALUE            _U_(0x00)                                     /**<  (BROM_TMR_KICK) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect.  Reset Value */

#define BROM_TMR_KICK_MASK                  _U_(0x00)                                      /**< \deprecated (BROM_TMR_KICK) Register MASK  (Use BROM_TMR_KICK_Msk instead)  */
#define BROM_TMR_KICK_Msk                   _U_(0x00)                                      /**< (BROM_TMR_KICK) Register Mask  */


/* -------- BROM_TMR_CNT : (BROM_TMR Offset: 0x0c) (R/ 16) This read-only register provides the current WDT count. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} BROM_TMR_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_CNT_OFFSET                 (0x0C)                                        /**<  (BROM_TMR_CNT) This read-only register provides the current WDT count.  Offset */
#define BROM_TMR_CNT_RESETVALUE             _U_(0xFFFF)                                   /**<  (BROM_TMR_CNT) This read-only register provides the current WDT count.  Reset Value */

#define BROM_TMR_CNT_MASK                   _U_(0x00)                                      /**< \deprecated (BROM_TMR_CNT) Register MASK  (Use BROM_TMR_CNT_Msk instead)  */
#define BROM_TMR_CNT_Msk                    _U_(0x00)                                      /**< (BROM_TMR_CNT) Register Mask  */


/* -------- BROM_TMR_STS : (BROM_TMR Offset: 0x10) (R/W 8) This register provides the current WDT count. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WDT_EV_IRQ:1;              /**< bit:      0  WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} BROM_TMR_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_STS_OFFSET                 (0x10)                                        /**<  (BROM_TMR_STS) This register provides the current WDT count.  Offset */
#define BROM_TMR_STS_RESETVALUE             _U_(0x00)                                     /**<  (BROM_TMR_STS) This register provides the current WDT count.  Reset Value */

#define BROM_TMR_STS_WDT_EV_IRQ_Pos         0                                              /**< (BROM_TMR_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Position */
#define BROM_TMR_STS_WDT_EV_IRQ_Msk         (_U_(0x1) << BROM_TMR_STS_WDT_EV_IRQ_Pos)      /**< (BROM_TMR_STS) WDT_EVENT_IRQ : This bit indicates the status of interrupt from Watch dog module. Mask */
#define BROM_TMR_STS_WDT_EV_IRQ             BROM_TMR_STS_WDT_EV_IRQ_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use BROM_TMR_STS_WDT_EV_IRQ_Msk instead */
#define BROM_TMR_STS_MASK                   _U_(0x01)                                      /**< \deprecated (BROM_TMR_STS) Register MASK  (Use BROM_TMR_STS_Msk instead)  */
#define BROM_TMR_STS_Msk                    _U_(0x01)                                      /**< (BROM_TMR_STS) Register Mask  */


/* -------- BROM_TMR_IEN : (BROM_TMR Offset: 0x14) (R/W 8) Watch Dog Interrupt Enable Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WDT_INTEN:1;               /**< bit:      0  WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} BROM_TMR_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BROM_TMR_IEN_OFFSET                 (0x14)                                        /**<  (BROM_TMR_IEN) Watch Dog Interrupt Enable Register.  Offset */
#define BROM_TMR_IEN_RESETVALUE             _U_(0x00)                                     /**<  (BROM_TMR_IEN) Watch Dog Interrupt Enable Register.  Reset Value */

#define BROM_TMR_IEN_WDT_INTEN_Pos          0                                              /**< (BROM_TMR_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Position */
#define BROM_TMR_IEN_WDT_INTEN_Msk          (_U_(0x1) << BROM_TMR_IEN_WDT_INTEN_Pos)       /**< (BROM_TMR_IEN) WDT_Int_Enable: This is the interrupt enables bit for WDT_INT interrupt.                   1= WDT_INT Interrupt Enable                   0= WDT_INT Interrupt Disabled Mask */
#define BROM_TMR_IEN_WDT_INTEN              BROM_TMR_IEN_WDT_INTEN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use BROM_TMR_IEN_WDT_INTEN_Msk instead */
#define BROM_TMR_IEN_MASK                   _U_(0x01)                                      /**< \deprecated (BROM_TMR_IEN) Register MASK  (Use BROM_TMR_IEN_Msk instead)  */
#define BROM_TMR_IEN_Msk                    _U_(0x01)                                      /**< (BROM_TMR_IEN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief BROM_TMR hardware registers */
typedef struct {  /* The function of the Boot ROM Timer is to provide a internal timer to embedded controller. */
  RwReg16 LOAD;           /**< (BROM_TMR Offset: 0x00) Writing this field reloads the Watch Dog Timer counter. */
  __I  uint8_t                        Reserved1[2];
  RwReg16 CTRL;           /**< (BROM_TMR Offset: 0x04) WDT Control Register */
  __I  uint8_t                        Reserved2[2];
  WoReg8  KICK;           /**< (BROM_TMR Offset: 0x08) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
  __I  uint8_t                        Reserved3[3];
  RoReg16 CNT;            /**< (BROM_TMR Offset: 0x0C) This read-only register provides the current WDT count. */
  __I  uint8_t                        Reserved4[2];
  RwReg8  STS;            /**< (BROM_TMR Offset: 0x10) This register provides the current WDT count. */
  __I  uint8_t                        Reserved5[3];
  RwReg8  IEN;            /**< (BROM_TMR Offset: 0x14) Watch Dog Interrupt Enable Register. */
} BromTmr;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief BROM_TMR hardware registers */
typedef struct {  /* The function of the Boot ROM Timer is to provide a internal timer to embedded controller. */
  __IO BROM_TMR_LOAD_Type             LOAD;           /**< Offset: 0x00 (R/W  16) Writing this field reloads the Watch Dog Timer counter. */
  __I  uint8_t                        Reserved1[2];
  __IO BROM_TMR_CTRL_Type             CTRL;           /**< Offset: 0x04 (R/W  16) WDT Control Register */
  __I  uint8_t                        Reserved2[2];
  __O  BROM_TMR_KICK_Type             KICK;           /**< Offset: 0x08 ( /W   8) The WDT Kick Register is a strobe. Reads of this register return 0. Writes to this register cause the WDT to reload     the WDT Load Register value and start decrementing when the WDT_ENABLE bit in the WDT Control Register is set to '1'. When the WDT_ENABLE     bit in the WDT Control Register is cleared to '0', writes to the WDT Kick Register have no effect. */
  __I  uint8_t                        Reserved3[3];
  __I  BROM_TMR_CNT_Type              CNT;            /**< Offset: 0x0C (R/   16) This read-only register provides the current WDT count. */
  __I  uint8_t                        Reserved4[2];
  __IO BROM_TMR_STS_Type              STS;            /**< Offset: 0x10 (R/W   8) This register provides the current WDT count. */
  __I  uint8_t                        Reserved5[3];
  __IO BROM_TMR_IEN_Type              IEN;            /**< Offset: 0x14 (R/W   8) Watch Dog Interrupt Enable Register. */
} BromTmr;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The function of the Boot ROM Timer is to provide a internal timer to embedded controller. */

#endif /* _MEC154x_BROM_TMR_COMPONENT_H_ */
