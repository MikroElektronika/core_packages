/*
 * Component description for ECIA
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
#ifndef _MEC1515H_D0_NB_ECIA_COMPONENT_H_
#define _MEC1515H_D0_NB_ECIA_COMPONENT_H_
#define _MEC1515H_D0_NB_ECIA_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ECIA The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ECIA */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define REV_ECIA 0x10                   /**< (ECIA) Module revision */

/* -------- ECIA_SRC8 : (ECIA Offset: 0x00) (R/W 32) GIRQ8 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC8_OFFSET                    (0x00)                                        /**<  (ECIA_SRC8) GIRQ8 Source Register  Offset */
#define ECIA_SRC8_RESETVALUE                _U_(0x00)                                     /**<  (ECIA_SRC8) GIRQ8 Source Register  Reset Value */

#define ECIA_SRC8_MASK                      _U_(0x00)                                      /**< \deprecated (ECIA_SRC8) Register MASK  (Use ECIA_SRC8_Msk instead)  */
#define ECIA_SRC8_Msk                       _U_(0x00)                                      /**< (ECIA_SRC8) Register Mask  */


/* -------- ECIA_EN_SET8 : (ECIA Offset: 0x04) (R/W 32) GIRQ8 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET8_OFFSET                 (0x04)                                        /**<  (ECIA_EN_SET8) GIRQ8 Enable Set Register  Offset */
#define ECIA_EN_SET8_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_EN_SET8) GIRQ8 Enable Set Register  Reset Value */

#define ECIA_EN_SET8_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET8) Register MASK  (Use ECIA_EN_SET8_Msk instead)  */
#define ECIA_EN_SET8_Msk                    _U_(0x00)                                      /**< (ECIA_EN_SET8) Register Mask  */


/* -------- ECIA_RESULT8 : (ECIA Offset: 0x08) (R/ 32) GIRQ8 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT8_OFFSET                 (0x08)                                        /**<  (ECIA_RESULT8) GIRQ8 Result Register  Offset */
#define ECIA_RESULT8_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_RESULT8) GIRQ8 Result Register  Reset Value */

#define ECIA_RESULT8_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_RESULT8) Register MASK  (Use ECIA_RESULT8_Msk instead)  */
#define ECIA_RESULT8_Msk                    _U_(0x00)                                      /**< (ECIA_RESULT8) Register Mask  */


/* -------- ECIA_EN_CLR8 : (ECIA Offset: 0x0c) (R/W 32) GIRQ8 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR8_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR8_OFFSET                 (0x0C)                                        /**<  (ECIA_EN_CLR8) GIRQ8 Enable Clear Register  Offset */
#define ECIA_EN_CLR8_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_EN_CLR8) GIRQ8 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR8_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR8) Register MASK  (Use ECIA_EN_CLR8_Msk instead)  */
#define ECIA_EN_CLR8_Msk                    _U_(0x00)                                      /**< (ECIA_EN_CLR8) Register Mask  */


/* -------- ECIA_SRC9 : (ECIA Offset: 0x14) (R/W 32) GIRQ9 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC9_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC9_OFFSET                    (0x14)                                        /**<  (ECIA_SRC9) GIRQ9 Source Register  Offset */
#define ECIA_SRC9_RESETVALUE                _U_(0x00)                                     /**<  (ECIA_SRC9) GIRQ9 Source Register  Reset Value */

#define ECIA_SRC9_MASK                      _U_(0x00)                                      /**< \deprecated (ECIA_SRC9) Register MASK  (Use ECIA_SRC9_Msk instead)  */
#define ECIA_SRC9_Msk                       _U_(0x00)                                      /**< (ECIA_SRC9) Register Mask  */


/* -------- ECIA_EN_SET9 : (ECIA Offset: 0x18) (R/W 32) GIRQ9 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET9_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET9_OFFSET                 (0x18)                                        /**<  (ECIA_EN_SET9) GIRQ9 Enable Set Register  Offset */
#define ECIA_EN_SET9_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_EN_SET9) GIRQ9 Enable Set Register  Reset Value */

#define ECIA_EN_SET9_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET9) Register MASK  (Use ECIA_EN_SET9_Msk instead)  */
#define ECIA_EN_SET9_Msk                    _U_(0x00)                                      /**< (ECIA_EN_SET9) Register Mask  */


/* -------- ECIA_RESULT9 : (ECIA Offset: 0x1c) (R/ 32) GIRQ9 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT9_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT9_OFFSET                 (0x1C)                                        /**<  (ECIA_RESULT9) GIRQ9 Result Register  Offset */
#define ECIA_RESULT9_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_RESULT9) GIRQ9 Result Register  Reset Value */

#define ECIA_RESULT9_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_RESULT9) Register MASK  (Use ECIA_RESULT9_Msk instead)  */
#define ECIA_RESULT9_Msk                    _U_(0x00)                                      /**< (ECIA_RESULT9) Register Mask  */


/* -------- ECIA_EN_CLR9 : (ECIA Offset: 0x20) (R/W 32) GIRQ9 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR9_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR9_OFFSET                 (0x20)                                        /**<  (ECIA_EN_CLR9) GIRQ9 Enable Clear Register  Offset */
#define ECIA_EN_CLR9_RESETVALUE             _U_(0x00)                                     /**<  (ECIA_EN_CLR9) GIRQ9 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR9_MASK                   _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR9) Register MASK  (Use ECIA_EN_CLR9_Msk instead)  */
#define ECIA_EN_CLR9_Msk                    _U_(0x00)                                      /**< (ECIA_EN_CLR9) Register Mask  */


/* -------- ECIA_SRC10 : (ECIA Offset: 0x28) (R/W 32) GIRQ10 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC10_OFFSET                   (0x28)                                        /**<  (ECIA_SRC10) GIRQ10 Source Register  Offset */
#define ECIA_SRC10_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC10) GIRQ10 Source Register  Reset Value */

#define ECIA_SRC10_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC10) Register MASK  (Use ECIA_SRC10_Msk instead)  */
#define ECIA_SRC10_Msk                      _U_(0x00)                                      /**< (ECIA_SRC10) Register Mask  */


/* -------- ECIA_EN_SET10 : (ECIA Offset: 0x2c) (R/W 32) GIRQ10 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET10_OFFSET                (0x2C)                                        /**<  (ECIA_EN_SET10) GIRQ10 Enable Set Register  Offset */
#define ECIA_EN_SET10_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET10) GIRQ10 Enable Set Register  Reset Value */

#define ECIA_EN_SET10_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET10) Register MASK  (Use ECIA_EN_SET10_Msk instead)  */
#define ECIA_EN_SET10_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET10) Register Mask  */


/* -------- ECIA_RESULT10 : (ECIA Offset: 0x30) (R/ 32) GIRQ10 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT10_OFFSET                (0x30)                                        /**<  (ECIA_RESULT10) GIRQ10 Result Register  Offset */
#define ECIA_RESULT10_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT10) GIRQ10 Result Register  Reset Value */

#define ECIA_RESULT10_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT10) Register MASK  (Use ECIA_RESULT10_Msk instead)  */
#define ECIA_RESULT10_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT10) Register Mask  */


/* -------- ECIA_EN_CLR10 : (ECIA Offset: 0x34) (R/W 32) GIRQ10 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR10_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR10_OFFSET                (0x34)                                        /**<  (ECIA_EN_CLR10) GIRQ10 Enable Clear Register  Offset */
#define ECIA_EN_CLR10_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR10) GIRQ10 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR10_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR10) Register MASK  (Use ECIA_EN_CLR10_Msk instead)  */
#define ECIA_EN_CLR10_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR10) Register Mask  */


/* -------- ECIA_SRC11 : (ECIA Offset: 0x3c) (R/W 32) GIRQ11 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC11_OFFSET                   (0x3C)                                        /**<  (ECIA_SRC11) GIRQ11 Source Register  Offset */
#define ECIA_SRC11_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC11) GIRQ11 Source Register  Reset Value */

#define ECIA_SRC11_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC11) Register MASK  (Use ECIA_SRC11_Msk instead)  */
#define ECIA_SRC11_Msk                      _U_(0x00)                                      /**< (ECIA_SRC11) Register Mask  */


/* -------- ECIA_EN_SET11 : (ECIA Offset: 0x40) (R/W 32) GIRQ11 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET11_OFFSET                (0x40)                                        /**<  (ECIA_EN_SET11) GIRQ11 Enable Set Register  Offset */
#define ECIA_EN_SET11_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET11) GIRQ11 Enable Set Register  Reset Value */

#define ECIA_EN_SET11_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET11) Register MASK  (Use ECIA_EN_SET11_Msk instead)  */
#define ECIA_EN_SET11_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET11) Register Mask  */


/* -------- ECIA_RESULT11 : (ECIA Offset: 0x44) (R/ 32) GIRQ11 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT11_OFFSET                (0x44)                                        /**<  (ECIA_RESULT11) GIRQ11 Result Register  Offset */
#define ECIA_RESULT11_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT11) GIRQ11 Result Register  Reset Value */

