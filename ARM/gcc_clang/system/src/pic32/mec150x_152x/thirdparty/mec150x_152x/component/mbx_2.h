/*
 * Component description for MBX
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
#ifndef _MEC1515H_D0_NB_MBX_COMPONENT_H_
#define _MEC1515H_D0_NB_MBX_COMPONENT_H_
#define _MEC1515H_D0_NB_MBX_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_MBX The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC).
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR MBX */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define MBX_150                        /**< (MBX) Module ID */
#define REV_MBX 0x10                   /**< (MBX) Module revision */

/* -------- MBX_u32 : (MBX Offset: 0x00) (R/W 32) SOURCE -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} MBX_u32_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_u32_OFFSET                      (0x00)                                        /**<  (MBX_u32) SOURCE  Offset */
#define MBX_u32_RESETVALUE                  _U_(0x00)                                     /**<  (MBX_u32) SOURCE  Reset Value */

#define MBX_u32_MASK                        _U_(0x00)                                      /**< \deprecated (MBX_u32) Register MASK  (Use MBX_u32_Msk instead)  */
#define MBX_u32_Msk                         _U_(0x00)                                      /**< (MBX_u32) Register Mask  */


/* -------- MBX_u16 : (MBX Offset: 0x00) (R/W 16) ENABLE SET -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} MBX_u16_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_u16_OFFSET                      (0x00)                                        /**<  (MBX_u16) ENABLE SET  Offset */
#define MBX_u16_RESETVALUE                  _U_(0x00)                                     /**<  (MBX_u16) ENABLE SET  Reset Value */

#define MBX_u16_MASK                        _U_(0x00)                                      /**< \deprecated (MBX_u16) Register MASK  (Use MBX_u16_Msk instead)  */
#define MBX_u16_Msk                         _U_(0x00)                                      /**< (MBX_u16) Register Mask  */


/* -------- MBX_u08 : (MBX Offset: 0x00) (R/W 8) RESULT -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} MBX_u08_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_u08_OFFSET                      (0x00)                                        /**<  (MBX_u08) RESULT  Offset */
#define MBX_u08_RESETVALUE                  _U_(0x00)                                     /**<  (MBX_u08) RESULT  Reset Value */

#define MBX_u08_MASK                        _U_(0x00)                                      /**< \deprecated (MBX_u08) Register MASK  (Use MBX_u08_Msk instead)  */
#define MBX_u08_Msk                         _U_(0x00)                                      /**< (MBX_u08) Register Mask  */


/* -------- MBX_RT_IDX : (MBX Offset: 0x00) (R/W 8) MBX_Index Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} MBX_RT_IDX_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_RT_IDX_OFFSET                   (0x00)                                        /**<  (MBX_RT_IDX) MBX_Index Register  Offset */
#define MBX_RT_IDX_RESETVALUE               _U_(0x00)                                     /**<  (MBX_RT_IDX) MBX_Index Register  Reset Value */

#define MBX_RT_IDX_MASK                     _U_(0x00)                                      /**< \deprecated (MBX_RT_IDX) Register MASK  (Use MBX_RT_IDX_Msk instead)  */
#define MBX_RT_IDX_Msk                      _U_(0x00)                                      /**< (MBX_RT_IDX) Register Mask  */


/* -------- MBX_RT_DATA : (MBX Offset: 0x01) (R/W 8) MBX_Data_Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} MBX_RT_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_RT_DATA_OFFSET                  (0x01)                                        /**<  (MBX_RT_DATA) MBX_Data_Register  Offset */
#define MBX_RT_DATA_RESETVALUE              _U_(0x00)                                     /**<  (MBX_RT_DATA) MBX_Data_Register  Reset Value */

#define MBX_RT_DATA_MASK                    _U_(0x00)                                      /**< \deprecated (MBX_RT_DATA) Register MASK  (Use MBX_RT_DATA_Msk instead)  */
#define MBX_RT_DATA_Msk                     _U_(0x00)                                      /**< (MBX_RT_DATA) Register Mask  */


