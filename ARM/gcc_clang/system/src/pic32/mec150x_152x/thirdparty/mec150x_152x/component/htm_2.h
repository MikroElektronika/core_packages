/*
 * Component description for HTM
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
#ifndef _MEC1515H_D0_NB_HTM_COMPONENT_H_
#define _MEC1515H_D0_NB_HTM_COMPONENT_H_
#define _MEC1515H_D0_NB_HTM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_HTM The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR HTM */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define HTM_29                         /**< (HTM) Module ID */
#define REV_HTM 0x10                   /**< (HTM) Module revision */

/* -------- HTM_PRLD : (HTM Offset: 0x00) (R/W 16) [15:0] This register is used to set the Hibernation Timer Preload value. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} HTM_PRLD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HTM_PRLD_OFFSET                     (0x00)                                        /**<  (HTM_PRLD) [15:0] This register is used to set the Hibernation Timer Preload value.  Offset */
#define HTM_PRLD_RESETVALUE                 _U_(0x00)                                     /**<  (HTM_PRLD) [15:0] This register is used to set the Hibernation Timer Preload value.  Reset Value */

#define HTM_PRLD_MASK                       _U_(0x00)                                      /**< \deprecated (HTM_PRLD) Register MASK  (Use HTM_PRLD_Msk instead)  */
#define HTM_PRLD_Msk                        _U_(0x00)                                      /**< (HTM_PRLD) Register Mask  */


/* -------- HTM_CTRL : (HTM Offset: 0x04) (R/W 16) HTimer Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t CTRL:1;                    /**< bit:      0  1= The Hibernation Timer has a resolution of 0.125s per LSB, which yields a maximum time in excess of 2 hours.\n     0= The Hibernation Timer has a resolution of 30.5us per LSB, which yields a maximum time of ~2seconds. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} HTM_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HTM_CTRL_OFFSET                     (0x04)                                        /**<  (HTM_CTRL) HTimer Control Register  Offset */
#define HTM_CTRL_RESETVALUE                 _U_(0x00)                                     /**<  (HTM_CTRL) HTimer Control Register  Reset Value */

#define HTM_CTRL_CTRL_Pos                   0                                              /**< (HTM_CTRL) 1= The Hibernation Timer has a resolution of 0.125s per LSB, which yields a maximum time in excess of 2 hours.\n     0= The Hibernation Timer has a resolution of 30.5us per LSB, which yields a maximum time of ~2seconds. Position */
#define HTM_CTRL_CTRL_Msk                   (_U_(0x1) << HTM_CTRL_CTRL_Pos)                /**< (HTM_CTRL) 1= The Hibernation Timer has a resolution of 0.125s per LSB, which yields a maximum time in excess of 2 hours.\n     0= The Hibernation Timer has a resolution of 30.5us per LSB, which yields a maximum time of ~2seconds. Mask */
#define HTM_CTRL_CTRL                       HTM_CTRL_CTRL_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use HTM_CTRL_CTRL_Msk instead */
#define HTM_CTRL_MASK                       _U_(0x01)                                      /**< \deprecated (HTM_CTRL) Register MASK  (Use HTM_CTRL_Msk instead)  */
#define HTM_CTRL_Msk                        _U_(0x01)                                      /**< (HTM_CTRL) Register Mask  */


/* -------- HTM_CNT : (HTM Offset: 0x08) (R/ 16) The current state of the Hibernation Timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} HTM_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define HTM_CNT_OFFSET                      (0x08)                                        /**<  (HTM_CNT) The current state of the Hibernation Timer.  Offset */
#define HTM_CNT_RESETVALUE                  _U_(0x00)                                     /**<  (HTM_CNT) The current state of the Hibernation Timer.  Reset Value */

#define HTM_CNT_MASK                        _U_(0x00)                                      /**< \deprecated (HTM_CNT) Register MASK  (Use HTM_CNT_Msk instead)  */
#define HTM_CNT_Msk                         _U_(0x00)                                      /**< (HTM_CNT) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief HTM hardware registers */
typedef struct {  /* The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode */
  RwReg16 PRLD;           /**< (HTM Offset: 0x00) [15:0] This register is used to set the Hibernation Timer Preload value. */
  __I  uint8_t                        Reserved1[2];
  RwReg16 CTRL;           /**< (HTM Offset: 0x04) HTimer Control Register */
  __I  uint8_t                        Reserved2[2];
  RoReg16 CNT;            /**< (HTM Offset: 0x08) The current state of the Hibernation Timer. */
} Htm;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief HTM hardware registers */
typedef struct {  /* The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode */
  __IO HTM_PRLD_Type                  PRLD;           /**< Offset: 0x00 (R/W  16) [15:0] This register is used to set the Hibernation Timer Preload value. */
  __I  uint8_t                        Reserved1[2];
  __IO HTM_CTRL_Type                  CTRL;           /**< Offset: 0x04 (R/W  16) HTimer Control Register */
  __I  uint8_t                        Reserved2[2];
  __I  HTM_CNT_Type                   CNT;            /**< Offset: 0x08 (R/   16) The current state of the Hibernation Timer. */
} Htm;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Hibernation Timer can generate a wake event to the Embedded Controller (EC) when it is in a hibernation mode */

#endif /* _MEC1515H_D0_NB_HTM_COMPONENT_H_ */