#define ECIA_RESULT11_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT11) Register MASK  (Use ECIA_RESULT11_Msk instead)  */
#define ECIA_RESULT11_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT11) Register Mask  */


/* -------- ECIA_EN_CLR11 : (ECIA Offset: 0x48) (R/W 32) GIRQ11 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR11_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR11_OFFSET                (0x48)                                        /**<  (ECIA_EN_CLR11) GIRQ11 Enable Clear Register  Offset */
#define ECIA_EN_CLR11_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR11) GIRQ11 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR11_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR11) Register MASK  (Use ECIA_EN_CLR11_Msk instead)  */
#define ECIA_EN_CLR11_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR11) Register Mask  */


/* -------- ECIA_SRC12 : (ECIA Offset: 0x50) (R/W 32) GIRQ12 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC12_OFFSET                   (0x50)                                        /**<  (ECIA_SRC12) GIRQ12 Source Register  Offset */
#define ECIA_SRC12_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC12) GIRQ12 Source Register  Reset Value */

#define ECIA_SRC12_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC12) Register MASK  (Use ECIA_SRC12_Msk instead)  */
#define ECIA_SRC12_Msk                      _U_(0x00)                                      /**< (ECIA_SRC12) Register Mask  */


/* -------- ECIA_EN_SET12 : (ECIA Offset: 0x54) (R/W 32) GIRQ12 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET12_OFFSET                (0x54)                                        /**<  (ECIA_EN_SET12) GIRQ12 Enable Set Register  Offset */
#define ECIA_EN_SET12_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET12) GIRQ12 Enable Set Register  Reset Value */

#define ECIA_EN_SET12_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET12) Register MASK  (Use ECIA_EN_SET12_Msk instead)  */
#define ECIA_EN_SET12_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET12) Register Mask  */


/* -------- ECIA_RESULT12 : (ECIA Offset: 0x58) (R/ 32) GIRQ12 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT12_OFFSET                (0x58)                                        /**<  (ECIA_RESULT12) GIRQ12 Result Register  Offset */
#define ECIA_RESULT12_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT12) GIRQ12 Result Register  Reset Value */

#define ECIA_RESULT12_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT12) Register MASK  (Use ECIA_RESULT12_Msk instead)  */
#define ECIA_RESULT12_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT12) Register Mask  */


/* -------- ECIA_EN_CLR12 : (ECIA Offset: 0x5c) (R/W 32) GIRQ12 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR12_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR12_OFFSET                (0x5C)                                        /**<  (ECIA_EN_CLR12) GIRQ12 Enable Clear Register  Offset */
#define ECIA_EN_CLR12_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR12) GIRQ12 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR12_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR12) Register MASK  (Use ECIA_EN_CLR12_Msk instead)  */
#define ECIA_EN_CLR12_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR12) Register Mask  */


/* -------- ECIA_SRC13 : (ECIA Offset: 0x64) (R/W 32) GIRQ13 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC13_OFFSET                   (0x64)                                        /**<  (ECIA_SRC13) GIRQ13 Source Register  Offset */
#define ECIA_SRC13_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC13) GIRQ13 Source Register  Reset Value */

#define ECIA_SRC13_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC13) Register MASK  (Use ECIA_SRC13_Msk instead)  */
#define ECIA_SRC13_Msk                      _U_(0x00)                                      /**< (ECIA_SRC13) Register Mask  */


/* -------- ECIA_EN_SET13 : (ECIA Offset: 0x68) (R/W 32) GIRQ13 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET13_OFFSET                (0x68)                                        /**<  (ECIA_EN_SET13) GIRQ13 Enable Set Register  Offset */
#define ECIA_EN_SET13_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET13) GIRQ13 Enable Set Register  Reset Value */

#define ECIA_EN_SET13_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET13) Register MASK  (Use ECIA_EN_SET13_Msk instead)  */
#define ECIA_EN_SET13_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET13) Register Mask  */


/* -------- ECIA_RESULT13 : (ECIA Offset: 0x6c) (R/ 32) GIRQ13 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT13_OFFSET                (0x6C)                                        /**<  (ECIA_RESULT13) GIRQ13 Result Register  Offset */
#define ECIA_RESULT13_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT13) GIRQ13 Result Register  Reset Value */

#define ECIA_RESULT13_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT13) Register MASK  (Use ECIA_RESULT13_Msk instead)  */
#define ECIA_RESULT13_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT13) Register Mask  */


/* -------- ECIA_EN_CLR13 : (ECIA Offset: 0x70) (R/W 32) GIRQ13 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR13_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR13_OFFSET                (0x70)                                        /**<  (ECIA_EN_CLR13) GIRQ13 Enable Clear Register  Offset */
#define ECIA_EN_CLR13_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR13) GIRQ13 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR13_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR13) Register MASK  (Use ECIA_EN_CLR13_Msk instead)  */
#define ECIA_EN_CLR13_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR13) Register Mask  */


/* -------- ECIA_SRC14 : (ECIA Offset: 0x78) (R/W 32) GIRQ14 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC14_OFFSET                   (0x78)                                        /**<  (ECIA_SRC14) GIRQ14 Source Register  Offset */
#define ECIA_SRC14_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC14) GIRQ14 Source Register  Reset Value */

#define ECIA_SRC14_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC14) Register MASK  (Use ECIA_SRC14_Msk instead)  */
#define ECIA_SRC14_Msk                      _U_(0x00)                                      /**< (ECIA_SRC14) Register Mask  */


/* -------- ECIA_EN_SET14 : (ECIA Offset: 0x7c) (R/W 32) GIRQ14 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET14_OFFSET                (0x7C)                                        /**<  (ECIA_EN_SET14) GIRQ14 Enable Set Register  Offset */
#define ECIA_EN_SET14_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET14) GIRQ14 Enable Set Register  Reset Value */

#define ECIA_EN_SET14_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET14) Register MASK  (Use ECIA_EN_SET14_Msk instead)  */
#define ECIA_EN_SET14_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET14) Register Mask  */


/* -------- ECIA_RESULT14 : (ECIA Offset: 0x80) (R/ 32) GIRQ14 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT14_OFFSET                (0x80)                                        /**<  (ECIA_RESULT14) GIRQ14 Result Register  Offset */
#define ECIA_RESULT14_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT14) GIRQ14 Result Register  Reset Value */

#define ECIA_RESULT14_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT14) Register MASK  (Use ECIA_RESULT14_Msk instead)  */
#define ECIA_RESULT14_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT14) Register Mask  */


/* -------- ECIA_EN_CLR14 : (ECIA Offset: 0x84) (R/W 32) GIRQ14 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR14_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR14_OFFSET                (0x84)                                        /**<  (ECIA_EN_CLR14) GIRQ14 Enable Clear Register  Offset */
#define ECIA_EN_CLR14_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR14) GIRQ14 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR14_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR14) Register MASK  (Use ECIA_EN_CLR14_Msk instead)  */
#define ECIA_EN_CLR14_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR14) Register Mask  */


/* -------- ECIA_SRC15 : (ECIA Offset: 0x8c) (R/W 32) GIRQ15 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC15_OFFSET                   (0x8C)                                        /**<  (ECIA_SRC15) GIRQ15 Source Register  Offset */
#define ECIA_SRC15_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC15) GIRQ15 Source Register  Reset Value */

#define ECIA_SRC15_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC15) Register MASK  (Use ECIA_SRC15_Msk instead)  */
#define ECIA_SRC15_Msk                      _U_(0x00)                                      /**< (ECIA_SRC15) Register Mask  */


/* -------- ECIA_EN_SET15 : (ECIA Offset: 0x90) (R/W 32) GIRQ15 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET15_OFFSET                (0x90)                                        /**<  (ECIA_EN_SET15) GIRQ15 Enable Set Register  Offset */
#define ECIA_EN_SET15_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET15) GIRQ15 Enable Set Register  Reset Value */

#define ECIA_EN_SET15_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET15) Register MASK  (Use ECIA_EN_SET15_Msk instead)  */
#define ECIA_EN_SET15_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET15) Register Mask  */


/* -------- ECIA_RESULT15 : (ECIA Offset: 0x94) (R/ 32) GIRQ15 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT15_OFFSET                (0x94)                                        /**<  (ECIA_RESULT15) GIRQ15 Result Register  Offset */
#define ECIA_RESULT15_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT15) GIRQ15 Result Register  Reset Value */

#define ECIA_RESULT15_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT15) Register MASK  (Use ECIA_RESULT15_Msk instead)  */
#define ECIA_RESULT15_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT15) Register Mask  */


/* -------- ECIA_EN_CLR15 : (ECIA Offset: 0x98) (R/W 32) GIRQ15 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR15_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR15_OFFSET                (0x98)                                        /**<  (ECIA_EN_CLR15) GIRQ15 Enable Clear Register  Offset */
#define ECIA_EN_CLR15_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR15) GIRQ15 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR15_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR15) Register MASK  (Use ECIA_EN_CLR15_Msk instead)  */
#define ECIA_EN_CLR15_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR15) Register Mask  */


