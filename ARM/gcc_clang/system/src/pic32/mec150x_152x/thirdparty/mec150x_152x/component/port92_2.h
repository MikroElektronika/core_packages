/*
 * Component description for PORT92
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
#ifndef _MEC1515H_D0_NB_PORT92_COMPONENT_H_
#define _MEC1515H_D0_NB_PORT92_COMPONENT_H_
#define _MEC1515H_D0_NB_PORT92_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PORT92 The registers listed in the Configuration Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PORT92 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PORT92_44                         /**< (PORT92) Module ID */
#define REV_PORT92 0x10                   /**< (PORT92) Module revision */

/* -------- PORT92_RT_PORT92 : (PORT92 Offset: 0x00) (R/W 8) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ALT_CPU_RST:1;             /**< bit:      0  This bit provides an alternate means to generate a CPU_RESET pulse. */
    uint8_t  ALT_GATE_A20:1;            /**< bit:      1  This bit provides an alternate means for system control of the GATEA20 pin. ALT_A20 low drives GATEA20 low, if A20 from the\n      keyboard controller is also low. When Port 92 is enabled, writing a 1 to this bit forces ALT_A20 high. ALT_A20 high drives GATEA20\n      high regardless of the state of A20 from the keyboard controller. 0=ALT_A20 is driven low; 1=ALT_A20 is driven high */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint8_t  :1;                        /**< bit:      0  Reserved */
    uint8_t  ALT_GATE_A:1;              /**< bit:      1  This bit provides an alternate means for system control of the GATEA2x pin. ALT_A2x low drives GATEA2x low, if A2x from the\n      keyboard controller is also low. When Port 92 is enabled, writing a x to this bit forces ALT_A2x high. ALT_A2x high drives GATEA2x\n      high regardless of the state of A2x from the keyboard controller. x=ALT_A2x is driven low; x=ALT_A2x is driven high */
    uint8_t  :6;                        /**< bit:   2..7 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint8_t  reg;                         /**< Type used for register access */
} PORT92_RT_PORT92_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT92_RT_PORT92_OFFSET             (0x00)                                        /**<  (PORT92_RT_PORT92) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic.  Offset */
#define PORT92_RT_PORT92_RESETVALUE         _U_(0x00)                                     /**<  (PORT92_RT_PORT92) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic.  Reset Value */

#define PORT92_RT_PORT92_ALT_CPU_RST_Pos    0                                              /**< (PORT92_RT_PORT92) This bit provides an alternate means to generate a CPU_RESET pulse. Position */
#define PORT92_RT_PORT92_ALT_CPU_RST_Msk    (_U_(0x1) << PORT92_RT_PORT92_ALT_CPU_RST_Pos)  /**< (PORT92_RT_PORT92) This bit provides an alternate means to generate a CPU_RESET pulse. Mask */
#define PORT92_RT_PORT92_ALT_CPU_RST        PORT92_RT_PORT92_ALT_CPU_RST_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT92_RT_PORT92_ALT_CPU_RST_Msk instead */
#define PORT92_RT_PORT92_ALT_GATE_A20_Pos   1                                              /**< (PORT92_RT_PORT92) This bit provides an alternate means for system control of the GATEA20 pin. ALT_A20 low drives GATEA20 low, if A20 from the\n      keyboard controller is also low. When Port 92 is enabled, writing a 1 to this bit forces ALT_A20 high. ALT_A20 high drives GATEA20\n      high regardless of the state of A20 from the keyboard controller. 0=ALT_A20 is driven low; 1=ALT_A20 is driven high Position */
#define PORT92_RT_PORT92_ALT_GATE_A20_Msk   (_U_(0x1) << PORT92_RT_PORT92_ALT_GATE_A20_Pos)  /**< (PORT92_RT_PORT92) This bit provides an alternate means for system control of the GATEA20 pin. ALT_A20 low drives GATEA20 low, if A20 from the\n      keyboard controller is also low. When Port 92 is enabled, writing a 1 to this bit forces ALT_A20 high. ALT_A20 high drives GATEA20\n      high regardless of the state of A20 from the keyboard controller. 0=ALT_A20 is driven low; 1=ALT_A20 is driven high Mask */
#define PORT92_RT_PORT92_ALT_GATE_A20       PORT92_RT_PORT92_ALT_GATE_A20_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT92_RT_PORT92_ALT_GATE_A20_Msk instead */
#define PORT92_RT_PORT92_MASK               _U_(0x03)                                      /**< \deprecated (PORT92_RT_PORT92) Register MASK  (Use PORT92_RT_PORT92_Msk instead)  */
#define PORT92_RT_PORT92_Msk                _U_(0x03)                                      /**< (PORT92_RT_PORT92) Register Mask  */