/* -------- MBX_H2EC : (MBX Offset: 0x100) (R/W 32) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} MBX_H2EC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_H2EC_OFFSET                     (0x100)                                       /**<  (MBX_H2EC) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh.  Offset */
#define MBX_H2EC_RESETVALUE                 _U_(0x00)                                     /**<  (MBX_H2EC) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh.  Reset Value */

#define MBX_H2EC_MASK                       _U_(0x00)                                      /**< \deprecated (MBX_H2EC) Register MASK  (Use MBX_H2EC_Msk instead)  */
#define MBX_H2EC_Msk                        _U_(0x00)                                      /**< (MBX_H2EC) Register Mask  */


/* -------- MBX_EC2H : (MBX Offset: 0x104) (R/W 8) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} MBX_EC2H_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_EC2H_OFFSET                     (0x104)                                       /**<  (MBX_EC2H) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh.  Offset */
#define MBX_EC2H_RESETVALUE                 _U_(0x00)                                     /**<  (MBX_EC2H) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh.  Reset Value */

#define MBX_EC2H_MASK                       _U_(0x00)                                      /**< \deprecated (MBX_EC2H) Register MASK  (Use MBX_EC2H_Msk instead)  */
#define MBX_EC2H_Msk                        _U_(0x00)                                      /**< (MBX_EC2H) Register Mask  */


/* -------- MBX_SMI_SRC : (MBX Offset: 0x108) (R/W 32) SMI Interrupt Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EC_WR:1;                   /**< bit:      0  EC Mailbox Write. This bit is set automatically when the EC-to-Host Mailbox Register has been written. An SMI or SIRQ\n      to the Host is generated when n this bit is '1b' and the corresponding bit in the SMI Interrupt Mask Register register is '1b'.\n      This bit is automatically cleared by a read of the EC-to-Host Mailbox Register through the Host Access Port. */
    uint32_t EC_SWI:7;                  /**< bit:   1..7  EC Software Interrupt. An SIRQ to the Host is generated when any bit in this register when this bit is set to '1b' and\n      the corresponding bit in the SMI Interrupt Mask Register register is '1b'. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} MBX_SMI_SRC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_SMI_SRC_OFFSET                  (0x108)                                       /**<  (MBX_SMI_SRC) SMI Interrupt Source Register  Offset */
#define MBX_SMI_SRC_RESETVALUE              _U_(0x00)                                     /**<  (MBX_SMI_SRC) SMI Interrupt Source Register  Reset Value */

#define MBX_SMI_SRC_EC_WR_Pos               0                                              /**< (MBX_SMI_SRC) EC Mailbox Write. This bit is set automatically when the EC-to-Host Mailbox Register has been written. An SMI or SIRQ\n      to the Host is generated when n this bit is '1b' and the corresponding bit in the SMI Interrupt Mask Register register is '1b'.\n      This bit is automatically cleared by a read of the EC-to-Host Mailbox Register through the Host Access Port. Position */
#define MBX_SMI_SRC_EC_WR_Msk               (_U_(0x1) << MBX_SMI_SRC_EC_WR_Pos)            /**< (MBX_SMI_SRC) EC Mailbox Write. This bit is set automatically when the EC-to-Host Mailbox Register has been written. An SMI or SIRQ\n      to the Host is generated when n this bit is '1b' and the corresponding bit in the SMI Interrupt Mask Register register is '1b'.\n      This bit is automatically cleared by a read of the EC-to-Host Mailbox Register through the Host Access Port. Mask */
#define MBX_SMI_SRC_EC_WR                   MBX_SMI_SRC_EC_WR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use MBX_SMI_SRC_EC_WR_Msk instead */
#define MBX_SMI_SRC_EC_SWI_Pos              1                                              /**< (MBX_SMI_SRC) EC Software Interrupt. An SIRQ to the Host is generated when any bit in this register when this bit is set to '1b' and\n      the corresponding bit in the SMI Interrupt Mask Register register is '1b'. Position */
#define MBX_SMI_SRC_EC_SWI_Msk              (_U_(0x7F) << MBX_SMI_SRC_EC_SWI_Pos)          /**< (MBX_SMI_SRC) EC Software Interrupt. An SIRQ to the Host is generated when any bit in this register when this bit is set to '1b' and\n      the corresponding bit in the SMI Interrupt Mask Register register is '1b'. Mask */
#define MBX_SMI_SRC_EC_SWI(value)           (MBX_SMI_SRC_EC_SWI_Msk & ((value) << MBX_SMI_SRC_EC_SWI_Pos))
#define MBX_SMI_SRC_MASK                    _U_(0xFF)                                      /**< \deprecated (MBX_SMI_SRC) Register MASK  (Use MBX_SMI_SRC_Msk instead)  */
#define MBX_SMI_SRC_Msk                     _U_(0xFF)                                      /**< (MBX_SMI_SRC) Register Mask  */