/* -------- ECIA_SRC16 : (ECIA Offset: 0xa0) (R/W 32) GIRQ16 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC16_OFFSET                   (0xA0)                                        /**<  (ECIA_SRC16) GIRQ16 Source Register  Offset */
#define ECIA_SRC16_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC16) GIRQ16 Source Register  Reset Value */

#define ECIA_SRC16_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC16) Register MASK  (Use ECIA_SRC16_Msk instead)  */
#define ECIA_SRC16_Msk                      _U_(0x00)                                      /**< (ECIA_SRC16) Register Mask  */


/* -------- ECIA_EN_SET16 : (ECIA Offset: 0xa4) (R/W 32) GIRQ16 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET16_OFFSET                (0xA4)                                        /**<  (ECIA_EN_SET16) GIRQ16 Enable Set Register  Offset */
#define ECIA_EN_SET16_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET16) GIRQ16 Enable Set Register  Reset Value */

#define ECIA_EN_SET16_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET16) Register MASK  (Use ECIA_EN_SET16_Msk instead)  */
#define ECIA_EN_SET16_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET16) Register Mask  */


/* -------- ECIA_RESULT16 : (ECIA Offset: 0xa8) (R/ 32) GIRQ16 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT16_OFFSET                (0xA8)                                        /**<  (ECIA_RESULT16) GIRQ16 Result Register  Offset */
#define ECIA_RESULT16_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT16) GIRQ16 Result Register  Reset Value */

#define ECIA_RESULT16_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT16) Register MASK  (Use ECIA_RESULT16_Msk instead)  */
#define ECIA_RESULT16_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT16) Register Mask  */


/* -------- ECIA_EN_CLR16 : (ECIA Offset: 0xac) (R/W 32) GIRQ16 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR16_OFFSET                (0xAC)                                        /**<  (ECIA_EN_CLR16) GIRQ16 Enable Clear Register  Offset */
#define ECIA_EN_CLR16_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR16) GIRQ16 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR16_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR16) Register MASK  (Use ECIA_EN_CLR16_Msk instead)  */
#define ECIA_EN_CLR16_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR16) Register Mask  */


/* -------- ECIA_SRC17 : (ECIA Offset: 0xb4) (R/W 32) GIRQ17 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC17_OFFSET                   (0xB4)                                        /**<  (ECIA_SRC17) GIRQ17 Source Register  Offset */
#define ECIA_SRC17_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC17) GIRQ17 Source Register  Reset Value */

#define ECIA_SRC17_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC17) Register MASK  (Use ECIA_SRC17_Msk instead)  */
#define ECIA_SRC17_Msk                      _U_(0x00)                                      /**< (ECIA_SRC17) Register Mask  */


/* -------- ECIA_EN_SET17 : (ECIA Offset: 0xb8) (R/W 32) GIRQ17 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET17_OFFSET                (0xB8)                                        /**<  (ECIA_EN_SET17) GIRQ17 Enable Set Register  Offset */
#define ECIA_EN_SET17_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET17) GIRQ17 Enable Set Register  Reset Value */

#define ECIA_EN_SET17_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET17) Register MASK  (Use ECIA_EN_SET17_Msk instead)  */
#define ECIA_EN_SET17_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET17) Register Mask  */


/* -------- ECIA_RESULT17 : (ECIA Offset: 0xbc) (R/ 32) GIRQ17 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT17_OFFSET                (0xBC)                                        /**<  (ECIA_RESULT17) GIRQ17 Result Register  Offset */
#define ECIA_RESULT17_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT17) GIRQ17 Result Register  Reset Value */

#define ECIA_RESULT17_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT17) Register MASK  (Use ECIA_RESULT17_Msk instead)  */
#define ECIA_RESULT17_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT17) Register Mask  */


/* -------- ECIA_EN_CLR17 : (ECIA Offset: 0xc0) (R/W 32) GIRQ17 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR17_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR17_OFFSET                (0xC0)                                        /**<  (ECIA_EN_CLR17) GIRQ17 Enable Clear Register  Offset */
#define ECIA_EN_CLR17_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR17) GIRQ17 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR17_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR17) Register MASK  (Use ECIA_EN_CLR17_Msk instead)  */
#define ECIA_EN_CLR17_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR17) Register Mask  */


/* -------- ECIA_SRC18 : (ECIA Offset: 0xc8) (R/W 32) GIRQ18 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC18_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC18_OFFSET                   (0xC8)                                        /**<  (ECIA_SRC18) GIRQ18 Source Register  Offset */
#define ECIA_SRC18_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC18) GIRQ18 Source Register  Reset Value */

#define ECIA_SRC18_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC18) Register MASK  (Use ECIA_SRC18_Msk instead)  */
#define ECIA_SRC18_Msk                      _U_(0x00)                                      /**< (ECIA_SRC18) Register Mask  */


/* -------- ECIA_EN_SET18 : (ECIA Offset: 0xcc) (R/W 32) GIRQ18 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET18_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET18_OFFSET                (0xCC)                                        /**<  (ECIA_EN_SET18) GIRQ18 Enable Set Register  Offset */
#define ECIA_EN_SET18_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET18) GIRQ18 Enable Set Register  Reset Value */

#define ECIA_EN_SET18_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET18) Register MASK  (Use ECIA_EN_SET18_Msk instead)  */
#define ECIA_EN_SET18_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET18) Register Mask  */


/* -------- ECIA_RESULT18 : (ECIA Offset: 0xd0) (R/ 32) GIRQ18 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT18_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT18_OFFSET                (0xD0)                                        /**<  (ECIA_RESULT18) GIRQ18 Result Register  Offset */
#define ECIA_RESULT18_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT18) GIRQ18 Result Register  Reset Value */

#define ECIA_RESULT18_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT18) Register MASK  (Use ECIA_RESULT18_Msk instead)  */
#define ECIA_RESULT18_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT18) Register Mask  */


/* -------- ECIA_EN_CLR18 : (ECIA Offset: 0xd4) (R/W 32) GIRQ18 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR18_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR18_OFFSET                (0xD4)                                        /**<  (ECIA_EN_CLR18) GIRQ18 Enable Clear Register  Offset */
#define ECIA_EN_CLR18_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR18) GIRQ18 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR18_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR18) Register MASK  (Use ECIA_EN_CLR18_Msk instead)  */
#define ECIA_EN_CLR18_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR18) Register Mask  */


/* -------- ECIA_SRC19 : (ECIA Offset: 0xdc) (R/W 32) GIRQ19 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC19_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC19_OFFSET                   (0xDC)                                        /**<  (ECIA_SRC19) GIRQ19 Source Register  Offset */
#define ECIA_SRC19_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC19) GIRQ19 Source Register  Reset Value */

#define ECIA_SRC19_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC19) Register MASK  (Use ECIA_SRC19_Msk instead)  */
#define ECIA_SRC19_Msk                      _U_(0x00)                                      /**< (ECIA_SRC19) Register Mask  */


/* -------- ECIA_EN_SET19 : (ECIA Offset: 0xe0) (R/W 32) GIRQ19 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET19_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET19_OFFSET                (0xE0)                                        /**<  (ECIA_EN_SET19) GIRQ19 Enable Set Register  Offset */
#define ECIA_EN_SET19_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET19) GIRQ19 Enable Set Register  Reset Value */

#define ECIA_EN_SET19_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET19) Register MASK  (Use ECIA_EN_SET19_Msk instead)  */
#define ECIA_EN_SET19_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET19) Register Mask  */


/* -------- ECIA_RESULT19 : (ECIA Offset: 0xe4) (R/ 32) GIRQ19 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT19_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT19_OFFSET                (0xE4)                                        /**<  (ECIA_RESULT19) GIRQ19 Result Register  Offset */
#define ECIA_RESULT19_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT19) GIRQ19 Result Register  Reset Value */

#define ECIA_RESULT19_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT19) Register MASK  (Use ECIA_RESULT19_Msk instead)  */
#define ECIA_RESULT19_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT19) Register Mask  */


/* -------- ECIA_EN_CLR19 : (ECIA Offset: 0xe8) (R/W 32) GIRQ19 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR19_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR19_OFFSET                (0xE8)                                        /**<  (ECIA_EN_CLR19) GIRQ19 Enable Clear Register  Offset */
#define ECIA_EN_CLR19_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR19) GIRQ19 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR19_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR19) Register MASK  (Use ECIA_EN_CLR19_Msk instead)  */
#define ECIA_EN_CLR19_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR19) Register Mask  */


/* -------- ECIA_SRC20 : (ECIA Offset: 0xf0) (R/W 32) GIRQ20 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC20_OFFSET                   (0xF0)                                        /**<  (ECIA_SRC20) GIRQ20 Source Register  Offset */
#define ECIA_SRC20_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC20) GIRQ20 Source Register  Reset Value */