#define PORT92_RT_PORT92_ALT_GATE_A_Pos     1                                              /**< (PORT92_RT_PORT92 Position) This bit provides an alternate means for system control of the GATEA2x pin. ALT_A2x low drives GATEA2x low, if A2x from the\n      keyboard controller is also low. When Port 92 is enabled, writing a x to this bit forces ALT_A2x high. ALT_A2x high drives GATEA2x\n      high regardless of the state of A2x from the keyboard controller. x=ALT_A2x is driven low; x=ALT_A2x is driven high */
#define PORT92_RT_PORT92_ALT_GATE_A_Msk     (_U_(0x1) << PORT92_RT_PORT92_ALT_GATE_A_Pos)  /**< (PORT92_RT_PORT92 Mask) ALT_GATE_A */
#define PORT92_RT_PORT92_ALT_GATE_A(value)  (PORT92_RT_PORT92_ALT_GATE_A_Msk & ((value) << PORT92_RT_PORT92_ALT_GATE_A_Pos))  

/* -------- PORT92_GATEA20 : (PORT92 Offset: 0x100) (R/W 8) GATEA20 Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  GATEA20:1;                 /**< bit:      0  0=The GATEA20 output is driven low, 1=The GATEA20 output is driven high. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint8_t  GATEA:1;                   /**< bit:      0  x=The GATEA2x output is driven low, x=The GATEA2x output is driven high. */
    uint8_t  :7;                        /**< bit:   1..7 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint8_t  reg;                         /**< Type used for register access */
} PORT92_GATEA20_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT92_GATEA20_OFFSET               (0x100)                                       /**<  (PORT92_GATEA20) GATEA20 Control Register  Offset */
#define PORT92_GATEA20_RESETVALUE           _U_(0x00)                                     /**<  (PORT92_GATEA20) GATEA20 Control Register  Reset Value */

#define PORT92_GATEA20_GATEA20_Pos          0                                              /**< (PORT92_GATEA20) 0=The GATEA20 output is driven low, 1=The GATEA20 output is driven high. Position */
#define PORT92_GATEA20_GATEA20_Msk          (_U_(0x1) << PORT92_GATEA20_GATEA20_Pos)       /**< (PORT92_GATEA20) 0=The GATEA20 output is driven low, 1=The GATEA20 output is driven high. Mask */
#define PORT92_GATEA20_GATEA20              PORT92_GATEA20_GATEA20_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT92_GATEA20_GATEA20_Msk instead */
#define PORT92_GATEA20_MASK                 _U_(0x01)                                      /**< \deprecated (PORT92_GATEA20) Register MASK  (Use PORT92_GATEA20_Msk instead)  */
#define PORT92_GATEA20_Msk                  _U_(0x01)                                      /**< (PORT92_GATEA20) Register Mask  */

#define PORT92_GATEA20_GATEA_Pos            0                                              /**< (PORT92_GATEA20 Position) x=The GATEA2x output is driven low, x=The GATEA2x output is driven high. */
#define PORT92_GATEA20_GATEA_Msk            (_U_(0x1) << PORT92_GATEA20_GATEA_Pos)         /**< (PORT92_GATEA20 Mask) GATEA */
#define PORT92_GATEA20_GATEA(value)         (PORT92_GATEA20_GATEA_Msk & ((value) << PORT92_GATEA20_GATEA_Pos))  

/* -------- PORT92_SETGA20L : (PORT92 Offset: 0x108) (/W 8) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PORT92_SETGA20L_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT92_SETGA20L_OFFSET              (0x108)                                       /**<  (PORT92_SETGA20L) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register.  Offset */
#define PORT92_SETGA20L_RESETVALUE          _U_(0x00)                                     /**<  (PORT92_SETGA20L) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register.  Reset Value */

#define PORT92_SETGA20L_MASK                _U_(0x00)                                      /**< \deprecated (PORT92_SETGA20L) Register MASK  (Use PORT92_SETGA20L_Msk instead)  */
#define PORT92_SETGA20L_Msk                 _U_(0x00)                                      /**< (PORT92_SETGA20L) Register Mask  */


