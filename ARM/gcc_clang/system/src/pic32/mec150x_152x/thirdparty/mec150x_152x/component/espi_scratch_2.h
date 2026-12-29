/*
 * Component description for ESPI_SCRATCH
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
#ifndef _MEC1515H_D0_NB_ESPI_SCRATCH_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_SCRATCH_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_SCRATCH_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ESPI_SCRATCH 32 Byte ESPI Test Register
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_SCRATCH */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_SCRATCH_40                         /**< (ESPI_SCRATCH) Module ID */
#define REV_ESPI_SCRATCH 0x10                   /**< (ESPI_SCRATCH) Module revision */

/* -------- ESPI_SCRATCH_SCRATCH0 : (ESPI_SCRATCH Offset: 0x00) (R/W 32) Scratch 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR0:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH0_OFFSET        (0x00)                                        /**<  (ESPI_SCRATCH_SCRATCH0) Scratch 0 Register  Offset */
#define ESPI_SCRATCH_SCRATCH0_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH0) Scratch 0 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH0_SCR0_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH0) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH0_SCR0_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH0_SCR0_Pos)  /**< (ESPI_SCRATCH_SCRATCH0) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH0_SCR0(value)   (ESPI_SCRATCH_SCRATCH0_SCR0_Msk & ((value) << ESPI_SCRATCH_SCRATCH0_SCR0_Pos))
#define ESPI_SCRATCH_SCRATCH0_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH0) Register MASK  (Use ESPI_SCRATCH_SCRATCH0_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH0_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH0) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH1 : (ESPI_SCRATCH Offset: 0x04) (R/W 32) Scratch 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR1:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH1_OFFSET        (0x04)                                        /**<  (ESPI_SCRATCH_SCRATCH1) Scratch 1 Register  Offset */
#define ESPI_SCRATCH_SCRATCH1_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH1) Scratch 1 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH1_SCR1_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH1) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH1_SCR1_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH1_SCR1_Pos)  /**< (ESPI_SCRATCH_SCRATCH1) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH1_SCR1(value)   (ESPI_SCRATCH_SCRATCH1_SCR1_Msk & ((value) << ESPI_SCRATCH_SCRATCH1_SCR1_Pos))
#define ESPI_SCRATCH_SCRATCH1_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH1) Register MASK  (Use ESPI_SCRATCH_SCRATCH1_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH1_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH1) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH2 : (ESPI_SCRATCH Offset: 0x08) (R/W 32) Scratch 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR2:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH2_OFFSET        (0x08)                                        /**<  (ESPI_SCRATCH_SCRATCH2) Scratch 2 Register  Offset */
#define ESPI_SCRATCH_SCRATCH2_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH2) Scratch 2 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH2_SCR2_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH2) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH2_SCR2_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH2_SCR2_Pos)  /**< (ESPI_SCRATCH_SCRATCH2) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH2_SCR2(value)   (ESPI_SCRATCH_SCRATCH2_SCR2_Msk & ((value) << ESPI_SCRATCH_SCRATCH2_SCR2_Pos))
#define ESPI_SCRATCH_SCRATCH2_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH2) Register MASK  (Use ESPI_SCRATCH_SCRATCH2_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH2_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH2) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH3 : (ESPI_SCRATCH Offset: 0x0c) (R/W 32) Scratch 3 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR3:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH3_OFFSET        (0x0C)                                        /**<  (ESPI_SCRATCH_SCRATCH3) Scratch 3 Register  Offset */
#define ESPI_SCRATCH_SCRATCH3_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH3) Scratch 3 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH3_SCR3_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH3) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH3_SCR3_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH3_SCR3_Pos)  /**< (ESPI_SCRATCH_SCRATCH3) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH3_SCR3(value)   (ESPI_SCRATCH_SCRATCH3_SCR3_Msk & ((value) << ESPI_SCRATCH_SCRATCH3_SCR3_Pos))
#define ESPI_SCRATCH_SCRATCH3_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH3) Register MASK  (Use ESPI_SCRATCH_SCRATCH3_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH3_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH3) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH4 : (ESPI_SCRATCH Offset: 0x10) (R/W 32) Scratch 4 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR4:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH4_OFFSET        (0x10)                                        /**<  (ESPI_SCRATCH_SCRATCH4) Scratch 4 Register  Offset */
#define ESPI_SCRATCH_SCRATCH4_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH4) Scratch 4 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH4_SCR4_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH4) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH4_SCR4_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH4_SCR4_Pos)  /**< (ESPI_SCRATCH_SCRATCH4) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH4_SCR4(value)   (ESPI_SCRATCH_SCRATCH4_SCR4_Msk & ((value) << ESPI_SCRATCH_SCRATCH4_SCR4_Pos))
#define ESPI_SCRATCH_SCRATCH4_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH4) Register MASK  (Use ESPI_SCRATCH_SCRATCH4_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH4_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH4) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH5 : (ESPI_SCRATCH Offset: 0x14) (R/W 32) Scratch 5 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR5:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH5_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH5_OFFSET        (0x14)                                        /**<  (ESPI_SCRATCH_SCRATCH5) Scratch 5 Register  Offset */
#define ESPI_SCRATCH_SCRATCH5_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH5) Scratch 5 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH5_SCR5_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH5) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH5_SCR5_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH5_SCR5_Pos)  /**< (ESPI_SCRATCH_SCRATCH5) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH5_SCR5(value)   (ESPI_SCRATCH_SCRATCH5_SCR5_Msk & ((value) << ESPI_SCRATCH_SCRATCH5_SCR5_Pos))
#define ESPI_SCRATCH_SCRATCH5_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH5) Register MASK  (Use ESPI_SCRATCH_SCRATCH5_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH5_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH5) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH6 : (ESPI_SCRATCH Offset: 0x18) (R/W 32) Scratch 6 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR6:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH6_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH6_OFFSET        (0x18)                                        /**<  (ESPI_SCRATCH_SCRATCH6) Scratch 6 Register  Offset */
#define ESPI_SCRATCH_SCRATCH6_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH6) Scratch 6 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH6_SCR6_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH6) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH6_SCR6_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH6_SCR6_Pos)  /**< (ESPI_SCRATCH_SCRATCH6) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH6_SCR6(value)   (ESPI_SCRATCH_SCRATCH6_SCR6_Msk & ((value) << ESPI_SCRATCH_SCRATCH6_SCR6_Pos))
#define ESPI_SCRATCH_SCRATCH6_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH6) Register MASK  (Use ESPI_SCRATCH_SCRATCH6_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH6_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH6) Register Mask  */