#define ECIA_SRC20_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC20) Register MASK  (Use ECIA_SRC20_Msk instead)  */
#define ECIA_SRC20_Msk                      _U_(0x00)                                      /**< (ECIA_SRC20) Register Mask  */


/* -------- ECIA_EN_SET20 : (ECIA Offset: 0xf4) (R/W 32) GIRQ20 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET20_OFFSET                (0xF4)                                        /**<  (ECIA_EN_SET20) GIRQ20 Enable Set Register  Offset */
#define ECIA_EN_SET20_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET20) GIRQ20 Enable Set Register  Reset Value */

#define ECIA_EN_SET20_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET20) Register MASK  (Use ECIA_EN_SET20_Msk instead)  */
#define ECIA_EN_SET20_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET20) Register Mask  */


/* -------- ECIA_RESULT20 : (ECIA Offset: 0xf8) (R/ 32) GIRQ20 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT20_OFFSET                (0xF8)                                        /**<  (ECIA_RESULT20) GIRQ20 Result Register  Offset */
#define ECIA_RESULT20_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT20) GIRQ20 Result Register  Reset Value */

#define ECIA_RESULT20_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT20) Register MASK  (Use ECIA_RESULT20_Msk instead)  */
#define ECIA_RESULT20_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT20) Register Mask  */


/* -------- ECIA_EN_CLR20 : (ECIA Offset: 0xfc) (R/W 32) GIRQ20 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR20_OFFSET                (0xFC)                                        /**<  (ECIA_EN_CLR20) GIRQ20 Enable Clear Register  Offset */
#define ECIA_EN_CLR20_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR20) GIRQ20 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR20_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR20) Register MASK  (Use ECIA_EN_CLR20_Msk instead)  */
#define ECIA_EN_CLR20_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR20) Register Mask  */


/* -------- ECIA_SRC21 : (ECIA Offset: 0x104) (R/W 32) GIRQ21 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC21_OFFSET                   (0x104)                                       /**<  (ECIA_SRC21) GIRQ21 Source Register  Offset */
#define ECIA_SRC21_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC21) GIRQ21 Source Register  Reset Value */

#define ECIA_SRC21_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC21) Register MASK  (Use ECIA_SRC21_Msk instead)  */
#define ECIA_SRC21_Msk                      _U_(0x00)                                      /**< (ECIA_SRC21) Register Mask  */


/* -------- ECIA_EN_SET21 : (ECIA Offset: 0x108) (R/W 32) GIRQ21 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET21_OFFSET                (0x108)                                       /**<  (ECIA_EN_SET21) GIRQ21 Enable Set Register  Offset */
#define ECIA_EN_SET21_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET21) GIRQ21 Enable Set Register  Reset Value */

#define ECIA_EN_SET21_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET21) Register MASK  (Use ECIA_EN_SET21_Msk instead)  */
#define ECIA_EN_SET21_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET21) Register Mask  */


/* -------- ECIA_RESULT21 : (ECIA Offset: 0x10c) (R/ 32) GIRQ21 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT21_OFFSET                (0x10C)                                       /**<  (ECIA_RESULT21) GIRQ21 Result Register  Offset */
#define ECIA_RESULT21_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT21) GIRQ21 Result Register  Reset Value */

#define ECIA_RESULT21_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT21) Register MASK  (Use ECIA_RESULT21_Msk instead)  */
#define ECIA_RESULT21_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT21) Register Mask  */


/* -------- ECIA_EN_CLR21 : (ECIA Offset: 0x110) (R/W 32) GIRQ21 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR21_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR21_OFFSET                (0x110)                                       /**<  (ECIA_EN_CLR21) GIRQ21 Enable Clear Register  Offset */
#define ECIA_EN_CLR21_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR21) GIRQ21 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR21_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR21) Register MASK  (Use ECIA_EN_CLR21_Msk instead)  */
#define ECIA_EN_CLR21_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR21) Register Mask  */


/* -------- ECIA_SRC22 : (ECIA Offset: 0x118) (R/W 32) GIRQ22 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC22_OFFSET                   (0x118)                                       /**<  (ECIA_SRC22) GIRQ22 Source Register  Offset */
#define ECIA_SRC22_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC22) GIRQ22 Source Register  Reset Value */

#define ECIA_SRC22_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC22) Register MASK  (Use ECIA_SRC22_Msk instead)  */
#define ECIA_SRC22_Msk                      _U_(0x00)                                      /**< (ECIA_SRC22) Register Mask  */


/* -------- ECIA_EN_SET22 : (ECIA Offset: 0x11c) (R/W 32) GIRQ22 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET22_OFFSET                (0x11C)                                       /**<  (ECIA_EN_SET22) GIRQ22 Enable Set Register  Offset */
#define ECIA_EN_SET22_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET22) GIRQ22 Enable Set Register  Reset Value */

#define ECIA_EN_SET22_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET22) Register MASK  (Use ECIA_EN_SET22_Msk instead)  */
#define ECIA_EN_SET22_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET22) Register Mask  */


/* -------- ECIA_RESULT22 : (ECIA Offset: 0x120) (R/ 32) GIRQ22 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT22_OFFSET                (0x120)                                       /**<  (ECIA_RESULT22) GIRQ22 Result Register  Offset */
#define ECIA_RESULT22_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT22) GIRQ22 Result Register  Reset Value */

#define ECIA_RESULT22_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT22) Register MASK  (Use ECIA_RESULT22_Msk instead)  */
#define ECIA_RESULT22_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT22) Register Mask  */


/* -------- ECIA_EN_CLR22 : (ECIA Offset: 0x124) (R/W 32) GIRQ22 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR22_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR22_OFFSET                (0x124)                                       /**<  (ECIA_EN_CLR22) GIRQ22 Enable Clear Register  Offset */
#define ECIA_EN_CLR22_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR22) GIRQ22 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR22_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR22) Register MASK  (Use ECIA_EN_CLR22_Msk instead)  */
#define ECIA_EN_CLR22_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR22) Register Mask  */


/* -------- ECIA_SRC23 : (ECIA Offset: 0x12c) (R/W 32) GIRQ23 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC23_OFFSET                   (0x12C)                                       /**<  (ECIA_SRC23) GIRQ23 Source Register  Offset */
#define ECIA_SRC23_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC23) GIRQ23 Source Register  Reset Value */

#define ECIA_SRC23_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC23) Register MASK  (Use ECIA_SRC23_Msk instead)  */
#define ECIA_SRC23_Msk                      _U_(0x00)                                      /**< (ECIA_SRC23) Register Mask  */


/* -------- ECIA_EN_SET23 : (ECIA Offset: 0x130) (R/W 32) GIRQ23 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET23_OFFSET                (0x130)                                       /**<  (ECIA_EN_SET23) GIRQ23 Enable Set Register  Offset */
#define ECIA_EN_SET23_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET23) GIRQ23 Enable Set Register  Reset Value */

#define ECIA_EN_SET23_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET23) Register MASK  (Use ECIA_EN_SET23_Msk instead)  */
#define ECIA_EN_SET23_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET23) Register Mask  */


/* -------- ECIA_RESULT23 : (ECIA Offset: 0x134) (R/ 32) GIRQ23 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT23_OFFSET                (0x134)                                       /**<  (ECIA_RESULT23) GIRQ23 Result Register  Offset */
#define ECIA_RESULT23_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT23) GIRQ23 Result Register  Reset Value */

#define ECIA_RESULT23_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT23) Register MASK  (Use ECIA_RESULT23_Msk instead)  */
#define ECIA_RESULT23_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT23) Register Mask  */


/* -------- ECIA_EN_CLR23 : (ECIA Offset: 0x138) (R/W 32) GIRQ23 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR23_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR23_OFFSET                (0x138)                                       /**<  (ECIA_EN_CLR23) GIRQ23 Enable Clear Register  Offset */
#define ECIA_EN_CLR23_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR23) GIRQ23 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR23_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR23) Register MASK  (Use ECIA_EN_CLR23_Msk instead)  */
#define ECIA_EN_CLR23_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR23) Register Mask  */


/* -------- ECIA_SRC24 : (ECIA Offset: 0x140) (R/W 32) GIRQ24 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC24_OFFSET                   (0x140)                                       /**<  (ECIA_SRC24) GIRQ24 Source Register  Offset */
#define ECIA_SRC24_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC24) GIRQ24 Source Register  Reset Value */

#define ECIA_SRC24_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC24) Register MASK  (Use ECIA_SRC24_Msk instead)  */
#define ECIA_SRC24_Msk                      _U_(0x00)                                      /**< (ECIA_SRC24) Register Mask  */


/* -------- ECIA_EN_SET24 : (ECIA Offset: 0x144) (R/W 32) GIRQ24 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET24_OFFSET                (0x144)                                       /**<  (ECIA_EN_SET24) GIRQ24 Enable Set Register  Offset */
#define ECIA_EN_SET24_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET24) GIRQ24 Enable Set Register  Reset Value */