/* -------- MBX_SMI_MASK : (MBX Offset: 0x10c) (R/W 32) SMI Interrupt Mask Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ECWR_EN:1;                 /**< bit:      0  EC Mailbox Write.Interrupt Enable. Each bit in this field that is '1b' enables the generation of SIRQ interrupts when the\n      corresponding bit in the EC_SWI field in the SMI Interrupt Source Register is '1b'. */
    uint32_t ECSWI_EN:7;                /**< bit:   1..7  EC Software Interrupt Enable. If this bit is '1b', the bit EC_WR in the SMI Interrupt Source Register is enabled for the\n      generation of SIRQ or nSMI events. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} MBX_SMI_MASK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define MBX_SMI_MASK_OFFSET                 (0x10C)                                       /**<  (MBX_SMI_MASK) SMI Interrupt Mask Register  Offset */
#define MBX_SMI_MASK_RESETVALUE             _U_(0x00)                                     /**<  (MBX_SMI_MASK) SMI Interrupt Mask Register  Reset Value */

#define MBX_SMI_MASK_ECWR_EN_Pos            0                                              /**< (MBX_SMI_MASK) EC Mailbox Write.Interrupt Enable. Each bit in this field that is '1b' enables the generation of SIRQ interrupts when the\n      corresponding bit in the EC_SWI field in the SMI Interrupt Source Register is '1b'. Position */
#define MBX_SMI_MASK_ECWR_EN_Msk            (_U_(0x1) << MBX_SMI_MASK_ECWR_EN_Pos)         /**< (MBX_SMI_MASK) EC Mailbox Write.Interrupt Enable. Each bit in this field that is '1b' enables the generation of SIRQ interrupts when the\n      corresponding bit in the EC_SWI field in the SMI Interrupt Source Register is '1b'. Mask */
#define MBX_SMI_MASK_ECWR_EN                MBX_SMI_MASK_ECWR_EN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use MBX_SMI_MASK_ECWR_EN_Msk instead */
#define MBX_SMI_MASK_ECSWI_EN_Pos           1                                              /**< (MBX_SMI_MASK) EC Software Interrupt Enable. If this bit is '1b', the bit EC_WR in the SMI Interrupt Source Register is enabled for the\n      generation of SIRQ or nSMI events. Position */
#define MBX_SMI_MASK_ECSWI_EN_Msk           (_U_(0x7F) << MBX_SMI_MASK_ECSWI_EN_Pos)       /**< (MBX_SMI_MASK) EC Software Interrupt Enable. If this bit is '1b', the bit EC_WR in the SMI Interrupt Source Register is enabled for the\n      generation of SIRQ or nSMI events. Mask */
#define MBX_SMI_MASK_ECSWI_EN(value)        (MBX_SMI_MASK_ECSWI_EN_Msk & ((value) << MBX_SMI_MASK_ECSWI_EN_Pos))
#define MBX_SMI_MASK_MASK                   _U_(0xFF)                                      /**< \deprecated (MBX_SMI_MASK) Register MASK  (Use MBX_SMI_MASK_Msk instead)  */
#define MBX_SMI_MASK_Msk                    _U_(0xFF)                                      /**< (MBX_SMI_MASK) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief UREG32 hardware registers */
typedef struct {  
  union {
      RwReg16 u16[2];         /**< (UREG32 Offset: 0x00) ENABLE SET */
      RwReg8  u08[4];         /**< (UREG32 Offset: 0x00) RESULT */
      RwReg   u32;            /**< (UREG32 Offset: 0x00) SOURCE */
  };
} MbxUreg32;