/* -------- ESPI_SCRATCH_SCRATCH7 : (ESPI_SCRATCH Offset: 0x1c) (R/W 32) Scratch 7 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCR7:32;                   /**< bit:  0..31  This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_SCRATCH_SCRATCH7_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_SCRATCH_SCRATCH7_OFFSET        (0x1C)                                        /**<  (ESPI_SCRATCH_SCRATCH7) Scratch 7 Register  Offset */
#define ESPI_SCRATCH_SCRATCH7_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_SCRATCH_SCRATCH7) Scratch 7 Register  Reset Value */

#define ESPI_SCRATCH_SCRATCH7_SCR7_Pos      0                                              /**< (ESPI_SCRATCH_SCRATCH7) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Position */
#define ESPI_SCRATCH_SCRATCH7_SCR7_Msk      (_U_(0xFFFFFFFF) << ESPI_SCRATCH_SCRATCH7_SCR7_Pos)  /**< (ESPI_SCRATCH_SCRATCH7) This field has no functionality other than storage. This register is aliased to  ESPI Config Scratch Register. Mask */
#define ESPI_SCRATCH_SCRATCH7_SCR7(value)   (ESPI_SCRATCH_SCRATCH7_SCR7_Msk & ((value) << ESPI_SCRATCH_SCRATCH7_SCR7_Pos))
#define ESPI_SCRATCH_SCRATCH7_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_SCRATCH_SCRATCH7) Register MASK  (Use ESPI_SCRATCH_SCRATCH7_Msk instead)  */
#define ESPI_SCRATCH_SCRATCH7_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_SCRATCH_SCRATCH7) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_SCRATCH hardware registers */
typedef struct {  /* 32 Byte ESPI Test Register */
  RwReg   SCRATCH0;       /**< (ESPI_SCRATCH Offset: 0x00) Scratch 0 Register */
  RwReg   SCRATCH1;       /**< (ESPI_SCRATCH Offset: 0x04) Scratch 1 Register */
  RwReg   SCRATCH2;       /**< (ESPI_SCRATCH Offset: 0x08) Scratch 2 Register */
  RwReg   SCRATCH3;       /**< (ESPI_SCRATCH Offset: 0x0C) Scratch 3 Register */
  RwReg   SCRATCH4;       /**< (ESPI_SCRATCH Offset: 0x10) Scratch 4 Register */
  RwReg   SCRATCH5;       /**< (ESPI_SCRATCH Offset: 0x14) Scratch 5 Register */
  RwReg   SCRATCH6;       /**< (ESPI_SCRATCH Offset: 0x18) Scratch 6 Register */
  RwReg   SCRATCH7;       /**< (ESPI_SCRATCH Offset: 0x1C) Scratch 7 Register */
} EspiScratch;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_SCRATCH hardware registers */
typedef struct {  /* 32 Byte ESPI Test Register */
  __IO ESPI_SCRATCH_SCRATCH0_Type     SCRATCH0;       /**< Offset: 0x00 (R/W  32) Scratch 0 Register */
  __IO ESPI_SCRATCH_SCRATCH1_Type     SCRATCH1;       /**< Offset: 0x04 (R/W  32) Scratch 1 Register */
  __IO ESPI_SCRATCH_SCRATCH2_Type     SCRATCH2;       /**< Offset: 0x08 (R/W  32) Scratch 2 Register */
  __IO ESPI_SCRATCH_SCRATCH3_Type     SCRATCH3;       /**< Offset: 0x0C (R/W  32) Scratch 3 Register */
  __IO ESPI_SCRATCH_SCRATCH4_Type     SCRATCH4;       /**< Offset: 0x10 (R/W  32) Scratch 4 Register */
  __IO ESPI_SCRATCH_SCRATCH5_Type     SCRATCH5;       /**< Offset: 0x14 (R/W  32) Scratch 5 Register */
  __IO ESPI_SCRATCH_SCRATCH6_Type     SCRATCH6;       /**< Offset: 0x18 (R/W  32) Scratch 6 Register */
  __IO ESPI_SCRATCH_SCRATCH7_Type     SCRATCH7;       /**< Offset: 0x1C (R/W  32) Scratch 7 Register */
} EspiScratch;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of 32 Byte ESPI Test Register */

#endif /* _MEC1515H_D0_NB_ESPI_SCRATCH_COMPONENT_H_ */