#define ECIA_EN_SET24_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET24) Register MASK  (Use ECIA_EN_SET24_Msk instead)  */
#define ECIA_EN_SET24_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET24) Register Mask  */


/* -------- ECIA_RESULT24 : (ECIA Offset: 0x148) (R/ 32) GIRQ24 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT24_OFFSET                (0x148)                                       /**<  (ECIA_RESULT24) GIRQ24 Result Register  Offset */
#define ECIA_RESULT24_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT24) GIRQ24 Result Register  Reset Value */

#define ECIA_RESULT24_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT24) Register MASK  (Use ECIA_RESULT24_Msk instead)  */
#define ECIA_RESULT24_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT24) Register Mask  */


/* -------- ECIA_EN_CLR24 : (ECIA Offset: 0x14c) (R/W 32) GIRQ24 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR24_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR24_OFFSET                (0x14C)                                       /**<  (ECIA_EN_CLR24) GIRQ24 Enable Clear Register  Offset */
#define ECIA_EN_CLR24_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR24) GIRQ24 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR24_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR24) Register MASK  (Use ECIA_EN_CLR24_Msk instead)  */
#define ECIA_EN_CLR24_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR24) Register Mask  */


/* -------- ECIA_SRC25 : (ECIA Offset: 0x154) (R/W 32) GIRQ25 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC25_OFFSET                   (0x154)                                       /**<  (ECIA_SRC25) GIRQ25 Source Register  Offset */
#define ECIA_SRC25_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC25) GIRQ25 Source Register  Reset Value */

#define ECIA_SRC25_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC25) Register MASK  (Use ECIA_SRC25_Msk instead)  */
#define ECIA_SRC25_Msk                      _U_(0x00)                                      /**< (ECIA_SRC25) Register Mask  */


/* -------- ECIA_EN_SET25 : (ECIA Offset: 0x158) (R/W 32) GIRQ25 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET25_OFFSET                (0x158)                                       /**<  (ECIA_EN_SET25) GIRQ25 Enable Set Register  Offset */
#define ECIA_EN_SET25_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET25) GIRQ25 Enable Set Register  Reset Value */

#define ECIA_EN_SET25_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET25) Register MASK  (Use ECIA_EN_SET25_Msk instead)  */
#define ECIA_EN_SET25_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET25) Register Mask  */


/* -------- ECIA_RESULT25 : (ECIA Offset: 0x15c) (R/ 32) GIRQ25 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT25_OFFSET                (0x15C)                                       /**<  (ECIA_RESULT25) GIRQ25 Result Register  Offset */
#define ECIA_RESULT25_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT25) GIRQ25 Result Register  Reset Value */

#define ECIA_RESULT25_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT25) Register MASK  (Use ECIA_RESULT25_Msk instead)  */
#define ECIA_RESULT25_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT25) Register Mask  */


/* -------- ECIA_EN_CLR25 : (ECIA Offset: 0x160) (R/W 32) GIRQ25 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR25_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR25_OFFSET                (0x160)                                       /**<  (ECIA_EN_CLR25) GIRQ25 Enable Clear Register  Offset */
#define ECIA_EN_CLR25_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR25) GIRQ25 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR25_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR25) Register MASK  (Use ECIA_EN_CLR25_Msk instead)  */
#define ECIA_EN_CLR25_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR25) Register Mask  */


/* -------- ECIA_SRC26 : (ECIA Offset: 0x168) (R/W 32) GIRQ26 Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_SRC26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_SRC26_OFFSET                   (0x168)                                       /**<  (ECIA_SRC26) GIRQ26 Source Register  Offset */
#define ECIA_SRC26_RESETVALUE               _U_(0x00)                                     /**<  (ECIA_SRC26) GIRQ26 Source Register  Reset Value */

#define ECIA_SRC26_MASK                     _U_(0x00)                                      /**< \deprecated (ECIA_SRC26) Register MASK  (Use ECIA_SRC26_Msk instead)  */
#define ECIA_SRC26_Msk                      _U_(0x00)                                      /**< (ECIA_SRC26) Register Mask  */


/* -------- ECIA_EN_SET26 : (ECIA Offset: 0x16c) (R/W 32) GIRQ26 Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_SET26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_SET26_OFFSET                (0x16C)                                       /**<  (ECIA_EN_SET26) GIRQ26 Enable Set Register  Offset */
#define ECIA_EN_SET26_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_SET26) GIRQ26 Enable Set Register  Reset Value */

#define ECIA_EN_SET26_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_SET26) Register MASK  (Use ECIA_EN_SET26_Msk instead)  */
#define ECIA_EN_SET26_Msk                   _U_(0x00)                                      /**< (ECIA_EN_SET26) Register Mask  */


/* -------- ECIA_RESULT26 : (ECIA Offset: 0x170) (R/ 32) GIRQ26 Result Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_RESULT26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_RESULT26_OFFSET                (0x170)                                       /**<  (ECIA_RESULT26) GIRQ26 Result Register  Offset */
#define ECIA_RESULT26_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_RESULT26) GIRQ26 Result Register  Reset Value */

#define ECIA_RESULT26_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_RESULT26) Register MASK  (Use ECIA_RESULT26_Msk instead)  */
#define ECIA_RESULT26_Msk                   _U_(0x00)                                      /**< (ECIA_RESULT26) Register Mask  */


/* -------- ECIA_EN_CLR26 : (ECIA Offset: 0x174) (R/W 32) GIRQ26 Enable Clear Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ECIA_EN_CLR26_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_EN_CLR26_OFFSET                (0x174)                                       /**<  (ECIA_EN_CLR26) GIRQ26 Enable Clear Register  Offset */
#define ECIA_EN_CLR26_RESETVALUE            _U_(0x00)                                     /**<  (ECIA_EN_CLR26) GIRQ26 Enable Clear Register  Reset Value */

#define ECIA_EN_CLR26_MASK                  _U_(0x00)                                      /**< \deprecated (ECIA_EN_CLR26) Register MASK  (Use ECIA_EN_CLR26_Msk instead)  */
#define ECIA_EN_CLR26_Msk                   _U_(0x00)                                      /**< (ECIA_EN_CLR26) Register Mask  */


/* -------- ECIA_BLK_EN_SET : (ECIA Offset: 0x200) (R/W 32) Block Enable Set Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VTOR_EN_SET:31;            /**< bit:  0..30  Each GIRQx bit can be individually enabled to assert an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WS)\n      1=Interrupts in the GIRQx Source Register may be enabled\n      0=No effect. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ECIA_BLK_EN_SET_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_BLK_EN_SET_OFFSET              (0x200)                                       /**<  (ECIA_BLK_EN_SET) Block Enable Set Register  Offset */
#define ECIA_BLK_EN_SET_RESETVALUE          _U_(0x00)                                     /**<  (ECIA_BLK_EN_SET) Block Enable Set Register  Reset Value */

#define ECIA_BLK_EN_SET_VTOR_EN_SET_Pos     0                                              /**< (ECIA_BLK_EN_SET) Each GIRQx bit can be individually enabled to assert an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WS)\n      1=Interrupts in the GIRQx Source Register may be enabled\n      0=No effect. Position */
#define ECIA_BLK_EN_SET_VTOR_EN_SET_Msk     (_U_(0x7FFFFFFF) << ECIA_BLK_EN_SET_VTOR_EN_SET_Pos)  /**< (ECIA_BLK_EN_SET) Each GIRQx bit can be individually enabled to assert an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WS)\n      1=Interrupts in the GIRQx Source Register may be enabled\n      0=No effect. Mask */
#define ECIA_BLK_EN_SET_VTOR_EN_SET(value)  (ECIA_BLK_EN_SET_VTOR_EN_SET_Msk & ((value) << ECIA_BLK_EN_SET_VTOR_EN_SET_Pos))
#define ECIA_BLK_EN_SET_MASK                _U_(0x7FFFFFFF)                                /**< \deprecated (ECIA_BLK_EN_SET) Register MASK  (Use ECIA_BLK_EN_SET_Msk instead)  */
#define ECIA_BLK_EN_SET_Msk                 _U_(0x7FFFFFFF)                                /**< (ECIA_BLK_EN_SET) Register Mask  */


/* -------- ECIA_BLK_EN_CLR : (ECIA Offset: 0x204) (R/W 32) Block Enable Clear Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VTOR_EN_CLR:31;            /**< bit:  0..30  Each GIRQx bit can be individually disabled to inhibit an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WC)\n      1=All interrupts in the GIRQx Source Register are disabled\n      0=No effect. */
    uint32_t :1;                        /**< bit:     31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ECIA_BLK_EN_CLR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_BLK_EN_CLR_OFFSET              (0x204)                                       /**<  (ECIA_BLK_EN_CLR) Block Enable Clear Register.  Offset */
#define ECIA_BLK_EN_CLR_RESETVALUE          _U_(0x00)                                     /**<  (ECIA_BLK_EN_CLR) Block Enable Clear Register.  Reset Value */