#define MBXREG_NUMBER 8
/** \brief MBX hardware registers */
typedef struct {  /* The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). */
  RwReg8  RT_IDX;         /**< (MBX Offset: 0x00) MBX_Index Register */
  RwReg8  RT_DATA;        /**< (MBX Offset: 0x01) MBX_Data_Register */
  __I  uint8_t                        Reserved1[254];
  RwReg   H2EC;           /**< (MBX Offset: 0x100) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh. */
  RwReg8  EC2H;           /**< (MBX Offset: 0x104) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh. */
  __I  uint8_t                        Reserved2[3];
  RwReg   SMI_SRC;        /**< (MBX Offset: 0x108) SMI Interrupt Source Register */
  RwReg   SMI_MASK;       /**< (MBX Offset: 0x10C) SMI Interrupt Mask Register */
       MbxUreg32 MbxReg[MBXREG_NUMBER]; /**< Offset: 0x110  */
} Mbx;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief UREG32 hardware registers */
typedef struct {  
  union {
      __IO MBX_u16_Type                   u16[2];         /**< Offset: 0x00 (R/W  16) ENABLE SET */
      __IO MBX_u08_Type                   u08[4];         /**< Offset: 0x00 (R/W   8) RESULT */
      __IO MBX_u32_Type                   u32;            /**< Offset: 0x00 (R/W  32) SOURCE */
  };
} MbxUreg32;

/** \brief MBX hardware registers */
typedef struct {  /* The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). */
  __IO MBX_RT_IDX_Type                RT_IDX;         /**< Offset: 0x00 (R/W   8) MBX_Index Register */
  __IO MBX_RT_DATA_Type               RT_DATA;        /**< Offset: 0x01 (R/W   8) MBX_Data_Register */
  __I  uint8_t                        Reserved1[254];
  __IO MBX_H2EC_Type                  H2EC;           /**< Offset: 0x100 (R/W  32) If enabled, an interrupt to the EC marked by the MBX_DATA bit in the Interrupt Aggregator will be generated whenever the Host writes this register. This register is cleared when written with FFh. */
  __IO MBX_EC2H_Type                  EC2H;           /**< Offset: 0x104 (R/W   8) An EC write to this register will set bit EC_WR in the SMI Interrupt Source Register to '1b'. If enabled, this will generate a Host SMI. This register is cleared when written with FFh. */
  __I  uint8_t                        Reserved2[3];
  __IO MBX_SMI_SRC_Type               SMI_SRC;        /**< Offset: 0x108 (R/W  32) SMI Interrupt Source Register */
  __IO MBX_SMI_MASK_Type              SMI_MASK;       /**< Offset: 0x10C (R/W  32) SMI Interrupt Mask Register */
       MbxUreg32                      MbxReg[8];      /**< Offset: 0x110  */
} Mbx;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Mailbox provides a standard run-time mechanism for the host to communicate with the Embedded Controller (EC). */

#endif /* _MEC1515H_D0_NB_MBX_COMPONENT_H_ */