/* -------- PORT92_RSTGA20L : (PORT92 Offset: 0x10c) (R/W 8) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PORT92_RSTGA20L_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT92_RSTGA20L_OFFSET              (0x10C)                                       /**<  (PORT92_RSTGA20L) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register.  Offset */
#define PORT92_RSTGA20L_RESETVALUE          _U_(0x00)                                     /**<  (PORT92_RSTGA20L) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register.  Reset Value */

#define PORT92_RSTGA20L_MASK                _U_(0x00)                                      /**< \deprecated (PORT92_RSTGA20L) Register MASK  (Use PORT92_RSTGA20L_Msk instead)  */
#define PORT92_RSTGA20L_Msk                 _U_(0x00)                                      /**< (PORT92_RSTGA20L) Register Mask  */


/* -------- PORT92_EN : (PORT92 Offset: 0x330) (R/W 8) PORT92 Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EN:1;                      /**< bit:      0  When this bit is '1', the Port92h Register is enabled. When this bit is '0', the Port92h Register is disabled, and Host\n      writes to Host address 92h are ignored. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PORT92_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT92_EN_OFFSET                    (0x330)                                       /**<  (PORT92_EN) PORT92 Enable Register  Offset */
#define PORT92_EN_RESETVALUE                _U_(0x00)                                     /**<  (PORT92_EN) PORT92 Enable Register  Reset Value */

#define PORT92_EN_EN_Pos                    0                                              /**< (PORT92_EN) When this bit is '1', the Port92h Register is enabled. When this bit is '0', the Port92h Register is disabled, and Host\n      writes to Host address 92h are ignored. Position */
#define PORT92_EN_EN_Msk                    (_U_(0x1) << PORT92_EN_EN_Pos)                 /**< (PORT92_EN) When this bit is '1', the Port92h Register is enabled. When this bit is '0', the Port92h Register is disabled, and Host\n      writes to Host address 92h are ignored. Mask */
#define PORT92_EN_EN                        PORT92_EN_EN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT92_EN_EN_Msk instead */
#define PORT92_EN_MASK                      _U_(0x01)                                      /**< \deprecated (PORT92_EN) Register MASK  (Use PORT92_EN_Msk instead)  */
#define PORT92_EN_Msk                       _U_(0x01)                                      /**< (PORT92_EN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PORT92 hardware registers */
typedef struct {  /* The registers listed in the Configuration Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
  RwReg8  RT_PORT92;      /**< (PORT92 Offset: 0x00) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
  __I  uint8_t                        Reserved1[255];
  RwReg8  GATEA20;        /**< (PORT92 Offset: 0x100) GATEA20 Control Register */
  __I  uint8_t                        Reserved2[7];
  WoReg8  SETGA20L;       /**< (PORT92 Offset: 0x108) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
  __I  uint8_t                        Reserved3[3];
  RwReg8  RSTGA20L;       /**< (PORT92 Offset: 0x10C) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
  __I  uint8_t                        Reserved4[547];
  RwReg8  PORT92_EN;      /**< (PORT92 Offset: 0x330) PORT92 Enable Register */
} Port92;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PORT92 hardware registers */
typedef struct {  /* The registers listed in the Configuration Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
  __IO PORT92_RT_PORT92_Type          RT_PORT92;      /**< Offset: 0x00 (R/W   8) PORT92 Register: The registers listed in the Runtime Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */
  __I  uint8_t                        Reserved1[255];
  __IO PORT92_GATEA20_Type            GATEA20;        /**< Offset: 0x100 (R/W   8) GATEA20 Control Register */
  __I  uint8_t                        Reserved2[7];
  __O  PORT92_SETGA20L_Type           SETGA20L;       /**< Offset: 0x108 ( /W   8) SETGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
  __I  uint8_t                        Reserved3[3];
  __IO PORT92_RSTGA20L_Type           RSTGA20L;       /**< Offset: 0x10C (R/W   8) RSTGA20L Register. A write to this register sets GATEA20 in the GATEA20 Control Register. */
  __I  uint8_t                        Reserved4[547];
  __IO PORT92_EN_Type                 PORT92_EN;      /**< Offset: 0x330 (R/W   8) PORT92 Enable Register */
} Port92;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The registers listed in the Configuration Register Summary table are for a single instance of the Legacy Port92/GATEA20 logic. */

#endif /* _MEC1515H_D0_NB_PORT92_COMPONENT_H_ */