#define ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos     0                                              /**< (ECIA_BLK_EN_CLR) Each GIRQx bit can be individually disabled to inhibit an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WC)\n      1=All interrupts in the GIRQx Source Register are disabled\n      0=No effect. Position */
#define ECIA_BLK_EN_CLR_VTOR_EN_CLR_Msk     (_U_(0x7FFFFFFF) << ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos)  /**< (ECIA_BLK_EN_CLR) Each GIRQx bit can be individually disabled to inhibit an interrupt event.\n      Reads always return the current value of the internal GIRQX_ENABLE bit. The state of the GIRQX_ENABLE bit is determined by\n      the corresponding GIRQX_ENABLE_SET bit and the GIRQX_ENABLE_CLEAR bit. (0=disabled, 1=enabled) (R/WC)\n      1=All interrupts in the GIRQx Source Register are disabled\n      0=No effect. Mask */
#define ECIA_BLK_EN_CLR_VTOR_EN_CLR(value)  (ECIA_BLK_EN_CLR_VTOR_EN_CLR_Msk & ((value) << ECIA_BLK_EN_CLR_VTOR_EN_CLR_Pos))
#define ECIA_BLK_EN_CLR_MASK                _U_(0x7FFFFFFF)                                /**< \deprecated (ECIA_BLK_EN_CLR) Register MASK  (Use ECIA_BLK_EN_CLR_Msk instead)  */
#define ECIA_BLK_EN_CLR_Msk                 _U_(0x7FFFFFFF)                                /**< (ECIA_BLK_EN_CLR) Register Mask  */


/* -------- ECIA_BLK_IRQ_VTOR : (ECIA Offset: 0x208) (R/ 32) Block IRQ Vector Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VTOR:25;                   /**< bit:  0..24  Each bit in this field reports the status of the group GIRQ interrupt assertion to the NVIC. If the GIRQx interrupt\n      is disabled as a group, by the Block Enable Clear Register, then the corresponding bit will be '0'b and no interrupt will be asserted. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ECIA_BLK_IRQ_VTOR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ECIA_BLK_IRQ_VTOR_OFFSET            (0x208)                                       /**<  (ECIA_BLK_IRQ_VTOR) Block IRQ Vector Register  Offset */
#define ECIA_BLK_IRQ_VTOR_RESETVALUE        _U_(0x00)                                     /**<  (ECIA_BLK_IRQ_VTOR) Block IRQ Vector Register  Reset Value */

#define ECIA_BLK_IRQ_VTOR_VTOR_Pos          0                                              /**< (ECIA_BLK_IRQ_VTOR) Each bit in this field reports the status of the group GIRQ interrupt assertion to the NVIC. If the GIRQx interrupt\n      is disabled as a group, by the Block Enable Clear Register, then the corresponding bit will be '0'b and no interrupt will be asserted. Position */
#define ECIA_BLK_IRQ_VTOR_VTOR_Msk          (_U_(0x1FFFFFF) << ECIA_BLK_IRQ_VTOR_VTOR_Pos)  /**< (ECIA_BLK_IRQ_VTOR) Each bit in this field reports the status of the group GIRQ interrupt assertion to the NVIC. If the GIRQx interrupt\n      is disabled as a group, by the Block Enable Clear Register, then the corresponding bit will be '0'b and no interrupt will be asserted. Mask */
#define ECIA_BLK_IRQ_VTOR_VTOR(value)       (ECIA_BLK_IRQ_VTOR_VTOR_Msk & ((value) << ECIA_BLK_IRQ_VTOR_VTOR_Pos))
#define ECIA_BLK_IRQ_VTOR_MASK              _U_(0x1FFFFFF)                                 /**< \deprecated (ECIA_BLK_IRQ_VTOR) Register MASK  (Use ECIA_BLK_IRQ_VTOR_Msk instead)  */
#define ECIA_BLK_IRQ_VTOR_Msk               _U_(0x1FFFFFF)                                 /**< (ECIA_BLK_IRQ_VTOR) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ECIA hardware registers */
typedef struct {  /* The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. */
  RwReg   SRC8;           /**< (ECIA Offset: 0x00) GIRQ8 Source Register */
  RwReg   EN_SET8;        /**< (ECIA Offset: 0x04) GIRQ8 Enable Set Register */
  RoReg   RESULT8;        /**< (ECIA Offset: 0x08) GIRQ8 Result Register */
  RwReg   EN_CLR8;        /**< (ECIA Offset: 0x0C) GIRQ8 Enable Clear Register */
  __I  uint8_t                        Reserved1[4];
  RwReg   SRC9;           /**< (ECIA Offset: 0x14) GIRQ9 Source Register */
  RwReg   EN_SET9;        /**< (ECIA Offset: 0x18) GIRQ9 Enable Set Register */
  RoReg   RESULT9;        /**< (ECIA Offset: 0x1C) GIRQ9 Result Register */
  RwReg   EN_CLR9;        /**< (ECIA Offset: 0x20) GIRQ9 Enable Clear Register */
  __I  uint8_t                        Reserved2[4];
  RwReg   SRC10;          /**< (ECIA Offset: 0x28) GIRQ10 Source Register */
  RwReg   EN_SET10;       /**< (ECIA Offset: 0x2C) GIRQ10 Enable Set Register */
  RoReg   RESULT10;       /**< (ECIA Offset: 0x30) GIRQ10 Result Register */
  RwReg   EN_CLR10;       /**< (ECIA Offset: 0x34) GIRQ10 Enable Clear Register */
  __I  uint8_t                        Reserved3[4];
  RwReg   SRC11;          /**< (ECIA Offset: 0x3C) GIRQ11 Source Register */
  RwReg   EN_SET11;       /**< (ECIA Offset: 0x40) GIRQ11 Enable Set Register */
  RoReg   RESULT11;       /**< (ECIA Offset: 0x44) GIRQ11 Result Register */
  RwReg   EN_CLR11;       /**< (ECIA Offset: 0x48) GIRQ11 Enable Clear Register */
  __I  uint8_t                        Reserved4[4];
  RwReg   SRC12;          /**< (ECIA Offset: 0x50) GIRQ12 Source Register */
  RwReg   EN_SET12;       /**< (ECIA Offset: 0x54) GIRQ12 Enable Set Register */
  RoReg   RESULT12;       /**< (ECIA Offset: 0x58) GIRQ12 Result Register */
  RwReg   EN_CLR12;       /**< (ECIA Offset: 0x5C) GIRQ12 Enable Clear Register */
  __I  uint8_t                        Reserved5[4];
  RwReg   SRC13;          /**< (ECIA Offset: 0x64) GIRQ13 Source Register */
  RwReg   EN_SET13;       /**< (ECIA Offset: 0x68) GIRQ13 Enable Set Register */
  RoReg   RESULT13;       /**< (ECIA Offset: 0x6C) GIRQ13 Result Register */
  RwReg   EN_CLR13;       /**< (ECIA Offset: 0x70) GIRQ13 Enable Clear Register */
  __I  uint8_t                        Reserved6[4];
  RwReg   SRC14;          /**< (ECIA Offset: 0x78) GIRQ14 Source Register */
  RwReg   EN_SET14;       /**< (ECIA Offset: 0x7C) GIRQ14 Enable Set Register */
  RoReg   RESULT14;       /**< (ECIA Offset: 0x80) GIRQ14 Result Register */
  RwReg   EN_CLR14;       /**< (ECIA Offset: 0x84) GIRQ14 Enable Clear Register */
  __I  uint8_t                        Reserved7[4];
  RwReg   SRC15;          /**< (ECIA Offset: 0x8C) GIRQ15 Source Register */
  RwReg   EN_SET15;       /**< (ECIA Offset: 0x90) GIRQ15 Enable Set Register */
  RoReg   RESULT15;       /**< (ECIA Offset: 0x94) GIRQ15 Result Register */
  RwReg   EN_CLR15;       /**< (ECIA Offset: 0x98) GIRQ15 Enable Clear Register */
  __I  uint8_t                        Reserved8[4];
  RwReg   SRC16;          /**< (ECIA Offset: 0xA0) GIRQ16 Source Register */
  RwReg   EN_SET16;       /**< (ECIA Offset: 0xA4) GIRQ16 Enable Set Register */
  RoReg   RESULT16;       /**< (ECIA Offset: 0xA8) GIRQ16 Result Register */
  RwReg   EN_CLR16;       /**< (ECIA Offset: 0xAC) GIRQ16 Enable Clear Register */
  __I  uint8_t                        Reserved9[4];
  RwReg   SRC17;          /**< (ECIA Offset: 0xB4) GIRQ17 Source Register */
  RwReg   EN_SET17;       /**< (ECIA Offset: 0xB8) GIRQ17 Enable Set Register */
  RoReg   RESULT17;       /**< (ECIA Offset: 0xBC) GIRQ17 Result Register */
  RwReg   EN_CLR17;       /**< (ECIA Offset: 0xC0) GIRQ17 Enable Clear Register */
  __I  uint8_t                        Reserved10[4];
  RwReg   SRC18;          /**< (ECIA Offset: 0xC8) GIRQ18 Source Register */
  RwReg   EN_SET18;       /**< (ECIA Offset: 0xCC) GIRQ18 Enable Set Register */
  RoReg   RESULT18;       /**< (ECIA Offset: 0xD0) GIRQ18 Result Register */
  RwReg   EN_CLR18;       /**< (ECIA Offset: 0xD4) GIRQ18 Enable Clear Register */
  __I  uint8_t                        Reserved11[4];
  RwReg   SRC19;          /**< (ECIA Offset: 0xDC) GIRQ19 Source Register */
  RwReg   EN_SET19;       /**< (ECIA Offset: 0xE0) GIRQ19 Enable Set Register */
  RoReg   RESULT19;       /**< (ECIA Offset: 0xE4) GIRQ19 Result Register */
  RwReg   EN_CLR19;       /**< (ECIA Offset: 0xE8) GIRQ19 Enable Clear Register */
  __I  uint8_t                        Reserved12[4];
  RwReg   SRC20;          /**< (ECIA Offset: 0xF0) GIRQ20 Source Register */
  RwReg   EN_SET20;       /**< (ECIA Offset: 0xF4) GIRQ20 Enable Set Register */
  RoReg   RESULT20;       /**< (ECIA Offset: 0xF8) GIRQ20 Result Register */
  RwReg   EN_CLR20;       /**< (ECIA Offset: 0xFC) GIRQ20 Enable Clear Register */
  __I  uint8_t                        Reserved13[4];
  RwReg   SRC21;          /**< (ECIA Offset: 0x104) GIRQ21 Source Register */
  RwReg   EN_SET21;       /**< (ECIA Offset: 0x108) GIRQ21 Enable Set Register */
  RoReg   RESULT21;       /**< (ECIA Offset: 0x10C) GIRQ21 Result Register */
  RwReg   EN_CLR21;       /**< (ECIA Offset: 0x110) GIRQ21 Enable Clear Register */
  __I  uint8_t                        Reserved14[4];
  RwReg   SRC22;          /**< (ECIA Offset: 0x118) GIRQ22 Source Register */
  RwReg   EN_SET22;       /**< (ECIA Offset: 0x11C) GIRQ22 Enable Set Register */
  RoReg   RESULT22;       /**< (ECIA Offset: 0x120) GIRQ22 Result Register */
  RwReg   EN_CLR22;       /**< (ECIA Offset: 0x124) GIRQ22 Enable Clear Register */
  __I  uint8_t                        Reserved15[4];
  RwReg   SRC23;          /**< (ECIA Offset: 0x12C) GIRQ23 Source Register */
  RwReg   EN_SET23;       /**< (ECIA Offset: 0x130) GIRQ23 Enable Set Register */
  RoReg   RESULT23;       /**< (ECIA Offset: 0x134) GIRQ23 Result Register */
  RwReg   EN_CLR23;       /**< (ECIA Offset: 0x138) GIRQ23 Enable Clear Register */
  __I  uint8_t                        Reserved16[4];
  RwReg   SRC24;          /**< (ECIA Offset: 0x140) GIRQ24 Source Register */
  RwReg   EN_SET24;       /**< (ECIA Offset: 0x144) GIRQ24 Enable Set Register */
  RoReg   RESULT24;       /**< (ECIA Offset: 0x148) GIRQ24 Result Register */
  RwReg   EN_CLR24;       /**< (ECIA Offset: 0x14C) GIRQ24 Enable Clear Register */
  __I  uint8_t                        Reserved17[4];
  RwReg   SRC25;          /**< (ECIA Offset: 0x154) GIRQ25 Source Register */
  RwReg   EN_SET25;       /**< (ECIA Offset: 0x158) GIRQ25 Enable Set Register */
  RoReg   RESULT25;       /**< (ECIA Offset: 0x15C) GIRQ25 Result Register */
  RwReg   EN_CLR25;       /**< (ECIA Offset: 0x160) GIRQ25 Enable Clear Register */
  __I  uint8_t                        Reserved18[4];
  RwReg   SRC26;          /**< (ECIA Offset: 0x168) GIRQ26 Source Register */
  RwReg   EN_SET26;       /**< (ECIA Offset: 0x16C) GIRQ26 Enable Set Register */
  RoReg   RESULT26;       /**< (ECIA Offset: 0x170) GIRQ26 Result Register */
  RwReg   EN_CLR26;       /**< (ECIA Offset: 0x174) GIRQ26 Enable Clear Register */
  __I  uint8_t                        Reserved19[136];
  RwReg   BLK_EN_SET;     /**< (ECIA Offset: 0x200) Block Enable Set Register */
  RwReg   BLK_EN_CLR;     /**< (ECIA Offset: 0x204) Block Enable Clear Register. */
  RoReg   BLK_IRQ_VTOR;   /**< (ECIA Offset: 0x208) Block IRQ Vector Register */
} Ecia;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ECIA hardware registers */
typedef struct {  /* The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. */
  __IO ECIA_SRC8_Type                 SRC8;           /**< Offset: 0x00 (R/W  32) GIRQ8 Source Register */
  __IO ECIA_EN_SET8_Type              EN_SET8;        /**< Offset: 0x04 (R/W  32) GIRQ8 Enable Set Register */
  __I  ECIA_RESULT8_Type              RESULT8;        /**< Offset: 0x08 (R/   32) GIRQ8 Result Register */
  __IO ECIA_EN_CLR8_Type              EN_CLR8;        /**< Offset: 0x0C (R/W  32) GIRQ8 Enable Clear Register */
  __I  uint8_t                        Reserved1[4];
  __IO ECIA_SRC9_Type                 SRC9;           /**< Offset: 0x14 (R/W  32) GIRQ9 Source Register */
  __IO ECIA_EN_SET9_Type              EN_SET9;        /**< Offset: 0x18 (R/W  32) GIRQ9 Enable Set Register */
  __I  ECIA_RESULT9_Type              RESULT9;        /**< Offset: 0x1C (R/   32) GIRQ9 Result Register */
  __IO ECIA_EN_CLR9_Type              EN_CLR9;        /**< Offset: 0x20 (R/W  32) GIRQ9 Enable Clear Register */
  __I  uint8_t                        Reserved2[4];
  __IO ECIA_SRC10_Type                SRC10;          /**< Offset: 0x28 (R/W  32) GIRQ10 Source Register */
  __IO ECIA_EN_SET10_Type             EN_SET10;       /**< Offset: 0x2C (R/W  32) GIRQ10 Enable Set Register */
  __I  ECIA_RESULT10_Type             RESULT10;       /**< Offset: 0x30 (R/   32) GIRQ10 Result Register */
  __IO ECIA_EN_CLR10_Type             EN_CLR10;       /**< Offset: 0x34 (R/W  32) GIRQ10 Enable Clear Register */
  __I  uint8_t                        Reserved3[4];
  __IO ECIA_SRC11_Type                SRC11;          /**< Offset: 0x3C (R/W  32) GIRQ11 Source Register */
  __IO ECIA_EN_SET11_Type             EN_SET11;       /**< Offset: 0x40 (R/W  32) GIRQ11 Enable Set Register */
  __I  ECIA_RESULT11_Type             RESULT11;       /**< Offset: 0x44 (R/   32) GIRQ11 Result Register */
  __IO ECIA_EN_CLR11_Type             EN_CLR11;       /**< Offset: 0x48 (R/W  32) GIRQ11 Enable Clear Register */
  __I  uint8_t                        Reserved4[4];
  __IO ECIA_SRC12_Type                SRC12;          /**< Offset: 0x50 (R/W  32) GIRQ12 Source Register */
  __IO ECIA_EN_SET12_Type             EN_SET12;       /**< Offset: 0x54 (R/W  32) GIRQ12 Enable Set Register */
  __I  ECIA_RESULT12_Type             RESULT12;       /**< Offset: 0x58 (R/   32) GIRQ12 Result Register */
  __IO ECIA_EN_CLR12_Type             EN_CLR12;       /**< Offset: 0x5C (R/W  32) GIRQ12 Enable Clear Register */
  __I  uint8_t                        Reserved5[4];
  __IO ECIA_SRC13_Type                SRC13;          /**< Offset: 0x64 (R/W  32) GIRQ13 Source Register */
  __IO ECIA_EN_SET13_Type             EN_SET13;       /**< Offset: 0x68 (R/W  32) GIRQ13 Enable Set Register */
  __I  ECIA_RESULT13_Type             RESULT13;       /**< Offset: 0x6C (R/   32) GIRQ13 Result Register */
  __IO ECIA_EN_CLR13_Type             EN_CLR13;       /**< Offset: 0x70 (R/W  32) GIRQ13 Enable Clear Register */
  __I  uint8_t                        Reserved6[4];
  __IO ECIA_SRC14_Type                SRC14;          /**< Offset: 0x78 (R/W  32) GIRQ14 Source Register */
  __IO ECIA_EN_SET14_Type             EN_SET14;       /**< Offset: 0x7C (R/W  32) GIRQ14 Enable Set Register */
  __I  ECIA_RESULT14_Type             RESULT14;       /**< Offset: 0x80 (R/   32) GIRQ14 Result Register */
  __IO ECIA_EN_CLR14_Type             EN_CLR14;       /**< Offset: 0x84 (R/W  32) GIRQ14 Enable Clear Register */
  __I  uint8_t                        Reserved7[4];
  __IO ECIA_SRC15_Type                SRC15;          /**< Offset: 0x8C (R/W  32) GIRQ15 Source Register */
  __IO ECIA_EN_SET15_Type             EN_SET15;       /**< Offset: 0x90 (R/W  32) GIRQ15 Enable Set Register */
  __I  ECIA_RESULT15_Type             RESULT15;       /**< Offset: 0x94 (R/   32) GIRQ15 Result Register */
  __IO ECIA_EN_CLR15_Type             EN_CLR15;       /**< Offset: 0x98 (R/W  32) GIRQ15 Enable Clear Register */
  __I  uint8_t                        Reserved8[4];
  __IO ECIA_SRC16_Type                SRC16;          /**< Offset: 0xA0 (R/W  32) GIRQ16 Source Register */
  __IO ECIA_EN_SET16_Type             EN_SET16;       /**< Offset: 0xA4 (R/W  32) GIRQ16 Enable Set Register */
  __I  ECIA_RESULT16_Type             RESULT16;       /**< Offset: 0xA8 (R/   32) GIRQ16 Result Register */
  __IO ECIA_EN_CLR16_Type             EN_CLR16;       /**< Offset: 0xAC (R/W  32) GIRQ16 Enable Clear Register */
  __I  uint8_t                        Reserved9[4];
  __IO ECIA_SRC17_Type                SRC17;          /**< Offset: 0xB4 (R/W  32) GIRQ17 Source Register */
  __IO ECIA_EN_SET17_Type             EN_SET17;       /**< Offset: 0xB8 (R/W  32) GIRQ17 Enable Set Register */
  __I  ECIA_RESULT17_Type             RESULT17;       /**< Offset: 0xBC (R/   32) GIRQ17 Result Register */
  __IO ECIA_EN_CLR17_Type             EN_CLR17;       /**< Offset: 0xC0 (R/W  32) GIRQ17 Enable Clear Register */
  __I  uint8_t                        Reserved10[4];
  __IO ECIA_SRC18_Type                SRC18;          /**< Offset: 0xC8 (R/W  32) GIRQ18 Source Register */
  __IO ECIA_EN_SET18_Type             EN_SET18;       /**< Offset: 0xCC (R/W  32) GIRQ18 Enable Set Register */
  __I  ECIA_RESULT18_Type             RESULT18;       /**< Offset: 0xD0 (R/   32) GIRQ18 Result Register */
  __IO ECIA_EN_CLR18_Type             EN_CLR18;       /**< Offset: 0xD4 (R/W  32) GIRQ18 Enable Clear Register */
  __I  uint8_t                        Reserved11[4];
  __IO ECIA_SRC19_Type                SRC19;          /**< Offset: 0xDC (R/W  32) GIRQ19 Source Register */
  __IO ECIA_EN_SET19_Type             EN_SET19;       /**< Offset: 0xE0 (R/W  32) GIRQ19 Enable Set Register */
  __I  ECIA_RESULT19_Type             RESULT19;       /**< Offset: 0xE4 (R/   32) GIRQ19 Result Register */
  __IO ECIA_EN_CLR19_Type             EN_CLR19;       /**< Offset: 0xE8 (R/W  32) GIRQ19 Enable Clear Register */
  __I  uint8_t                        Reserved12[4];
  __IO ECIA_SRC20_Type                SRC20;          /**< Offset: 0xF0 (R/W  32) GIRQ20 Source Register */
  __IO ECIA_EN_SET20_Type             EN_SET20;       /**< Offset: 0xF4 (R/W  32) GIRQ20 Enable Set Register */
  __I  ECIA_RESULT20_Type             RESULT20;       /**< Offset: 0xF8 (R/   32) GIRQ20 Result Register */
  __IO ECIA_EN_CLR20_Type             EN_CLR20;       /**< Offset: 0xFC (R/W  32) GIRQ20 Enable Clear Register */
  __I  uint8_t                        Reserved13[4];
  __IO ECIA_SRC21_Type                SRC21;          /**< Offset: 0x104 (R/W  32) GIRQ21 Source Register */
  __IO ECIA_EN_SET21_Type             EN_SET21;       /**< Offset: 0x108 (R/W  32) GIRQ21 Enable Set Register */
  __I  ECIA_RESULT21_Type             RESULT21;       /**< Offset: 0x10C (R/   32) GIRQ21 Result Register */
  __IO ECIA_EN_CLR21_Type             EN_CLR21;       /**< Offset: 0x110 (R/W  32) GIRQ21 Enable Clear Register */
  __I  uint8_t                        Reserved14[4];
  __IO ECIA_SRC22_Type                SRC22;          /**< Offset: 0x118 (R/W  32) GIRQ22 Source Register */
  __IO ECIA_EN_SET22_Type             EN_SET22;       /**< Offset: 0x11C (R/W  32) GIRQ22 Enable Set Register */
  __I  ECIA_RESULT22_Type             RESULT22;       /**< Offset: 0x120 (R/   32) GIRQ22 Result Register */
  __IO ECIA_EN_CLR22_Type             EN_CLR22;       /**< Offset: 0x124 (R/W  32) GIRQ22 Enable Clear Register */
  __I  uint8_t                        Reserved15[4];
  __IO ECIA_SRC23_Type                SRC23;          /**< Offset: 0x12C (R/W  32) GIRQ23 Source Register */
  __IO ECIA_EN_SET23_Type             EN_SET23;       /**< Offset: 0x130 (R/W  32) GIRQ23 Enable Set Register */
  __I  ECIA_RESULT23_Type             RESULT23;       /**< Offset: 0x134 (R/   32) GIRQ23 Result Register */
  __IO ECIA_EN_CLR23_Type             EN_CLR23;       /**< Offset: 0x138 (R/W  32) GIRQ23 Enable Clear Register */
  __I  uint8_t                        Reserved16[4];
  __IO ECIA_SRC24_Type                SRC24;          /**< Offset: 0x140 (R/W  32) GIRQ24 Source Register */
  __IO ECIA_EN_SET24_Type             EN_SET24;       /**< Offset: 0x144 (R/W  32) GIRQ24 Enable Set Register */
  __I  ECIA_RESULT24_Type             RESULT24;       /**< Offset: 0x148 (R/   32) GIRQ24 Result Register */
  __IO ECIA_EN_CLR24_Type             EN_CLR24;       /**< Offset: 0x14C (R/W  32) GIRQ24 Enable Clear Register */
  __I  uint8_t                        Reserved17[4];
  __IO ECIA_SRC25_Type                SRC25;          /**< Offset: 0x154 (R/W  32) GIRQ25 Source Register */
  __IO ECIA_EN_SET25_Type             EN_SET25;       /**< Offset: 0x158 (R/W  32) GIRQ25 Enable Set Register */
  __I  ECIA_RESULT25_Type             RESULT25;       /**< Offset: 0x15C (R/   32) GIRQ25 Result Register */
  __IO ECIA_EN_CLR25_Type             EN_CLR25;       /**< Offset: 0x160 (R/W  32) GIRQ25 Enable Clear Register */
  __I  uint8_t                        Reserved18[4];
  __IO ECIA_SRC26_Type                SRC26;          /**< Offset: 0x168 (R/W  32) GIRQ26 Source Register */
  __IO ECIA_EN_SET26_Type             EN_SET26;       /**< Offset: 0x16C (R/W  32) GIRQ26 Enable Set Register */
  __I  ECIA_RESULT26_Type             RESULT26;       /**< Offset: 0x170 (R/   32) GIRQ26 Result Register */
  __IO ECIA_EN_CLR26_Type             EN_CLR26;       /**< Offset: 0x174 (R/W  32) GIRQ26 Enable Clear Register */
  __I  uint8_t                        Reserved19[136];
  __IO ECIA_BLK_EN_SET_Type           BLK_EN_SET;     /**< Offset: 0x200 (R/W  32) Block Enable Set Register */
  __IO ECIA_BLK_EN_CLR_Type           BLK_EN_CLR;     /**< Offset: 0x204 (R/W  32) Block Enable Clear Register. */
  __I  ECIA_BLK_IRQ_VTOR_Type         BLK_IRQ_VTOR;   /**< Offset: 0x208 (R/   32) Block IRQ Vector Register */
} Ecia;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The ECIA works in conjunction with the processor interrupt interface to handle hardware interrupts andd exceptions. */

#endif /* _MEC1515H_D0_NB_ECIA_COMPONENT_H_ */
