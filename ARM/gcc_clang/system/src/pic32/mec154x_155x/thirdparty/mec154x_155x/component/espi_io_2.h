/*
 * Component description for ESPI_IO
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

/* file generated from device description version 2024-01-19T11:10:00Z */
#ifndef _MEC155x_ESPI_IO_COMPONENT_H_
#define _MEC155x_ESPI_IO_COMPONENT_H_
#define _MEC155x_ESPI_IO_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_ESPI_IO The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_IO */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_IO_143a                       /**< (ESPI_IO) Module ID */
#define REV_ESPI_IO 0x10                   /**< (ESPI_IO) Module revision */

/* -------- ESPI_IO_IND : (ESPI_IO Offset: 0x00) (R/W 8) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_IND_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_IND_OFFSET                  (0x00)                                        /**<  (ESPI_IO_IND) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address.  Offset */
#define ESPI_IO_IND_RESETVALUE              _U_(0x00)                                     /**<  (ESPI_IO_IND) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address.  Reset Value */

#define ESPI_IO_IND_MASK                    _U_(0x00)                                      /**< \deprecated (ESPI_IO_IND) Register MASK  (Use ESPI_IO_IND_Msk instead)  */
#define ESPI_IO_IND_Msk                     _U_(0x00)                                      /**< (ESPI_IO_IND) Register Mask  */


/* -------- ESPI_IO_DAT_REG : (ESPI_IO Offset: 0x01) (R/W 8) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_DAT_REG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_DAT_REG_OFFSET              (0x01)                                        /**<  (ESPI_IO_DAT_REG) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register.  Offset */
#define ESPI_IO_DAT_REG_RESETVALUE          _U_(0x00)                                     /**<  (ESPI_IO_DAT_REG) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register.  Reset Value */

#define ESPI_IO_DAT_REG_MASK                _U_(0x00)                                      /**< \deprecated (ESPI_IO_DAT_REG) Register MASK  (Use ESPI_IO_DAT_REG_Msk instead)  */
#define ESPI_IO_DAT_REG_Msk                 _U_(0x00)                                      /**< (ESPI_IO_DAT_REG) Register Mask  */


/* -------- ESPI_IO_PC_LC_ADDR_LSW : (ESPI_IO Offset: 0x100) (R/ 32) Peripheral Channel Last Cycle Register (DWord 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LADR:32;                   /**< bit:  0..31  This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_LC_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_LC_ADDR_LSW_OFFSET       (0x100)                                       /**<  (ESPI_IO_PC_LC_ADDR_LSW) Peripheral Channel Last Cycle Register (DWord 0)  Offset */
#define ESPI_IO_PC_LC_ADDR_LSW_RESETVALUE   _U_(0x00)                                     /**<  (ESPI_IO_PC_LC_ADDR_LSW) Peripheral Channel Last Cycle Register (DWord 0)  Reset Value */

#define ESPI_IO_PC_LC_ADDR_LSW_LADR_Pos     0                                              /**< (ESPI_IO_PC_LC_ADDR_LSW) This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction. Position */
#define ESPI_IO_PC_LC_ADDR_LSW_LADR_Msk     (_U_(0xFFFFFFFF) << ESPI_IO_PC_LC_ADDR_LSW_LADR_Pos)  /**< (ESPI_IO_PC_LC_ADDR_LSW) This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction. Mask */
#define ESPI_IO_PC_LC_ADDR_LSW_LADR(value)  (ESPI_IO_PC_LC_ADDR_LSW_LADR_Msk & ((value) << ESPI_IO_PC_LC_ADDR_LSW_LADR_Pos))
#define ESPI_IO_PC_LC_ADDR_LSW_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_PC_LC_ADDR_LSW) Register MASK  (Use ESPI_IO_PC_LC_ADDR_LSW_Msk instead)  */
#define ESPI_IO_PC_LC_ADDR_LSW_Msk          _U_(0xFFFFFFFF)                                /**< (ESPI_IO_PC_LC_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_PC_LC_ADDR_MSW : (ESPI_IO Offset: 0x104) (R/ 32) Peripheral Channel Last Cycle Register (DWord 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MADR:32;                   /**< bit:  0..31  This field records bits[63:32] of the 64 bit address of the most recent eSPI transaction. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_LC_ADDR_MSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_LC_ADDR_MSW_OFFSET       (0x104)                                       /**<  (ESPI_IO_PC_LC_ADDR_MSW) Peripheral Channel Last Cycle Register (DWord 1)  Offset */
#define ESPI_IO_PC_LC_ADDR_MSW_RESETVALUE   _U_(0x00)                                     /**<  (ESPI_IO_PC_LC_ADDR_MSW) Peripheral Channel Last Cycle Register (DWord 1)  Reset Value */

#define ESPI_IO_PC_LC_ADDR_MSW_MADR_Pos     0                                              /**< (ESPI_IO_PC_LC_ADDR_MSW) This field records bits[63:32] of the 64 bit address of the most recent eSPI transaction. Position */
#define ESPI_IO_PC_LC_ADDR_MSW_MADR_Msk     (_U_(0xFFFFFFFF) << ESPI_IO_PC_LC_ADDR_MSW_MADR_Pos)  /**< (ESPI_IO_PC_LC_ADDR_MSW) This field records bits[63:32] of the 64 bit address of the most recent eSPI transaction. Mask */
#define ESPI_IO_PC_LC_ADDR_MSW_MADR(value)  (ESPI_IO_PC_LC_ADDR_MSW_MADR_Msk & ((value) << ESPI_IO_PC_LC_ADDR_MSW_MADR_Pos))
#define ESPI_IO_PC_LC_ADDR_MSW_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_PC_LC_ADDR_MSW) Register MASK  (Use ESPI_IO_PC_LC_ADDR_MSW_Msk instead)  */
#define ESPI_IO_PC_LC_ADDR_MSW_Msk          _U_(0xFFFFFFFF)                                /**< (ESPI_IO_PC_LC_ADDR_MSW) Register Mask  */


/* -------- ESPI_IO_PC_LC_LEN_TYPE_TAG : (ESPI_IO Offset: 0x108) (R/ 32) Peripheral Channel Last Cycle Register (DWord 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t PC_LEN:12;                 /**< bit:  0..11  This field records the length of the most recent eSPI transaction. */
    uint32_t PC_CY_TYPE:8;              /**< bit: 12..19  This field records the cycle type of the most recent eSPI transaction. */
    uint32_t PC_TAG:4;                  /**< bit: 20..23  This field records the tag of the most recent eSPI transaction. */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_LC_LEN_TYPE_TAG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_LC_LEN_TYPE_TAG_OFFSET   (0x108)                                       /**<  (ESPI_IO_PC_LC_LEN_TYPE_TAG) Peripheral Channel Last Cycle Register (DWord 2)  Offset */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_RESETVALUE _U_(0x00)                                     /**<  (ESPI_IO_PC_LC_LEN_TYPE_TAG) Peripheral Channel Last Cycle Register (DWord 2)  Reset Value */

#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN_Pos 0                                              /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the length of the most recent eSPI transaction. Position */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN_Msk (_U_(0xFFF) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN_Pos)  /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the length of the most recent eSPI transaction. Mask */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN(value) (ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN_Msk & ((value) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_LEN_Pos))
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE_Pos 12                                             /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the cycle type of the most recent eSPI transaction. Position */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE_Msk (_U_(0xFF) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE_Pos)  /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the cycle type of the most recent eSPI transaction. Mask */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE(value) (ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE_Msk & ((value) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_CY_TYPE_Pos))
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG_Pos 20                                             /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the tag of the most recent eSPI transaction. Position */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG_Msk (_U_(0xF) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG_Pos)  /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) This field records the tag of the most recent eSPI transaction. Mask */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG(value) (ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG_Msk & ((value) << ESPI_IO_PC_LC_LEN_TYPE_TAG_PC_TAG_Pos))
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_MASK     _U_(0xFFFFFF)                                  /**< \deprecated (ESPI_IO_PC_LC_LEN_TYPE_TAG) Register MASK  (Use ESPI_IO_PC_LC_LEN_TYPE_TAG_Msk instead)  */
#define ESPI_IO_PC_LC_LEN_TYPE_TAG_Msk      _U_(0xFFFFFF)                                  /**< (ESPI_IO_PC_LC_LEN_TYPE_TAG) Register Mask  */


/* -------- ESPI_IO_PC_ERR_ADDR_LSW : (ESPI_IO Offset: 0x10c) (R/ 32) Peripheral Channel Error Address Register (DWord 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSDW:32;                   /**< bit:  0..31  This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction that incurred an error. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_ERR_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_ERR_ADDR_LSW_OFFSET      (0x10C)                                       /**<  (ESPI_IO_PC_ERR_ADDR_LSW) Peripheral Channel Error Address Register (DWord 0)  Offset */
#define ESPI_IO_PC_ERR_ADDR_LSW_RESETVALUE  _U_(0x00)                                     /**<  (ESPI_IO_PC_ERR_ADDR_LSW) Peripheral Channel Error Address Register (DWord 0)  Reset Value */

#define ESPI_IO_PC_ERR_ADDR_LSW_LSDW_Pos    0                                              /**< (ESPI_IO_PC_ERR_ADDR_LSW) This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction that incurred an error. Position */
#define ESPI_IO_PC_ERR_ADDR_LSW_LSDW_Msk    (_U_(0xFFFFFFFF) << ESPI_IO_PC_ERR_ADDR_LSW_LSDW_Pos)  /**< (ESPI_IO_PC_ERR_ADDR_LSW) This field records bits[31:0] of the 64 bit address of the most recent eSPI transaction that incurred an error. Mask */
#define ESPI_IO_PC_ERR_ADDR_LSW_LSDW(value) (ESPI_IO_PC_ERR_ADDR_LSW_LSDW_Msk & ((value) << ESPI_IO_PC_ERR_ADDR_LSW_LSDW_Pos))
#define ESPI_IO_PC_ERR_ADDR_LSW_MASK        _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_PC_ERR_ADDR_LSW) Register MASK  (Use ESPI_IO_PC_ERR_ADDR_LSW_Msk instead)  */
#define ESPI_IO_PC_ERR_ADDR_LSW_Msk         _U_(0xFFFFFFFF)                                /**< (ESPI_IO_PC_ERR_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_PC_ERR_ADDR_MSW : (ESPI_IO Offset: 0x110) (R/ 32) Peripheral Channel Error Address Register (DWord 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSDW:32;                   /**< bit:  0..31  This field records bits[63:32] of the 64 bit  address of the most recent eSPI transaction that incurred an error. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_ERR_ADDR_MSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_ERR_ADDR_MSW_OFFSET      (0x110)                                       /**<  (ESPI_IO_PC_ERR_ADDR_MSW) Peripheral Channel Error Address Register (DWord 1)  Offset */
#define ESPI_IO_PC_ERR_ADDR_MSW_RESETVALUE  _U_(0x00)                                     /**<  (ESPI_IO_PC_ERR_ADDR_MSW) Peripheral Channel Error Address Register (DWord 1)  Reset Value */

#define ESPI_IO_PC_ERR_ADDR_MSW_MSDW_Pos    0                                              /**< (ESPI_IO_PC_ERR_ADDR_MSW) This field records bits[63:32] of the 64 bit  address of the most recent eSPI transaction that incurred an error. Position */
#define ESPI_IO_PC_ERR_ADDR_MSW_MSDW_Msk    (_U_(0xFFFFFFFF) << ESPI_IO_PC_ERR_ADDR_MSW_MSDW_Pos)  /**< (ESPI_IO_PC_ERR_ADDR_MSW) This field records bits[63:32] of the 64 bit  address of the most recent eSPI transaction that incurred an error. Mask */
#define ESPI_IO_PC_ERR_ADDR_MSW_MSDW(value) (ESPI_IO_PC_ERR_ADDR_MSW_MSDW_Msk & ((value) << ESPI_IO_PC_ERR_ADDR_MSW_MSDW_Pos))
#define ESPI_IO_PC_ERR_ADDR_MSW_MASK        _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_PC_ERR_ADDR_MSW) Register MASK  (Use ESPI_IO_PC_ERR_ADDR_MSW_Msk instead)  */
#define ESPI_IO_PC_ERR_ADDR_MSW_Msk         _U_(0xFFFFFFFF)                                /**< (ESPI_IO_PC_ERR_ADDR_MSW) Register Mask  */


/* -------- ESPI_IO_PC_STATUS : (ESPI_IO Offset: 0x114) (R/W 32) Peripheral Channel Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VIR_RD:1;                  /**< bit:      0  This bit is set whenever a eSPI read transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) */
    uint32_t VIR_WR:1;                  /**< bit:      1  This bit is set whenever a eSPI write transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) */
    uint32_t VIR_TYP:1;                 /**< bit:      2  This bit returns the type of Virtualized eSPI transaction that is      1=Peripheral Channel Memory Address access      0=Peripheral Channel I/O Address access. */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t VIR_BAR_LDN:6;             /**< bit:  8..13  This field returns the Logical Device Number of the device targeted by the most recent virtual transaction. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t PC_BUS_ERROR:1;            /**< bit:     16  This bit is set to '1' whenever an eSPI access causes an internal bus error. Once set, it remains set until cleared by being written      with a 1. (R/WC) */
    uint32_t BAR_CONFL:1;               /**< bit:     17  This bit is set to '1' whenever a BAR conflict occurs on an eSPI address. A BAR conflict occurs when more than one BAR matches      the address of an eSPI transaction. Once set, it remains set until cleared by being written with a 1. (R/WC) */
    uint32_t :6;                        /**< bit: 18..23  Reserved */
    uint32_t CHN_EN_STS:1;              /**< bit:     24  This bit reflects the Host writable configuration field. */
    uint32_t EN_CHNG:1;                 /**< bit:     25  This bit is set to '1' whenever the field PC_CHANNEL_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1. (R/WC) */
    uint32_t :1;                        /**< bit:     26  Reserved */
    uint32_t M_EN_STS:1;                /**< bit:     27  This bit is 1 if three bits in the Peripheral Channel Capabilities and Configurations register, Peripheral Channel Mastering Enable,      Peripheral Channel Ready and Peripheral Channel Enable, are all 1, and 0 otherwise. */
    uint32_t M_EN_CHNG:1;               /**< bit:     28  This bit is set to '1' whenever the field PC_MASTERING_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1 (R/WC) */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_STATUS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_STATUS_OFFSET            (0x114)                                       /**<  (ESPI_IO_PC_STATUS) Peripheral Channel Status Register  Offset */
#define ESPI_IO_PC_STATUS_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_PC_STATUS) Peripheral Channel Status Register  Reset Value */

#define ESPI_IO_PC_STATUS_VIR_RD_Pos        0                                              /**< (ESPI_IO_PC_STATUS) This bit is set whenever a eSPI read transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) Position */
#define ESPI_IO_PC_STATUS_VIR_RD_Msk        (_U_(0x1) << ESPI_IO_PC_STATUS_VIR_RD_Pos)     /**< (ESPI_IO_PC_STATUS) This bit is set whenever a eSPI read transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) Mask */
#define ESPI_IO_PC_STATUS_VIR_RD            ESPI_IO_PC_STATUS_VIR_RD_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_VIR_RD_Msk instead */
#define ESPI_IO_PC_STATUS_VIR_WR_Pos        1                                              /**< (ESPI_IO_PC_STATUS) This bit is set whenever a eSPI write transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) Position */
#define ESPI_IO_PC_STATUS_VIR_WR_Msk        (_U_(0x1) << ESPI_IO_PC_STATUS_VIR_WR_Pos)     /**< (ESPI_IO_PC_STATUS) This bit is set whenever a eSPI write transaction targeting a Logical Device with an I/O BAR or a Memory BAR in which the VIRTUALIZED bit      is set. (R/WC) Mask */
#define ESPI_IO_PC_STATUS_VIR_WR            ESPI_IO_PC_STATUS_VIR_WR_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_VIR_WR_Msk instead */
#define ESPI_IO_PC_STATUS_VIR_TYP_Pos       2                                              /**< (ESPI_IO_PC_STATUS) This bit returns the type of Virtualized eSPI transaction that is      1=Peripheral Channel Memory Address access      0=Peripheral Channel I/O Address access. Position */
#define ESPI_IO_PC_STATUS_VIR_TYP_Msk       (_U_(0x1) << ESPI_IO_PC_STATUS_VIR_TYP_Pos)    /**< (ESPI_IO_PC_STATUS) This bit returns the type of Virtualized eSPI transaction that is      1=Peripheral Channel Memory Address access      0=Peripheral Channel I/O Address access. Mask */
#define ESPI_IO_PC_STATUS_VIR_TYP           ESPI_IO_PC_STATUS_VIR_TYP_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_VIR_TYP_Msk instead */
#define ESPI_IO_PC_STATUS_VIR_BAR_LDN_Pos   8                                              /**< (ESPI_IO_PC_STATUS) This field returns the Logical Device Number of the device targeted by the most recent virtual transaction. Position */
#define ESPI_IO_PC_STATUS_VIR_BAR_LDN_Msk   (_U_(0x3F) << ESPI_IO_PC_STATUS_VIR_BAR_LDN_Pos)  /**< (ESPI_IO_PC_STATUS) This field returns the Logical Device Number of the device targeted by the most recent virtual transaction. Mask */
#define ESPI_IO_PC_STATUS_VIR_BAR_LDN(value) (ESPI_IO_PC_STATUS_VIR_BAR_LDN_Msk & ((value) << ESPI_IO_PC_STATUS_VIR_BAR_LDN_Pos))
#define ESPI_IO_PC_STATUS_PC_BUS_ERROR_Pos  16                                             /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever an eSPI access causes an internal bus error. Once set, it remains set until cleared by being written      with a 1. (R/WC) Position */
#define ESPI_IO_PC_STATUS_PC_BUS_ERROR_Msk  (_U_(0x1) << ESPI_IO_PC_STATUS_PC_BUS_ERROR_Pos)  /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever an eSPI access causes an internal bus error. Once set, it remains set until cleared by being written      with a 1. (R/WC) Mask */
#define ESPI_IO_PC_STATUS_PC_BUS_ERROR      ESPI_IO_PC_STATUS_PC_BUS_ERROR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_PC_BUS_ERROR_Msk instead */
#define ESPI_IO_PC_STATUS_BAR_CONFL_Pos     17                                             /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever a BAR conflict occurs on an eSPI address. A BAR conflict occurs when more than one BAR matches      the address of an eSPI transaction. Once set, it remains set until cleared by being written with a 1. (R/WC) Position */
#define ESPI_IO_PC_STATUS_BAR_CONFL_Msk     (_U_(0x1) << ESPI_IO_PC_STATUS_BAR_CONFL_Pos)  /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever a BAR conflict occurs on an eSPI address. A BAR conflict occurs when more than one BAR matches      the address of an eSPI transaction. Once set, it remains set until cleared by being written with a 1. (R/WC) Mask */
#define ESPI_IO_PC_STATUS_BAR_CONFL         ESPI_IO_PC_STATUS_BAR_CONFL_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_BAR_CONFL_Msk instead */
#define ESPI_IO_PC_STATUS_CHN_EN_STS_Pos    24                                             /**< (ESPI_IO_PC_STATUS) This bit reflects the Host writable configuration field. Position */
#define ESPI_IO_PC_STATUS_CHN_EN_STS_Msk    (_U_(0x1) << ESPI_IO_PC_STATUS_CHN_EN_STS_Pos)  /**< (ESPI_IO_PC_STATUS) This bit reflects the Host writable configuration field. Mask */
#define ESPI_IO_PC_STATUS_CHN_EN_STS        ESPI_IO_PC_STATUS_CHN_EN_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_CHN_EN_STS_Msk instead */
#define ESPI_IO_PC_STATUS_EN_CHNG_Pos       25                                             /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever the field PC_CHANNEL_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1. (R/WC) Position */
#define ESPI_IO_PC_STATUS_EN_CHNG_Msk       (_U_(0x1) << ESPI_IO_PC_STATUS_EN_CHNG_Pos)    /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever the field PC_CHANNEL_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1. (R/WC) Mask */
#define ESPI_IO_PC_STATUS_EN_CHNG           ESPI_IO_PC_STATUS_EN_CHNG_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_EN_CHNG_Msk instead */
#define ESPI_IO_PC_STATUS_M_EN_STS_Pos      27                                             /**< (ESPI_IO_PC_STATUS) This bit is 1 if three bits in the Peripheral Channel Capabilities and Configurations register, Peripheral Channel Mastering Enable,      Peripheral Channel Ready and Peripheral Channel Enable, are all 1, and 0 otherwise. Position */
#define ESPI_IO_PC_STATUS_M_EN_STS_Msk      (_U_(0x1) << ESPI_IO_PC_STATUS_M_EN_STS_Pos)   /**< (ESPI_IO_PC_STATUS) This bit is 1 if three bits in the Peripheral Channel Capabilities and Configurations register, Peripheral Channel Mastering Enable,      Peripheral Channel Ready and Peripheral Channel Enable, are all 1, and 0 otherwise. Mask */
#define ESPI_IO_PC_STATUS_M_EN_STS          ESPI_IO_PC_STATUS_M_EN_STS_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_M_EN_STS_Msk instead */
#define ESPI_IO_PC_STATUS_M_EN_CHNG_Pos     28                                             /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever the field PC_MASTERING_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1 (R/WC) Position */
#define ESPI_IO_PC_STATUS_M_EN_CHNG_Msk     (_U_(0x1) << ESPI_IO_PC_STATUS_M_EN_CHNG_Pos)  /**< (ESPI_IO_PC_STATUS) This bit is set to '1' whenever the field PC_MASTERING_ENABLE_STATUS in this register changes. Once set, it remains set until cleared by being written with a 1 (R/WC) Mask */
#define ESPI_IO_PC_STATUS_M_EN_CHNG         ESPI_IO_PC_STATUS_M_EN_CHNG_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_STATUS_M_EN_CHNG_Msk instead */
#define ESPI_IO_PC_STATUS_MASK              _U_(0x1B033F07)                                /**< \deprecated (ESPI_IO_PC_STATUS) Register MASK  (Use ESPI_IO_PC_STATUS_Msk instead)  */
#define ESPI_IO_PC_STATUS_Msk               _U_(0x1B033F07)                                /**< (ESPI_IO_PC_STATUS) Register Mask  */


/* -------- ESPI_IO_PC_IEN : (ESPI_IO Offset: 0x118) (R/W 32) Peripheral Channel Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VIR_RD_EN:1;               /**< bit:      0  When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_READ in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t VIR_WR_EN:1;               /**< bit:      1  When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_WRITE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :14;                       /**< bit:  2..15  Reserved */
    uint32_t BUS_ERR_EN:1;              /**< bit:     16  When this bit is '1' an interrupt is generated when the bit PC_BUS_ERROR in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t BAR_CONFL_EN:1;            /**< bit:     17  When this bit is '1' an interrupt is generated when the bit BAR_CONFLICT in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :7;                        /**< bit: 18..24  Reserved */
    uint32_t EN_CHNG_EN:1;              /**< bit:     25  When this bit is '1' an interrupt is generated when the bit PC_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :2;                        /**< bit: 26..27  Reserved */
    uint32_t M_EN_CHNG_EN:1;            /**< bit:     28  When this bit is '1' an interrupt is generated when the bit PC_MASTERING_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PC_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_IEN_OFFSET               (0x118)                                       /**<  (ESPI_IO_PC_IEN) Peripheral Channel Interrupt Enable Register  Offset */
#define ESPI_IO_PC_IEN_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_IO_PC_IEN) Peripheral Channel Interrupt Enable Register  Reset Value */

#define ESPI_IO_PC_IEN_VIR_RD_EN_Pos        0                                              /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_READ in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_VIR_RD_EN_Msk        (_U_(0x1) << ESPI_IO_PC_IEN_VIR_RD_EN_Pos)     /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_READ in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_VIR_RD_EN            ESPI_IO_PC_IEN_VIR_RD_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_VIR_RD_EN_Msk instead */
#define ESPI_IO_PC_IEN_VIR_WR_EN_Pos        1                                              /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_WRITE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_VIR_WR_EN_Msk        (_U_(0x1) << ESPI_IO_PC_IEN_VIR_WR_EN_Pos)     /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_VIRTUAL_WRITE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_VIR_WR_EN            ESPI_IO_PC_IEN_VIR_WR_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_VIR_WR_EN_Msk instead */
#define ESPI_IO_PC_IEN_BUS_ERR_EN_Pos       16                                             /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_BUS_ERROR in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_BUS_ERR_EN_Msk       (_U_(0x1) << ESPI_IO_PC_IEN_BUS_ERR_EN_Pos)    /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_BUS_ERROR in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_BUS_ERR_EN           ESPI_IO_PC_IEN_BUS_ERR_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_BUS_ERR_EN_Msk instead */
#define ESPI_IO_PC_IEN_BAR_CONFL_EN_Pos     17                                             /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit BAR_CONFLICT in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_BAR_CONFL_EN_Msk     (_U_(0x1) << ESPI_IO_PC_IEN_BAR_CONFL_EN_Pos)  /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit BAR_CONFLICT in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_BAR_CONFL_EN         ESPI_IO_PC_IEN_BAR_CONFL_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_BAR_CONFL_EN_Msk instead */
#define ESPI_IO_PC_IEN_EN_CHNG_EN_Pos       25                                             /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_EN_CHNG_EN_Msk       (_U_(0x1) << ESPI_IO_PC_IEN_EN_CHNG_EN_Pos)    /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_EN_CHNG_EN           ESPI_IO_PC_IEN_EN_CHNG_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_EN_CHNG_EN_Msk instead */
#define ESPI_IO_PC_IEN_M_EN_CHNG_EN_Pos     28                                             /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_MASTERING_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_PC_IEN_M_EN_CHNG_EN_Msk     (_U_(0x1) << ESPI_IO_PC_IEN_M_EN_CHNG_EN_Pos)  /**< (ESPI_IO_PC_IEN) When this bit is '1' an interrupt is generated when the bit PC_MASTERING_ENABLE_CHANGE in the Peripheral Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_PC_IEN_M_EN_CHNG_EN         ESPI_IO_PC_IEN_M_EN_CHNG_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_IEN_M_EN_CHNG_EN_Msk instead */
#define ESPI_IO_PC_IEN_MASK                 _U_(0x12030003)                                /**< \deprecated (ESPI_IO_PC_IEN) Register MASK  (Use ESPI_IO_PC_IEN_Msk instead)  */
#define ESPI_IO_PC_IEN_Msk                  _U_(0x12030003)                                /**< (ESPI_IO_PC_IEN) Register Mask  */


/* -------- ESPI_IO_IOBAR_INH_LSW : (ESPI_IO Offset: 0x120) (R/W 32) BAR Inhibit Register (DWord 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSDW:32;                   /**< bit:  0..31  When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_IOBAR_INH_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_IOBAR_INH_LSW_OFFSET        (0x120)                                       /**<  (ESPI_IO_IOBAR_INH_LSW) BAR Inhibit Register (DWord 0)  Offset */
#define ESPI_IO_IOBAR_INH_LSW_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_IOBAR_INH_LSW) BAR Inhibit Register (DWord 0)  Reset Value */

#define ESPI_IO_IOBAR_INH_LSW_LSDW_Pos      0                                              /**< (ESPI_IO_IOBAR_INH_LSW) When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. Position */
#define ESPI_IO_IOBAR_INH_LSW_LSDW_Msk      (_U_(0xFFFFFFFF) << ESPI_IO_IOBAR_INH_LSW_LSDW_Pos)  /**< (ESPI_IO_IOBAR_INH_LSW) When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. Mask */
#define ESPI_IO_IOBAR_INH_LSW_LSDW(value)   (ESPI_IO_IOBAR_INH_LSW_LSDW_Msk & ((value) << ESPI_IO_IOBAR_INH_LSW_LSDW_Pos))
#define ESPI_IO_IOBAR_INH_LSW_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_IOBAR_INH_LSW) Register MASK  (Use ESPI_IO_IOBAR_INH_LSW_Msk instead)  */
#define ESPI_IO_IOBAR_INH_LSW_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_IO_IOBAR_INH_LSW) Register Mask  */


/* -------- ESPI_IO_IOBAR_INH_MSW : (ESPI_IO Offset: 0x124) (R/W 32) BAR Inhibit Register (DWord 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSDW:32;                   /**< bit:  0..31  When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_IOBAR_INH_MSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_IOBAR_INH_MSW_OFFSET        (0x124)                                       /**<  (ESPI_IO_IOBAR_INH_MSW) BAR Inhibit Register (DWord 1)  Offset */
#define ESPI_IO_IOBAR_INH_MSW_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_IOBAR_INH_MSW) BAR Inhibit Register (DWord 1)  Reset Value */

#define ESPI_IO_IOBAR_INH_MSW_MSDW_Pos      0                                              /**< (ESPI_IO_IOBAR_INH_MSW) When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. Position */
#define ESPI_IO_IOBAR_INH_MSW_MSDW_Msk      (_U_(0xFFFFFFFF) << ESPI_IO_IOBAR_INH_MSW_MSDW_Pos)  /**< (ESPI_IO_IOBAR_INH_MSW) When bit Di of BAR_Inhibit is 1, the BAR for Logical Device i is disabled and its addresses will not be claimed on the eSPI      bus, independent of the value of the Valid bit in the BAR. The BAR Inhibit function applies to both I/O transactions and Memory transactions. Mask */
#define ESPI_IO_IOBAR_INH_MSW_MSDW(value)   (ESPI_IO_IOBAR_INH_MSW_MSDW_Msk & ((value) << ESPI_IO_IOBAR_INH_MSW_MSDW_Pos))
#define ESPI_IO_IOBAR_INH_MSW_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_IOBAR_INH_MSW) Register MASK  (Use ESPI_IO_IOBAR_INH_MSW_Msk instead)  */
#define ESPI_IO_IOBAR_INH_MSW_Msk           _U_(0xFFFFFFFF)                                /**< (ESPI_IO_IOBAR_INH_MSW) Register Mask  */


/* -------- ESPI_IO_IOBAR_INIT : (ESPI_IO Offset: 0x128) (R/W 32) eSPI BAR Init Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INIT:16;                   /**< bit:  0..15  This field is loaded into the Base Address Register register for Logical Device Ch (eSPI, I/O Configuration Port) on RESET_SIO. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_IOBAR_INIT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_IOBAR_INIT_OFFSET           (0x128)                                       /**<  (ESPI_IO_IOBAR_INIT) eSPI BAR Init Register  Offset */
#define ESPI_IO_IOBAR_INIT_RESETVALUE       _U_(0x2E)                                     /**<  (ESPI_IO_IOBAR_INIT) eSPI BAR Init Register  Reset Value */

#define ESPI_IO_IOBAR_INIT_INIT_Pos         0                                              /**< (ESPI_IO_IOBAR_INIT) This field is loaded into the Base Address Register register for Logical Device Ch (eSPI, I/O Configuration Port) on RESET_SIO. Position */
#define ESPI_IO_IOBAR_INIT_INIT_Msk         (_U_(0xFFFF) << ESPI_IO_IOBAR_INIT_INIT_Pos)   /**< (ESPI_IO_IOBAR_INIT) This field is loaded into the Base Address Register register for Logical Device Ch (eSPI, I/O Configuration Port) on RESET_SIO. Mask */
#define ESPI_IO_IOBAR_INIT_INIT(value)      (ESPI_IO_IOBAR_INIT_INIT_Msk & ((value) << ESPI_IO_IOBAR_INIT_INIT_Pos))
#define ESPI_IO_IOBAR_INIT_MASK             _U_(0xFFFF)                                    /**< \deprecated (ESPI_IO_IOBAR_INIT) Register MASK  (Use ESPI_IO_IOBAR_INIT_Msk instead)  */
#define ESPI_IO_IOBAR_INIT_Msk              _U_(0xFFFF)                                    /**< (ESPI_IO_IOBAR_INIT) Register Mask  */


/* -------- ESPI_IO_EC_CTRL_IRQ : (ESPI_IO Offset: 0x12c) (R/W 32) EC IRQ Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IRQ:1;                     /**< bit:      0  This bit can be used as a firmware-controlled interrupt source for the EC. When the EC entry in the IRQ Assignment Table is set to a      valid IRQ number, changes in this bit will be transmitted to the Host over a Virtual Wire IRQ channel. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EC_CTRL_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EC_CTRL_IRQ_OFFSET          (0x12C)                                       /**<  (ESPI_IO_EC_CTRL_IRQ) EC IRQ Register  Offset */
#define ESPI_IO_EC_CTRL_IRQ_RESETVALUE      _U_(0x00)                                     /**<  (ESPI_IO_EC_CTRL_IRQ) EC IRQ Register  Reset Value */

#define ESPI_IO_EC_CTRL_IRQ_IRQ_Pos         0                                              /**< (ESPI_IO_EC_CTRL_IRQ) This bit can be used as a firmware-controlled interrupt source for the EC. When the EC entry in the IRQ Assignment Table is set to a      valid IRQ number, changes in this bit will be transmitted to the Host over a Virtual Wire IRQ channel. Position */
#define ESPI_IO_EC_CTRL_IRQ_IRQ_Msk         (_U_(0x1) << ESPI_IO_EC_CTRL_IRQ_IRQ_Pos)      /**< (ESPI_IO_EC_CTRL_IRQ) This bit can be used as a firmware-controlled interrupt source for the EC. When the EC entry in the IRQ Assignment Table is set to a      valid IRQ number, changes in this bit will be transmitted to the Host over a Virtual Wire IRQ channel. Mask */
#define ESPI_IO_EC_CTRL_IRQ_IRQ             ESPI_IO_EC_CTRL_IRQ_IRQ_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EC_CTRL_IRQ_IRQ_Msk instead */
#define ESPI_IO_EC_CTRL_IRQ_MASK            _U_(0x01)                                      /**< \deprecated (ESPI_IO_EC_CTRL_IRQ) Register MASK  (Use ESPI_IO_EC_CTRL_IRQ_Msk instead)  */
#define ESPI_IO_EC_CTRL_IRQ_Msk             _U_(0x01)                                      /**< (ESPI_IO_EC_CTRL_IRQ) Register Mask  */


/* -------- ESPI_IO_BASE_ADDR : (ESPI_IO Offset: 0x134) (R/W 32) eSPI I/O Base Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_BASE_ADDR_OFFSET            (0x134)                                       /**<  (ESPI_IO_BASE_ADDR) eSPI I/O Base Address Register  Offset */
#define ESPI_IO_BASE_ADDR_RESETVALUE        _U_(0xD01)                                    /**<  (ESPI_IO_BASE_ADDR) eSPI I/O Base Address Register  Reset Value */

#define ESPI_IO_BASE_ADDR_MASK_Pos          0                                              /**< (ESPI_IO_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_BASE_ADDR_MASK_Msk          (_U_(0xFF) << ESPI_IO_BASE_ADDR_MASK_Pos)      /**< (ESPI_IO_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_BASE_ADDR_MASK(value)       (ESPI_IO_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_BASE_ADDR_MASK_Pos))
#define ESPI_IO_BASE_ADDR_LDN_Pos           8                                              /**< (ESPI_IO_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_BASE_ADDR_LDN_Msk           (_U_(0x3F) << ESPI_IO_BASE_ADDR_LDN_Pos)       /**< (ESPI_IO_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_BASE_ADDR_LDN(value)        (ESPI_IO_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_BASE_ADDR_LDN_Pos))
#define ESPI_IO_BASE_ADDR_VIR_Pos           16                                             /**< (ESPI_IO_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_BASE_ADDR_VIR_Msk           (_U_(0x1) << ESPI_IO_BASE_ADDR_VIR_Pos)        /**< (ESPI_IO_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_BASE_ADDR_VIR               ESPI_IO_BASE_ADDR_VIR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_BASE_ADDR_Msk               _U_(0x13FFF)                                   /**< (ESPI_IO_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ESPI_MEM_BASE_ADDR : (ESPI_IO Offset: 0x138) (R/W 32) eSPI Memory Base Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ESPI_MEM_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ESPI_MEM_BASE_ADDR_OFFSET   (0x138)                                       /**<  (ESPI_IO_ESPI_MEM_BASE_ADDR) eSPI Memory Base Address Register  Offset */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_RESETVALUE _U_(0xE00)                                    /**<  (ESPI_IO_ESPI_MEM_BASE_ADDR) eSPI Memory Base Address Register  Reset Value */

#define ESPI_IO_ESPI_MEM_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ESPI_MEM_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_MASK(value) (ESPI_IO_ESPI_MEM_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ESPI_MEM_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ESPI_MEM_BASE_ADDR_LDN_Pos  8                                              /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_LDN_Msk  (_U_(0x3F) << ESPI_IO_ESPI_MEM_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_LDN(value) (ESPI_IO_ESPI_MEM_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ESPI_MEM_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ESPI_MEM_BASE_ADDR_VIR_Pos  16                                             /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_VIR_Msk  (_U_(0x1) << ESPI_IO_ESPI_MEM_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_VIR      ESPI_IO_ESPI_MEM_BASE_ADDR_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_MEM_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ESPI_MEM_BASE_ADDR_Msk      _U_(0x13FFF)                                   /**< (ESPI_IO_ESPI_MEM_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_MBX_BASE_ADDR : (ESPI_IO Offset: 0x13c) (R/W 32) Mailbox BAR  Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_MBX_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_MBX_BASE_ADDR_OFFSET        (0x13C)                                       /**<  (ESPI_IO_MBX_BASE_ADDR) Mailbox BAR  Register  Offset */
#define ESPI_IO_MBX_BASE_ADDR_RESETVALUE    _U_(0x01)                                     /**<  (ESPI_IO_MBX_BASE_ADDR) Mailbox BAR  Register  Reset Value */

#define ESPI_IO_MBX_BASE_ADDR_MASK_Pos      0                                              /**< (ESPI_IO_MBX_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_MBX_BASE_ADDR_MASK_Msk      (_U_(0xFF) << ESPI_IO_MBX_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_MBX_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_MBX_BASE_ADDR_MASK(value)   (ESPI_IO_MBX_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_MBX_BASE_ADDR_MASK_Pos))
#define ESPI_IO_MBX_BASE_ADDR_LDN_Pos       8                                              /**< (ESPI_IO_MBX_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_MBX_BASE_ADDR_LDN_Msk       (_U_(0x3F) << ESPI_IO_MBX_BASE_ADDR_LDN_Pos)   /**< (ESPI_IO_MBX_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_MBX_BASE_ADDR_LDN(value)    (ESPI_IO_MBX_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_MBX_BASE_ADDR_LDN_Pos))
#define ESPI_IO_MBX_BASE_ADDR_VIR_Pos       16                                             /**< (ESPI_IO_MBX_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_MBX_BASE_ADDR_VIR_Msk       (_U_(0x1) << ESPI_IO_MBX_BASE_ADDR_VIR_Pos)    /**< (ESPI_IO_MBX_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_MBX_BASE_ADDR_VIR           ESPI_IO_MBX_BASE_ADDR_VIR_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_MBX_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_MBX_BASE_ADDR_Msk           _U_(0x13FFF)                                   /**< (ESPI_IO_MBX_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_EM8042_BASE_ADDR : (ESPI_IO Offset: 0x140) (R/W 32) 8042 Emulated Keyboard Controller BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EM8042_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EM8042_BASE_ADDR_OFFSET     (0x140)                                       /**<  (ESPI_IO_EM8042_BASE_ADDR) 8042 Emulated Keyboard Controller BAR Register  Offset */
#define ESPI_IO_EM8042_BASE_ADDR_RESETVALUE _U_(0x104)                                    /**<  (ESPI_IO_EM8042_BASE_ADDR) 8042 Emulated Keyboard Controller BAR Register  Reset Value */

#define ESPI_IO_EM8042_BASE_ADDR_MASK_Pos   0                                              /**< (ESPI_IO_EM8042_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_EM8042_BASE_ADDR_MASK_Msk   (_U_(0xFF) << ESPI_IO_EM8042_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_EM8042_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_EM8042_BASE_ADDR_MASK(value) (ESPI_IO_EM8042_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_EM8042_BASE_ADDR_MASK_Pos))
#define ESPI_IO_EM8042_BASE_ADDR_LDN_Pos    8                                              /**< (ESPI_IO_EM8042_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_EM8042_BASE_ADDR_LDN_Msk    (_U_(0x3F) << ESPI_IO_EM8042_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_EM8042_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_EM8042_BASE_ADDR_LDN(value) (ESPI_IO_EM8042_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_EM8042_BASE_ADDR_LDN_Pos))
#define ESPI_IO_EM8042_BASE_ADDR_VIR_Pos    16                                             /**< (ESPI_IO_EM8042_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_EM8042_BASE_ADDR_VIR_Msk    (_U_(0x1) << ESPI_IO_EM8042_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_EM8042_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_EM8042_BASE_ADDR_VIR        ESPI_IO_EM8042_BASE_ADDR_VIR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EM8042_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_EM8042_BASE_ADDR_Msk        _U_(0x13FFF)                                   /**< (ESPI_IO_EM8042_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC_0_BASE_ADDR : (ESPI_IO Offset: 0x144) (R/W 32) ACPI EC Channel 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC_0_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC_0_BASE_ADDR_OFFSET  (0x144)                                       /**<  (ESPI_IO_ACPI_EC_0_BASE_ADDR) ACPI EC Channel 0 Register  Offset */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_RESETVALUE _U_(0x204)                                    /**<  (ESPI_IO_ACPI_EC_0_BASE_ADDR) ACPI EC Channel 0 Register  Reset Value */

#define ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_EC_0_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN_Pos 8                                              /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN_Msk (_U_(0x3F) << ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_EC_0_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR_Pos 16                                             /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR_Msk (_U_(0x1) << ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR     ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC_0_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_EC_0_BASE_ADDR_Msk     _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_EC_0_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC_1_BASE_ADDR : (ESPI_IO Offset: 0x148) (R/W 32) ACPI EC Channel 1 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC_1_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC_1_BASE_ADDR_OFFSET  (0x148)                                       /**<  (ESPI_IO_ACPI_EC_1_BASE_ADDR) ACPI EC Channel 1 BAR Register  Offset */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_RESETVALUE _U_(0x307)                                    /**<  (ESPI_IO_ACPI_EC_1_BASE_ADDR) ACPI EC Channel 1 BAR Register  Reset Value */

#define ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_EC_1_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN_Pos 8                                              /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN_Msk (_U_(0x3F) << ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_EC_1_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR_Pos 16                                             /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR_Msk (_U_(0x1) << ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR     ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC_1_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_EC_1_BASE_ADDR_Msk     _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_EC_1_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC_2_BASE_ADDR : (ESPI_IO Offset: 0x14c) (R/W 32) ACPI EC Channel 2 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC_2_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC_2_BASE_ADDR_OFFSET  (0x14C)                                       /**<  (ESPI_IO_ACPI_EC_2_BASE_ADDR) ACPI EC Channel 2 BAR Register  Offset */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_RESETVALUE _U_(0x407)                                    /**<  (ESPI_IO_ACPI_EC_2_BASE_ADDR) ACPI EC Channel 2 BAR Register  Reset Value */

#define ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_EC_2_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN_Pos 8                                              /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN_Msk (_U_(0x3F) << ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_EC_2_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR_Pos 16                                             /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR_Msk (_U_(0x1) << ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR     ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC_2_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_EC_2_BASE_ADDR_Msk     _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_EC_2_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC_3_BASE_ADDR : (ESPI_IO Offset: 0x150) (R/W 32) ACPI EC Channel 3 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC_3_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC_3_BASE_ADDR_OFFSET  (0x150)                                       /**<  (ESPI_IO_ACPI_EC_3_BASE_ADDR) ACPI EC Channel 3 BAR Register  Offset */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_RESETVALUE _U_(0x507)                                    /**<  (ESPI_IO_ACPI_EC_3_BASE_ADDR) ACPI EC Channel 3 BAR Register  Reset Value */

#define ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_EC_3_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN_Pos 8                                              /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN_Msk (_U_(0x3F) << ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_EC_3_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR_Pos 16                                             /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR_Msk (_U_(0x1) << ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR     ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC_3_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_EC_3_BASE_ADDR_Msk     _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_EC_3_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC_4_BASE_ADDR : (ESPI_IO Offset: 0x154) (R/W 32) ACPI EC Channel 4 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC_4_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC_4_BASE_ADDR_OFFSET  (0x154)                                       /**<  (ESPI_IO_ACPI_EC_4_BASE_ADDR) ACPI EC Channel 4 BAR Register  Offset */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_RESETVALUE _U_(0x607)                                    /**<  (ESPI_IO_ACPI_EC_4_BASE_ADDR) ACPI EC Channel 4 BAR Register  Reset Value */

#define ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_EC_4_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN_Pos 8                                              /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN_Msk (_U_(0x3F) << ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_EC_4_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR_Pos 16                                             /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR_Msk (_U_(0x1) << ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR     ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC_4_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_EC_4_BASE_ADDR_Msk     _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_EC_4_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_PM1_BASE_ADDR : (ESPI_IO Offset: 0x158) (R/W 32) ACPI PM1 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_PM1_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_PM1_BASE_ADDR_OFFSET   (0x158)                                       /**<  (ESPI_IO_ACPI_PM1_BASE_ADDR) ACPI PM1 BAR Register  Offset */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_RESETVALUE _U_(0x707)                                    /**<  (ESPI_IO_ACPI_PM1_BASE_ADDR) ACPI PM1 BAR Register  Reset Value */

#define ESPI_IO_ACPI_PM1_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_ACPI_PM1_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_MASK(value) (ESPI_IO_ACPI_PM1_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_ACPI_PM1_BASE_ADDR_MASK_Pos))
#define ESPI_IO_ACPI_PM1_BASE_ADDR_LDN_Pos  8                                              /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_LDN_Msk  (_U_(0x3F) << ESPI_IO_ACPI_PM1_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_LDN(value) (ESPI_IO_ACPI_PM1_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_ACPI_PM1_BASE_ADDR_LDN_Pos))
#define ESPI_IO_ACPI_PM1_BASE_ADDR_VIR_Pos  16                                             /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_VIR_Msk  (_U_(0x1) << ESPI_IO_ACPI_PM1_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_VIR      ESPI_IO_ACPI_PM1_BASE_ADDR_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_PM1_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_ACPI_PM1_BASE_ADDR_Msk      _U_(0x13FFF)                                   /**< (ESPI_IO_ACPI_PM1_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_FAST_KDB_BASE_ADDR : (ESPI_IO Offset: 0x15c) (R/W 32) Legacy (Fast Keyboard) BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FAST_KDB_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FAST_KDB_BASE_ADDR_OFFSET   (0x15C)                                       /**<  (ESPI_IO_FAST_KDB_BASE_ADDR) Legacy (Fast Keyboard) BAR Register  Offset */
#define ESPI_IO_FAST_KDB_BASE_ADDR_RESETVALUE _U_(0x800)                                    /**<  (ESPI_IO_FAST_KDB_BASE_ADDR) Legacy (Fast Keyboard) BAR Register  Reset Value */

#define ESPI_IO_FAST_KDB_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_FAST_KDB_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_FAST_KDB_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_FAST_KDB_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_FAST_KDB_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_FAST_KDB_BASE_ADDR_MASK(value) (ESPI_IO_FAST_KDB_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_FAST_KDB_BASE_ADDR_MASK_Pos))
#define ESPI_IO_FAST_KDB_BASE_ADDR_LDN_Pos  8                                              /**< (ESPI_IO_FAST_KDB_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_FAST_KDB_BASE_ADDR_LDN_Msk  (_U_(0x3F) << ESPI_IO_FAST_KDB_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_FAST_KDB_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_FAST_KDB_BASE_ADDR_LDN(value) (ESPI_IO_FAST_KDB_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_FAST_KDB_BASE_ADDR_LDN_Pos))
#define ESPI_IO_FAST_KDB_BASE_ADDR_VIR_Pos  16                                             /**< (ESPI_IO_FAST_KDB_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_FAST_KDB_BASE_ADDR_VIR_Msk  (_U_(0x1) << ESPI_IO_FAST_KDB_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_FAST_KDB_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_FAST_KDB_BASE_ADDR_VIR      ESPI_IO_FAST_KDB_BASE_ADDR_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FAST_KDB_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_FAST_KDB_BASE_ADDR_Msk      _U_(0x13FFF)                                   /**< (ESPI_IO_FAST_KDB_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_UART_0_BASE_ADDR : (ESPI_IO Offset: 0x160) (R/W 32) UART 0 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART_0_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART_0_BASE_ADDR_OFFSET     (0x160)                                       /**<  (ESPI_IO_UART_0_BASE_ADDR) UART 0 BAR Register  Offset */
#define ESPI_IO_UART_0_BASE_ADDR_RESETVALUE _U_(0x907)                                    /**<  (ESPI_IO_UART_0_BASE_ADDR) UART 0 BAR Register  Reset Value */

#define ESPI_IO_UART_0_BASE_ADDR_MASK_Pos   0                                              /**< (ESPI_IO_UART_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_UART_0_BASE_ADDR_MASK_Msk   (_U_(0xFF) << ESPI_IO_UART_0_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_UART_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_UART_0_BASE_ADDR_MASK(value) (ESPI_IO_UART_0_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_UART_0_BASE_ADDR_MASK_Pos))
#define ESPI_IO_UART_0_BASE_ADDR_LDN_Pos    8                                              /**< (ESPI_IO_UART_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_UART_0_BASE_ADDR_LDN_Msk    (_U_(0x3F) << ESPI_IO_UART_0_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_UART_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_UART_0_BASE_ADDR_LDN(value) (ESPI_IO_UART_0_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_UART_0_BASE_ADDR_LDN_Pos))
#define ESPI_IO_UART_0_BASE_ADDR_VIR_Pos    16                                             /**< (ESPI_IO_UART_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_UART_0_BASE_ADDR_VIR_Msk    (_U_(0x1) << ESPI_IO_UART_0_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_UART_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_UART_0_BASE_ADDR_VIR        ESPI_IO_UART_0_BASE_ADDR_VIR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART_0_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_UART_0_BASE_ADDR_Msk        _U_(0x13FFF)                                   /**< (ESPI_IO_UART_0_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_UART_1_BASE_ADDR : (ESPI_IO Offset: 0x164) (R/W 32) UART 1 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART_1_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART_1_BASE_ADDR_OFFSET     (0x164)                                       /**<  (ESPI_IO_UART_1_BASE_ADDR) UART 1 BAR Register  Offset */
#define ESPI_IO_UART_1_BASE_ADDR_RESETVALUE _U_(0xA07)                                    /**<  (ESPI_IO_UART_1_BASE_ADDR) UART 1 BAR Register  Reset Value */

#define ESPI_IO_UART_1_BASE_ADDR_MASK_Pos   0                                              /**< (ESPI_IO_UART_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_UART_1_BASE_ADDR_MASK_Msk   (_U_(0xFF) << ESPI_IO_UART_1_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_UART_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_UART_1_BASE_ADDR_MASK(value) (ESPI_IO_UART_1_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_UART_1_BASE_ADDR_MASK_Pos))
#define ESPI_IO_UART_1_BASE_ADDR_LDN_Pos    8                                              /**< (ESPI_IO_UART_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_UART_1_BASE_ADDR_LDN_Msk    (_U_(0x3F) << ESPI_IO_UART_1_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_UART_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_UART_1_BASE_ADDR_LDN(value) (ESPI_IO_UART_1_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_UART_1_BASE_ADDR_LDN_Pos))
#define ESPI_IO_UART_1_BASE_ADDR_VIR_Pos    16                                             /**< (ESPI_IO_UART_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_UART_1_BASE_ADDR_VIR_Msk    (_U_(0x1) << ESPI_IO_UART_1_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_UART_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_UART_1_BASE_ADDR_VIR        ESPI_IO_UART_1_BASE_ADDR_VIR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART_1_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_UART_1_BASE_ADDR_Msk        _U_(0x13FFF)                                   /**< (ESPI_IO_UART_1_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI_0_BASE_ADDR : (ESPI_IO Offset: 0x168) (R/W 32) Embedded Memory Interface (EMI) 0 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI_0_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI_0_BASE_ADDR_OFFSET      (0x168)                                       /**<  (ESPI_IO_EMI_0_BASE_ADDR) Embedded Memory Interface (EMI) 0 BAR Register  Offset */
#define ESPI_IO_EMI_0_BASE_ADDR_RESETVALUE  _U_(0x101F)                                   /**<  (ESPI_IO_EMI_0_BASE_ADDR) Embedded Memory Interface (EMI) 0 BAR Register  Reset Value */

#define ESPI_IO_EMI_0_BASE_ADDR_MASK_Pos    0                                              /**< (ESPI_IO_EMI_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_EMI_0_BASE_ADDR_MASK_Msk    (_U_(0xFF) << ESPI_IO_EMI_0_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_EMI_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_EMI_0_BASE_ADDR_MASK(value) (ESPI_IO_EMI_0_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_EMI_0_BASE_ADDR_MASK_Pos))
#define ESPI_IO_EMI_0_BASE_ADDR_LDN_Pos     8                                              /**< (ESPI_IO_EMI_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_EMI_0_BASE_ADDR_LDN_Msk     (_U_(0x3F) << ESPI_IO_EMI_0_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_EMI_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_EMI_0_BASE_ADDR_LDN(value)  (ESPI_IO_EMI_0_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_EMI_0_BASE_ADDR_LDN_Pos))
#define ESPI_IO_EMI_0_BASE_ADDR_VIR_Pos     16                                             /**< (ESPI_IO_EMI_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_EMI_0_BASE_ADDR_VIR_Msk     (_U_(0x1) << ESPI_IO_EMI_0_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_EMI_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_EMI_0_BASE_ADDR_VIR         ESPI_IO_EMI_0_BASE_ADDR_VIR_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI_0_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_EMI_0_BASE_ADDR_Msk         _U_(0x13FFF)                                   /**< (ESPI_IO_EMI_0_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI_1_BASE_ADDR : (ESPI_IO Offset: 0x16c) (R/W 32) Embedded Memory Interface (EMI) 1 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI_1_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI_1_BASE_ADDR_OFFSET      (0x16C)                                       /**<  (ESPI_IO_EMI_1_BASE_ADDR) Embedded Memory Interface (EMI) 1 BAR Register  Offset */
#define ESPI_IO_EMI_1_BASE_ADDR_RESETVALUE  _U_(0x111F)                                   /**<  (ESPI_IO_EMI_1_BASE_ADDR) Embedded Memory Interface (EMI) 1 BAR Register  Reset Value */

#define ESPI_IO_EMI_1_BASE_ADDR_MASK_Pos    0                                              /**< (ESPI_IO_EMI_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_EMI_1_BASE_ADDR_MASK_Msk    (_U_(0xFF) << ESPI_IO_EMI_1_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_EMI_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_EMI_1_BASE_ADDR_MASK(value) (ESPI_IO_EMI_1_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_EMI_1_BASE_ADDR_MASK_Pos))
#define ESPI_IO_EMI_1_BASE_ADDR_LDN_Pos     8                                              /**< (ESPI_IO_EMI_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_EMI_1_BASE_ADDR_LDN_Msk     (_U_(0x3F) << ESPI_IO_EMI_1_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_EMI_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_EMI_1_BASE_ADDR_LDN(value)  (ESPI_IO_EMI_1_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_EMI_1_BASE_ADDR_LDN_Pos))
#define ESPI_IO_EMI_1_BASE_ADDR_VIR_Pos     16                                             /**< (ESPI_IO_EMI_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_EMI_1_BASE_ADDR_VIR_Msk     (_U_(0x1) << ESPI_IO_EMI_1_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_EMI_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_EMI_1_BASE_ADDR_VIR         ESPI_IO_EMI_1_BASE_ADDR_VIR_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI_1_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_EMI_1_BASE_ADDR_Msk         _U_(0x13FFF)                                   /**< (ESPI_IO_EMI_1_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI_2_BASE_ADDR : (ESPI_IO Offset: 0x170) (R/W 32) Embedded Memory Interface (EMI) 2 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI_2_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI_2_BASE_ADDR_OFFSET      (0x170)                                       /**<  (ESPI_IO_EMI_2_BASE_ADDR) Embedded Memory Interface (EMI) 2 BAR Register  Offset */
#define ESPI_IO_EMI_2_BASE_ADDR_RESETVALUE  _U_(0x121F)                                   /**<  (ESPI_IO_EMI_2_BASE_ADDR) Embedded Memory Interface (EMI) 2 BAR Register  Reset Value */

#define ESPI_IO_EMI_2_BASE_ADDR_MASK_Pos    0                                              /**< (ESPI_IO_EMI_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_EMI_2_BASE_ADDR_MASK_Msk    (_U_(0xFF) << ESPI_IO_EMI_2_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_EMI_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_EMI_2_BASE_ADDR_MASK(value) (ESPI_IO_EMI_2_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_EMI_2_BASE_ADDR_MASK_Pos))
#define ESPI_IO_EMI_2_BASE_ADDR_LDN_Pos     8                                              /**< (ESPI_IO_EMI_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_EMI_2_BASE_ADDR_LDN_Msk     (_U_(0x3F) << ESPI_IO_EMI_2_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_EMI_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_EMI_2_BASE_ADDR_LDN(value)  (ESPI_IO_EMI_2_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_EMI_2_BASE_ADDR_LDN_Pos))
#define ESPI_IO_EMI_2_BASE_ADDR_VIR_Pos     16                                             /**< (ESPI_IO_EMI_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_EMI_2_BASE_ADDR_VIR_Msk     (_U_(0x1) << ESPI_IO_EMI_2_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_EMI_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_EMI_2_BASE_ADDR_VIR         ESPI_IO_EMI_2_BASE_ADDR_VIR_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI_2_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_EMI_2_BASE_ADDR_Msk         _U_(0x13FFF)                                   /**< (ESPI_IO_EMI_2_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_PORT80_0_BASE_ADDR : (ESPI_IO Offset: 0x174) (R/W 32) BIOS Debug Port (Port 80) 0 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PORT80_0_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PORT80_0_BASE_ADDR_OFFSET   (0x174)                                       /**<  (ESPI_IO_PORT80_0_BASE_ADDR) BIOS Debug Port (Port 80) 0 BAR Register  Offset */
#define ESPI_IO_PORT80_0_BASE_ADDR_RESETVALUE _U_(0x2003)                                   /**<  (ESPI_IO_PORT80_0_BASE_ADDR) BIOS Debug Port (Port 80) 0 BAR Register  Reset Value */

#define ESPI_IO_PORT80_0_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_PORT80_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_PORT80_0_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_PORT80_0_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_PORT80_0_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_PORT80_0_BASE_ADDR_MASK(value) (ESPI_IO_PORT80_0_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_PORT80_0_BASE_ADDR_MASK_Pos))
#define ESPI_IO_PORT80_0_BASE_ADDR_LDN_Pos  8                                              /**< (ESPI_IO_PORT80_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_PORT80_0_BASE_ADDR_LDN_Msk  (_U_(0x3F) << ESPI_IO_PORT80_0_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_PORT80_0_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_PORT80_0_BASE_ADDR_LDN(value) (ESPI_IO_PORT80_0_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_PORT80_0_BASE_ADDR_LDN_Pos))
#define ESPI_IO_PORT80_0_BASE_ADDR_VIR_Pos  16                                             /**< (ESPI_IO_PORT80_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_PORT80_0_BASE_ADDR_VIR_Msk  (_U_(0x1) << ESPI_IO_PORT80_0_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_PORT80_0_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_PORT80_0_BASE_ADDR_VIR      ESPI_IO_PORT80_0_BASE_ADDR_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PORT80_0_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_PORT80_0_BASE_ADDR_Msk      _U_(0x13FFF)                                   /**< (ESPI_IO_PORT80_0_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_PORT80_1_BASE_ADDR : (ESPI_IO Offset: 0x178) (R/W 32) BIOS Debug Port (Port 80) 1 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PORT80_1_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PORT80_1_BASE_ADDR_OFFSET   (0x178)                                       /**<  (ESPI_IO_PORT80_1_BASE_ADDR) BIOS Debug Port (Port 80) 1 BAR Register  Offset */
#define ESPI_IO_PORT80_1_BASE_ADDR_RESETVALUE _U_(0x2100)                                   /**<  (ESPI_IO_PORT80_1_BASE_ADDR) BIOS Debug Port (Port 80) 1 BAR Register  Reset Value */

#define ESPI_IO_PORT80_1_BASE_ADDR_MASK_Pos 0                                              /**< (ESPI_IO_PORT80_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_PORT80_1_BASE_ADDR_MASK_Msk (_U_(0xFF) << ESPI_IO_PORT80_1_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_PORT80_1_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_PORT80_1_BASE_ADDR_MASK(value) (ESPI_IO_PORT80_1_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_PORT80_1_BASE_ADDR_MASK_Pos))
#define ESPI_IO_PORT80_1_BASE_ADDR_LDN_Pos  8                                              /**< (ESPI_IO_PORT80_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_PORT80_1_BASE_ADDR_LDN_Msk  (_U_(0x3F) << ESPI_IO_PORT80_1_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_PORT80_1_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_PORT80_1_BASE_ADDR_LDN(value) (ESPI_IO_PORT80_1_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_PORT80_1_BASE_ADDR_LDN_Pos))
#define ESPI_IO_PORT80_1_BASE_ADDR_VIR_Pos  16                                             /**< (ESPI_IO_PORT80_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_PORT80_1_BASE_ADDR_VIR_Msk  (_U_(0x1) << ESPI_IO_PORT80_1_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_PORT80_1_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_PORT80_1_BASE_ADDR_VIR      ESPI_IO_PORT80_1_BASE_ADDR_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PORT80_1_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_PORT80_1_BASE_ADDR_Msk      _U_(0x13FFF)                                   /**< (ESPI_IO_PORT80_1_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_RTC_BASE_ADDR : (ESPI_IO Offset: 0x17c) (R/W 32) RTC Base Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_RTC_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RTC_BASE_ADDR_OFFSET        (0x17C)                                       /**<  (ESPI_IO_RTC_BASE_ADDR) RTC Base Address Register  Offset */
#define ESPI_IO_RTC_BASE_ADDR_RESETVALUE    _U_(0x141F)                                   /**<  (ESPI_IO_RTC_BASE_ADDR) RTC Base Address Register  Reset Value */

#define ESPI_IO_RTC_BASE_ADDR_MASK_Pos      0                                              /**< (ESPI_IO_RTC_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_RTC_BASE_ADDR_MASK_Msk      (_U_(0xFF) << ESPI_IO_RTC_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_RTC_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_RTC_BASE_ADDR_MASK(value)   (ESPI_IO_RTC_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_RTC_BASE_ADDR_MASK_Pos))
#define ESPI_IO_RTC_BASE_ADDR_LDN_Pos       8                                              /**< (ESPI_IO_RTC_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_RTC_BASE_ADDR_LDN_Msk       (_U_(0x3F) << ESPI_IO_RTC_BASE_ADDR_LDN_Pos)   /**< (ESPI_IO_RTC_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_RTC_BASE_ADDR_LDN(value)    (ESPI_IO_RTC_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_RTC_BASE_ADDR_LDN_Pos))
#define ESPI_IO_RTC_BASE_ADDR_VIR_Pos       16                                             /**< (ESPI_IO_RTC_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_RTC_BASE_ADDR_VIR_Msk       (_U_(0x1) << ESPI_IO_RTC_BASE_ADDR_VIR_Pos)    /**< (ESPI_IO_RTC_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_RTC_BASE_ADDR_VIR           ESPI_IO_RTC_BASE_ADDR_VIR_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RTC_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_RTC_BASE_ADDR_Msk           _U_(0x13FFF)                                   /**< (ESPI_IO_RTC_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_UART_2_BASE_ADDR : (ESPI_IO Offset: 0x188) (R/W 32) UART 2 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART_2_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART_2_BASE_ADDR_OFFSET     (0x188)                                       /**<  (ESPI_IO_UART_2_BASE_ADDR) UART 2 BAR Register  Offset */
#define ESPI_IO_UART_2_BASE_ADDR_RESETVALUE _U_(0x907)                                    /**<  (ESPI_IO_UART_2_BASE_ADDR) UART 2 BAR Register  Reset Value */

#define ESPI_IO_UART_2_BASE_ADDR_MASK_Pos   0                                              /**< (ESPI_IO_UART_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_UART_2_BASE_ADDR_MASK_Msk   (_U_(0xFF) << ESPI_IO_UART_2_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_UART_2_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_UART_2_BASE_ADDR_MASK(value) (ESPI_IO_UART_2_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_UART_2_BASE_ADDR_MASK_Pos))
#define ESPI_IO_UART_2_BASE_ADDR_LDN_Pos    8                                              /**< (ESPI_IO_UART_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_UART_2_BASE_ADDR_LDN_Msk    (_U_(0x3F) << ESPI_IO_UART_2_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_UART_2_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_UART_2_BASE_ADDR_LDN(value) (ESPI_IO_UART_2_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_UART_2_BASE_ADDR_LDN_Pos))
#define ESPI_IO_UART_2_BASE_ADDR_VIR_Pos    16                                             /**< (ESPI_IO_UART_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_UART_2_BASE_ADDR_VIR_Msk    (_U_(0x1) << ESPI_IO_UART_2_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_UART_2_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_UART_2_BASE_ADDR_VIR        ESPI_IO_UART_2_BASE_ADDR_VIR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART_2_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_UART_2_BASE_ADDR_Msk        _U_(0x13FFF)                                   /**< (ESPI_IO_UART_2_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_GLUE_BASE_ADDR : (ESPI_IO Offset: 0x18c) (R/W 32) GLUE Base Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_GLUE_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_GLUE_BASE_ADDR_OFFSET       (0x18C)                                       /**<  (ESPI_IO_GLUE_BASE_ADDR) GLUE Base Address Register  Offset */
#define ESPI_IO_GLUE_BASE_ADDR_RESETVALUE   _U_(0xF07)                                    /**<  (ESPI_IO_GLUE_BASE_ADDR) GLUE Base Address Register  Reset Value */

#define ESPI_IO_GLUE_BASE_ADDR_MASK_Pos     0                                              /**< (ESPI_IO_GLUE_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_GLUE_BASE_ADDR_MASK_Msk     (_U_(0xFF) << ESPI_IO_GLUE_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_GLUE_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_GLUE_BASE_ADDR_MASK(value)  (ESPI_IO_GLUE_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_GLUE_BASE_ADDR_MASK_Pos))
#define ESPI_IO_GLUE_BASE_ADDR_LDN_Pos      8                                              /**< (ESPI_IO_GLUE_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_GLUE_BASE_ADDR_LDN_Msk      (_U_(0x3F) << ESPI_IO_GLUE_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_GLUE_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_GLUE_BASE_ADDR_LDN(value)   (ESPI_IO_GLUE_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_GLUE_BASE_ADDR_LDN_Pos))
#define ESPI_IO_GLUE_BASE_ADDR_VIR_Pos      16                                             /**< (ESPI_IO_GLUE_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_GLUE_BASE_ADDR_VIR_Msk      (_U_(0x1) << ESPI_IO_GLUE_BASE_ADDR_VIR_Pos)   /**< (ESPI_IO_GLUE_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_GLUE_BASE_ADDR_VIR          ESPI_IO_GLUE_BASE_ADDR_VIR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLUE_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_GLUE_BASE_ADDR_Msk          _U_(0x13FFF)                                   /**< (ESPI_IO_GLUE_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_UART_3_BASE_ADDR : (ESPI_IO Offset: 0x190) (R/W 32) UART 3 BAR Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART_3_BASE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART_3_BASE_ADDR_OFFSET     (0x190)                                       /**<  (ESPI_IO_UART_3_BASE_ADDR) UART 3 BAR Register  Offset */
#define ESPI_IO_UART_3_BASE_ADDR_RESETVALUE _U_(0x907)                                    /**<  (ESPI_IO_UART_3_BASE_ADDR) UART 3 BAR Register  Reset Value */

#define ESPI_IO_UART_3_BASE_ADDR_MASK_Pos   0                                              /**< (ESPI_IO_UART_3_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_IO_UART_3_BASE_ADDR_MASK_Msk   (_U_(0xFF) << ESPI_IO_UART_3_BASE_ADDR_MASK_Pos)  /**< (ESPI_IO_UART_3_BASE_ADDR) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_IO_UART_3_BASE_ADDR_MASK(value) (ESPI_IO_UART_3_BASE_ADDR_MASK_Msk & ((value) << ESPI_IO_UART_3_BASE_ADDR_MASK_Pos))
#define ESPI_IO_UART_3_BASE_ADDR_LDN_Pos    8                                              /**< (ESPI_IO_UART_3_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_IO_UART_3_BASE_ADDR_LDN_Msk    (_U_(0x3F) << ESPI_IO_UART_3_BASE_ADDR_LDN_Pos)  /**< (ESPI_IO_UART_3_BASE_ADDR) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_IO_UART_3_BASE_ADDR_LDN(value) (ESPI_IO_UART_3_BASE_ADDR_LDN_Msk & ((value) << ESPI_IO_UART_3_BASE_ADDR_LDN_Pos))
#define ESPI_IO_UART_3_BASE_ADDR_VIR_Pos    16                                             /**< (ESPI_IO_UART_3_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_IO_UART_3_BASE_ADDR_VIR_Msk    (_U_(0x1) << ESPI_IO_UART_3_BASE_ADDR_VIR_Pos)  /**< (ESPI_IO_UART_3_BASE_ADDR) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_IO_UART_3_BASE_ADDR_VIR        ESPI_IO_UART_3_BASE_ADDR_VIR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART_3_BASE_ADDR_VIR_Msk instead */
#define ESPI_IO_UART_3_BASE_ADDR_Msk        _U_(0x13FFF)                                   /**< (ESPI_IO_UART_3_BASE_ADDR) Register Mask  */


/* -------- ESPI_IO_LTR_STS : (ESPI_IO Offset: 0x220) (R/W 32) LTR Peripheral Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_DON_STS:1;              /**< bit:      0  This bit is set to '1' whenever a Transmit operation terminates (the TRANSMIT_DONE bit in this register goes from 1 to 0). (R/WC) */
    uint32_t :2;                        /**< bit:   1..2  Reserved */
    uint32_t STRT_OVRUN_STS:1;          /**< bit:      3  A Start was attempted while the TRANSMIT_BUSY bit in this register was '1'. Any Transmit in progress is immediately terminated. (R/WC) */
    uint32_t DIS_H_STS:1;               /**< bit:      4  A '1' in this bit indicates that the last requested Transmit operation was aborted because Bus Mastering has been disabled by the Host.      Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral Channel Enable bit is '0'. */
    uint32_t :3;                        /**< bit:   5..7  Reserved */
    uint32_t TX_BUSY:1;                 /**< bit:      8  This bit is set to '1' when firmware writes '1' to the LTR_START (ltr_initiate) bit in the LTR Peripheral Control Register. It is cleared      by hardware when the transfer is sufficiently complete so that another packet can be transmitted. If the LTR_START bit is written to '1' while this bit      is also '1', then START_OVERRUN_STATUS in this register will be set to '1' and the transfer will terminate immediately. */
    uint32_t :23;                       /**< bit:  9..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_LTR_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_LTR_STS_OFFSET              (0x220)                                       /**<  (ESPI_IO_LTR_STS) LTR Peripheral Status Register  Offset */
#define ESPI_IO_LTR_STS_RESETVALUE          _U_(0x00)                                     /**<  (ESPI_IO_LTR_STS) LTR Peripheral Status Register  Reset Value */

#define ESPI_IO_LTR_STS_TX_DON_STS_Pos      0                                              /**< (ESPI_IO_LTR_STS) This bit is set to '1' whenever a Transmit operation terminates (the TRANSMIT_DONE bit in this register goes from 1 to 0). (R/WC) Position */
#define ESPI_IO_LTR_STS_TX_DON_STS_Msk      (_U_(0x1) << ESPI_IO_LTR_STS_TX_DON_STS_Pos)   /**< (ESPI_IO_LTR_STS) This bit is set to '1' whenever a Transmit operation terminates (the TRANSMIT_DONE bit in this register goes from 1 to 0). (R/WC) Mask */
#define ESPI_IO_LTR_STS_TX_DON_STS          ESPI_IO_LTR_STS_TX_DON_STS_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_STS_TX_DON_STS_Msk instead */
#define ESPI_IO_LTR_STS_STRT_OVRUN_STS_Pos  3                                              /**< (ESPI_IO_LTR_STS) A Start was attempted while the TRANSMIT_BUSY bit in this register was '1'. Any Transmit in progress is immediately terminated. (R/WC) Position */
#define ESPI_IO_LTR_STS_STRT_OVRUN_STS_Msk  (_U_(0x1) << ESPI_IO_LTR_STS_STRT_OVRUN_STS_Pos)  /**< (ESPI_IO_LTR_STS) A Start was attempted while the TRANSMIT_BUSY bit in this register was '1'. Any Transmit in progress is immediately terminated. (R/WC) Mask */
#define ESPI_IO_LTR_STS_STRT_OVRUN_STS      ESPI_IO_LTR_STS_STRT_OVRUN_STS_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_STS_STRT_OVRUN_STS_Msk instead */
#define ESPI_IO_LTR_STS_DIS_H_STS_Pos       4                                              /**< (ESPI_IO_LTR_STS) A '1' in this bit indicates that the last requested Transmit operation was aborted because Bus Mastering has been disabled by the Host.      Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral Channel Enable bit is '0'. Position */
#define ESPI_IO_LTR_STS_DIS_H_STS_Msk       (_U_(0x1) << ESPI_IO_LTR_STS_DIS_H_STS_Pos)    /**< (ESPI_IO_LTR_STS) A '1' in this bit indicates that the last requested Transmit operation was aborted because Bus Mastering has been disabled by the Host.      Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral Channel Enable bit is '0'. Mask */
#define ESPI_IO_LTR_STS_DIS_H_STS           ESPI_IO_LTR_STS_DIS_H_STS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_STS_DIS_H_STS_Msk instead */
#define ESPI_IO_LTR_STS_TX_BUSY_Pos         8                                              /**< (ESPI_IO_LTR_STS) This bit is set to '1' when firmware writes '1' to the LTR_START (ltr_initiate) bit in the LTR Peripheral Control Register. It is cleared      by hardware when the transfer is sufficiently complete so that another packet can be transmitted. If the LTR_START bit is written to '1' while this bit      is also '1', then START_OVERRUN_STATUS in this register will be set to '1' and the transfer will terminate immediately. Position */
#define ESPI_IO_LTR_STS_TX_BUSY_Msk         (_U_(0x1) << ESPI_IO_LTR_STS_TX_BUSY_Pos)      /**< (ESPI_IO_LTR_STS) This bit is set to '1' when firmware writes '1' to the LTR_START (ltr_initiate) bit in the LTR Peripheral Control Register. It is cleared      by hardware when the transfer is sufficiently complete so that another packet can be transmitted. If the LTR_START bit is written to '1' while this bit      is also '1', then START_OVERRUN_STATUS in this register will be set to '1' and the transfer will terminate immediately. Mask */
#define ESPI_IO_LTR_STS_TX_BUSY             ESPI_IO_LTR_STS_TX_BUSY_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_STS_TX_BUSY_Msk instead */
#define ESPI_IO_LTR_STS_MASK                _U_(0x119)                                     /**< \deprecated (ESPI_IO_LTR_STS) Register MASK  (Use ESPI_IO_LTR_STS_Msk instead)  */
#define ESPI_IO_LTR_STS_Msk                 _U_(0x119)                                     /**< (ESPI_IO_LTR_STS) Register Mask  */


/* -------- ESPI_IO_LTR_EN : (ESPI_IO Offset: 0x224) (R/W 32) LTR Peripheral Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_DONE_IEN:1;             /**< bit:      0  When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the LTR Peripheral Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_LTR_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_LTR_EN_OFFSET               (0x224)                                       /**<  (ESPI_IO_LTR_EN) LTR Peripheral Enable Register  Offset */
#define ESPI_IO_LTR_EN_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_IO_LTR_EN) LTR Peripheral Enable Register  Reset Value */

#define ESPI_IO_LTR_EN_TX_DONE_IEN_Pos      0                                              /**< (ESPI_IO_LTR_EN) When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the LTR Peripheral Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_LTR_EN_TX_DONE_IEN_Msk      (_U_(0x1) << ESPI_IO_LTR_EN_TX_DONE_IEN_Pos)   /**< (ESPI_IO_LTR_EN) When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the LTR Peripheral Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_LTR_EN_TX_DONE_IEN          ESPI_IO_LTR_EN_TX_DONE_IEN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_EN_TX_DONE_IEN_Msk instead */
#define ESPI_IO_LTR_EN_MASK                 _U_(0x01)                                      /**< \deprecated (ESPI_IO_LTR_EN) Register MASK  (Use ESPI_IO_LTR_EN_Msk instead)  */
#define ESPI_IO_LTR_EN_Msk                  _U_(0x01)                                      /**< (ESPI_IO_LTR_EN) Register Mask  */


/* -------- ESPI_IO_LTR_CTRL : (ESPI_IO Offset: 0x228) (R/W 32) LTR Peripheral Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STRT:1;                    /**< bit:      0  Writing '1' to this bit triggers the transmission of an LTR packet defined by the LTR Peripheral Message register. Writing '0' to this bit has no effect.      The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t OUTG_TAG:4;                /**< bit:  8..11  This 4-bit value will be inserted as the TAG number in the next transmitted LTR packet. According to current understanding of Intel      specs, this field should be kept zero by firmware. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_LTR_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_LTR_CTRL_OFFSET             (0x228)                                       /**<  (ESPI_IO_LTR_CTRL) LTR Peripheral Control Register  Offset */
#define ESPI_IO_LTR_CTRL_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_LTR_CTRL) LTR Peripheral Control Register  Reset Value */

#define ESPI_IO_LTR_CTRL_STRT_Pos           0                                              /**< (ESPI_IO_LTR_CTRL) Writing '1' to this bit triggers the transmission of an LTR packet defined by the LTR Peripheral Message register. Writing '0' to this bit has no effect.      The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Position */
#define ESPI_IO_LTR_CTRL_STRT_Msk           (_U_(0x1) << ESPI_IO_LTR_CTRL_STRT_Pos)        /**< (ESPI_IO_LTR_CTRL) Writing '1' to this bit triggers the transmission of an LTR packet defined by the LTR Peripheral Message register. Writing '0' to this bit has no effect.      The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Mask */
#define ESPI_IO_LTR_CTRL_STRT               ESPI_IO_LTR_CTRL_STRT_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_CTRL_STRT_Msk instead */
#define ESPI_IO_LTR_CTRL_OUTG_TAG_Pos       8                                              /**< (ESPI_IO_LTR_CTRL) This 4-bit value will be inserted as the TAG number in the next transmitted LTR packet. According to current understanding of Intel      specs, this field should be kept zero by firmware. Position */
#define ESPI_IO_LTR_CTRL_OUTG_TAG_Msk       (_U_(0xF) << ESPI_IO_LTR_CTRL_OUTG_TAG_Pos)    /**< (ESPI_IO_LTR_CTRL) This 4-bit value will be inserted as the TAG number in the next transmitted LTR packet. According to current understanding of Intel      specs, this field should be kept zero by firmware. Mask */
#define ESPI_IO_LTR_CTRL_OUTG_TAG(value)    (ESPI_IO_LTR_CTRL_OUTG_TAG_Msk & ((value) << ESPI_IO_LTR_CTRL_OUTG_TAG_Pos))
#define ESPI_IO_LTR_CTRL_MASK               _U_(0xF01)                                     /**< \deprecated (ESPI_IO_LTR_CTRL) Register MASK  (Use ESPI_IO_LTR_CTRL_Msk instead)  */
#define ESPI_IO_LTR_CTRL_Msk                _U_(0xF01)                                     /**< (ESPI_IO_LTR_CTRL) Register Mask  */


/* -------- ESPI_IO_LTR_MESG : (ESPI_IO Offset: 0x22c) (R/W 32) LTR Peripheral Message Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VAL:10;                    /**< bit:   0..9  This field declares a time, in units expressed by the Scale field. Zero in both this field and the Scale field (zero time) demands best      possible effort (minimal latency) by the chipset. */
    uint32_t SCAL:3;                    /**< bit: 10..12  This field declares the time unit expressed by each count of the Value field of this register. */
    uint32_t RES_TX_BITS:2;             /**< bit: 13..14  These bits are Read/Write, but are undefined in the 16-bit LTR message format. These bits are transmitted, but according to current      specs they must always be kept as zeros when writing this register. */
    uint32_t REQ_BIT:1;                 /**< bit:     15  1 = Maximum latency tolerated is defined by the Scale and Length fields of this register. 0 = No Requirement. Infinite latency tolerated. (Default). */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_LTR_MESG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_LTR_MESG_OFFSET             (0x22C)                                       /**<  (ESPI_IO_LTR_MESG) LTR Peripheral Message Register  Offset */
#define ESPI_IO_LTR_MESG_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_LTR_MESG) LTR Peripheral Message Register  Reset Value */

#define ESPI_IO_LTR_MESG_VAL_Pos            0                                              /**< (ESPI_IO_LTR_MESG) This field declares a time, in units expressed by the Scale field. Zero in both this field and the Scale field (zero time) demands best      possible effort (minimal latency) by the chipset. Position */
#define ESPI_IO_LTR_MESG_VAL_Msk            (_U_(0x3FF) << ESPI_IO_LTR_MESG_VAL_Pos)       /**< (ESPI_IO_LTR_MESG) This field declares a time, in units expressed by the Scale field. Zero in both this field and the Scale field (zero time) demands best      possible effort (minimal latency) by the chipset. Mask */
#define ESPI_IO_LTR_MESG_VAL(value)         (ESPI_IO_LTR_MESG_VAL_Msk & ((value) << ESPI_IO_LTR_MESG_VAL_Pos))
#define ESPI_IO_LTR_MESG_SCAL_Pos           10                                             /**< (ESPI_IO_LTR_MESG) This field declares the time unit expressed by each count of the Value field of this register. Position */
#define ESPI_IO_LTR_MESG_SCAL_Msk           (_U_(0x7) << ESPI_IO_LTR_MESG_SCAL_Pos)        /**< (ESPI_IO_LTR_MESG) This field declares the time unit expressed by each count of the Value field of this register. Mask */
#define ESPI_IO_LTR_MESG_SCAL(value)        (ESPI_IO_LTR_MESG_SCAL_Msk & ((value) << ESPI_IO_LTR_MESG_SCAL_Pos))
#define ESPI_IO_LTR_MESG_RES_TX_BITS_Pos    13                                             /**< (ESPI_IO_LTR_MESG) These bits are Read/Write, but are undefined in the 16-bit LTR message format. These bits are transmitted, but according to current      specs they must always be kept as zeros when writing this register. Position */
#define ESPI_IO_LTR_MESG_RES_TX_BITS_Msk    (_U_(0x3) << ESPI_IO_LTR_MESG_RES_TX_BITS_Pos)  /**< (ESPI_IO_LTR_MESG) These bits are Read/Write, but are undefined in the 16-bit LTR message format. These bits are transmitted, but according to current      specs they must always be kept as zeros when writing this register. Mask */
#define ESPI_IO_LTR_MESG_RES_TX_BITS(value) (ESPI_IO_LTR_MESG_RES_TX_BITS_Msk & ((value) << ESPI_IO_LTR_MESG_RES_TX_BITS_Pos))
#define ESPI_IO_LTR_MESG_REQ_BIT_Pos        15                                             /**< (ESPI_IO_LTR_MESG) 1 = Maximum latency tolerated is defined by the Scale and Length fields of this register. 0 = No Requirement. Infinite latency tolerated. (Default). Position */
#define ESPI_IO_LTR_MESG_REQ_BIT_Msk        (_U_(0x1) << ESPI_IO_LTR_MESG_REQ_BIT_Pos)     /**< (ESPI_IO_LTR_MESG) 1 = Maximum latency tolerated is defined by the Scale and Length fields of this register. 0 = No Requirement. Infinite latency tolerated. (Default). Mask */
#define ESPI_IO_LTR_MESG_REQ_BIT            ESPI_IO_LTR_MESG_REQ_BIT_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_LTR_MESG_REQ_BIT_Msk instead */
#define ESPI_IO_LTR_MESG_MASK               _U_(0xFFFF)                                    /**< \deprecated (ESPI_IO_LTR_MESG) Register MASK  (Use ESPI_IO_LTR_MESG_Msk instead)  */
#define ESPI_IO_LTR_MESG_Msk                _U_(0xFFFF)                                    /**< (ESPI_IO_LTR_MESG) Register Mask  */


/* -------- ESPI_IO_OOB_RX_ADDR_LSW : (ESPI_IO Offset: 0x240) (R/W 32) OOB Channel Receive Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t RX_BUF:30;                 /**< bit:  2..31  This field must be initialized to contain the Base Address for accepting the next OOB packet. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_RX_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_RX_ADDR_LSW_OFFSET      (0x240)                                       /**<  (ESPI_IO_OOB_RX_ADDR_LSW) OOB Channel Receive Address Register  Offset */
#define ESPI_IO_OOB_RX_ADDR_LSW_RESETVALUE  _U_(0x00)                                     /**<  (ESPI_IO_OOB_RX_ADDR_LSW) OOB Channel Receive Address Register  Reset Value */

#define ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF_Pos  2                                              /**< (ESPI_IO_OOB_RX_ADDR_LSW) This field must be initialized to contain the Base Address for accepting the next OOB packet. Position */
#define ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF_Msk  (_U_(0x3FFFFFFF) << ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF_Pos)  /**< (ESPI_IO_OOB_RX_ADDR_LSW) This field must be initialized to contain the Base Address for accepting the next OOB packet. Mask */
#define ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF(value) (ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF_Msk & ((value) << ESPI_IO_OOB_RX_ADDR_LSW_RX_BUF_Pos))
#define ESPI_IO_OOB_RX_ADDR_LSW_MASK        _U_(0xFFFFFFFC)                                /**< \deprecated (ESPI_IO_OOB_RX_ADDR_LSW) Register MASK  (Use ESPI_IO_OOB_RX_ADDR_LSW_Msk instead)  */
#define ESPI_IO_OOB_RX_ADDR_LSW_Msk         _U_(0xFFFFFFFC)                                /**< (ESPI_IO_OOB_RX_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_OOB_TX_ADDR_LSW : (ESPI_IO Offset: 0x248) (R/W 32) OOB Channel Transmit Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t TX_BUF:30;                 /**< bit:  2..31  Before starting an OOB Transmit, this field must be initialized to contain the Base Address of the buffer in SRAM.      The contents of the transmit buffer should not be modified while TRANSMIT_BUSY is asserted. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_TX_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_TX_ADDR_LSW_OFFSET      (0x248)                                       /**<  (ESPI_IO_OOB_TX_ADDR_LSW) OOB Channel Transmit Address Register  Offset */
#define ESPI_IO_OOB_TX_ADDR_LSW_RESETVALUE  _U_(0x00)                                     /**<  (ESPI_IO_OOB_TX_ADDR_LSW) OOB Channel Transmit Address Register  Reset Value */

#define ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF_Pos  2                                              /**< (ESPI_IO_OOB_TX_ADDR_LSW) Before starting an OOB Transmit, this field must be initialized to contain the Base Address of the buffer in SRAM.      The contents of the transmit buffer should not be modified while TRANSMIT_BUSY is asserted. Position */
#define ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF_Msk  (_U_(0x3FFFFFFF) << ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF_Pos)  /**< (ESPI_IO_OOB_TX_ADDR_LSW) Before starting an OOB Transmit, this field must be initialized to contain the Base Address of the buffer in SRAM.      The contents of the transmit buffer should not be modified while TRANSMIT_BUSY is asserted. Mask */
#define ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF(value) (ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF_Msk & ((value) << ESPI_IO_OOB_TX_ADDR_LSW_TX_BUF_Pos))
#define ESPI_IO_OOB_TX_ADDR_LSW_MASK        _U_(0xFFFFFFFC)                                /**< \deprecated (ESPI_IO_OOB_TX_ADDR_LSW) Register MASK  (Use ESPI_IO_OOB_TX_ADDR_LSW_Msk instead)  */
#define ESPI_IO_OOB_TX_ADDR_LSW_Msk         _U_(0xFFFFFFFC)                                /**< (ESPI_IO_OOB_TX_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_OOB_RX_LEN : (ESPI_IO Offset: 0x250) (R/W 32) OOB Channel Receive Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSG:13;                    /**< bit:  0..12  This 13-bit read-only field reports how many bytes were received into SRAM in the last packet. This is necessary, independent of      any 'byte count' in the packet itself to distinguish between an SMBus packet with or without a PEC byte. */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t BUF:13;                    /**< bit: 16..28  Before setting the Receive Enable bit to allow incoming traffic to the Receive Buffer area, this 13-bit field must be initialized to      contain the length in bytes of the receiving buffer in SRAM. This limits the number of bytes that can be received into SRAM. Any additional incoming      bytes must be discarded by hardware, posting the Data Overrun error flag. Practically, the maximum value that can be placed in this field is the      configured Max Packet Length. This limit, or anything higher, is legal, but will effectively disable the limit check. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_RX_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_RX_LEN_OFFSET           (0x250)                                       /**<  (ESPI_IO_OOB_RX_LEN) OOB Channel Receive Length Register  Offset */
#define ESPI_IO_OOB_RX_LEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_RX_LEN) OOB Channel Receive Length Register  Reset Value */

#define ESPI_IO_OOB_RX_LEN_MSG_Pos          0                                              /**< (ESPI_IO_OOB_RX_LEN) This 13-bit read-only field reports how many bytes were received into SRAM in the last packet. This is necessary, independent of      any 'byte count' in the packet itself to distinguish between an SMBus packet with or without a PEC byte. Position */
#define ESPI_IO_OOB_RX_LEN_MSG_Msk          (_U_(0x1FFF) << ESPI_IO_OOB_RX_LEN_MSG_Pos)    /**< (ESPI_IO_OOB_RX_LEN) This 13-bit read-only field reports how many bytes were received into SRAM in the last packet. This is necessary, independent of      any 'byte count' in the packet itself to distinguish between an SMBus packet with or without a PEC byte. Mask */
#define ESPI_IO_OOB_RX_LEN_MSG(value)       (ESPI_IO_OOB_RX_LEN_MSG_Msk & ((value) << ESPI_IO_OOB_RX_LEN_MSG_Pos))
#define ESPI_IO_OOB_RX_LEN_BUF_Pos          16                                             /**< (ESPI_IO_OOB_RX_LEN) Before setting the Receive Enable bit to allow incoming traffic to the Receive Buffer area, this 13-bit field must be initialized to      contain the length in bytes of the receiving buffer in SRAM. This limits the number of bytes that can be received into SRAM. Any additional incoming      bytes must be discarded by hardware, posting the Data Overrun error flag. Practically, the maximum value that can be placed in this field is the      configured Max Packet Length. This limit, or anything higher, is legal, but will effectively disable the limit check. Position */
#define ESPI_IO_OOB_RX_LEN_BUF_Msk          (_U_(0x1FFF) << ESPI_IO_OOB_RX_LEN_BUF_Pos)    /**< (ESPI_IO_OOB_RX_LEN) Before setting the Receive Enable bit to allow incoming traffic to the Receive Buffer area, this 13-bit field must be initialized to      contain the length in bytes of the receiving buffer in SRAM. This limits the number of bytes that can be received into SRAM. Any additional incoming      bytes must be discarded by hardware, posting the Data Overrun error flag. Practically, the maximum value that can be placed in this field is the      configured Max Packet Length. This limit, or anything higher, is legal, but will effectively disable the limit check. Mask */
#define ESPI_IO_OOB_RX_LEN_BUF(value)       (ESPI_IO_OOB_RX_LEN_BUF_Msk & ((value) << ESPI_IO_OOB_RX_LEN_BUF_Pos))
#define ESPI_IO_OOB_RX_LEN_MASK             _U_(0x1FFF1FFF)                                /**< \deprecated (ESPI_IO_OOB_RX_LEN) Register MASK  (Use ESPI_IO_OOB_RX_LEN_Msk instead)  */
#define ESPI_IO_OOB_RX_LEN_Msk              _U_(0x1FFF1FFF)                                /**< (ESPI_IO_OOB_RX_LEN) Register Mask  */


/* -------- ESPI_IO_OOB_TX_LEN : (ESPI_IO Offset: 0x254) (R/W 32) OOB Channel Transmit Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSG:13;                    /**< bit:  0..12  This 13-bit field declares how many bytes are to be transmitted from the Tramsit Buffer memory. A value of zero,      or a value greater than the defined Max Packet Size (73 decimal, or 4Dh, by default) is illegal, and will trigger Bad Request handling. */
    uint32_t :19;                       /**< bit: 13..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_TX_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_TX_LEN_OFFSET           (0x254)                                       /**<  (ESPI_IO_OOB_TX_LEN) OOB Channel Transmit Length Register  Offset */
#define ESPI_IO_OOB_TX_LEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_TX_LEN) OOB Channel Transmit Length Register  Reset Value */

#define ESPI_IO_OOB_TX_LEN_MSG_Pos          0                                              /**< (ESPI_IO_OOB_TX_LEN) This 13-bit field declares how many bytes are to be transmitted from the Tramsit Buffer memory. A value of zero,      or a value greater than the defined Max Packet Size (73 decimal, or 4Dh, by default) is illegal, and will trigger Bad Request handling. Position */
#define ESPI_IO_OOB_TX_LEN_MSG_Msk          (_U_(0x1FFF) << ESPI_IO_OOB_TX_LEN_MSG_Pos)    /**< (ESPI_IO_OOB_TX_LEN) This 13-bit field declares how many bytes are to be transmitted from the Tramsit Buffer memory. A value of zero,      or a value greater than the defined Max Packet Size (73 decimal, or 4Dh, by default) is illegal, and will trigger Bad Request handling. Mask */
#define ESPI_IO_OOB_TX_LEN_MSG(value)       (ESPI_IO_OOB_TX_LEN_MSG_Msk & ((value) << ESPI_IO_OOB_TX_LEN_MSG_Pos))
#define ESPI_IO_OOB_TX_LEN_MASK             _U_(0x1FFF)                                    /**< \deprecated (ESPI_IO_OOB_TX_LEN) Register MASK  (Use ESPI_IO_OOB_TX_LEN_Msk instead)  */
#define ESPI_IO_OOB_TX_LEN_Msk              _U_(0x1FFF)                                    /**< (ESPI_IO_OOB_TX_LEN) Register Mask  */


/* -------- ESPI_IO_OOB_RX_CTRL : (ESPI_IO Offset: 0x258) (R/W 32) OOB Channel Receive Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SET_RX_AVAIL:1;            /**< bit:      0  Firmware sets this bit to '1' to indicate that an SRAM buffer is available to receive the next Down OOB packet. This      forces the bit RECEIVE_ENABLE bit in the OOB Channel Receive Status Register register to be set to '1'. The OOB Channel Receive      Address Register and OOB Channel Receive Length Register must have already been initialized before setting this bit. */
    uint32_t :8;                        /**< bit:   1..8  Reserved */
    uint32_t CHN_EN:1;                  /**< bit:      9  This allows firmware to read the OOB Message Channel Enabled field in the eSPI Configuration register. The Master      sets the bit to '1' to enable the OOB channel. */
    uint32_t :6;                        /**< bit: 10..15  Reserved */
    uint32_t MAX_PAYLD_SIZE_SEL:3;      /**< bit: 16..18  This allows firmware to read the correspondingly-named field in the eSPI Configuration register. The 001b default      code selects 64-byte mode, which is actually a 73-byte max payload size for eSPI (64 bytes plus MCTP wrapper bytes). */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_RX_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_RX_CTRL_OFFSET          (0x258)                                       /**<  (ESPI_IO_OOB_RX_CTRL) OOB Channel Receive Control Register  Offset */
#define ESPI_IO_OOB_RX_CTRL_RESETVALUE      _U_(0x10000)                                  /**<  (ESPI_IO_OOB_RX_CTRL) OOB Channel Receive Control Register  Reset Value */

#define ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL_Pos 0                                              /**< (ESPI_IO_OOB_RX_CTRL) Firmware sets this bit to '1' to indicate that an SRAM buffer is available to receive the next Down OOB packet. This      forces the bit RECEIVE_ENABLE bit in the OOB Channel Receive Status Register register to be set to '1'. The OOB Channel Receive      Address Register and OOB Channel Receive Length Register must have already been initialized before setting this bit. Position */
#define ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL_Msk (_U_(0x1) << ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL_Pos)  /**< (ESPI_IO_OOB_RX_CTRL) Firmware sets this bit to '1' to indicate that an SRAM buffer is available to receive the next Down OOB packet. This      forces the bit RECEIVE_ENABLE bit in the OOB Channel Receive Status Register register to be set to '1'. The OOB Channel Receive      Address Register and OOB Channel Receive Length Register must have already been initialized before setting this bit. Mask */
#define ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL    ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_CTRL_SET_RX_AVAIL_Msk instead */
#define ESPI_IO_OOB_RX_CTRL_CHN_EN_Pos      9                                              /**< (ESPI_IO_OOB_RX_CTRL) This allows firmware to read the OOB Message Channel Enabled field in the eSPI Configuration register. The Master      sets the bit to '1' to enable the OOB channel. Position */
#define ESPI_IO_OOB_RX_CTRL_CHN_EN_Msk      (_U_(0x1) << ESPI_IO_OOB_RX_CTRL_CHN_EN_Pos)   /**< (ESPI_IO_OOB_RX_CTRL) This allows firmware to read the OOB Message Channel Enabled field in the eSPI Configuration register. The Master      sets the bit to '1' to enable the OOB channel. Mask */
#define ESPI_IO_OOB_RX_CTRL_CHN_EN          ESPI_IO_OOB_RX_CTRL_CHN_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_CTRL_CHN_EN_Msk instead */
#define ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL_Pos 16                                             /**< (ESPI_IO_OOB_RX_CTRL) This allows firmware to read the correspondingly-named field in the eSPI Configuration register. The 001b default      code selects 64-byte mode, which is actually a 73-byte max payload size for eSPI (64 bytes plus MCTP wrapper bytes). Position */
#define ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL_Msk (_U_(0x7) << ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL_Pos)  /**< (ESPI_IO_OOB_RX_CTRL) This allows firmware to read the correspondingly-named field in the eSPI Configuration register. The 001b default      code selects 64-byte mode, which is actually a 73-byte max payload size for eSPI (64 bytes plus MCTP wrapper bytes). Mask */
#define ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL(value) (ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL_Msk & ((value) << ESPI_IO_OOB_RX_CTRL_MAX_PAYLD_SIZE_SEL_Pos))
#define ESPI_IO_OOB_RX_CTRL_MASK            _U_(0x70201)                                   /**< \deprecated (ESPI_IO_OOB_RX_CTRL) Register MASK  (Use ESPI_IO_OOB_RX_CTRL_Msk instead)  */
#define ESPI_IO_OOB_RX_CTRL_Msk             _U_(0x70201)                                   /**< (ESPI_IO_OOB_RX_CTRL) Register Mask  */


/* -------- ESPI_IO_OOB_RX_IEN : (ESPI_IO Offset: 0x25c) (R/W 32) OOB Channel Receive Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_IEN:1;                  /**< bit:      0  When this bit is '1' an interrupt is generated when the bit RECEIVE_DONE_STATUS in the OOB Channel Receive Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_RX_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_RX_IEN_OFFSET           (0x25C)                                       /**<  (ESPI_IO_OOB_RX_IEN) OOB Channel Receive Interrupt Enable Register  Offset */
#define ESPI_IO_OOB_RX_IEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_RX_IEN) OOB Channel Receive Interrupt Enable Register  Reset Value */

#define ESPI_IO_OOB_RX_IEN_RX_IEN_Pos       0                                              /**< (ESPI_IO_OOB_RX_IEN) When this bit is '1' an interrupt is generated when the bit RECEIVE_DONE_STATUS in the OOB Channel Receive Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_OOB_RX_IEN_RX_IEN_Msk       (_U_(0x1) << ESPI_IO_OOB_RX_IEN_RX_IEN_Pos)    /**< (ESPI_IO_OOB_RX_IEN) When this bit is '1' an interrupt is generated when the bit RECEIVE_DONE_STATUS in the OOB Channel Receive Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_OOB_RX_IEN_RX_IEN           ESPI_IO_OOB_RX_IEN_RX_IEN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_IEN_RX_IEN_Msk instead */
#define ESPI_IO_OOB_RX_IEN_MASK             _U_(0x01)                                      /**< \deprecated (ESPI_IO_OOB_RX_IEN) Register MASK  (Use ESPI_IO_OOB_RX_IEN_Msk instead)  */
#define ESPI_IO_OOB_RX_IEN_Msk              _U_(0x01)                                      /**< (ESPI_IO_OOB_RX_IEN) Register Mask  */


/* -------- ESPI_IO_OOB_RX_STS : (ESPI_IO Offset: 0x260) (R/W 32) OOB Channel Receive Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  This bit is set to '1' whenever the RECEIVE_ENABLE bit in this register is cleared to '0' by hardware when an incoming      packet is completely transferred to SRAM. This bit is also set whenever either OVERRUN_STATUS or INTERNAL_BUS_ERROR_STATUS in      this register are set to '1'. (R/WC). */
    uint32_t INT_BUS_ERR_STS:1;         /**< bit:      1  This bit is set to '1' whenever the channel tries to write an incoming byte into an invalid area of the internal      addressing space. This could happen if the OOB Channel Receive Address Register was set to something invalid by firmware. If      this error occurs mid-packet(crossing a boundary into an invalid space), then the remaining data is discarded. (R/WC). */
    uint32_t OVRUN_STS:1;               /**< bit:      2  This bit is set to '1' whenever an incoming packet is truncated because it was longer than the RECEIVE_BUFFER_LENGTH      field. Incoming extra bytes are discarded when this error is triggered, but the buffer receives the data up to its limit, for      debugging purposes. (R/WC) */
    uint32_t RX_EN:1;                   /**< bit:      3  This bit is set to '1' when firmware sets the bit SET_RECEIVE_AVAILABLE in the OOB Channel Receive Control Register      to '1', to indicate that an SRAM buffer is available to receive the next Down OOB packet. The OOB Channel Receive Address      Register and OOB Channel Receive Length Register must have already been initialized before setting this bit.      This bit is cleared by hardware when the next packet is received. The RECEIVE_DONE_STATUS bit is set to '1' after this bit is      cleared. A '0' in this bit does not necessarily present 'Not Free' status to the eSPI Master. As long as FIFO space is available      for a complete OOB packet, the packet can be input and held in the FIFO until this bit is again set by firmware. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t IN_TAG:4;                  /**< bit:  8..11  This field holds the 4-bit TAG in the last message received from the Master. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_RX_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_RX_STS_OFFSET           (0x260)                                       /**<  (ESPI_IO_OOB_RX_STS) OOB Channel Receive Status Register  Offset */
#define ESPI_IO_OOB_RX_STS_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_RX_STS) OOB Channel Receive Status Register  Reset Value */

#define ESPI_IO_OOB_RX_STS_DONE_Pos         0                                              /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever the RECEIVE_ENABLE bit in this register is cleared to '0' by hardware when an incoming      packet is completely transferred to SRAM. This bit is also set whenever either OVERRUN_STATUS or INTERNAL_BUS_ERROR_STATUS in      this register are set to '1'. (R/WC). Position */
#define ESPI_IO_OOB_RX_STS_DONE_Msk         (_U_(0x1) << ESPI_IO_OOB_RX_STS_DONE_Pos)      /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever the RECEIVE_ENABLE bit in this register is cleared to '0' by hardware when an incoming      packet is completely transferred to SRAM. This bit is also set whenever either OVERRUN_STATUS or INTERNAL_BUS_ERROR_STATUS in      this register are set to '1'. (R/WC). Mask */
#define ESPI_IO_OOB_RX_STS_DONE             ESPI_IO_OOB_RX_STS_DONE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_STS_DONE_Msk instead */
#define ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS_Pos 1                                              /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever the channel tries to write an incoming byte into an invalid area of the internal      addressing space. This could happen if the OOB Channel Receive Address Register was set to something invalid by firmware. If      this error occurs mid-packet(crossing a boundary into an invalid space), then the remaining data is discarded. (R/WC). Position */
#define ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS_Msk (_U_(0x1) << ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS_Pos)  /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever the channel tries to write an incoming byte into an invalid area of the internal      addressing space. This could happen if the OOB Channel Receive Address Register was set to something invalid by firmware. If      this error occurs mid-packet(crossing a boundary into an invalid space), then the remaining data is discarded. (R/WC). Mask */
#define ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS  ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_STS_INT_BUS_ERR_STS_Msk instead */
#define ESPI_IO_OOB_RX_STS_OVRUN_STS_Pos    2                                              /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever an incoming packet is truncated because it was longer than the RECEIVE_BUFFER_LENGTH      field. Incoming extra bytes are discarded when this error is triggered, but the buffer receives the data up to its limit, for      debugging purposes. (R/WC) Position */
#define ESPI_IO_OOB_RX_STS_OVRUN_STS_Msk    (_U_(0x1) << ESPI_IO_OOB_RX_STS_OVRUN_STS_Pos)  /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' whenever an incoming packet is truncated because it was longer than the RECEIVE_BUFFER_LENGTH      field. Incoming extra bytes are discarded when this error is triggered, but the buffer receives the data up to its limit, for      debugging purposes. (R/WC) Mask */
#define ESPI_IO_OOB_RX_STS_OVRUN_STS        ESPI_IO_OOB_RX_STS_OVRUN_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_STS_OVRUN_STS_Msk instead */
#define ESPI_IO_OOB_RX_STS_RX_EN_Pos        3                                              /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' when firmware sets the bit SET_RECEIVE_AVAILABLE in the OOB Channel Receive Control Register      to '1', to indicate that an SRAM buffer is available to receive the next Down OOB packet. The OOB Channel Receive Address      Register and OOB Channel Receive Length Register must have already been initialized before setting this bit.      This bit is cleared by hardware when the next packet is received. The RECEIVE_DONE_STATUS bit is set to '1' after this bit is      cleared. A '0' in this bit does not necessarily present 'Not Free' status to the eSPI Master. As long as FIFO space is available      for a complete OOB packet, the packet can be input and held in the FIFO until this bit is again set by firmware. Position */
#define ESPI_IO_OOB_RX_STS_RX_EN_Msk        (_U_(0x1) << ESPI_IO_OOB_RX_STS_RX_EN_Pos)     /**< (ESPI_IO_OOB_RX_STS) This bit is set to '1' when firmware sets the bit SET_RECEIVE_AVAILABLE in the OOB Channel Receive Control Register      to '1', to indicate that an SRAM buffer is available to receive the next Down OOB packet. The OOB Channel Receive Address      Register and OOB Channel Receive Length Register must have already been initialized before setting this bit.      This bit is cleared by hardware when the next packet is received. The RECEIVE_DONE_STATUS bit is set to '1' after this bit is      cleared. A '0' in this bit does not necessarily present 'Not Free' status to the eSPI Master. As long as FIFO space is available      for a complete OOB packet, the packet can be input and held in the FIFO until this bit is again set by firmware. Mask */
#define ESPI_IO_OOB_RX_STS_RX_EN            ESPI_IO_OOB_RX_STS_RX_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_RX_STS_RX_EN_Msk instead */
#define ESPI_IO_OOB_RX_STS_IN_TAG_Pos       8                                              /**< (ESPI_IO_OOB_RX_STS) This field holds the 4-bit TAG in the last message received from the Master. Position */
#define ESPI_IO_OOB_RX_STS_IN_TAG_Msk       (_U_(0xF) << ESPI_IO_OOB_RX_STS_IN_TAG_Pos)    /**< (ESPI_IO_OOB_RX_STS) This field holds the 4-bit TAG in the last message received from the Master. Mask */
#define ESPI_IO_OOB_RX_STS_IN_TAG(value)    (ESPI_IO_OOB_RX_STS_IN_TAG_Msk & ((value) << ESPI_IO_OOB_RX_STS_IN_TAG_Pos))
#define ESPI_IO_OOB_RX_STS_MASK             _U_(0xF0F)                                     /**< \deprecated (ESPI_IO_OOB_RX_STS) Register MASK  (Use ESPI_IO_OOB_RX_STS_Msk instead)  */
#define ESPI_IO_OOB_RX_STS_Msk              _U_(0xF0F)                                     /**< (ESPI_IO_OOB_RX_STS) Register Mask  */


/* -------- ESPI_IO_OOB_TX_CTRL : (ESPI_IO Offset: 0x264) (R/W 32) OOB Channel Transmit Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_STRT:1;                 /**< bit:      0  A write of '1' to this bit starts the transmission of an OOB packet defined by the OOB Channel Transmit Address Register and OOB      Channel Transmit Length Register registers. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI OOB Channel Ready Register. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t OUTG_TAG:4;                /**< bit:  8..11  This 4-bit value will be inserted as the TAG number in the next transmitted OOB packet. This field must be 0. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_TX_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_TX_CTRL_OFFSET          (0x264)                                       /**<  (ESPI_IO_OOB_TX_CTRL) OOB Channel Transmit Control Register  Offset */
#define ESPI_IO_OOB_TX_CTRL_RESETVALUE      _U_(0x00)                                     /**<  (ESPI_IO_OOB_TX_CTRL) OOB Channel Transmit Control Register  Reset Value */

#define ESPI_IO_OOB_TX_CTRL_TX_STRT_Pos     0                                              /**< (ESPI_IO_OOB_TX_CTRL) A write of '1' to this bit starts the transmission of an OOB packet defined by the OOB Channel Transmit Address Register and OOB      Channel Transmit Length Register registers. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI OOB Channel Ready Register. Position */
#define ESPI_IO_OOB_TX_CTRL_TX_STRT_Msk     (_U_(0x1) << ESPI_IO_OOB_TX_CTRL_TX_STRT_Pos)  /**< (ESPI_IO_OOB_TX_CTRL) A write of '1' to this bit starts the transmission of an OOB packet defined by the OOB Channel Transmit Address Register and OOB      Channel Transmit Length Register registers. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI OOB Channel Ready Register. Mask */
#define ESPI_IO_OOB_TX_CTRL_TX_STRT         ESPI_IO_OOB_TX_CTRL_TX_STRT_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_CTRL_TX_STRT_Msk instead */
#define ESPI_IO_OOB_TX_CTRL_OUTG_TAG_Pos    8                                              /**< (ESPI_IO_OOB_TX_CTRL) This 4-bit value will be inserted as the TAG number in the next transmitted OOB packet. This field must be 0. Position */
#define ESPI_IO_OOB_TX_CTRL_OUTG_TAG_Msk    (_U_(0xF) << ESPI_IO_OOB_TX_CTRL_OUTG_TAG_Pos)  /**< (ESPI_IO_OOB_TX_CTRL) This 4-bit value will be inserted as the TAG number in the next transmitted OOB packet. This field must be 0. Mask */
#define ESPI_IO_OOB_TX_CTRL_OUTG_TAG(value) (ESPI_IO_OOB_TX_CTRL_OUTG_TAG_Msk & ((value) << ESPI_IO_OOB_TX_CTRL_OUTG_TAG_Pos))
#define ESPI_IO_OOB_TX_CTRL_MASK            _U_(0xF01)                                     /**< \deprecated (ESPI_IO_OOB_TX_CTRL) Register MASK  (Use ESPI_IO_OOB_TX_CTRL_Msk instead)  */
#define ESPI_IO_OOB_TX_CTRL_Msk             _U_(0xF01)                                     /**< (ESPI_IO_OOB_TX_CTRL) Register Mask  */


/* -------- ESPI_IO_OOB_TX_IEN : (ESPI_IO Offset: 0x268) (R/W 32) OOB Channel Transmit Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the OOB Channel Transmit Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t CHN_EN_CHNG:1;             /**< bit:      1  When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the OOB Channel Transmit      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_TX_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_TX_IEN_OFFSET           (0x268)                                       /**<  (ESPI_IO_OOB_TX_IEN) OOB Channel Transmit Interrupt Enable Register  Offset */
#define ESPI_IO_OOB_TX_IEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_TX_IEN) OOB Channel Transmit Interrupt Enable Register  Reset Value */

#define ESPI_IO_OOB_TX_IEN_DONE_Pos         0                                              /**< (ESPI_IO_OOB_TX_IEN) When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the OOB Channel Transmit Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_OOB_TX_IEN_DONE_Msk         (_U_(0x1) << ESPI_IO_OOB_TX_IEN_DONE_Pos)      /**< (ESPI_IO_OOB_TX_IEN) When this bit is '1' an interrupt is generated when the bit TRANSMIT_DONE_STATUS in the OOB Channel Transmit Status      Register is 1. When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_OOB_TX_IEN_DONE             ESPI_IO_OOB_TX_IEN_DONE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_IEN_DONE_Msk instead */
#define ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG_Pos  1                                              /**< (ESPI_IO_OOB_TX_IEN) When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the OOB Channel Transmit      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG_Msk  (_U_(0x1) << ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG_Pos)  /**< (ESPI_IO_OOB_TX_IEN) When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the OOB Channel Transmit      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG      ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_IEN_CHN_EN_CHNG_Msk instead */
#define ESPI_IO_OOB_TX_IEN_MASK             _U_(0x03)                                      /**< \deprecated (ESPI_IO_OOB_TX_IEN) Register MASK  (Use ESPI_IO_OOB_TX_IEN_Msk instead)  */
#define ESPI_IO_OOB_TX_IEN_Msk              _U_(0x03)                                      /**< (ESPI_IO_OOB_TX_IEN) Register Mask  */


/* -------- ESPI_IO_OOB_TX_STS : (ESPI_IO Offset: 0x26c) (R/W 32) OOB Channel Transmit Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  This bit is set to '1' whenever a Transmit operation terminates (TRANSMIT_BUSY in this register goes from '1' to '0'). (R/WC) */
    uint32_t CHN_EN_CHNG_STS:1;         /**< bit:      1  This bit is set to '1' whenever the eSPI Master changes the state of the OOB Message Channel Enable bit in the OOB      Channel Capabilities and Configurations Master register. (R/WC). */
    uint32_t INT_BUS_ERR_STS:1;         /**< bit:      2  This error flag indicates an internal bus violation occurred in trying to transmit. (R/WC) */
    uint32_t STRT_OVRUN_STS:1;          /**< bit:      3  This error flag indicates a Start was attempted while the channel was Busy. Any Transmit in progress is      immediately halted. (R/WC) */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t BAD_REQ:1;                 /**< bit:      5  This bit is intended for any situation where a firmware request cannot be started because it expresses      something impossible. This bit will be set for a request to Transmit 0 bytes or if a Transmit length is more than the      selected Max Payload Length. This condition brings the state machine to the Done state, as if something had actually      finished, with everything including the Done interrupt triggered. (R/WC) */
    uint32_t :2;                        /**< bit:   6..7  Reserved */
    uint32_t TX_BUSY:1;                 /**< bit:      8  This bit is set to '1' when firmware writes '1' to the TRANSMIT_START bit. It is cleared by hardware when      the transfer is complete. If the TRANSMIT_START bit is written '1' while this bit is also '1', then this will set the      START_OVERRUN_STATUS bit to '1' and terminate the transfer attempt immediately (Transmit Done). */
    uint32_t CHN_EN_IMG:1;              /**< bit:      9  This bit is an image of the OOB Channel Enabled bit in the OOB Channel Receive Control Register register.      It is provided here so that it can be seen with the CHANNEL_ENABLE_CHANGE_STATUS Interrupt Status bit for efficiency. */
    uint32_t :22;                       /**< bit: 10..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_OOB_TX_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_TX_STS_OFFSET           (0x26C)                                       /**<  (ESPI_IO_OOB_TX_STS) OOB Channel Transmit Status Register  Offset */
#define ESPI_IO_OOB_TX_STS_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_OOB_TX_STS) OOB Channel Transmit Status Register  Reset Value */

#define ESPI_IO_OOB_TX_STS_DONE_Pos         0                                              /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' whenever a Transmit operation terminates (TRANSMIT_BUSY in this register goes from '1' to '0'). (R/WC) Position */
#define ESPI_IO_OOB_TX_STS_DONE_Msk         (_U_(0x1) << ESPI_IO_OOB_TX_STS_DONE_Pos)      /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' whenever a Transmit operation terminates (TRANSMIT_BUSY in this register goes from '1' to '0'). (R/WC) Mask */
#define ESPI_IO_OOB_TX_STS_DONE             ESPI_IO_OOB_TX_STS_DONE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_DONE_Msk instead */
#define ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS_Pos 1                                              /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' whenever the eSPI Master changes the state of the OOB Message Channel Enable bit in the OOB      Channel Capabilities and Configurations Master register. (R/WC). Position */
#define ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS_Msk (_U_(0x1) << ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS_Pos)  /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' whenever the eSPI Master changes the state of the OOB Message Channel Enable bit in the OOB      Channel Capabilities and Configurations Master register. (R/WC). Mask */
#define ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS  ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_CHN_EN_CHNG_STS_Msk instead */
#define ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS_Pos 2                                              /**< (ESPI_IO_OOB_TX_STS) This error flag indicates an internal bus violation occurred in trying to transmit. (R/WC) Position */
#define ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS_Msk (_U_(0x1) << ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS_Pos)  /**< (ESPI_IO_OOB_TX_STS) This error flag indicates an internal bus violation occurred in trying to transmit. (R/WC) Mask */
#define ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS  ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_INT_BUS_ERR_STS_Msk instead */
#define ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS_Pos 3                                              /**< (ESPI_IO_OOB_TX_STS) This error flag indicates a Start was attempted while the channel was Busy. Any Transmit in progress is      immediately halted. (R/WC) Position */
#define ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS_Msk (_U_(0x1) << ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS_Pos)  /**< (ESPI_IO_OOB_TX_STS) This error flag indicates a Start was attempted while the channel was Busy. Any Transmit in progress is      immediately halted. (R/WC) Mask */
#define ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS   ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_STRT_OVRUN_STS_Msk instead */
#define ESPI_IO_OOB_TX_STS_BAD_REQ_Pos      5                                              /**< (ESPI_IO_OOB_TX_STS) This bit is intended for any situation where a firmware request cannot be started because it expresses      something impossible. This bit will be set for a request to Transmit 0 bytes or if a Transmit length is more than the      selected Max Payload Length. This condition brings the state machine to the Done state, as if something had actually      finished, with everything including the Done interrupt triggered. (R/WC) Position */
#define ESPI_IO_OOB_TX_STS_BAD_REQ_Msk      (_U_(0x1) << ESPI_IO_OOB_TX_STS_BAD_REQ_Pos)   /**< (ESPI_IO_OOB_TX_STS) This bit is intended for any situation where a firmware request cannot be started because it expresses      something impossible. This bit will be set for a request to Transmit 0 bytes or if a Transmit length is more than the      selected Max Payload Length. This condition brings the state machine to the Done state, as if something had actually      finished, with everything including the Done interrupt triggered. (R/WC) Mask */
#define ESPI_IO_OOB_TX_STS_BAD_REQ          ESPI_IO_OOB_TX_STS_BAD_REQ_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_BAD_REQ_Msk instead */
#define ESPI_IO_OOB_TX_STS_TX_BUSY_Pos      8                                              /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' when firmware writes '1' to the TRANSMIT_START bit. It is cleared by hardware when      the transfer is complete. If the TRANSMIT_START bit is written '1' while this bit is also '1', then this will set the      START_OVERRUN_STATUS bit to '1' and terminate the transfer attempt immediately (Transmit Done). Position */
#define ESPI_IO_OOB_TX_STS_TX_BUSY_Msk      (_U_(0x1) << ESPI_IO_OOB_TX_STS_TX_BUSY_Pos)   /**< (ESPI_IO_OOB_TX_STS) This bit is set to '1' when firmware writes '1' to the TRANSMIT_START bit. It is cleared by hardware when      the transfer is complete. If the TRANSMIT_START bit is written '1' while this bit is also '1', then this will set the      START_OVERRUN_STATUS bit to '1' and terminate the transfer attempt immediately (Transmit Done). Mask */
#define ESPI_IO_OOB_TX_STS_TX_BUSY          ESPI_IO_OOB_TX_STS_TX_BUSY_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_TX_BUSY_Msk instead */
#define ESPI_IO_OOB_TX_STS_CHN_EN_IMG_Pos   9                                              /**< (ESPI_IO_OOB_TX_STS) This bit is an image of the OOB Channel Enabled bit in the OOB Channel Receive Control Register register.      It is provided here so that it can be seen with the CHANNEL_ENABLE_CHANGE_STATUS Interrupt Status bit for efficiency. Position */
#define ESPI_IO_OOB_TX_STS_CHN_EN_IMG_Msk   (_U_(0x1) << ESPI_IO_OOB_TX_STS_CHN_EN_IMG_Pos)  /**< (ESPI_IO_OOB_TX_STS) This bit is an image of the OOB Channel Enabled bit in the OOB Channel Receive Control Register register.      It is provided here so that it can be seen with the CHANNEL_ENABLE_CHANGE_STATUS Interrupt Status bit for efficiency. Mask */
#define ESPI_IO_OOB_TX_STS_CHN_EN_IMG       ESPI_IO_OOB_TX_STS_CHN_EN_IMG_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_TX_STS_CHN_EN_IMG_Msk instead */
#define ESPI_IO_OOB_TX_STS_MASK             _U_(0x32F)                                     /**< \deprecated (ESPI_IO_OOB_TX_STS) Register MASK  (Use ESPI_IO_OOB_TX_STS_Msk instead)  */
#define ESPI_IO_OOB_TX_STS_Msk              _U_(0x32F)                                     /**< (ESPI_IO_OOB_TX_STS) Register Mask  */


/* -------- ESPI_IO_FC_FLASH_ADDR_LSW : (ESPI_IO Offset: 0x280) (R/W 32) Flash Access Channel Flash Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t FLSW:32;                   /**< bit:  0..31  Before starting a Flash access, this field must be initialized to contain the value used by eSPI for addressing the Flash contents. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_FLASH_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_FLASH_ADDR_LSW_OFFSET    (0x280)                                       /**<  (ESPI_IO_FC_FLASH_ADDR_LSW) Flash Access Channel Flash Address Register  Offset */
#define ESPI_IO_FC_FLASH_ADDR_LSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_IO_FC_FLASH_ADDR_LSW) Flash Access Channel Flash Address Register  Reset Value */

#define ESPI_IO_FC_FLASH_ADDR_LSW_FLSW_Pos  0                                              /**< (ESPI_IO_FC_FLASH_ADDR_LSW) Before starting a Flash access, this field must be initialized to contain the value used by eSPI for addressing the Flash contents. Position */
#define ESPI_IO_FC_FLASH_ADDR_LSW_FLSW_Msk  (_U_(0xFFFFFFFF) << ESPI_IO_FC_FLASH_ADDR_LSW_FLSW_Pos)  /**< (ESPI_IO_FC_FLASH_ADDR_LSW) Before starting a Flash access, this field must be initialized to contain the value used by eSPI for addressing the Flash contents. Mask */
#define ESPI_IO_FC_FLASH_ADDR_LSW_FLSW(value) (ESPI_IO_FC_FLASH_ADDR_LSW_FLSW_Msk & ((value) << ESPI_IO_FC_FLASH_ADDR_LSW_FLSW_Pos))
#define ESPI_IO_FC_FLASH_ADDR_LSW_MASK      _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_FC_FLASH_ADDR_LSW) Register MASK  (Use ESPI_IO_FC_FLASH_ADDR_LSW_Msk instead)  */
#define ESPI_IO_FC_FLASH_ADDR_LSW_Msk       _U_(0xFFFFFFFF)                                /**< (ESPI_IO_FC_FLASH_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_FC_BUF_ADDR_LSW : (ESPI_IO Offset: 0x288) (R/W 32) Flash Access Channel Buffer Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BLSW:32;                   /**< bit:  0..31  Before starting a Flash access, this field must be initialized with the address of the data buffer in the EC's memory space. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_BUF_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_BUF_ADDR_LSW_OFFSET      (0x288)                                       /**<  (ESPI_IO_FC_BUF_ADDR_LSW) Flash Access Channel Buffer Address Register  Offset */
#define ESPI_IO_FC_BUF_ADDR_LSW_RESETVALUE  _U_(0x00)                                     /**<  (ESPI_IO_FC_BUF_ADDR_LSW) Flash Access Channel Buffer Address Register  Reset Value */

#define ESPI_IO_FC_BUF_ADDR_LSW_BLSW_Pos    0                                              /**< (ESPI_IO_FC_BUF_ADDR_LSW) Before starting a Flash access, this field must be initialized with the address of the data buffer in the EC's memory space. Position */
#define ESPI_IO_FC_BUF_ADDR_LSW_BLSW_Msk    (_U_(0xFFFFFFFF) << ESPI_IO_FC_BUF_ADDR_LSW_BLSW_Pos)  /**< (ESPI_IO_FC_BUF_ADDR_LSW) Before starting a Flash access, this field must be initialized with the address of the data buffer in the EC's memory space. Mask */
#define ESPI_IO_FC_BUF_ADDR_LSW_BLSW(value) (ESPI_IO_FC_BUF_ADDR_LSW_BLSW_Msk & ((value) << ESPI_IO_FC_BUF_ADDR_LSW_BLSW_Pos))
#define ESPI_IO_FC_BUF_ADDR_LSW_MASK        _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_FC_BUF_ADDR_LSW) Register MASK  (Use ESPI_IO_FC_BUF_ADDR_LSW_Msk instead)  */
#define ESPI_IO_FC_BUF_ADDR_LSW_Msk         _U_(0xFFFFFFFF)                                /**< (ESPI_IO_FC_BUF_ADDR_LSW) Register Mask  */


/* -------- ESPI_IO_FC_XFR_LEN : (ESPI_IO Offset: 0x290) (R/W 32) Flash Access Channel Transfer Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TLEN:32;                   /**< bit:  0..31  Before starting a Flash access, this field must be initialized with the total number of bytes to be transferred in the      requested transaction sequence. If the Master attempts to transfer more bytes than this in Read Completions, the transfer is faulted      and the DATA_OVERRUN bit in the Flash Access Channel Status Register register is asserted. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_XFR_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_XFR_LEN_OFFSET           (0x290)                                       /**<  (ESPI_IO_FC_XFR_LEN) Flash Access Channel Transfer Length Register  Offset */
#define ESPI_IO_FC_XFR_LEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_FC_XFR_LEN) Flash Access Channel Transfer Length Register  Reset Value */

#define ESPI_IO_FC_XFR_LEN_TLEN_Pos         0                                              /**< (ESPI_IO_FC_XFR_LEN) Before starting a Flash access, this field must be initialized with the total number of bytes to be transferred in the      requested transaction sequence. If the Master attempts to transfer more bytes than this in Read Completions, the transfer is faulted      and the DATA_OVERRUN bit in the Flash Access Channel Status Register register is asserted. Position */
#define ESPI_IO_FC_XFR_LEN_TLEN_Msk         (_U_(0xFFFFFFFF) << ESPI_IO_FC_XFR_LEN_TLEN_Pos)  /**< (ESPI_IO_FC_XFR_LEN) Before starting a Flash access, this field must be initialized with the total number of bytes to be transferred in the      requested transaction sequence. If the Master attempts to transfer more bytes than this in Read Completions, the transfer is faulted      and the DATA_OVERRUN bit in the Flash Access Channel Status Register register is asserted. Mask */
#define ESPI_IO_FC_XFR_LEN_TLEN(value)      (ESPI_IO_FC_XFR_LEN_TLEN_Msk & ((value) << ESPI_IO_FC_XFR_LEN_TLEN_Pos))
#define ESPI_IO_FC_XFR_LEN_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_IO_FC_XFR_LEN) Register MASK  (Use ESPI_IO_FC_XFR_LEN_Msk instead)  */
#define ESPI_IO_FC_XFR_LEN_Msk              _U_(0xFFFFFFFF)                                /**< (ESPI_IO_FC_XFR_LEN) Register Mask  */


/* -------- ESPI_IO_FC_CTRL : (ESPI_IO Offset: 0x294) (R/W 32) Flash Access Channel Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t FSTRT:1;                   /**< bit:      0  A write of '1' to this bit starts the transmission and sets the Busy status bit. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI Flash Channel Ready Register. */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t FUNC:2;                    /**< bit:   2..3  This bit selects the requested Flash function as follows:      11=Erase Flash Range=Larger of two ranges, if a choice exists      10=Erase Flash Range=Smaller of two ranges, if a choice exists      01=Write to Flash      00=Read from Flash. */
    uint32_t TAG:4;                     /**< bit:   4..7  This field should always be written to zero, which is the only expected Tag value for Flash Access traffic. It provides      the 4-bit TAG value in the eSPI Transaction Header sent by the EC. Completion traffic from the Master is required to match this field also. */
    uint32_t :8;                        /**< bit:  8..15  Reserved */
    uint32_t ABRT:1;                    /**< bit:     16  By writing '1' to this bit while Busy==1, the transaction sequence last triggered by the Start bit is terminated, and the      Busy bit is cleared, at the next protocol-compliant opportunity. The clearing of the Busy bit will set the DONE status bit and the      ABORTED_BY_SLAVE status bit is set to '1' to acknowledge this specific action as the cause. The action of writing '1' to this bit is      ignored while Busy==0. This bit reads as '0' always. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_CTRL_OFFSET              (0x294)                                       /**<  (ESPI_IO_FC_CTRL) Flash Access Channel Control Register  Offset */
#define ESPI_IO_FC_CTRL_RESETVALUE          _U_(0x00)                                     /**<  (ESPI_IO_FC_CTRL) Flash Access Channel Control Register  Reset Value */

#define ESPI_IO_FC_CTRL_FSTRT_Pos           0                                              /**< (ESPI_IO_FC_CTRL) A write of '1' to this bit starts the transmission and sets the Busy status bit. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI Flash Channel Ready Register. Position */
#define ESPI_IO_FC_CTRL_FSTRT_Msk           (_U_(0x1) << ESPI_IO_FC_CTRL_FSTRT_Pos)        /**< (ESPI_IO_FC_CTRL) A write of '1' to this bit starts the transmission and sets the Busy status bit. A write of '0' has no effect.      The transmission will be inhibited if the OOB channel is not Ready, as defined in the eSPI Flash Channel Ready Register. Mask */
#define ESPI_IO_FC_CTRL_FSTRT               ESPI_IO_FC_CTRL_FSTRT_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_CTRL_FSTRT_Msk instead */
#define ESPI_IO_FC_CTRL_FUNC_Pos            2                                              /**< (ESPI_IO_FC_CTRL) This bit selects the requested Flash function as follows:      11=Erase Flash Range=Larger of two ranges, if a choice exists      10=Erase Flash Range=Smaller of two ranges, if a choice exists      01=Write to Flash      00=Read from Flash. Position */
#define ESPI_IO_FC_CTRL_FUNC_Msk            (_U_(0x3) << ESPI_IO_FC_CTRL_FUNC_Pos)         /**< (ESPI_IO_FC_CTRL) This bit selects the requested Flash function as follows:      11=Erase Flash Range=Larger of two ranges, if a choice exists      10=Erase Flash Range=Smaller of two ranges, if a choice exists      01=Write to Flash      00=Read from Flash. Mask */
#define ESPI_IO_FC_CTRL_FUNC(value)         (ESPI_IO_FC_CTRL_FUNC_Msk & ((value) << ESPI_IO_FC_CTRL_FUNC_Pos))
#define ESPI_IO_FC_CTRL_TAG_Pos             4                                              /**< (ESPI_IO_FC_CTRL) This field should always be written to zero, which is the only expected Tag value for Flash Access traffic. It provides      the 4-bit TAG value in the eSPI Transaction Header sent by the EC. Completion traffic from the Master is required to match this field also. Position */
#define ESPI_IO_FC_CTRL_TAG_Msk             (_U_(0xF) << ESPI_IO_FC_CTRL_TAG_Pos)          /**< (ESPI_IO_FC_CTRL) This field should always be written to zero, which is the only expected Tag value for Flash Access traffic. It provides      the 4-bit TAG value in the eSPI Transaction Header sent by the EC. Completion traffic from the Master is required to match this field also. Mask */
#define ESPI_IO_FC_CTRL_TAG(value)          (ESPI_IO_FC_CTRL_TAG_Msk & ((value) << ESPI_IO_FC_CTRL_TAG_Pos))
#define ESPI_IO_FC_CTRL_ABRT_Pos            16                                             /**< (ESPI_IO_FC_CTRL) By writing '1' to this bit while Busy==1, the transaction sequence last triggered by the Start bit is terminated, and the      Busy bit is cleared, at the next protocol-compliant opportunity. The clearing of the Busy bit will set the DONE status bit and the      ABORTED_BY_SLAVE status bit is set to '1' to acknowledge this specific action as the cause. The action of writing '1' to this bit is      ignored while Busy==0. This bit reads as '0' always. Position */
#define ESPI_IO_FC_CTRL_ABRT_Msk            (_U_(0x1) << ESPI_IO_FC_CTRL_ABRT_Pos)         /**< (ESPI_IO_FC_CTRL) By writing '1' to this bit while Busy==1, the transaction sequence last triggered by the Start bit is terminated, and the      Busy bit is cleared, at the next protocol-compliant opportunity. The clearing of the Busy bit will set the DONE status bit and the      ABORTED_BY_SLAVE status bit is set to '1' to acknowledge this specific action as the cause. The action of writing '1' to this bit is      ignored while Busy==0. This bit reads as '0' always. Mask */
#define ESPI_IO_FC_CTRL_ABRT                ESPI_IO_FC_CTRL_ABRT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_CTRL_ABRT_Msk instead */
#define ESPI_IO_FC_CTRL_MASK                _U_(0x100FD)                                   /**< \deprecated (ESPI_IO_FC_CTRL) Register MASK  (Use ESPI_IO_FC_CTRL_Msk instead)  */
#define ESPI_IO_FC_CTRL_Msk                 _U_(0x100FD)                                   /**< (ESPI_IO_FC_CTRL) Register Mask  */


/* -------- ESPI_IO_FC_IEN : (ESPI_IO Offset: 0x298) (R/W 32) Flash Access Channel Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DONE:1;                    /**< bit:      0  When this bit is '1' an interrupt is generated when the bit DONE in the Flash Access Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t EN_STS_CHNG:1;             /**< bit:      1  When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the Flash Access Channel      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_IEN_OFFSET               (0x298)                                       /**<  (ESPI_IO_FC_IEN) Flash Access Channel Interrupt Enable Register  Offset */
#define ESPI_IO_FC_IEN_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_IO_FC_IEN) Flash Access Channel Interrupt Enable Register  Reset Value */

#define ESPI_IO_FC_IEN_DONE_Pos             0                                              /**< (ESPI_IO_FC_IEN) When this bit is '1' an interrupt is generated when the bit DONE in the Flash Access Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_FC_IEN_DONE_Msk             (_U_(0x1) << ESPI_IO_FC_IEN_DONE_Pos)          /**< (ESPI_IO_FC_IEN) When this bit is '1' an interrupt is generated when the bit DONE in the Flash Access Channel Status Register is 1.      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_FC_IEN_DONE                 ESPI_IO_FC_IEN_DONE_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_IEN_DONE_Msk instead */
#define ESPI_IO_FC_IEN_EN_STS_CHNG_Pos      1                                              /**< (ESPI_IO_FC_IEN) When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the Flash Access Channel      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_IO_FC_IEN_EN_STS_CHNG_Msk      (_U_(0x1) << ESPI_IO_FC_IEN_EN_STS_CHNG_Pos)   /**< (ESPI_IO_FC_IEN) When this bit is '1' an interrupt is generated when the bit CHANNEL_ENABLE_CHANGE_STATUS in the Flash Access Channel      Status Register is 1. When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_IO_FC_IEN_EN_STS_CHNG          ESPI_IO_FC_IEN_EN_STS_CHNG_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_IEN_EN_STS_CHNG_Msk instead */
#define ESPI_IO_FC_IEN_MASK                 _U_(0x03)                                      /**< \deprecated (ESPI_IO_FC_IEN) Register MASK  (Use ESPI_IO_FC_IEN_Msk instead)  */
#define ESPI_IO_FC_IEN_Msk                  _U_(0x03)                                      /**< (ESPI_IO_FC_IEN) Register Mask  */


/* -------- ESPI_IO_FC_CFG : (ESPI_IO Offset: 0x29c) (R/ 32) Flash Access Channel Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BUSY:1;                    /**< bit:      0  This bit is set to '1' when a '1' is written to the FLASH_START bit, and cleared either by hardware completion of the      requested operation or by firmware writing '1' to the ABORT_ACCESS bit. 1=The Channel is busy. 0=The Channel is not busy. */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t ERAS_BLK_SIZE:3;           /**< bit:   2..4  This is a read-only image of the equivalent field of the eSPI Configuration register. This field is set by the Master to      define what the Erase block size is for the Flash being used, and whether there is a choice available to firmware.      111b = Reserved      110b = Reserved      101b = 256K      100b = 128K      010b = 64K      011b = Both 4K and 64K allowed (see FUNCTION field)      001b = 4K      000b = Reserved. */
    uint32_t :3;                        /**< bit:   5..7  Reserved */
    uint32_t MAX_PAYLD_SEL:3;           /**< bit:  8..10  This is a read-only image of the equivalent field of the eSPI Configuration register, set by the Master to declare the      maximum number of bytes that can be used in a single Flash payload, in either direction. It will never be set greater than the value      provided by the EC in the FLASH_MAXIMUM_PAYLOAD_SIZE_SUPPORTED field in the eSPI Flash Channel Capabilities Register.      100b -- 111b = Reserved      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. */
    uint32_t SAF_MODE:1;                /**< bit:     11  SAF Mode bit                             */
    uint32_t MAX_RD_REQ:3;              /**< bit: 12..14  This comes read-only from the eSPI Configuration register, set by the Master to declare the maximum number of bytes      that can be requested by the EC in a single Flash Read request packet.      111b = 4K bytes      110b = 2K bytes      101b = 1K bytes      100b = 512 bytes      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_CFG_OFFSET               (0x29C)                                       /**<  (ESPI_IO_FC_CFG) Flash Access Channel Configuration Register  Offset */
#define ESPI_IO_FC_CFG_RESETVALUE           _U_(0x1100)                                   /**<  (ESPI_IO_FC_CFG) Flash Access Channel Configuration Register  Reset Value */

#define ESPI_IO_FC_CFG_BUSY_Pos             0                                              /**< (ESPI_IO_FC_CFG) This bit is set to '1' when a '1' is written to the FLASH_START bit, and cleared either by hardware completion of the      requested operation or by firmware writing '1' to the ABORT_ACCESS bit. 1=The Channel is busy. 0=The Channel is not busy. Position */
#define ESPI_IO_FC_CFG_BUSY_Msk             (_U_(0x1) << ESPI_IO_FC_CFG_BUSY_Pos)          /**< (ESPI_IO_FC_CFG) This bit is set to '1' when a '1' is written to the FLASH_START bit, and cleared either by hardware completion of the      requested operation or by firmware writing '1' to the ABORT_ACCESS bit. 1=The Channel is busy. 0=The Channel is not busy. Mask */
#define ESPI_IO_FC_CFG_BUSY                 ESPI_IO_FC_CFG_BUSY_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_CFG_BUSY_Msk instead */
#define ESPI_IO_FC_CFG_ERAS_BLK_SIZE_Pos    2                                              /**< (ESPI_IO_FC_CFG) This is a read-only image of the equivalent field of the eSPI Configuration register. This field is set by the Master to      define what the Erase block size is for the Flash being used, and whether there is a choice available to firmware.      111b = Reserved      110b = Reserved      101b = 256K      100b = 128K      010b = 64K      011b = Both 4K and 64K allowed (see FUNCTION field)      001b = 4K      000b = Reserved. Position */
#define ESPI_IO_FC_CFG_ERAS_BLK_SIZE_Msk    (_U_(0x7) << ESPI_IO_FC_CFG_ERAS_BLK_SIZE_Pos)  /**< (ESPI_IO_FC_CFG) This is a read-only image of the equivalent field of the eSPI Configuration register. This field is set by the Master to      define what the Erase block size is for the Flash being used, and whether there is a choice available to firmware.      111b = Reserved      110b = Reserved      101b = 256K      100b = 128K      010b = 64K      011b = Both 4K and 64K allowed (see FUNCTION field)      001b = 4K      000b = Reserved. Mask */
#define ESPI_IO_FC_CFG_ERAS_BLK_SIZE(value) (ESPI_IO_FC_CFG_ERAS_BLK_SIZE_Msk & ((value) << ESPI_IO_FC_CFG_ERAS_BLK_SIZE_Pos))
#define ESPI_IO_FC_CFG_MAX_PAYLD_SEL_Pos    8                                              /**< (ESPI_IO_FC_CFG) This is a read-only image of the equivalent field of the eSPI Configuration register, set by the Master to declare the      maximum number of bytes that can be used in a single Flash payload, in either direction. It will never be set greater than the value      provided by the EC in the FLASH_MAXIMUM_PAYLOAD_SIZE_SUPPORTED field in the eSPI Flash Channel Capabilities Register.      100b -- 111b = Reserved      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. Position */
#define ESPI_IO_FC_CFG_MAX_PAYLD_SEL_Msk    (_U_(0x7) << ESPI_IO_FC_CFG_MAX_PAYLD_SEL_Pos)  /**< (ESPI_IO_FC_CFG) This is a read-only image of the equivalent field of the eSPI Configuration register, set by the Master to declare the      maximum number of bytes that can be used in a single Flash payload, in either direction. It will never be set greater than the value      provided by the EC in the FLASH_MAXIMUM_PAYLOAD_SIZE_SUPPORTED field in the eSPI Flash Channel Capabilities Register.      100b -- 111b = Reserved      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. Mask */
#define ESPI_IO_FC_CFG_MAX_PAYLD_SEL(value) (ESPI_IO_FC_CFG_MAX_PAYLD_SEL_Msk & ((value) << ESPI_IO_FC_CFG_MAX_PAYLD_SEL_Pos))
#define ESPI_IO_FC_CFG_SAF_MODE_Pos         11                                             /**< (ESPI_IO_FC_CFG) SAF Mode bit Position */
#define ESPI_IO_FC_CFG_SAF_MODE_Msk         (_U_(0x1) << ESPI_IO_FC_CFG_SAF_MODE_Pos)      /**< (ESPI_IO_FC_CFG) SAF Mode bit Mask */
#define ESPI_IO_FC_CFG_SAF_MODE             ESPI_IO_FC_CFG_SAF_MODE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_CFG_SAF_MODE_Msk instead */
#define ESPI_IO_FC_CFG_MAX_RD_REQ_Pos       12                                             /**< (ESPI_IO_FC_CFG) This comes read-only from the eSPI Configuration register, set by the Master to declare the maximum number of bytes      that can be requested by the EC in a single Flash Read request packet.      111b = 4K bytes      110b = 2K bytes      101b = 1K bytes      100b = 512 bytes      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. Position */
#define ESPI_IO_FC_CFG_MAX_RD_REQ_Msk       (_U_(0x7) << ESPI_IO_FC_CFG_MAX_RD_REQ_Pos)    /**< (ESPI_IO_FC_CFG) This comes read-only from the eSPI Configuration register, set by the Master to declare the maximum number of bytes      that can be requested by the EC in a single Flash Read request packet.      111b = 4K bytes      110b = 2K bytes      101b = 1K bytes      100b = 512 bytes      011b = 256 bytes      010b = 128 bytes      001b = 64 bytes      000b = Reserved. Mask */
#define ESPI_IO_FC_CFG_MAX_RD_REQ(value)    (ESPI_IO_FC_CFG_MAX_RD_REQ_Msk & ((value) << ESPI_IO_FC_CFG_MAX_RD_REQ_Pos))
#define ESPI_IO_FC_CFG_MASK                 _U_(0x7F1D)                                    /**< \deprecated (ESPI_IO_FC_CFG) Register MASK  (Use ESPI_IO_FC_CFG_Msk instead)  */
#define ESPI_IO_FC_CFG_Msk                  _U_(0x7F1D)                                    /**< (ESPI_IO_FC_CFG) Register Mask  */


/* -------- ESPI_IO_FC_STS : (ESPI_IO Offset: 0x2a0) (R/W 32) Flash Access Channel Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CHN_EN:1;                  /**< bit:      0  This bit is a Read-only image of the bit Flash Access Channel Enable in the eSPI Configuration space. Rising or      falling edges of this bit will set the CHANNEL_ENABLE_CHANGE_STATUS bit to 1, and may be used to trigger interrupts. A falling edge      on this bit, while Busy==1, will also clear the Busy bit and set the DONE bit, with DISABLED_BY_MASTER status.      1=Flash Access Channel Enable bit = 1. 0=Flash Access Channel Enable bit = 0. */
    uint32_t CHN_EN_CHNG:1;             /**< bit:      1  0=Flash Access Enable bit in eSPI Configuration space has not been changed since this bit was last cleared.      1=Flash Access Enable bit in eSPI Configuration space has been changed since this bit was last cleared.      The current state of the Flash Access Enable bit can be seen as the read-only bit CHANNEL_ENABLE_STATUS in this register.      This bit is cleared by writing '1'. (R/WC) */
    uint32_t DONE:1;                    /**< bit:      2  1=Channel is done=Busy bit has been cleared since this bit was last cleared. It is cleared by writing '1'. (R/WC)      0=Channel is not done=Busy bit has not been cleared since this bit was last cleared. */
    uint32_t DIS_MAST:1;                /**< bit:      3  This bit is set to '1' if the Flash Channel is disabled by the Master while the Busy bit is '1'. It is cleared by writing '1'. (R/WC)      1=The command finished because the Enable bit became 0. 0=The command finished without a change in the Enable bit. */
    uint32_t INT_BUS_ERR:1;             /**< bit:      4  This bit is set to '1' if the internal bus master associated with the Flash Access Channel encounters a Bus Fault condition.      It is cleared by writing '1'. (R/WC)      1=Bus Error detected. 0=The command finished without a Bus Error. */
    uint32_t ABORT_SLAVE:1;             /**< bit:      5  This bit is set to '1' if the Abort bit is set to '1' by firmware while the Busy bit is '1', thereby clearing Busy status.      It is cleared by writing '1'. (R/WC)      1=The command finished because of the Abort bit. 0=The command finished without an Abort bit activation. */
    uint32_t DAT_OVRUN:1;               /**< bit:      6  This bit is set to '1' by a SUCCESSFUL COMPLETION response by the eSPI Master to a Read sequence, but either without      indicating Final Completion when the requested byte count is reached or with too many bytes provided while indicating Final Completion.      It is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too much data. 0=The eSPI Master finished without too much data. */
    uint32_t INCMPL:1;                  /**< bit:      7  This bit is set to '1' by a SUCCESSFUL COMPLETION Read response from the eSPI Master, indicating a Final Completion, but      with too few bytes provided for the Transaction step that was issued by the eSPI Slave. It is cleared by writing '1'.      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too little data. 0=The eSPI Master finished with at least enough data. */
    uint32_t FAIL:1;                    /**< bit:      8  This bit is set to '1' by an explicit UNSUCCESSFUL COMPLETION response from the eSPI Master, which also terminates      the transaction sequence. This may occur if an invalid or illegal section of Flash memory is accessed, and only at Runtime (post-boot).      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master indicated unsuccessful completion.      0=The eSPI Master indicated successful completion. */
    uint32_t STRT_OVRFLW:1;             /**< bit:      9  This bit is set if a command (initiated by setting the Start bit) has been ignored because the Busy bit was already on.      The transfer in progress is also brought to the Done state at the next opportunity allowed by the eSPI protocol, as if the Abort bit      had been set by the firmware, so that this bit will be present at a Done interrupt. This bit is cleared by writing '1'. (R/WC)      This flag represents a serious mis-communication between the firmware and hardware, and should be handled cautiously as a      special case by firmware.      1=Start Overflow. Firmware has attempted to trigger a transaction sequence before allowing the previous sequence to finish and      without using the Abort bit to terminate it first      0=No Start Overflow detected. */
    uint32_t :1;                        /**< bit:     10  Reserved */
    uint32_t BAD_REQ:1;                 /**< bit:     11  This bit is set to '1' when a firmware Flash Access request is invalid. For example, this bit is set for a request      to Read or Write 0 bytes. This bit is cleared by writing '1'. (R/WC) */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FC_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_STS_OFFSET               (0x2A0)                                       /**<  (ESPI_IO_FC_STS) Flash Access Channel Status Register  Offset */
#define ESPI_IO_FC_STS_RESETVALUE           _U_(0x00)                                     /**<  (ESPI_IO_FC_STS) Flash Access Channel Status Register  Reset Value */

#define ESPI_IO_FC_STS_CHN_EN_Pos           0                                              /**< (ESPI_IO_FC_STS) This bit is a Read-only image of the bit Flash Access Channel Enable in the eSPI Configuration space. Rising or      falling edges of this bit will set the CHANNEL_ENABLE_CHANGE_STATUS bit to 1, and may be used to trigger interrupts. A falling edge      on this bit, while Busy==1, will also clear the Busy bit and set the DONE bit, with DISABLED_BY_MASTER status.      1=Flash Access Channel Enable bit = 1. 0=Flash Access Channel Enable bit = 0. Position */
#define ESPI_IO_FC_STS_CHN_EN_Msk           (_U_(0x1) << ESPI_IO_FC_STS_CHN_EN_Pos)        /**< (ESPI_IO_FC_STS) This bit is a Read-only image of the bit Flash Access Channel Enable in the eSPI Configuration space. Rising or      falling edges of this bit will set the CHANNEL_ENABLE_CHANGE_STATUS bit to 1, and may be used to trigger interrupts. A falling edge      on this bit, while Busy==1, will also clear the Busy bit and set the DONE bit, with DISABLED_BY_MASTER status.      1=Flash Access Channel Enable bit = 1. 0=Flash Access Channel Enable bit = 0. Mask */
#define ESPI_IO_FC_STS_CHN_EN               ESPI_IO_FC_STS_CHN_EN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_CHN_EN_Msk instead */
#define ESPI_IO_FC_STS_CHN_EN_CHNG_Pos      1                                              /**< (ESPI_IO_FC_STS) 0=Flash Access Enable bit in eSPI Configuration space has not been changed since this bit was last cleared.      1=Flash Access Enable bit in eSPI Configuration space has been changed since this bit was last cleared.      The current state of the Flash Access Enable bit can be seen as the read-only bit CHANNEL_ENABLE_STATUS in this register.      This bit is cleared by writing '1'. (R/WC) Position */
#define ESPI_IO_FC_STS_CHN_EN_CHNG_Msk      (_U_(0x1) << ESPI_IO_FC_STS_CHN_EN_CHNG_Pos)   /**< (ESPI_IO_FC_STS) 0=Flash Access Enable bit in eSPI Configuration space has not been changed since this bit was last cleared.      1=Flash Access Enable bit in eSPI Configuration space has been changed since this bit was last cleared.      The current state of the Flash Access Enable bit can be seen as the read-only bit CHANNEL_ENABLE_STATUS in this register.      This bit is cleared by writing '1'. (R/WC) Mask */
#define ESPI_IO_FC_STS_CHN_EN_CHNG          ESPI_IO_FC_STS_CHN_EN_CHNG_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_CHN_EN_CHNG_Msk instead */
#define ESPI_IO_FC_STS_DONE_Pos             2                                              /**< (ESPI_IO_FC_STS) 1=Channel is done=Busy bit has been cleared since this bit was last cleared. It is cleared by writing '1'. (R/WC)      0=Channel is not done=Busy bit has not been cleared since this bit was last cleared. Position */
#define ESPI_IO_FC_STS_DONE_Msk             (_U_(0x1) << ESPI_IO_FC_STS_DONE_Pos)          /**< (ESPI_IO_FC_STS) 1=Channel is done=Busy bit has been cleared since this bit was last cleared. It is cleared by writing '1'. (R/WC)      0=Channel is not done=Busy bit has not been cleared since this bit was last cleared. Mask */
#define ESPI_IO_FC_STS_DONE                 ESPI_IO_FC_STS_DONE_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_DONE_Msk instead */
#define ESPI_IO_FC_STS_DIS_MAST_Pos         3                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' if the Flash Channel is disabled by the Master while the Busy bit is '1'. It is cleared by writing '1'. (R/WC)      1=The command finished because the Enable bit became 0. 0=The command finished without a change in the Enable bit. Position */
#define ESPI_IO_FC_STS_DIS_MAST_Msk         (_U_(0x1) << ESPI_IO_FC_STS_DIS_MAST_Pos)      /**< (ESPI_IO_FC_STS) This bit is set to '1' if the Flash Channel is disabled by the Master while the Busy bit is '1'. It is cleared by writing '1'. (R/WC)      1=The command finished because the Enable bit became 0. 0=The command finished without a change in the Enable bit. Mask */
#define ESPI_IO_FC_STS_DIS_MAST             ESPI_IO_FC_STS_DIS_MAST_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_DIS_MAST_Msk instead */
#define ESPI_IO_FC_STS_INT_BUS_ERR_Pos      4                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' if the internal bus master associated with the Flash Access Channel encounters a Bus Fault condition.      It is cleared by writing '1'. (R/WC)      1=Bus Error detected. 0=The command finished without a Bus Error. Position */
#define ESPI_IO_FC_STS_INT_BUS_ERR_Msk      (_U_(0x1) << ESPI_IO_FC_STS_INT_BUS_ERR_Pos)   /**< (ESPI_IO_FC_STS) This bit is set to '1' if the internal bus master associated with the Flash Access Channel encounters a Bus Fault condition.      It is cleared by writing '1'. (R/WC)      1=Bus Error detected. 0=The command finished without a Bus Error. Mask */
#define ESPI_IO_FC_STS_INT_BUS_ERR          ESPI_IO_FC_STS_INT_BUS_ERR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_INT_BUS_ERR_Msk instead */
#define ESPI_IO_FC_STS_ABORT_SLAVE_Pos      5                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' if the Abort bit is set to '1' by firmware while the Busy bit is '1', thereby clearing Busy status.      It is cleared by writing '1'. (R/WC)      1=The command finished because of the Abort bit. 0=The command finished without an Abort bit activation. Position */
#define ESPI_IO_FC_STS_ABORT_SLAVE_Msk      (_U_(0x1) << ESPI_IO_FC_STS_ABORT_SLAVE_Pos)   /**< (ESPI_IO_FC_STS) This bit is set to '1' if the Abort bit is set to '1' by firmware while the Busy bit is '1', thereby clearing Busy status.      It is cleared by writing '1'. (R/WC)      1=The command finished because of the Abort bit. 0=The command finished without an Abort bit activation. Mask */
#define ESPI_IO_FC_STS_ABORT_SLAVE          ESPI_IO_FC_STS_ABORT_SLAVE_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_ABORT_SLAVE_Msk instead */
#define ESPI_IO_FC_STS_DAT_OVRUN_Pos        6                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' by a SUCCESSFUL COMPLETION response by the eSPI Master to a Read sequence, but either without      indicating Final Completion when the requested byte count is reached or with too many bytes provided while indicating Final Completion.      It is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too much data. 0=The eSPI Master finished without too much data. Position */
#define ESPI_IO_FC_STS_DAT_OVRUN_Msk        (_U_(0x1) << ESPI_IO_FC_STS_DAT_OVRUN_Pos)     /**< (ESPI_IO_FC_STS) This bit is set to '1' by a SUCCESSFUL COMPLETION response by the eSPI Master to a Read sequence, but either without      indicating Final Completion when the requested byte count is reached or with too many bytes provided while indicating Final Completion.      It is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too much data. 0=The eSPI Master finished without too much data. Mask */
#define ESPI_IO_FC_STS_DAT_OVRUN            ESPI_IO_FC_STS_DAT_OVRUN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_DAT_OVRUN_Msk instead */
#define ESPI_IO_FC_STS_INCMPL_Pos           7                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' by a SUCCESSFUL COMPLETION Read response from the eSPI Master, indicating a Final Completion, but      with too few bytes provided for the Transaction step that was issued by the eSPI Slave. It is cleared by writing '1'.      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too little data. 0=The eSPI Master finished with at least enough data. Position */
#define ESPI_IO_FC_STS_INCMPL_Msk           (_U_(0x1) << ESPI_IO_FC_STS_INCMPL_Pos)        /**< (ESPI_IO_FC_STS) This bit is set to '1' by a SUCCESSFUL COMPLETION Read response from the eSPI Master, indicating a Final Completion, but      with too few bytes provided for the Transaction step that was issued by the eSPI Slave. It is cleared by writing '1'.      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master finished with too little data. 0=The eSPI Master finished with at least enough data. Mask */
#define ESPI_IO_FC_STS_INCMPL               ESPI_IO_FC_STS_INCMPL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_INCMPL_Msk instead */
#define ESPI_IO_FC_STS_FAIL_Pos             8                                              /**< (ESPI_IO_FC_STS) This bit is set to '1' by an explicit UNSUCCESSFUL COMPLETION response from the eSPI Master, which also terminates      the transaction sequence. This may occur if an invalid or illegal section of Flash memory is accessed, and only at Runtime (post-boot).      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master indicated unsuccessful completion.      0=The eSPI Master indicated successful completion. Position */
#define ESPI_IO_FC_STS_FAIL_Msk             (_U_(0x1) << ESPI_IO_FC_STS_FAIL_Pos)          /**< (ESPI_IO_FC_STS) This bit is set to '1' by an explicit UNSUCCESSFUL COMPLETION response from the eSPI Master, which also terminates      the transaction sequence. This may occur if an invalid or illegal section of Flash memory is accessed, and only at Runtime (post-boot).      This bit is cleared by writing '1'. (R/WC)      1=The eSPI Master indicated unsuccessful completion.      0=The eSPI Master indicated successful completion. Mask */
#define ESPI_IO_FC_STS_FAIL                 ESPI_IO_FC_STS_FAIL_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_FAIL_Msk instead */
#define ESPI_IO_FC_STS_STRT_OVRFLW_Pos      9                                              /**< (ESPI_IO_FC_STS) This bit is set if a command (initiated by setting the Start bit) has been ignored because the Busy bit was already on.      The transfer in progress is also brought to the Done state at the next opportunity allowed by the eSPI protocol, as if the Abort bit      had been set by the firmware, so that this bit will be present at a Done interrupt. This bit is cleared by writing '1'. (R/WC)      This flag represents a serious mis-communication between the firmware and hardware, and should be handled cautiously as a      special case by firmware.      1=Start Overflow. Firmware has attempted to trigger a transaction sequence before allowing the previous sequence to finish and      without using the Abort bit to terminate it first      0=No Start Overflow detected. Position */
#define ESPI_IO_FC_STS_STRT_OVRFLW_Msk      (_U_(0x1) << ESPI_IO_FC_STS_STRT_OVRFLW_Pos)   /**< (ESPI_IO_FC_STS) This bit is set if a command (initiated by setting the Start bit) has been ignored because the Busy bit was already on.      The transfer in progress is also brought to the Done state at the next opportunity allowed by the eSPI protocol, as if the Abort bit      had been set by the firmware, so that this bit will be present at a Done interrupt. This bit is cleared by writing '1'. (R/WC)      This flag represents a serious mis-communication between the firmware and hardware, and should be handled cautiously as a      special case by firmware.      1=Start Overflow. Firmware has attempted to trigger a transaction sequence before allowing the previous sequence to finish and      without using the Abort bit to terminate it first      0=No Start Overflow detected. Mask */
#define ESPI_IO_FC_STS_STRT_OVRFLW          ESPI_IO_FC_STS_STRT_OVRFLW_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_STRT_OVRFLW_Msk instead */
#define ESPI_IO_FC_STS_BAD_REQ_Pos          11                                             /**< (ESPI_IO_FC_STS) This bit is set to '1' when a firmware Flash Access request is invalid. For example, this bit is set for a request      to Read or Write 0 bytes. This bit is cleared by writing '1'. (R/WC) Position */
#define ESPI_IO_FC_STS_BAD_REQ_Msk          (_U_(0x1) << ESPI_IO_FC_STS_BAD_REQ_Pos)       /**< (ESPI_IO_FC_STS) This bit is set to '1' when a firmware Flash Access request is invalid. For example, this bit is set for a request      to Read or Write 0 bytes. This bit is cleared by writing '1'. (R/WC) Mask */
#define ESPI_IO_FC_STS_BAD_REQ              ESPI_IO_FC_STS_BAD_REQ_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_STS_BAD_REQ_Msk instead */
#define ESPI_IO_FC_STS_MASK                 _U_(0xBFF)                                     /**< \deprecated (ESPI_IO_FC_STS) Register MASK  (Use ESPI_IO_FC_STS_Msk instead)  */
#define ESPI_IO_FC_STS_Msk                  _U_(0xBFF)                                     /**< (ESPI_IO_FC_STS) Register Mask  */


/* -------- ESPI_IO_VW_EN_STS : (ESPI_IO Offset: 0x2b0) (R/ 8) Virtual Wire Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CHN_EN_STS:1;              /**< bit:      0  This bit is a Read-only image of the bit Virtual Wire Channel Enable in the eSPI Configuration space.      1=Virtual Wire Channel Enable bit = 1; 0=Virtual Wire Channel Enable bit = 0. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_VW_EN_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_VW_EN_STS_OFFSET            (0x2B0)                                       /**<  (ESPI_IO_VW_EN_STS) Virtual Wire Status Register  Offset */
#define ESPI_IO_VW_EN_STS_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_VW_EN_STS) Virtual Wire Status Register  Reset Value */

#define ESPI_IO_VW_EN_STS_CHN_EN_STS_Pos    0                                              /**< (ESPI_IO_VW_EN_STS) This bit is a Read-only image of the bit Virtual Wire Channel Enable in the eSPI Configuration space.      1=Virtual Wire Channel Enable bit = 1; 0=Virtual Wire Channel Enable bit = 0. Position */
#define ESPI_IO_VW_EN_STS_CHN_EN_STS_Msk    (_U_(0x1) << ESPI_IO_VW_EN_STS_CHN_EN_STS_Pos)  /**< (ESPI_IO_VW_EN_STS) This bit is a Read-only image of the bit Virtual Wire Channel Enable in the eSPI Configuration space.      1=Virtual Wire Channel Enable bit = 1; 0=Virtual Wire Channel Enable bit = 0. Mask */
#define ESPI_IO_VW_EN_STS_CHN_EN_STS        ESPI_IO_VW_EN_STS_CHN_EN_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_VW_EN_STS_CHN_EN_STS_Msk instead */
#define ESPI_IO_VW_EN_STS_MASK              _U_(0x01)                                      /**< \deprecated (ESPI_IO_VW_EN_STS) Register MASK  (Use ESPI_IO_VW_EN_STS_Msk instead)  */
#define ESPI_IO_VW_EN_STS_Msk               _U_(0x01)                                      /**< (ESPI_IO_VW_EN_STS) Register Mask  */


/* -------- ESPI_IO_CAP_ID : (ESPI_IO Offset: 0x2e0) (R/W 8) eSPI Capabilities ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ESP_DEVID:8;               /**< bit:   0..7  The default value should not be changed. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_CAP_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_CAP_ID_OFFSET               (0x2E0)                                       /**<  (ESPI_IO_CAP_ID) eSPI Capabilities ID Register  Offset */
#define ESPI_IO_CAP_ID_RESETVALUE           _U_(0x01)                                     /**<  (ESPI_IO_CAP_ID) eSPI Capabilities ID Register  Reset Value */

#define ESPI_IO_CAP_ID_ESP_DEVID_Pos        0                                              /**< (ESPI_IO_CAP_ID) The default value should not be changed. Position */
#define ESPI_IO_CAP_ID_ESP_DEVID_Msk        (_U_(0xFF) << ESPI_IO_CAP_ID_ESP_DEVID_Pos)    /**< (ESPI_IO_CAP_ID) The default value should not be changed. Mask */
#define ESPI_IO_CAP_ID_ESP_DEVID(value)     (ESPI_IO_CAP_ID_ESP_DEVID_Msk & ((value) << ESPI_IO_CAP_ID_ESP_DEVID_Pos))
#define ESPI_IO_CAP_ID_MASK                 _U_(0xFF)                                      /**< \deprecated (ESPI_IO_CAP_ID) Register MASK  (Use ESPI_IO_CAP_ID_Msk instead)  */
#define ESPI_IO_CAP_ID_Msk                  _U_(0xFF)                                      /**< (ESPI_IO_CAP_ID) Register Mask  */


/* -------- ESPI_IO_GLB_CAP0 : (ESPI_IO Offset: 0x2e1) (R/W 8) eSPI Capabilities Global Capabilities 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PHL_CHN:1;                 /**< bit:      0  1=Peripheral Channel is supported by the slave; 0=Peripheral Channel not supported by the slave. */
    uint8_t  VW_CHN:1;                  /**< bit:      1  1=Virtual Wire Channel is supported by the slave; 0=Virtual Wire Channel Channel not supported by the slave. */
    uint8_t  OOB_MSG_CHN:1;             /**< bit:      2  1=OOB Message Channel is supported by the slave; 0=OOB Message Channel not supported by the slave. */
    uint8_t  FC_CHN:1;                  /**< bit:      3  1=Flash Access Channel is supported by the slave; 0=Flash Access Channel not supported by the slave. */
    uint8_t  :4;                        /**< bit:   4..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_GLB_CAP0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_GLB_CAP0_OFFSET             (0x2E1)                                       /**<  (ESPI_IO_GLB_CAP0) eSPI Capabilities Global Capabilities 0 Register  Offset */
#define ESPI_IO_GLB_CAP0_RESETVALUE         _U_(0x0F)                                     /**<  (ESPI_IO_GLB_CAP0) eSPI Capabilities Global Capabilities 0 Register  Reset Value */

#define ESPI_IO_GLB_CAP0_PHL_CHN_Pos        0                                              /**< (ESPI_IO_GLB_CAP0) 1=Peripheral Channel is supported by the slave; 0=Peripheral Channel not supported by the slave. Position */
#define ESPI_IO_GLB_CAP0_PHL_CHN_Msk        (_U_(0x1) << ESPI_IO_GLB_CAP0_PHL_CHN_Pos)     /**< (ESPI_IO_GLB_CAP0) 1=Peripheral Channel is supported by the slave; 0=Peripheral Channel not supported by the slave. Mask */
#define ESPI_IO_GLB_CAP0_PHL_CHN            ESPI_IO_GLB_CAP0_PHL_CHN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLB_CAP0_PHL_CHN_Msk instead */
#define ESPI_IO_GLB_CAP0_VW_CHN_Pos         1                                              /**< (ESPI_IO_GLB_CAP0) 1=Virtual Wire Channel is supported by the slave; 0=Virtual Wire Channel Channel not supported by the slave. Position */
#define ESPI_IO_GLB_CAP0_VW_CHN_Msk         (_U_(0x1) << ESPI_IO_GLB_CAP0_VW_CHN_Pos)      /**< (ESPI_IO_GLB_CAP0) 1=Virtual Wire Channel is supported by the slave; 0=Virtual Wire Channel Channel not supported by the slave. Mask */
#define ESPI_IO_GLB_CAP0_VW_CHN             ESPI_IO_GLB_CAP0_VW_CHN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLB_CAP0_VW_CHN_Msk instead */
#define ESPI_IO_GLB_CAP0_OOB_MSG_CHN_Pos    2                                              /**< (ESPI_IO_GLB_CAP0) 1=OOB Message Channel is supported by the slave; 0=OOB Message Channel not supported by the slave. Position */
#define ESPI_IO_GLB_CAP0_OOB_MSG_CHN_Msk    (_U_(0x1) << ESPI_IO_GLB_CAP0_OOB_MSG_CHN_Pos)  /**< (ESPI_IO_GLB_CAP0) 1=OOB Message Channel is supported by the slave; 0=OOB Message Channel not supported by the slave. Mask */
#define ESPI_IO_GLB_CAP0_OOB_MSG_CHN        ESPI_IO_GLB_CAP0_OOB_MSG_CHN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLB_CAP0_OOB_MSG_CHN_Msk instead */
#define ESPI_IO_GLB_CAP0_FC_CHN_Pos         3                                              /**< (ESPI_IO_GLB_CAP0) 1=Flash Access Channel is supported by the slave; 0=Flash Access Channel not supported by the slave. Position */
#define ESPI_IO_GLB_CAP0_FC_CHN_Msk         (_U_(0x1) << ESPI_IO_GLB_CAP0_FC_CHN_Pos)      /**< (ESPI_IO_GLB_CAP0) 1=Flash Access Channel is supported by the slave; 0=Flash Access Channel not supported by the slave. Mask */
#define ESPI_IO_GLB_CAP0_FC_CHN             ESPI_IO_GLB_CAP0_FC_CHN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLB_CAP0_FC_CHN_Msk instead */
#define ESPI_IO_GLB_CAP0_MASK               _U_(0x0F)                                      /**< \deprecated (ESPI_IO_GLB_CAP0) Register MASK  (Use ESPI_IO_GLB_CAP0_Msk instead)  */
#define ESPI_IO_GLB_CAP0_Msk                _U_(0x0F)                                      /**< (ESPI_IO_GLB_CAP0) Register Mask  */


/* -------- ESPI_IO_GLB_CAP1 : (ESPI_IO Offset: 0x2e2) (R/W 8) eSPI Capabilities Global Capabilities 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MAX_FREQ:3;                /**< bit:   0..2  This field identifies the maximum frequency of operation supported by the slave. It corresponds to the field      Maximum Frequency Supported, bits [18:16] of the eSPI General Capabilities and Configurations register.      111b - 101b=Reserved      100b=66 MHz      011b=50 MHz      010b=33 MHz      001b=25 MHz      000b=20 MHz (default). */
    uint8_t  ALERT:1;                   /**< bit:      3  This field is a read-only copy of the ALERT Mode field, bit 28 of the Config Offset 8h=General Capabilities      and Configurations Register. */
    uint8_t  IO_MODE:2;                 /**< bit:   4..5  This field identifies the I/O modes supported by the slave. It corresponds to the field I/O Mode Support,      bits [25:24] of the eSPI General Capabilities and Configurations register.      11b=Single, Dual and Quad I/O      10b=Single and Quad I/O      01b=Single and Dual I/O      00b=Single I/O (default). */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_GLB_CAP1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_GLB_CAP1_OFFSET             (0x2E2)                                       /**<  (ESPI_IO_GLB_CAP1) eSPI Capabilities Global Capabilities 1 Register  Offset */
#define ESPI_IO_GLB_CAP1_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_GLB_CAP1) eSPI Capabilities Global Capabilities 1 Register  Reset Value */

#define ESPI_IO_GLB_CAP1_MAX_FREQ_Pos       0                                              /**< (ESPI_IO_GLB_CAP1) This field identifies the maximum frequency of operation supported by the slave. It corresponds to the field      Maximum Frequency Supported, bits [18:16] of the eSPI General Capabilities and Configurations register.      111b - 101b=Reserved      100b=66 MHz      011b=50 MHz      010b=33 MHz      001b=25 MHz      000b=20 MHz (default). Position */
#define ESPI_IO_GLB_CAP1_MAX_FREQ_Msk       (_U_(0x7) << ESPI_IO_GLB_CAP1_MAX_FREQ_Pos)    /**< (ESPI_IO_GLB_CAP1) This field identifies the maximum frequency of operation supported by the slave. It corresponds to the field      Maximum Frequency Supported, bits [18:16] of the eSPI General Capabilities and Configurations register.      111b - 101b=Reserved      100b=66 MHz      011b=50 MHz      010b=33 MHz      001b=25 MHz      000b=20 MHz (default). Mask */
#define ESPI_IO_GLB_CAP1_MAX_FREQ(value)    (ESPI_IO_GLB_CAP1_MAX_FREQ_Msk & ((value) << ESPI_IO_GLB_CAP1_MAX_FREQ_Pos))
#define ESPI_IO_GLB_CAP1_ALERT_Pos          3                                              /**< (ESPI_IO_GLB_CAP1) This field is a read-only copy of the ALERT Mode field, bit 28 of the Config Offset 8h=General Capabilities      and Configurations Register. Position */
#define ESPI_IO_GLB_CAP1_ALERT_Msk          (_U_(0x1) << ESPI_IO_GLB_CAP1_ALERT_Pos)       /**< (ESPI_IO_GLB_CAP1) This field is a read-only copy of the ALERT Mode field, bit 28 of the Config Offset 8h=General Capabilities      and Configurations Register. Mask */
#define ESPI_IO_GLB_CAP1_ALERT              ESPI_IO_GLB_CAP1_ALERT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLB_CAP1_ALERT_Msk instead */
#define ESPI_IO_GLB_CAP1_IO_MODE_Pos        4                                              /**< (ESPI_IO_GLB_CAP1) This field identifies the I/O modes supported by the slave. It corresponds to the field I/O Mode Support,      bits [25:24] of the eSPI General Capabilities and Configurations register.      11b=Single, Dual and Quad I/O      10b=Single and Quad I/O      01b=Single and Dual I/O      00b=Single I/O (default). Position */
#define ESPI_IO_GLB_CAP1_IO_MODE_Msk        (_U_(0x3) << ESPI_IO_GLB_CAP1_IO_MODE_Pos)     /**< (ESPI_IO_GLB_CAP1) This field identifies the I/O modes supported by the slave. It corresponds to the field I/O Mode Support,      bits [25:24] of the eSPI General Capabilities and Configurations register.      11b=Single, Dual and Quad I/O      10b=Single and Quad I/O      01b=Single and Dual I/O      00b=Single I/O (default). Mask */
#define ESPI_IO_GLB_CAP1_IO_MODE(value)     (ESPI_IO_GLB_CAP1_IO_MODE_Msk & ((value) << ESPI_IO_GLB_CAP1_IO_MODE_Pos))
#define ESPI_IO_GLB_CAP1_MASK               _U_(0x3F)                                      /**< \deprecated (ESPI_IO_GLB_CAP1) Register MASK  (Use ESPI_IO_GLB_CAP1_Msk instead)  */
#define ESPI_IO_GLB_CAP1_Msk                _U_(0x3F)                                      /**< (ESPI_IO_GLB_CAP1) Register Mask  */


/* -------- ESPI_IO_PC_CAP : (ESPI_IO Offset: 0x2e3) (R/W 8) eSPI Peripheral Channel Capabilities Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MAX_PAYLD_SIZE:3;          /**< bit:   0..2  This field identifies the maximum payload size supported by the slave. It corresponds to the field      Peripheral Channel Maximum Payload Size Supported, bits [6:4] of the Peripheral Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_PC_CAP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_CAP_OFFSET               (0x2E3)                                       /**<  (ESPI_IO_PC_CAP) eSPI Peripheral Channel Capabilities Register  Offset */
#define ESPI_IO_PC_CAP_RESETVALUE           _U_(0x01)                                     /**<  (ESPI_IO_PC_CAP) eSPI Peripheral Channel Capabilities Register  Reset Value */

#define ESPI_IO_PC_CAP_MAX_PAYLD_SIZE_Pos   0                                              /**< (ESPI_IO_PC_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field      Peripheral Channel Maximum Payload Size Supported, bits [6:4] of the Peripheral Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. Position */
#define ESPI_IO_PC_CAP_MAX_PAYLD_SIZE_Msk   (_U_(0x7) << ESPI_IO_PC_CAP_MAX_PAYLD_SIZE_Pos)  /**< (ESPI_IO_PC_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field      Peripheral Channel Maximum Payload Size Supported, bits [6:4] of the Peripheral Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. Mask */
#define ESPI_IO_PC_CAP_MAX_PAYLD_SIZE(value) (ESPI_IO_PC_CAP_MAX_PAYLD_SIZE_Msk & ((value) << ESPI_IO_PC_CAP_MAX_PAYLD_SIZE_Pos))
#define ESPI_IO_PC_CAP_MASK                 _U_(0x07)                                      /**< \deprecated (ESPI_IO_PC_CAP) Register MASK  (Use ESPI_IO_PC_CAP_Msk instead)  */
#define ESPI_IO_PC_CAP_Msk                  _U_(0x07)                                      /**< (ESPI_IO_PC_CAP) Register Mask  */


/* -------- ESPI_IO_VW_CAP : (ESPI_IO Offset: 0x2e4) (R/W 8) eSPI Virtual Wire Channel Capabilities Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MAX_CNT:6;                 /**< bit:   0..5  This field identifies the maximum Virtual Wire Count supported by the slave. It corresponds to the field      Maximum Virtual Wire Count Supported, bits [13:8] of the Virtual Wire Channel Capabilities and Configurations Register.      This field must be set to a number greater than or equal to 7h. */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_VW_CAP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_VW_CAP_OFFSET               (0x2E4)                                       /**<  (ESPI_IO_VW_CAP) eSPI Virtual Wire Channel Capabilities Register  Offset */
#define ESPI_IO_VW_CAP_RESETVALUE           _U_(0x3F)                                     /**<  (ESPI_IO_VW_CAP) eSPI Virtual Wire Channel Capabilities Register  Reset Value */

#define ESPI_IO_VW_CAP_MAX_CNT_Pos          0                                              /**< (ESPI_IO_VW_CAP) This field identifies the maximum Virtual Wire Count supported by the slave. It corresponds to the field      Maximum Virtual Wire Count Supported, bits [13:8] of the Virtual Wire Channel Capabilities and Configurations Register.      This field must be set to a number greater than or equal to 7h. Position */
#define ESPI_IO_VW_CAP_MAX_CNT_Msk          (_U_(0x3F) << ESPI_IO_VW_CAP_MAX_CNT_Pos)      /**< (ESPI_IO_VW_CAP) This field identifies the maximum Virtual Wire Count supported by the slave. It corresponds to the field      Maximum Virtual Wire Count Supported, bits [13:8] of the Virtual Wire Channel Capabilities and Configurations Register.      This field must be set to a number greater than or equal to 7h. Mask */
#define ESPI_IO_VW_CAP_MAX_CNT(value)       (ESPI_IO_VW_CAP_MAX_CNT_Msk & ((value) << ESPI_IO_VW_CAP_MAX_CNT_Pos))
#define ESPI_IO_VW_CAP_MASK                 _U_(0x3F)                                      /**< \deprecated (ESPI_IO_VW_CAP) Register MASK  (Use ESPI_IO_VW_CAP_Msk instead)  */
#define ESPI_IO_VW_CAP_Msk                  _U_(0x3F)                                      /**< (ESPI_IO_VW_CAP) Register Mask  */


/* -------- ESPI_IO_OOB_CAP : (ESPI_IO Offset: 0x2e5) (R/W 8) eSPI OOB Channel Capabilities Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MAX_PAYLD_SIZ:3;           /**< bit:   0..2  This field identifies the maximum payload size supported by the slave. It corresponds to the field OOB Message      Channel Maximum Payload Size Supported, bits [6:4] of the OOB Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=265 bytes address max payload size      010b=137 bytes address max payload size      001b=73 bytes address max payload size      000b=Reserved. */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_OOB_CAP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_CAP_OFFSET              (0x2E5)                                       /**<  (ESPI_IO_OOB_CAP) eSPI OOB Channel Capabilities Register  Offset */
#define ESPI_IO_OOB_CAP_RESETVALUE          _U_(0x01)                                     /**<  (ESPI_IO_OOB_CAP) eSPI OOB Channel Capabilities Register  Reset Value */

#define ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ_Pos   0                                              /**< (ESPI_IO_OOB_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field OOB Message      Channel Maximum Payload Size Supported, bits [6:4] of the OOB Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=265 bytes address max payload size      010b=137 bytes address max payload size      001b=73 bytes address max payload size      000b=Reserved. Position */
#define ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ_Msk   (_U_(0x7) << ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ_Pos)  /**< (ESPI_IO_OOB_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field OOB Message      Channel Maximum Payload Size Supported, bits [6:4] of the OOB Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=265 bytes address max payload size      010b=137 bytes address max payload size      001b=73 bytes address max payload size      000b=Reserved. Mask */
#define ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ(value) (ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ_Msk & ((value) << ESPI_IO_OOB_CAP_MAX_PAYLD_SIZ_Pos))
#define ESPI_IO_OOB_CAP_MASK                _U_(0x07)                                      /**< \deprecated (ESPI_IO_OOB_CAP) Register MASK  (Use ESPI_IO_OOB_CAP_Msk instead)  */
#define ESPI_IO_OOB_CAP_Msk                 _U_(0x07)                                      /**< (ESPI_IO_OOB_CAP) Register Mask  */


/* -------- ESPI_IO_FC_CAP : (ESPI_IO Offset: 0x2e6) (R/W 8) eSPI Flash Channel Capabilities Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  MAX_PAY_LD:3;              /**< bit:   0..2  This field identifies the maximum payload size supported by the slave. It corresponds to the field Flash Access      Channel Maximum Payload Size Supported, bits [7:0] of the Flash Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. */
    uint8_t  SHAR_MODE:2;               /**< bit:   3..4  This field identifies the flash sharing scheme supported by the slave. It corresponds to the field Flash Sharing Mode,      bit [11] of the Flash Channel Capabilities and Configurations Register.      1=Slave attached flash sharing      0=Master attached flash sharing */
    uint8_t  MAX_RD_SIZ:3;              /**< bit:   5..7  Max Read Request Size                    */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_FC_CAP_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_CAP_OFFSET               (0x2E6)                                       /**<  (ESPI_IO_FC_CAP) eSPI Flash Channel Capabilities Register  Offset */
#define ESPI_IO_FC_CAP_RESETVALUE           _U_(0x21)                                     /**<  (ESPI_IO_FC_CAP) eSPI Flash Channel Capabilities Register  Reset Value */

#define ESPI_IO_FC_CAP_MAX_PAY_LD_Pos       0                                              /**< (ESPI_IO_FC_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field Flash Access      Channel Maximum Payload Size Supported, bits [7:0] of the Flash Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. Position */
#define ESPI_IO_FC_CAP_MAX_PAY_LD_Msk       (_U_(0x7) << ESPI_IO_FC_CAP_MAX_PAY_LD_Pos)    /**< (ESPI_IO_FC_CAP) This field identifies the maximum payload size supported by the slave. It corresponds to the field Flash Access      Channel Maximum Payload Size Supported, bits [7:0] of the Flash Channel Capabilities and Configurations Register.      111b - 100b=Reserved      011b=256 bytes address aligned max payload size      010b=128 bytes address aligned max payload size      001b=64 bytes address aligned max payload size      000b=Reserved. Mask */
#define ESPI_IO_FC_CAP_MAX_PAY_LD(value)    (ESPI_IO_FC_CAP_MAX_PAY_LD_Msk & ((value) << ESPI_IO_FC_CAP_MAX_PAY_LD_Pos))
#define ESPI_IO_FC_CAP_SHAR_MODE_Pos        3                                              /**< (ESPI_IO_FC_CAP) This field identifies the flash sharing scheme supported by the slave. It corresponds to the field Flash Sharing Mode,      bit [11] of the Flash Channel Capabilities and Configurations Register.      1=Slave attached flash sharing      0=Master attached flash sharing Position */
#define ESPI_IO_FC_CAP_SHAR_MODE_Msk        (_U_(0x3) << ESPI_IO_FC_CAP_SHAR_MODE_Pos)     /**< (ESPI_IO_FC_CAP) This field identifies the flash sharing scheme supported by the slave. It corresponds to the field Flash Sharing Mode,      bit [11] of the Flash Channel Capabilities and Configurations Register.      1=Slave attached flash sharing      0=Master attached flash sharing Mask */
#define ESPI_IO_FC_CAP_SHAR_MODE(value)     (ESPI_IO_FC_CAP_SHAR_MODE_Msk & ((value) << ESPI_IO_FC_CAP_SHAR_MODE_Pos))
#define ESPI_IO_FC_CAP_MAX_RD_SIZ_Pos       5                                              /**< (ESPI_IO_FC_CAP) Max Read Request Size Position */
#define ESPI_IO_FC_CAP_MAX_RD_SIZ_Msk       (_U_(0x7) << ESPI_IO_FC_CAP_MAX_RD_SIZ_Pos)    /**< (ESPI_IO_FC_CAP) Max Read Request Size Mask */
#define ESPI_IO_FC_CAP_MAX_RD_SIZ(value)    (ESPI_IO_FC_CAP_MAX_RD_SIZ_Msk & ((value) << ESPI_IO_FC_CAP_MAX_RD_SIZ_Pos))
#define ESPI_IO_FC_CAP_MASK                 _U_(0xFF)                                      /**< \deprecated (ESPI_IO_FC_CAP) Register MASK  (Use ESPI_IO_FC_CAP_Msk instead)  */
#define ESPI_IO_FC_CAP_Msk                  _U_(0xFF)                                      /**< (ESPI_IO_FC_CAP) Register Mask  */


/* -------- ESPI_IO_PC_READY : (ESPI_IO Offset: 0x2e7) (R/W 8) eSPI Peripheral Channel Ready Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PHL_CHN_RDY:1;             /**< bit:      0  Firmware sets this bit to '1' to inform the Master than the Peripheral channel is ready for transactions. It corresponds to      the field Peripheral Channel Ready, bit 1 of the Config Offset 10h=Peripheral Channel Capabilities and Configurations Register. It is      forced to '0' while the Peripheral Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Bus Master and LTR transactions initiated by the Slave are inhibited. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_PC_READY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PC_READY_OFFSET             (0x2E7)                                       /**<  (ESPI_IO_PC_READY) eSPI Peripheral Channel Ready Register  Offset */
#define ESPI_IO_PC_READY_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_PC_READY) eSPI Peripheral Channel Ready Register  Reset Value */

#define ESPI_IO_PC_READY_PHL_CHN_RDY_Pos    0                                              /**< (ESPI_IO_PC_READY) Firmware sets this bit to '1' to inform the Master than the Peripheral channel is ready for transactions. It corresponds to      the field Peripheral Channel Ready, bit 1 of the Config Offset 10h=Peripheral Channel Capabilities and Configurations Register. It is      forced to '0' while the Peripheral Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Bus Master and LTR transactions initiated by the Slave are inhibited. Position */
#define ESPI_IO_PC_READY_PHL_CHN_RDY_Msk    (_U_(0x1) << ESPI_IO_PC_READY_PHL_CHN_RDY_Pos)  /**< (ESPI_IO_PC_READY) Firmware sets this bit to '1' to inform the Master than the Peripheral channel is ready for transactions. It corresponds to      the field Peripheral Channel Ready, bit 1 of the Config Offset 10h=Peripheral Channel Capabilities and Configurations Register. It is      forced to '0' while the Peripheral Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Bus Master and LTR transactions initiated by the Slave are inhibited. Mask */
#define ESPI_IO_PC_READY_PHL_CHN_RDY        ESPI_IO_PC_READY_PHL_CHN_RDY_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PC_READY_PHL_CHN_RDY_Msk instead */
#define ESPI_IO_PC_READY_MASK               _U_(0x01)                                      /**< \deprecated (ESPI_IO_PC_READY) Register MASK  (Use ESPI_IO_PC_READY_Msk instead)  */
#define ESPI_IO_PC_READY_Msk                _U_(0x01)                                      /**< (ESPI_IO_PC_READY) Register Mask  */


/* -------- ESPI_IO_OOB_READY : (ESPI_IO Offset: 0x2e8) (R/W 8) eSPI OOB Channel Ready Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CHN:1;                     /**< bit:      0  Firmware sets this bit to '1' to inform the Master that the OOB channel is ready for transactions. It corresponds to      the field OOB Message Channel Ready, bit 1 of Config Offset 30h=OOB ChannelCapabilities and Configurations Register. It is      forced to '0' while the OOB Message Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all OOB up transactions initiated by the Slave are inhibited. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_OOB_READY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_OOB_READY_OFFSET            (0x2E8)                                       /**<  (ESPI_IO_OOB_READY) eSPI OOB Channel Ready Register  Offset */
#define ESPI_IO_OOB_READY_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_OOB_READY) eSPI OOB Channel Ready Register  Reset Value */

#define ESPI_IO_OOB_READY_CHN_Pos           0                                              /**< (ESPI_IO_OOB_READY) Firmware sets this bit to '1' to inform the Master that the OOB channel is ready for transactions. It corresponds to      the field OOB Message Channel Ready, bit 1 of Config Offset 30h=OOB ChannelCapabilities and Configurations Register. It is      forced to '0' while the OOB Message Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all OOB up transactions initiated by the Slave are inhibited. Position */
#define ESPI_IO_OOB_READY_CHN_Msk           (_U_(0x1) << ESPI_IO_OOB_READY_CHN_Pos)        /**< (ESPI_IO_OOB_READY) Firmware sets this bit to '1' to inform the Master that the OOB channel is ready for transactions. It corresponds to      the field OOB Message Channel Ready, bit 1 of Config Offset 30h=OOB ChannelCapabilities and Configurations Register. It is      forced to '0' while the OOB Message Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all OOB up transactions initiated by the Slave are inhibited. Mask */
#define ESPI_IO_OOB_READY_CHN               ESPI_IO_OOB_READY_CHN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_OOB_READY_CHN_Msk instead */
#define ESPI_IO_OOB_READY_MASK              _U_(0x01)                                      /**< \deprecated (ESPI_IO_OOB_READY) Register MASK  (Use ESPI_IO_OOB_READY_Msk instead)  */
#define ESPI_IO_OOB_READY_Msk               _U_(0x01)                                      /**< (ESPI_IO_OOB_READY) Register Mask  */


/* -------- ESPI_IO_FC_READY : (ESPI_IO Offset: 0x2e9) (R/W 8) eSPI Flash Channel Ready Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CHN:1;                     /**< bit:      0  Firmware sets this bit to '1' to inform the Master that the Flash channel is ready for transactions. It corresponds to      the field Flash Channel Ready, bit 1 of Config Offset 40h=Flash Channel Capabilities and Configurations Register. It is      forced to '0' while the Flash Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0'by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Flash transactions initiated by the Slave are inhibited. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_FC_READY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FC_READY_OFFSET             (0x2E9)                                       /**<  (ESPI_IO_FC_READY) eSPI Flash Channel Ready Register  Offset */
#define ESPI_IO_FC_READY_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_FC_READY) eSPI Flash Channel Ready Register  Reset Value */

#define ESPI_IO_FC_READY_CHN_Pos            0                                              /**< (ESPI_IO_FC_READY) Firmware sets this bit to '1' to inform the Master that the Flash channel is ready for transactions. It corresponds to      the field Flash Channel Ready, bit 1 of Config Offset 40h=Flash Channel Capabilities and Configurations Register. It is      forced to '0' while the Flash Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0'by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Flash transactions initiated by the Slave are inhibited. Position */
#define ESPI_IO_FC_READY_CHN_Msk            (_U_(0x1) << ESPI_IO_FC_READY_CHN_Pos)         /**< (ESPI_IO_FC_READY) Firmware sets this bit to '1' to inform the Master that the Flash channel is ready for transactions. It corresponds to      the field Flash Channel Ready, bit 1 of Config Offset 40h=Flash Channel Capabilities and Configurations Register. It is      forced to '0' while the Flash Channel Enabled bit in the Capabilities and Configurations register is 0. Once set to '1'      it cannot be set to '0' by firmware. It is only set to '0'by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Flash transactions initiated by the Slave are inhibited. Mask */
#define ESPI_IO_FC_READY_CHN                ESPI_IO_FC_READY_CHN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FC_READY_CHN_Msk instead */
#define ESPI_IO_FC_READY_MASK               _U_(0x01)                                      /**< \deprecated (ESPI_IO_FC_READY) Register MASK  (Use ESPI_IO_FC_READY_Msk instead)  */
#define ESPI_IO_FC_READY_Msk                _U_(0x01)                                      /**< (ESPI_IO_FC_READY) Register Mask  */


/* -------- ESPI_IO_RESET_STS : (ESPI_IO Offset: 0x2ea) (R/W 8) eSPI Reset Interrupt Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ESP_INTR:1;                /**< bit:      0  This bit is set to '1' whenever the ESPI_RESET_PIN_STATE bit in this register changes state. It is cleared to      '0' whenever it is written with a '1'. Writes of a '0' have no effect. (R/WC) This bit is the source for the eSPI_RESET Interrupt.      The interrupt is asserted when both this bit and the ESPI_RESET_INTERRUPT_ENABLE bit in the eSPI Reset Interrupt Enable Register are '1'. */
    uint8_t  ESPI_RST_PIN_STATE:1;      /**< bit:      1  This field reflects the current state of the eSPI_RESET# pin. */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_RESET_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RESET_STS_OFFSET            (0x2EA)                                       /**<  (ESPI_IO_RESET_STS) eSPI Reset Interrupt Status Register  Offset */
#define ESPI_IO_RESET_STS_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_RESET_STS) eSPI Reset Interrupt Status Register  Reset Value */

#define ESPI_IO_RESET_STS_ESP_INTR_Pos      0                                              /**< (ESPI_IO_RESET_STS) This bit is set to '1' whenever the ESPI_RESET_PIN_STATE bit in this register changes state. It is cleared to      '0' whenever it is written with a '1'. Writes of a '0' have no effect. (R/WC) This bit is the source for the eSPI_RESET Interrupt.      The interrupt is asserted when both this bit and the ESPI_RESET_INTERRUPT_ENABLE bit in the eSPI Reset Interrupt Enable Register are '1'. Position */
#define ESPI_IO_RESET_STS_ESP_INTR_Msk      (_U_(0x1) << ESPI_IO_RESET_STS_ESP_INTR_Pos)   /**< (ESPI_IO_RESET_STS) This bit is set to '1' whenever the ESPI_RESET_PIN_STATE bit in this register changes state. It is cleared to      '0' whenever it is written with a '1'. Writes of a '0' have no effect. (R/WC) This bit is the source for the eSPI_RESET Interrupt.      The interrupt is asserted when both this bit and the ESPI_RESET_INTERRUPT_ENABLE bit in the eSPI Reset Interrupt Enable Register are '1'. Mask */
#define ESPI_IO_RESET_STS_ESP_INTR          ESPI_IO_RESET_STS_ESP_INTR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RESET_STS_ESP_INTR_Msk instead */
#define ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE_Pos 1                                              /**< (ESPI_IO_RESET_STS) This field reflects the current state of the eSPI_RESET# pin. Position */
#define ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE_Msk (_U_(0x1) << ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE_Pos)  /**< (ESPI_IO_RESET_STS) This field reflects the current state of the eSPI_RESET# pin. Mask */
#define ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RESET_STS_ESPI_RST_PIN_STATE_Msk instead */
#define ESPI_IO_RESET_STS_MASK              _U_(0x03)                                      /**< \deprecated (ESPI_IO_RESET_STS) Register MASK  (Use ESPI_IO_RESET_STS_Msk instead)  */
#define ESPI_IO_RESET_STS_Msk               _U_(0x03)                                      /**< (ESPI_IO_RESET_STS) Register Mask  */


/* -------- ESPI_IO_RESET_IEN : (ESPI_IO Offset: 0x2eb) (R/W 8) eSPI Reset Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ESP_RIEN:1;                /**< bit:      0  1=The RESET_ESPI Interrupt will be asserted when the ESPI_RESET_INTERRUPT_STATUS bit in the eSPI Reset Interrupt      Status Register register is '1'      0=The RESET_ESPI Interrupt will not be asserted. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_RESET_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RESET_IEN_OFFSET            (0x2EB)                                       /**<  (ESPI_IO_RESET_IEN) eSPI Reset Interrupt Enable Register  Offset */
#define ESPI_IO_RESET_IEN_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_RESET_IEN) eSPI Reset Interrupt Enable Register  Reset Value */

#define ESPI_IO_RESET_IEN_ESP_RIEN_Pos      0                                              /**< (ESPI_IO_RESET_IEN) 1=The RESET_ESPI Interrupt will be asserted when the ESPI_RESET_INTERRUPT_STATUS bit in the eSPI Reset Interrupt      Status Register register is '1'      0=The RESET_ESPI Interrupt will not be asserted. Position */
#define ESPI_IO_RESET_IEN_ESP_RIEN_Msk      (_U_(0x1) << ESPI_IO_RESET_IEN_ESP_RIEN_Pos)   /**< (ESPI_IO_RESET_IEN) 1=The RESET_ESPI Interrupt will be asserted when the ESPI_RESET_INTERRUPT_STATUS bit in the eSPI Reset Interrupt      Status Register register is '1'      0=The RESET_ESPI Interrupt will not be asserted. Mask */
#define ESPI_IO_RESET_IEN_ESP_RIEN          ESPI_IO_RESET_IEN_ESP_RIEN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RESET_IEN_ESP_RIEN_Msk instead */
#define ESPI_IO_RESET_IEN_MASK              _U_(0x01)                                      /**< \deprecated (ESPI_IO_RESET_IEN) Register MASK  (Use ESPI_IO_RESET_IEN_Msk instead)  */
#define ESPI_IO_RESET_IEN_Msk               _U_(0x01)                                      /**< (ESPI_IO_RESET_IEN) Register Mask  */


/* -------- ESPI_IO_PLTRST_SRC : (ESPI_IO Offset: 0x2ec) (R/W 8) PLTRST Source Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  SRC:1;                     /**< bit:      0  1=The PLTRST reset signal is determined a signal external to the eSPI block. The PLTRST# virtual wire is ignored      0=The PLTRST reset signal is determined by the PLTRST# virtual wire. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_PLTRST_SRC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PLTRST_SRC_OFFSET           (0x2EC)                                       /**<  (ESPI_IO_PLTRST_SRC) PLTRST Source Register  Offset */
#define ESPI_IO_PLTRST_SRC_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_PLTRST_SRC) PLTRST Source Register  Reset Value */

#define ESPI_IO_PLTRST_SRC_SRC_Pos          0                                              /**< (ESPI_IO_PLTRST_SRC) 1=The PLTRST reset signal is determined a signal external to the eSPI block. The PLTRST# virtual wire is ignored      0=The PLTRST reset signal is determined by the PLTRST# virtual wire. Position */
#define ESPI_IO_PLTRST_SRC_SRC_Msk          (_U_(0x1) << ESPI_IO_PLTRST_SRC_SRC_Pos)       /**< (ESPI_IO_PLTRST_SRC) 1=The PLTRST reset signal is determined a signal external to the eSPI block. The PLTRST# virtual wire is ignored      0=The PLTRST reset signal is determined by the PLTRST# virtual wire. Mask */
#define ESPI_IO_PLTRST_SRC_SRC              ESPI_IO_PLTRST_SRC_SRC_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PLTRST_SRC_SRC_Msk instead */
#define ESPI_IO_PLTRST_SRC_MASK             _U_(0x01)                                      /**< \deprecated (ESPI_IO_PLTRST_SRC) Register MASK  (Use ESPI_IO_PLTRST_SRC_Msk instead)  */
#define ESPI_IO_PLTRST_SRC_Msk              _U_(0x01)                                      /**< (ESPI_IO_PLTRST_SRC) Register Mask  */


/* -------- ESPI_IO_VW_READY : (ESPI_IO Offset: 0x2ed) (R/W 8) eSPI Virtual Wire Channel Ready Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CHN:1;                     /**< bit:      0  Firmware sets this bit to 1 to inform the Master than the Virtual Wire channel is ready for transactions. It corresponds to      the field Virtual Wire Channel Ready, bit 1 of the Config Offset 20h=Channel 1 Capabilities and Configurations Register. It is      forced to '0' while the Virtual Wire Channel Enable bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Virtual Wire transactions initiated by the Slave are inhibited. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_VW_READY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_VW_READY_OFFSET             (0x2ED)                                       /**<  (ESPI_IO_VW_READY) eSPI Virtual Wire Channel Ready Register  Offset */
#define ESPI_IO_VW_READY_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_VW_READY) eSPI Virtual Wire Channel Ready Register  Reset Value */

#define ESPI_IO_VW_READY_CHN_Pos            0                                              /**< (ESPI_IO_VW_READY) Firmware sets this bit to 1 to inform the Master than the Virtual Wire channel is ready for transactions. It corresponds to      the field Virtual Wire Channel Ready, bit 1 of the Config Offset 20h=Channel 1 Capabilities and Configurations Register. It is      forced to '0' while the Virtual Wire Channel Enable bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Virtual Wire transactions initiated by the Slave are inhibited. Position */
#define ESPI_IO_VW_READY_CHN_Msk            (_U_(0x1) << ESPI_IO_VW_READY_CHN_Pos)         /**< (ESPI_IO_VW_READY) Firmware sets this bit to 1 to inform the Master than the Virtual Wire channel is ready for transactions. It corresponds to      the field Virtual Wire Channel Ready, bit 1 of the Config Offset 20h=Channel 1 Capabilities and Configurations Register. It is      forced to '0' while the Virtual Wire Channel Enable bit in the Capabilities and Configurations register is 0. Once set to '1' it cannot      be set to '0' by firmware. It is only set to '0' by a reset, or when the Master changes the Enabled bit to '0'.      While this bit is '0' all Virtual Wire transactions initiated by the Slave are inhibited. Mask */
#define ESPI_IO_VW_READY_CHN                ESPI_IO_VW_READY_CHN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_VW_READY_CHN_Msk instead */
#define ESPI_IO_VW_READY_MASK               _U_(0x01)                                      /**< \deprecated (ESPI_IO_VW_READY) Register MASK  (Use ESPI_IO_VW_READY_Msk instead)  */
#define ESPI_IO_VW_READY_Msk                _U_(0x01)                                      /**< (ESPI_IO_VW_READY) Register Mask  */


/* -------- ESPI_IO_RPMC_OP_DISP_RW : (ESPI_IO Offset: 0x300) (R/W 32) RPMC OP1 Opcode Display Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS0_DISP040:1;             /**< bit:      0  If set 1, RPMC OP1 Opcode Num Counters[11:0] will be mirrored to eSPI Configuration Register 040h:    Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS0 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization. */
    uint32_t CS0_DISP848:1;             /**< bit:      1  If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to eSPI Configuration Register 848h bits [28:16]          for access using GET_CONFIGURATION. This bit appears there at bit position [15]. */
    uint32_t CS1_DISP048:1;             /**< bit:      2  If set 1, RPMC OP1 Opcode Num Counters[27:16] will be mirrored to eSPI Configuration Register 048h:   Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS1 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization */
    uint32_t CS1_DISP848:1;             /**< bit:      3  If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to eSPI Configuration Register 848h bits [28:16]   for access using GET_CONFIGURATION. This bit appears there at bit position [31]. */
    uint32_t CS0_DISP_PNP:1;            /**< bit:      4  If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to register RPMC OP1 Opcode Num Counters Image for host          to read. This bit appears there at bit position [15]. */
    uint32_t CS1_DISP_PNP:1;            /**< bit:      5  If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to register RPMC OP1 Opcode Num Counters Image for          host to read. This bit appears there at bit position [31]. */
    uint32_t NO_RPMC_FLASH:2;           /**< bit:   6..7  Number of RPMC Flash Devices. This field appears in bits [23:22] of eSPI Configuration Register 44h.   00 = 1 RPMC Flash,   01 = 2 RPMC Flashes,   10, 11 = Reserved and map to 00, 01 respectively. */
    uint32_t TOTAL:6;                   /**< bit:  8..13  This is seen by the Host Chipset in eSPI Configuration Register 44h, and is interpreted there as follows:   00h declares that the RPMC feature is not available or that none of the Flash devices support RPMC.   01h -- 3Fh declare the presence of this total number of RPMC Counter Registers on both Flashes combined.   Note that none of this is enforced by the EC eSPI block, except that a timeout from the Flash will be noted and reported as an error */
    uint32_t :17;                       /**< bit: 14..30  Reserved */
    uint32_t STRICT_RCT:1;              /**< bit:     31  Strict interpretation Mode of RPMC Cycle Type.      0 = 23h or 83h and 24h or 84h are both recognized as valid. (Default)     1 = Only 23h and 24h are recognized as valid. */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t CS0_DISP:2;                /**< bit:   0..1  If set x, RPMC OPx Opcode Num Counters[xx:x] will be mirrored to eSPI Configuration Register x4xh:    Opcode to bits [3x:24] and Count to bits [2x:23]. Note that the RPMC CSx Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization. */
    uint32_t CS1_DISP:2;                /**< bit:   2..3  If set x, RPMC OPx Opcode Num Counters[27:x6] will be mirrored to eSPI Configuration Register x48h:   Opcode to bits [3x:24] and Count to bits [2x:23]. Note that the RPMC CSx Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_RPMC_OP_DISP_RW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RPMC_OP_DISP_RW_OFFSET      (0x300)                                       /**<  (ESPI_IO_RPMC_OP_DISP_RW) RPMC OP1 Opcode Display Configuration Register  Offset */
#define ESPI_IO_RPMC_OP_DISP_RW_RESETVALUE  _U_(0xFFFFFFFF)                               /**<  (ESPI_IO_RPMC_OP_DISP_RW) RPMC OP1 Opcode Display Configuration Register  Reset Value */

#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040_Pos 0                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[11:0] will be mirrored to eSPI Configuration Register 040h:    Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS0 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[11:0] will be mirrored to eSPI Configuration Register 040h:    Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS0 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040 ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP040_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848_Pos 1                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to eSPI Configuration Register 848h bits [28:16]          for access using GET_CONFIGURATION. This bit appears there at bit position [15]. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to eSPI Configuration Register 848h bits [28:16]          for access using GET_CONFIGURATION. This bit appears there at bit position [15]. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848 ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP848_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048_Pos 2                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[27:16] will be mirrored to eSPI Configuration Register 048h:   Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS1 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[27:16] will be mirrored to eSPI Configuration Register 048h:   Opcode to bits [31:24] and Count to bits [20:23]. Note that the RPMC CS1 Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048 ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP048_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848_Pos 3                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to eSPI Configuration Register 848h bits [28:16]   for access using GET_CONFIGURATION. This bit appears there at bit position [31]. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to eSPI Configuration Register 848h bits [28:16]   for access using GET_CONFIGURATION. This bit appears there at bit position [31]. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848 ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP848_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP_Pos 4                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to register RPMC OP1 Opcode Num Counters Image for host          to read. This bit appears there at bit position [15]. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[12:0] will be mirrored to register RPMC OP1 Opcode Num Counters Image for host          to read. This bit appears there at bit position [15]. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_PNP_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP_Pos 5                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to register RPMC OP1 Opcode Num Counters Image for          host to read. This bit appears there at bit position [31]. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) If set 1, RPMC OP1 Opcode Num Counters[28:16] will be mirrored to register RPMC OP1 Opcode Num Counters Image for          host to read. This bit appears there at bit position [31]. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_PNP_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH_Pos 6                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) Number of RPMC Flash Devices. This field appears in bits [23:22] of eSPI Configuration Register 44h.   00 = 1 RPMC Flash,   01 = 2 RPMC Flashes,   10, 11 = Reserved and map to 00, 01 respectively. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH_Msk (_U_(0x3) << ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) Number of RPMC Flash Devices. This field appears in bits [23:22] of eSPI Configuration Register 44h.   00 = 1 RPMC Flash,   01 = 2 RPMC Flashes,   10, 11 = Reserved and map to 00, 01 respectively. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH(value) (ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH_Msk & ((value) << ESPI_IO_RPMC_OP_DISP_RW_NO_RPMC_FLASH_Pos))
#define ESPI_IO_RPMC_OP_DISP_RW_TOTAL_Pos   8                                              /**< (ESPI_IO_RPMC_OP_DISP_RW) This is seen by the Host Chipset in eSPI Configuration Register 44h, and is interpreted there as follows:   00h declares that the RPMC feature is not available or that none of the Flash devices support RPMC.   01h -- 3Fh declare the presence of this total number of RPMC Counter Registers on both Flashes combined.   Note that none of this is enforced by the EC eSPI block, except that a timeout from the Flash will be noted and reported as an error Position */
#define ESPI_IO_RPMC_OP_DISP_RW_TOTAL_Msk   (_U_(0x3F) << ESPI_IO_RPMC_OP_DISP_RW_TOTAL_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) This is seen by the Host Chipset in eSPI Configuration Register 44h, and is interpreted there as follows:   00h declares that the RPMC feature is not available or that none of the Flash devices support RPMC.   01h -- 3Fh declare the presence of this total number of RPMC Counter Registers on both Flashes combined.   Note that none of this is enforced by the EC eSPI block, except that a timeout from the Flash will be noted and reported as an error Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_TOTAL(value) (ESPI_IO_RPMC_OP_DISP_RW_TOTAL_Msk & ((value) << ESPI_IO_RPMC_OP_DISP_RW_TOTAL_Pos))
#define ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT_Pos 31                                             /**< (ESPI_IO_RPMC_OP_DISP_RW) Strict interpretation Mode of RPMC Cycle Type.      0 = 23h or 83h and 24h or 84h are both recognized as valid. (Default)     1 = Only 23h and 24h are recognized as valid. Position */
#define ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT_Msk (_U_(0x1) << ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW) Strict interpretation Mode of RPMC Cycle Type.      0 = 23h or 83h and 24h or 84h are both recognized as valid. (Default)     1 = Only 23h and 24h are recognized as valid. Mask */
#define ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT  ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_OP_DISP_RW_STRICT_RCT_Msk instead */
#define ESPI_IO_RPMC_OP_DISP_RW_MASK        _U_(0x80003FFF)                                /**< \deprecated (ESPI_IO_RPMC_OP_DISP_RW) Register MASK  (Use ESPI_IO_RPMC_OP_DISP_RW_Msk instead)  */
#define ESPI_IO_RPMC_OP_DISP_RW_Msk         _U_(0x80003FFF)                                /**< (ESPI_IO_RPMC_OP_DISP_RW) Register Mask  */

#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_Pos 0                                              /**< (ESPI_IO_RPMC_OP_DISP_RW Position) If set x, RPMC OPx Opcode Num Counters[xx:x] will be mirrored to eSPI Configuration Register x4xh:    Opcode to bits [3x:24] and Count to bits [2x:23]. Note that the RPMC CSx Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization. */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_Msk (_U_(0x3) << ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW Mask) CS0_DISP */
#define ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP(value) (ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_Msk & ((value) << ESPI_IO_RPMC_OP_DISP_RW_CS0_DISP_Pos))  
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_Pos 2                                              /**< (ESPI_IO_RPMC_OP_DISP_RW Position) If set x, RPMC OPx Opcode Num Counters[27:x6] will be mirrored to eSPI Configuration Register x48h:   Opcode to bits [3x:24] and Count to bits [2x:23]. Note that the RPMC CSx Count field is truncated to 4 bits. This image participates          in eSPI Channel initialization */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_Msk (_U_(0x3) << ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_Pos)  /**< (ESPI_IO_RPMC_OP_DISP_RW Mask) CS1_DISP */
#define ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP(value) (ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_Msk & ((value) << ESPI_IO_RPMC_OP_DISP_RW_CS1_DISP_Pos))  

/* -------- ESPI_IO_RPMC_OPCOD_NUM_CNT : (ESPI_IO Offset: 0x304) (R/W 32) RPMC OP1 Opcode Num Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS0_OP1:8;                 /**< bit:   0..7  The RPMC OP1 opcode used by Flash CS0.   */
    uint32_t CS0_CNT:5;                 /**< bit:  8..12  This field declares the number of RPMC Counters that are present in Flash CS0. Note that if RPMC is enabled,     the image in eSPI Configuration Register 40h will be declaring no fewer than 1 Counter.     00h = 1 Counter      01h = 2 Counters     . . .       0Fh = 16 Counters      1Xh is Reserved. */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t CS1_OP1:8;                 /**< bit: 16..23  The RPMC OP1 opcode used by Flash CS1.   */
    uint32_t CS1_CNT:5;                 /**< bit: 24..28  This field declares the number of RPMC Counters that are present in Flash CS1.       00h = 1 Counter      01h = 2 Counters      . . .       0Fh = 16 Counters      1Xh is Reserved. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_RPMC_OPCOD_NUM_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RPMC_OPCOD_NUM_CNT_OFFSET   (0x304)                                       /**<  (ESPI_IO_RPMC_OPCOD_NUM_CNT) RPMC OP1 Opcode Num Counter Register  Offset */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_RESETVALUE _U_(0xFFFFFFFF)                               /**<  (ESPI_IO_RPMC_OPCOD_NUM_CNT) RPMC OP1 Opcode Num Counter Register  Reset Value */

#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1_Pos 0                                              /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) The RPMC OP1 opcode used by Flash CS0. Position */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1_Msk (_U_(0xFF) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1_Pos)  /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) The RPMC OP1 opcode used by Flash CS0. Mask */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1(value) (ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1_Msk & ((value) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_OP1_Pos))
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT_Pos 8                                              /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) This field declares the number of RPMC Counters that are present in Flash CS0. Note that if RPMC is enabled,     the image in eSPI Configuration Register 40h will be declaring no fewer than 1 Counter.     00h = 1 Counter      01h = 2 Counters     . . .       0Fh = 16 Counters      1Xh is Reserved. Position */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT_Msk (_U_(0x1F) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT_Pos)  /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) This field declares the number of RPMC Counters that are present in Flash CS0. Note that if RPMC is enabled,     the image in eSPI Configuration Register 40h will be declaring no fewer than 1 Counter.     00h = 1 Counter      01h = 2 Counters     . . .       0Fh = 16 Counters      1Xh is Reserved. Mask */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT(value) (ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT_Msk & ((value) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS0_CNT_Pos))
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1_Pos 16                                             /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) The RPMC OP1 opcode used by Flash CS1. Position */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1_Msk (_U_(0xFF) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1_Pos)  /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) The RPMC OP1 opcode used by Flash CS1. Mask */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1(value) (ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1_Msk & ((value) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_OP1_Pos))
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT_Pos 24                                             /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) This field declares the number of RPMC Counters that are present in Flash CS1.       00h = 1 Counter      01h = 2 Counters      . . .       0Fh = 16 Counters      1Xh is Reserved. Position */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT_Msk (_U_(0x1F) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT_Pos)  /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) This field declares the number of RPMC Counters that are present in Flash CS1.       00h = 1 Counter      01h = 2 Counters      . . .       0Fh = 16 Counters      1Xh is Reserved. Mask */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT(value) (ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT_Msk & ((value) << ESPI_IO_RPMC_OPCOD_NUM_CNT_CS1_CNT_Pos))
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_MASK     _U_(0x1FFF1FFF)                                /**< \deprecated (ESPI_IO_RPMC_OPCOD_NUM_CNT) Register MASK  (Use ESPI_IO_RPMC_OPCOD_NUM_CNT_Msk instead)  */
#define ESPI_IO_RPMC_OPCOD_NUM_CNT_Msk      _U_(0x1FFF1FFF)                                /**< (ESPI_IO_RPMC_OPCOD_NUM_CNT) Register Mask  */


/* -------- ESPI_IO_ACTIVATE : (ESPI_IO Offset: 0x330) (R/W 8) eSPI Activate Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACT:1;                     /**< bit:      0  1=Activate. When this bit is '1', the eSPI Logical Device is powered and functional.      0=Deactivate. When this bit is 0, the logical device is powered down and inactive.      Except for the eSPI Activate Register itself, clocks to the block are gated and the eSPI Logical Device will permit the      main oscillator to be shut down. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACTIVATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACTIVATE_OFFSET             (0x330)                                       /**<  (ESPI_IO_ACTIVATE) eSPI Activate Register  Offset */
#define ESPI_IO_ACTIVATE_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_ACTIVATE) eSPI Activate Register  Reset Value */

#define ESPI_IO_ACTIVATE_ACT_Pos            0                                              /**< (ESPI_IO_ACTIVATE) 1=Activate. When this bit is '1', the eSPI Logical Device is powered and functional.      0=Deactivate. When this bit is 0, the logical device is powered down and inactive.      Except for the eSPI Activate Register itself, clocks to the block are gated and the eSPI Logical Device will permit the      main oscillator to be shut down. Position */
#define ESPI_IO_ACTIVATE_ACT_Msk            (_U_(0x1) << ESPI_IO_ACTIVATE_ACT_Pos)         /**< (ESPI_IO_ACTIVATE) 1=Activate. When this bit is '1', the eSPI Logical Device is powered and functional.      0=Deactivate. When this bit is 0, the logical device is powered down and inactive.      Except for the eSPI Activate Register itself, clocks to the block are gated and the eSPI Logical Device will permit the      main oscillator to be shut down. Mask */
#define ESPI_IO_ACTIVATE_ACT                ESPI_IO_ACTIVATE_ACT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACTIVATE_ACT_Msk instead */
#define ESPI_IO_ACTIVATE_MASK               _U_(0x01)                                      /**< \deprecated (ESPI_IO_ACTIVATE) Register MASK  (Use ESPI_IO_ACTIVATE_Msk instead)  */
#define ESPI_IO_ACTIVATE_Msk                _U_(0x01)                                      /**< (ESPI_IO_ACTIVATE) Register Mask  */


/* -------- ESPI_IO_ADDR : (ESPI_IO Offset: 0x334) (R/W 32) eSPI I/O Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ADDR_OFFSET                 (0x334)                                       /**<  (ESPI_IO_ADDR) eSPI I/O Base Address Configuration Register  Offset */
#define ESPI_IO_ADDR_RESETVALUE             _U_(0x2E0000)                                 /**<  (ESPI_IO_ADDR) eSPI I/O Base Address Configuration Register  Reset Value */

#define ESPI_IO_ADDR_VALID_Pos              0                                              /**< (ESPI_IO_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ADDR_VALID_Msk              (_U_(0x1) << ESPI_IO_ADDR_VALID_Pos)           /**< (ESPI_IO_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ADDR_VALID                  ESPI_IO_ADDR_VALID_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ADDR_VALID_Msk instead */
#define ESPI_IO_ADDR_ESP_H_ADDR_Pos         16                                             /**< (ESPI_IO_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ADDR_ESP_H_ADDR_Msk         (_U_(0xFFFF) << ESPI_IO_ADDR_ESP_H_ADDR_Pos)   /**< (ESPI_IO_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ADDR_ESP_H_ADDR(value)      (ESPI_IO_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ADDR_MASK                   _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ADDR) Register MASK  (Use ESPI_IO_ADDR_Msk instead)  */
#define ESPI_IO_ADDR_Msk                    _U_(0xFFFF0001)                                /**< (ESPI_IO_ADDR) Register Mask  */


/* -------- ESPI_IO_ESPI_MEM_ADDR : (ESPI_IO Offset: 0x338) (R/W 32) eSPI Memory Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ESPI_MEM_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ESPI_MEM_ADDR_OFFSET        (0x338)                                       /**<  (ESPI_IO_ESPI_MEM_ADDR) eSPI Memory Base Address Configuration Register  Offset */
#define ESPI_IO_ESPI_MEM_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ESPI_MEM_ADDR) eSPI Memory Base Address Configuration Register  Reset Value */

#define ESPI_IO_ESPI_MEM_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ESPI_MEM_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ESPI_MEM_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ESPI_MEM_ADDR_VALID_Pos)  /**< (ESPI_IO_ESPI_MEM_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ESPI_MEM_ADDR_VALID         ESPI_IO_ESPI_MEM_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_MEM_ADDR_VALID_Msk instead */
#define ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ESPI_MEM_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ESPI_MEM_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR(value) (ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ESPI_MEM_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ESPI_MEM_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ESPI_MEM_ADDR) Register MASK  (Use ESPI_IO_ESPI_MEM_ADDR_Msk instead)  */
#define ESPI_IO_ESPI_MEM_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ESPI_MEM_ADDR) Register Mask  */


/* -------- ESPI_IO_MBX_ADDR : (ESPI_IO Offset: 0x33c) (R/W 32) Mailbox Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_MBX_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_MBX_ADDR_OFFSET             (0x33C)                                       /**<  (ESPI_IO_MBX_ADDR) Mailbox Base Address Configuration Register  Offset */
#define ESPI_IO_MBX_ADDR_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_MBX_ADDR) Mailbox Base Address Configuration Register  Reset Value */

#define ESPI_IO_MBX_ADDR_VALID_Pos          0                                              /**< (ESPI_IO_MBX_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_MBX_ADDR_VALID_Msk          (_U_(0x1) << ESPI_IO_MBX_ADDR_VALID_Pos)       /**< (ESPI_IO_MBX_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_MBX_ADDR_VALID              ESPI_IO_MBX_ADDR_VALID_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_MBX_ADDR_VALID_Msk instead */
#define ESPI_IO_MBX_ADDR_ESP_H_ADDR_Pos     16                                             /**< (ESPI_IO_MBX_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_MBX_ADDR_ESP_H_ADDR_Msk     (_U_(0xFFFF) << ESPI_IO_MBX_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_MBX_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_MBX_ADDR_ESP_H_ADDR(value)  (ESPI_IO_MBX_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_MBX_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_MBX_ADDR_MASK               _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_MBX_ADDR) Register MASK  (Use ESPI_IO_MBX_ADDR_Msk instead)  */
#define ESPI_IO_MBX_ADDR_Msk                _U_(0xFFFF0001)                                /**< (ESPI_IO_MBX_ADDR) Register Mask  */


/* -------- ESPI_IO_EM8042_ADDR : (ESPI_IO Offset: 0x340) (R/W 32) 8042 Emulated Keyboard Controller Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EM8042_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EM8042_ADDR_OFFSET          (0x340)                                       /**<  (ESPI_IO_EM8042_ADDR) 8042 Emulated Keyboard Controller Base Address Configuration Register  Offset */
#define ESPI_IO_EM8042_ADDR_RESETVALUE      _U_(0x600000)                                 /**<  (ESPI_IO_EM8042_ADDR) 8042 Emulated Keyboard Controller Base Address Configuration Register  Reset Value */

#define ESPI_IO_EM8042_ADDR_VALID_Pos       0                                              /**< (ESPI_IO_EM8042_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_EM8042_ADDR_VALID_Msk       (_U_(0x1) << ESPI_IO_EM8042_ADDR_VALID_Pos)    /**< (ESPI_IO_EM8042_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_EM8042_ADDR_VALID           ESPI_IO_EM8042_ADDR_VALID_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EM8042_ADDR_VALID_Msk instead */
#define ESPI_IO_EM8042_ADDR_ESP_H_ADDR_Pos  16                                             /**< (ESPI_IO_EM8042_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_EM8042_ADDR_ESP_H_ADDR_Msk  (_U_(0xFFFF) << ESPI_IO_EM8042_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_EM8042_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_EM8042_ADDR_ESP_H_ADDR(value) (ESPI_IO_EM8042_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_EM8042_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_EM8042_ADDR_MASK            _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_EM8042_ADDR) Register MASK  (Use ESPI_IO_EM8042_ADDR_Msk instead)  */
#define ESPI_IO_EM8042_ADDR_Msk             _U_(0xFFFF0001)                                /**< (ESPI_IO_EM8042_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC0_ADDR : (ESPI_IO Offset: 0x344) (R/W 32) ACPI EC 0 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC0_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC0_ADDR_OFFSET        (0x344)                                       /**<  (ESPI_IO_ACPI_EC0_ADDR) ACPI EC 0 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_EC0_ADDR_RESETVALUE    _U_(0x620000)                                 /**<  (ESPI_IO_ACPI_EC0_ADDR) ACPI EC 0 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_EC0_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_EC0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_EC0_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_EC0_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_EC0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_EC0_ADDR_VALID         ESPI_IO_ACPI_EC0_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC0_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_EC0_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_EC0_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_EC0_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_EC0_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_EC0_ADDR) Register MASK  (Use ESPI_IO_ACPI_EC0_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_EC0_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_EC0_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC1_ADDR : (ESPI_IO Offset: 0x348) (R/W 32) ACPI EC 1 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC1_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC1_ADDR_OFFSET        (0x348)                                       /**<  (ESPI_IO_ACPI_EC1_ADDR) ACPI EC 1 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_EC1_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ACPI_EC1_ADDR) ACPI EC 1 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_EC1_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_EC1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_EC1_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_EC1_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_EC1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_EC1_ADDR_VALID         ESPI_IO_ACPI_EC1_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC1_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_EC1_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_EC1_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_EC1_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_EC1_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_EC1_ADDR) Register MASK  (Use ESPI_IO_ACPI_EC1_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_EC1_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_EC1_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC2_ADDR : (ESPI_IO Offset: 0x34c) (R/W 32) ACPI EC 2 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC2_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC2_ADDR_OFFSET        (0x34C)                                       /**<  (ESPI_IO_ACPI_EC2_ADDR) ACPI EC 2 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_EC2_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ACPI_EC2_ADDR) ACPI EC 2 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_EC2_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_EC2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_EC2_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_EC2_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_EC2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_EC2_ADDR_VALID         ESPI_IO_ACPI_EC2_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC2_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_EC2_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_EC2_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_EC2_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_EC2_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_EC2_ADDR) Register MASK  (Use ESPI_IO_ACPI_EC2_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_EC2_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_EC2_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC3_ADDR : (ESPI_IO Offset: 0x350) (R/W 32) ACPI EC 3 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC3_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC3_ADDR_OFFSET        (0x350)                                       /**<  (ESPI_IO_ACPI_EC3_ADDR) ACPI EC 3 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_EC3_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ACPI_EC3_ADDR) ACPI EC 3 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_EC3_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_EC3_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_EC3_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_EC3_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_EC3_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_EC3_ADDR_VALID         ESPI_IO_ACPI_EC3_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC3_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_EC3_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_EC3_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_EC3_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_EC3_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_EC3_ADDR) Register MASK  (Use ESPI_IO_ACPI_EC3_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_EC3_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_EC3_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_EC4_ADDR : (ESPI_IO Offset: 0x354) (R/W 32) ACPI EC 4 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC4_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC4_ADDR_OFFSET        (0x354)                                       /**<  (ESPI_IO_ACPI_EC4_ADDR) ACPI EC 4 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_EC4_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ACPI_EC4_ADDR) ACPI EC 4 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_EC4_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_EC4_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_EC4_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_EC4_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_EC4_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_EC4_ADDR_VALID         ESPI_IO_ACPI_EC4_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_EC4_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_EC4_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_EC4_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_EC4_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_EC4_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_EC4_ADDR) Register MASK  (Use ESPI_IO_ACPI_EC4_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_EC4_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_EC4_ADDR) Register Mask  */


/* -------- ESPI_IO_ACPI_PM1_ADDR : (ESPI_IO Offset: 0x358) (R/W 32) ACPI PM1 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_PM1_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_PM1_ADDR_OFFSET        (0x358)                                       /**<  (ESPI_IO_ACPI_PM1_ADDR) ACPI PM1 Base Address Configuration Register  Offset */
#define ESPI_IO_ACPI_PM1_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_ACPI_PM1_ADDR) ACPI PM1 Base Address Configuration Register  Reset Value */

#define ESPI_IO_ACPI_PM1_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_ACPI_PM1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_ACPI_PM1_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_ACPI_PM1_ADDR_VALID_Pos)  /**< (ESPI_IO_ACPI_PM1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_ACPI_PM1_ADDR_VALID         ESPI_IO_ACPI_PM1_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ACPI_PM1_ADDR_VALID_Msk instead */
#define ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_ACPI_PM1_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_ACPI_PM1_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR(value) (ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_ACPI_PM1_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_ACPI_PM1_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_ACPI_PM1_ADDR) Register MASK  (Use ESPI_IO_ACPI_PM1_ADDR_Msk instead)  */
#define ESPI_IO_ACPI_PM1_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_ACPI_PM1_ADDR) Register Mask  */


/* -------- ESPI_IO_FAST_KBD_ADDR : (ESPI_IO Offset: 0x35c) (R/W 32) I/O Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_FAST_KBD_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_FAST_KBD_ADDR_OFFSET        (0x35C)                                       /**<  (ESPI_IO_FAST_KBD_ADDR) I/O Base Address Configuration Register  Offset */
#define ESPI_IO_FAST_KBD_ADDR_RESETVALUE    _U_(0x920000)                                 /**<  (ESPI_IO_FAST_KBD_ADDR) I/O Base Address Configuration Register  Reset Value */

#define ESPI_IO_FAST_KBD_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_FAST_KBD_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_FAST_KBD_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_FAST_KBD_ADDR_VALID_Pos)  /**< (ESPI_IO_FAST_KBD_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_FAST_KBD_ADDR_VALID         ESPI_IO_FAST_KBD_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_FAST_KBD_ADDR_VALID_Msk instead */
#define ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_FAST_KBD_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_FAST_KBD_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR(value) (ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_FAST_KBD_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_FAST_KBD_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_FAST_KBD_ADDR) Register MASK  (Use ESPI_IO_FAST_KBD_ADDR_Msk instead)  */
#define ESPI_IO_FAST_KBD_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_FAST_KBD_ADDR) Register Mask  */


/* -------- ESPI_IO_UART0_ADDR : (ESPI_IO Offset: 0x360) (R/W 32) UART 0 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART0_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART0_ADDR_OFFSET           (0x360)                                       /**<  (ESPI_IO_UART0_ADDR) UART 0 Base Address Configuration Register  Offset */
#define ESPI_IO_UART0_ADDR_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_UART0_ADDR) UART 0 Base Address Configuration Register  Reset Value */

#define ESPI_IO_UART0_ADDR_VALID_Pos        0                                              /**< (ESPI_IO_UART0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_UART0_ADDR_VALID_Msk        (_U_(0x1) << ESPI_IO_UART0_ADDR_VALID_Pos)     /**< (ESPI_IO_UART0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_UART0_ADDR_VALID            ESPI_IO_UART0_ADDR_VALID_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART0_ADDR_VALID_Msk instead */
#define ESPI_IO_UART0_ADDR_ESP_H_ADDR_Pos   16                                             /**< (ESPI_IO_UART0_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_UART0_ADDR_ESP_H_ADDR_Msk   (_U_(0xFFFF) << ESPI_IO_UART0_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_UART0_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_UART0_ADDR_ESP_H_ADDR(value) (ESPI_IO_UART0_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_UART0_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_UART0_ADDR_MASK             _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_UART0_ADDR) Register MASK  (Use ESPI_IO_UART0_ADDR_Msk instead)  */
#define ESPI_IO_UART0_ADDR_Msk              _U_(0xFFFF0001)                                /**< (ESPI_IO_UART0_ADDR) Register Mask  */


/* -------- ESPI_IO_UART1_ADDR : (ESPI_IO Offset: 0x364) (R/W 32) UART 1 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t UART1_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART1_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART1_ADDR_OFFSET           (0x364)                                       /**<  (ESPI_IO_UART1_ADDR) UART 1 Base Address Configuration Register  Offset */
#define ESPI_IO_UART1_ADDR_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_UART1_ADDR) UART 1 Base Address Configuration Register  Reset Value */

#define ESPI_IO_UART1_ADDR_VALID_Pos        0                                              /**< (ESPI_IO_UART1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_UART1_ADDR_VALID_Msk        (_U_(0x1) << ESPI_IO_UART1_ADDR_VALID_Pos)     /**< (ESPI_IO_UART1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_UART1_ADDR_VALID            ESPI_IO_UART1_ADDR_VALID_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART1_ADDR_VALID_Msk instead */
#define ESPI_IO_UART1_ADDR_UART1_ADDR_Pos   16                                             /**< (ESPI_IO_UART1_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_UART1_ADDR_UART1_ADDR_Msk   (_U_(0xFFFF) << ESPI_IO_UART1_ADDR_UART1_ADDR_Pos)  /**< (ESPI_IO_UART1_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_UART1_ADDR_UART1_ADDR(value) (ESPI_IO_UART1_ADDR_UART1_ADDR_Msk & ((value) << ESPI_IO_UART1_ADDR_UART1_ADDR_Pos))
#define ESPI_IO_UART1_ADDR_MASK             _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_UART1_ADDR) Register MASK  (Use ESPI_IO_UART1_ADDR_Msk instead)  */
#define ESPI_IO_UART1_ADDR_Msk              _U_(0xFFFF0001)                                /**< (ESPI_IO_UART1_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI0_ADDR : (ESPI_IO Offset: 0x368) (R/W 32) Embedded Memory Interface (EMI) 0 BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI0_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI0_ADDR_OFFSET            (0x368)                                       /**<  (ESPI_IO_EMI0_ADDR) Embedded Memory Interface (EMI) 0 BAR Config Register  Offset */
#define ESPI_IO_EMI0_ADDR_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_EMI0_ADDR) Embedded Memory Interface (EMI) 0 BAR Config Register  Reset Value */

#define ESPI_IO_EMI0_ADDR_VALID_Pos         0                                              /**< (ESPI_IO_EMI0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_EMI0_ADDR_VALID_Msk         (_U_(0x1) << ESPI_IO_EMI0_ADDR_VALID_Pos)      /**< (ESPI_IO_EMI0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_EMI0_ADDR_VALID             ESPI_IO_EMI0_ADDR_VALID_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI0_ADDR_VALID_Msk instead */
#define ESPI_IO_EMI0_ADDR_ESP_H_ADDR_Pos    16                                             /**< (ESPI_IO_EMI0_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_EMI0_ADDR_ESP_H_ADDR_Msk    (_U_(0xFFFF) << ESPI_IO_EMI0_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_EMI0_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_EMI0_ADDR_ESP_H_ADDR(value) (ESPI_IO_EMI0_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_EMI0_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_EMI0_ADDR_MASK              _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_EMI0_ADDR) Register MASK  (Use ESPI_IO_EMI0_ADDR_Msk instead)  */
#define ESPI_IO_EMI0_ADDR_Msk               _U_(0xFFFF0001)                                /**< (ESPI_IO_EMI0_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI1_ADDR : (ESPI_IO Offset: 0x36c) (R/W 32) Embedded Memory Interface (EMI) 1 BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI1_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI1_ADDR_OFFSET            (0x36C)                                       /**<  (ESPI_IO_EMI1_ADDR) Embedded Memory Interface (EMI) 1 BAR Config Register  Offset */
#define ESPI_IO_EMI1_ADDR_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_EMI1_ADDR) Embedded Memory Interface (EMI) 1 BAR Config Register  Reset Value */

#define ESPI_IO_EMI1_ADDR_VALID_Pos         0                                              /**< (ESPI_IO_EMI1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_EMI1_ADDR_VALID_Msk         (_U_(0x1) << ESPI_IO_EMI1_ADDR_VALID_Pos)      /**< (ESPI_IO_EMI1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_EMI1_ADDR_VALID             ESPI_IO_EMI1_ADDR_VALID_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI1_ADDR_VALID_Msk instead */
#define ESPI_IO_EMI1_ADDR_ESP_H_ADDR_Pos    16                                             /**< (ESPI_IO_EMI1_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_EMI1_ADDR_ESP_H_ADDR_Msk    (_U_(0xFFFF) << ESPI_IO_EMI1_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_EMI1_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_EMI1_ADDR_ESP_H_ADDR(value) (ESPI_IO_EMI1_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_EMI1_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_EMI1_ADDR_MASK              _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_EMI1_ADDR) Register MASK  (Use ESPI_IO_EMI1_ADDR_Msk instead)  */
#define ESPI_IO_EMI1_ADDR_Msk               _U_(0xFFFF0001)                                /**< (ESPI_IO_EMI1_ADDR) Register Mask  */


/* -------- ESPI_IO_EMI2_ADDR : (ESPI_IO Offset: 0x370) (R/W 32) Embedded Memory Interface (EMI) 2 BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_EMI2_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI2_ADDR_OFFSET            (0x370)                                       /**<  (ESPI_IO_EMI2_ADDR) Embedded Memory Interface (EMI) 2 BAR Config Register  Offset */
#define ESPI_IO_EMI2_ADDR_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_EMI2_ADDR) Embedded Memory Interface (EMI) 2 BAR Config Register  Reset Value */

#define ESPI_IO_EMI2_ADDR_VALID_Pos         0                                              /**< (ESPI_IO_EMI2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_EMI2_ADDR_VALID_Msk         (_U_(0x1) << ESPI_IO_EMI2_ADDR_VALID_Pos)      /**< (ESPI_IO_EMI2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_EMI2_ADDR_VALID             ESPI_IO_EMI2_ADDR_VALID_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_EMI2_ADDR_VALID_Msk instead */
#define ESPI_IO_EMI2_ADDR_ESP_H_ADDR_Pos    16                                             /**< (ESPI_IO_EMI2_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_EMI2_ADDR_ESP_H_ADDR_Msk    (_U_(0xFFFF) << ESPI_IO_EMI2_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_EMI2_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_EMI2_ADDR_ESP_H_ADDR(value) (ESPI_IO_EMI2_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_EMI2_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_EMI2_ADDR_MASK              _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_EMI2_ADDR) Register MASK  (Use ESPI_IO_EMI2_ADDR_Msk instead)  */
#define ESPI_IO_EMI2_ADDR_Msk               _U_(0xFFFF0001)                                /**< (ESPI_IO_EMI2_ADDR) Register Mask  */


/* -------- ESPI_IO_PORT80_0_ADDR : (ESPI_IO Offset: 0x374) (R/W 32) BIOS Debug Port (Port 80) 0 BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PORT80_0_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PORT80_0_ADDR_OFFSET        (0x374)                                       /**<  (ESPI_IO_PORT80_0_ADDR) BIOS Debug Port (Port 80) 0 BAR Config Register  Offset */
#define ESPI_IO_PORT80_0_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_PORT80_0_ADDR) BIOS Debug Port (Port 80) 0 BAR Config Register  Reset Value */

#define ESPI_IO_PORT80_0_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_PORT80_0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_PORT80_0_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_PORT80_0_ADDR_VALID_Pos)  /**< (ESPI_IO_PORT80_0_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_PORT80_0_ADDR_VALID         ESPI_IO_PORT80_0_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PORT80_0_ADDR_VALID_Msk instead */
#define ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_PORT80_0_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_PORT80_0_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR(value) (ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_PORT80_0_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_PORT80_0_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_PORT80_0_ADDR) Register MASK  (Use ESPI_IO_PORT80_0_ADDR_Msk instead)  */
#define ESPI_IO_PORT80_0_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_PORT80_0_ADDR) Register Mask  */


/* -------- ESPI_IO_PORT80_1_ADDR : (ESPI_IO Offset: 0x378) (R/W 32) BIOS Debug Port (Port 80) 1 BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESP_H_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_PORT80_1_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_PORT80_1_ADDR_OFFSET        (0x378)                                       /**<  (ESPI_IO_PORT80_1_ADDR) BIOS Debug Port (Port 80) 1 BAR Config Register  Offset */
#define ESPI_IO_PORT80_1_ADDR_RESETVALUE    _U_(0x00)                                     /**<  (ESPI_IO_PORT80_1_ADDR) BIOS Debug Port (Port 80) 1 BAR Config Register  Reset Value */

#define ESPI_IO_PORT80_1_ADDR_VALID_Pos     0                                              /**< (ESPI_IO_PORT80_1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_PORT80_1_ADDR_VALID_Msk     (_U_(0x1) << ESPI_IO_PORT80_1_ADDR_VALID_Pos)  /**< (ESPI_IO_PORT80_1_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_PORT80_1_ADDR_VALID         ESPI_IO_PORT80_1_ADDR_VALID_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_PORT80_1_ADDR_VALID_Msk instead */
#define ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR_Pos 16                                             /**< (ESPI_IO_PORT80_1_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR_Msk (_U_(0xFFFF) << ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR_Pos)  /**< (ESPI_IO_PORT80_1_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR(value) (ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR_Msk & ((value) << ESPI_IO_PORT80_1_ADDR_ESP_H_ADDR_Pos))
#define ESPI_IO_PORT80_1_ADDR_MASK          _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_PORT80_1_ADDR) Register MASK  (Use ESPI_IO_PORT80_1_ADDR_Msk instead)  */
#define ESPI_IO_PORT80_1_ADDR_Msk           _U_(0xFFFF0001)                                /**< (ESPI_IO_PORT80_1_ADDR) Register Mask  */


/* -------- ESPI_IO_RTC_ADDR : (ESPI_IO Offset: 0x37c) (R/W 32) RTC BAR Config Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESPI_HOST_ADDRESS:16;      /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_RTC_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RTC_ADDR_OFFSET             (0x37C)                                       /**<  (ESPI_IO_RTC_ADDR) RTC BAR Config Register  Offset */
#define ESPI_IO_RTC_ADDR_RESETVALUE         _U_(0x00)                                     /**<  (ESPI_IO_RTC_ADDR) RTC BAR Config Register  Reset Value */

#define ESPI_IO_RTC_ADDR_VALID_Pos          0                                              /**< (ESPI_IO_RTC_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_RTC_ADDR_VALID_Msk          (_U_(0x1) << ESPI_IO_RTC_ADDR_VALID_Pos)       /**< (ESPI_IO_RTC_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_RTC_ADDR_VALID              ESPI_IO_RTC_ADDR_VALID_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RTC_ADDR_VALID_Msk instead */
#define ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS_Pos 16                                             /**< (ESPI_IO_RTC_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS_Msk (_U_(0xFFFF) << ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS_Pos)  /**< (ESPI_IO_RTC_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS(value) (ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS_Msk & ((value) << ESPI_IO_RTC_ADDR_ESPI_HOST_ADDRESS_Pos))
#define ESPI_IO_RTC_ADDR_MASK               _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_RTC_ADDR) Register MASK  (Use ESPI_IO_RTC_ADDR_Msk instead)  */
#define ESPI_IO_RTC_ADDR_Msk                _U_(0xFFFF0001)                                /**< (ESPI_IO_RTC_ADDR) Register Mask  */


/* -------- ESPI_IO_UART2_ADDR : (ESPI_IO Offset: 0x388) (R/W 32) UART 2 Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t UART2_ADDR:16;             /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_UART2_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART2_ADDR_OFFSET           (0x388)                                       /**<  (ESPI_IO_UART2_ADDR) UART 2 Base Address Configuration Register  Offset */
#define ESPI_IO_UART2_ADDR_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_IO_UART2_ADDR) UART 2 Base Address Configuration Register  Reset Value */

#define ESPI_IO_UART2_ADDR_VALID_Pos        0                                              /**< (ESPI_IO_UART2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_UART2_ADDR_VALID_Msk        (_U_(0x1) << ESPI_IO_UART2_ADDR_VALID_Pos)     /**< (ESPI_IO_UART2_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_UART2_ADDR_VALID            ESPI_IO_UART2_ADDR_VALID_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_UART2_ADDR_VALID_Msk instead */
#define ESPI_IO_UART2_ADDR_UART2_ADDR_Pos   16                                             /**< (ESPI_IO_UART2_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_UART2_ADDR_UART2_ADDR_Msk   (_U_(0xFFFF) << ESPI_IO_UART2_ADDR_UART2_ADDR_Pos)  /**< (ESPI_IO_UART2_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_UART2_ADDR_UART2_ADDR(value) (ESPI_IO_UART2_ADDR_UART2_ADDR_Msk & ((value) << ESPI_IO_UART2_ADDR_UART2_ADDR_Pos))
#define ESPI_IO_UART2_ADDR_MASK             _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_UART2_ADDR) Register MASK  (Use ESPI_IO_UART2_ADDR_Msk instead)  */
#define ESPI_IO_UART2_ADDR_Msk              _U_(0xFFFF0001)                                /**< (ESPI_IO_UART2_ADDR) Register Mask  */


/* -------- ESPI_IO_GLUE_ADDR : (ESPI_IO Offset: 0x38c) (R/W 32) GLUE Base Address Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t ESPI_HOST_ADDRESS:16;      /**< bit: 16..31  These 16 bits are used to match eSPI I/O addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_GLUE_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_GLUE_ADDR_OFFSET            (0x38C)                                       /**<  (ESPI_IO_GLUE_ADDR) GLUE Base Address Configuration Register  Offset */
#define ESPI_IO_GLUE_ADDR_RESETVALUE        _U_(0x00)                                     /**<  (ESPI_IO_GLUE_ADDR) GLUE Base Address Configuration Register  Reset Value */

#define ESPI_IO_GLUE_ADDR_VALID_Pos         0                                              /**< (ESPI_IO_GLUE_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Position */
#define ESPI_IO_GLUE_ADDR_VALID_Msk         (_U_(0x1) << ESPI_IO_GLUE_ADDR_VALID_Pos)      /**< (ESPI_IO_GLUE_ADDR) 1=The BAR is valid and will participate in eSPI matches.      0=The BAR is ignored. Mask */
#define ESPI_IO_GLUE_ADDR_VALID             ESPI_IO_GLUE_ADDR_VALID_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_GLUE_ADDR_VALID_Msk instead */
#define ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS_Pos 16                                             /**< (ESPI_IO_GLUE_ADDR) These 16 bits are used to match eSPI I/O addresses. Position */
#define ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS_Msk (_U_(0xFFFF) << ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS_Pos)  /**< (ESPI_IO_GLUE_ADDR) These 16 bits are used to match eSPI I/O addresses. Mask */
#define ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS(value) (ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS_Msk & ((value) << ESPI_IO_GLUE_ADDR_ESPI_HOST_ADDRESS_Pos))
#define ESPI_IO_GLUE_ADDR_MASK              _U_(0xFFFF0001)                                /**< \deprecated (ESPI_IO_GLUE_ADDR) Register MASK  (Use ESPI_IO_GLUE_ADDR_Msk instead)  */
#define ESPI_IO_GLUE_ADDR_Msk               _U_(0xFFFF0001)                                /**< (ESPI_IO_GLUE_ADDR) Register Mask  */


/* -------- ESPI_IO_MBX_HOST_SIRQ_IRQ : (ESPI_IO Offset: 0x3ac) (R/W 8) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_MBX_HOST_SIRQ_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_MBX_HOST_SIRQ_IRQ_OFFSET    (0x3AC)                                       /**<  (ESPI_IO_MBX_HOST_SIRQ_IRQ) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register  Offset */
#define ESPI_IO_MBX_HOST_SIRQ_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_MBX_HOST_SIRQ_IRQ) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register  Reset Value */

#define ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ_Pos   0                                              /**< (ESPI_IO_MBX_HOST_SIRQ_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ_Msk   (_U_(0xFF) << ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ_Pos)  /**< (ESPI_IO_MBX_HOST_SIRQ_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ(value) (ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ_Msk & ((value) << ESPI_IO_MBX_HOST_SIRQ_IRQ_IRQ_Pos))
#define ESPI_IO_MBX_HOST_SIRQ_IRQ_MASK      _U_(0xFF)                                      /**< \deprecated (ESPI_IO_MBX_HOST_SIRQ_IRQ) Register MASK  (Use ESPI_IO_MBX_HOST_SIRQ_IRQ_Msk instead)  */
#define ESPI_IO_MBX_HOST_SIRQ_IRQ_Msk       _U_(0xFF)                                      /**< (ESPI_IO_MBX_HOST_SIRQ_IRQ) Register Mask  */


/* -------- ESPI_IO_MBX_HOST_SMI_IRQ : (ESPI_IO Offset: 0x3ad) (R/W 8) Mailbox (MBX_Host_SMI Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_MBX_HOST_SMI_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_MBX_HOST_SMI_IRQ_OFFSET     (0x3AD)                                       /**<  (ESPI_IO_MBX_HOST_SMI_IRQ) Mailbox (MBX_Host_SMI Interrupt) Selection Register  Offset */
#define ESPI_IO_MBX_HOST_SMI_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_MBX_HOST_SMI_IRQ) Mailbox (MBX_Host_SMI Interrupt) Selection Register  Reset Value */

#define ESPI_IO_MBX_HOST_SMI_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_MBX_HOST_SMI_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_MBX_HOST_SMI_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_MBX_HOST_SMI_IRQ_IRQ_Pos)  /**< (ESPI_IO_MBX_HOST_SMI_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_MBX_HOST_SMI_IRQ_IRQ(value) (ESPI_IO_MBX_HOST_SMI_IRQ_IRQ_Msk & ((value) << ESPI_IO_MBX_HOST_SMI_IRQ_IRQ_Pos))
#define ESPI_IO_MBX_HOST_SMI_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_MBX_HOST_SMI_IRQ) Register MASK  (Use ESPI_IO_MBX_HOST_SMI_IRQ_Msk instead)  */
#define ESPI_IO_MBX_HOST_SMI_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_MBX_HOST_SMI_IRQ) Register Mask  */


/* -------- ESPI_IO_KIRQ_8042_IRQ : (ESPI_IO Offset: 0x3ae) (R/W 8) 8042 (KIRQ Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_KIRQ_8042_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_KIRQ_8042_IRQ_OFFSET        (0x3AE)                                       /**<  (ESPI_IO_KIRQ_8042_IRQ) 8042 (KIRQ Interrupt) Selection Register  Offset */
#define ESPI_IO_KIRQ_8042_IRQ_RESETVALUE    _U_(0xFF)                                     /**<  (ESPI_IO_KIRQ_8042_IRQ) 8042 (KIRQ Interrupt) Selection Register  Reset Value */

#define ESPI_IO_KIRQ_8042_IRQ_IRQ_Pos       0                                              /**< (ESPI_IO_KIRQ_8042_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_KIRQ_8042_IRQ_IRQ_Msk       (_U_(0xFF) << ESPI_IO_KIRQ_8042_IRQ_IRQ_Pos)   /**< (ESPI_IO_KIRQ_8042_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_KIRQ_8042_IRQ_IRQ(value)    (ESPI_IO_KIRQ_8042_IRQ_IRQ_Msk & ((value) << ESPI_IO_KIRQ_8042_IRQ_IRQ_Pos))
#define ESPI_IO_KIRQ_8042_IRQ_MASK          _U_(0xFF)                                      /**< \deprecated (ESPI_IO_KIRQ_8042_IRQ) Register MASK  (Use ESPI_IO_KIRQ_8042_IRQ_Msk instead)  */
#define ESPI_IO_KIRQ_8042_IRQ_Msk           _U_(0xFF)                                      /**< (ESPI_IO_KIRQ_8042_IRQ) Register Mask  */


/* -------- ESPI_IO_MIRQ_8042_IRQ : (ESPI_IO Offset: 0x3af) (R/W 8) 8042 (MIRQ Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_MIRQ_8042_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_MIRQ_8042_IRQ_OFFSET        (0x3AF)                                       /**<  (ESPI_IO_MIRQ_8042_IRQ) 8042 (MIRQ Interrupt) Selection Register  Offset */
#define ESPI_IO_MIRQ_8042_IRQ_RESETVALUE    _U_(0xFF)                                     /**<  (ESPI_IO_MIRQ_8042_IRQ) 8042 (MIRQ Interrupt) Selection Register  Reset Value */

#define ESPI_IO_MIRQ_8042_IRQ_IRQ_Pos       0                                              /**< (ESPI_IO_MIRQ_8042_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_MIRQ_8042_IRQ_IRQ_Msk       (_U_(0xFF) << ESPI_IO_MIRQ_8042_IRQ_IRQ_Pos)   /**< (ESPI_IO_MIRQ_8042_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_MIRQ_8042_IRQ_IRQ(value)    (ESPI_IO_MIRQ_8042_IRQ_IRQ_Msk & ((value) << ESPI_IO_MIRQ_8042_IRQ_IRQ_Pos))
#define ESPI_IO_MIRQ_8042_IRQ_MASK          _U_(0xFF)                                      /**< \deprecated (ESPI_IO_MIRQ_8042_IRQ) Register MASK  (Use ESPI_IO_MIRQ_8042_IRQ_Msk instead)  */
#define ESPI_IO_MIRQ_8042_IRQ_Msk           _U_(0xFF)                                      /**< (ESPI_IO_MIRQ_8042_IRQ) Register Mask  */


/* -------- ESPI_IO_ACPI_EC0_OBF_IRQ : (ESPI_IO Offset: 0x3b0) (R/W 8) ACPI EC 0 (EC_OBF Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC0_OBF_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC0_OBF_IRQ_OFFSET     (0x3B0)                                       /**<  (ESPI_IO_ACPI_EC0_OBF_IRQ) ACPI EC 0 (EC_OBF Interrupt) Selection Register  Offset */
#define ESPI_IO_ACPI_EC0_OBF_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_ACPI_EC0_OBF_IRQ) ACPI EC 0 (EC_OBF Interrupt) Selection Register  Reset Value */

#define ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_ACPI_EC0_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ_Pos)  /**< (ESPI_IO_ACPI_EC0_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ(value) (ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ_Msk & ((value) << ESPI_IO_ACPI_EC0_OBF_IRQ_IRQ_Pos))
#define ESPI_IO_ACPI_EC0_OBF_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_ACPI_EC0_OBF_IRQ) Register MASK  (Use ESPI_IO_ACPI_EC0_OBF_IRQ_Msk instead)  */
#define ESPI_IO_ACPI_EC0_OBF_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_ACPI_EC0_OBF_IRQ) Register Mask  */


/* -------- ESPI_IO_ACPI_EC1_OBF_IRQ : (ESPI_IO Offset: 0x3b1) (R/W 8) ACPI EC 1 (EC_OBF Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC1_OBF_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC1_OBF_IRQ_OFFSET     (0x3B1)                                       /**<  (ESPI_IO_ACPI_EC1_OBF_IRQ) ACPI EC 1 (EC_OBF Interrupt) Selection Register  Offset */
#define ESPI_IO_ACPI_EC1_OBF_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_ACPI_EC1_OBF_IRQ) ACPI EC 1 (EC_OBF Interrupt) Selection Register  Reset Value */

#define ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_ACPI_EC1_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ_Pos)  /**< (ESPI_IO_ACPI_EC1_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ(value) (ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ_Msk & ((value) << ESPI_IO_ACPI_EC1_OBF_IRQ_IRQ_Pos))
#define ESPI_IO_ACPI_EC1_OBF_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_ACPI_EC1_OBF_IRQ) Register MASK  (Use ESPI_IO_ACPI_EC1_OBF_IRQ_Msk instead)  */
#define ESPI_IO_ACPI_EC1_OBF_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_ACPI_EC1_OBF_IRQ) Register Mask  */


/* -------- ESPI_IO_ACPI_EC2_OBF_IRQ : (ESPI_IO Offset: 0x3b2) (R/W 8) ACPI EC 2 (EC_OBF Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC2_OBF_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC2_OBF_IRQ_OFFSET     (0x3B2)                                       /**<  (ESPI_IO_ACPI_EC2_OBF_IRQ) ACPI EC 2 (EC_OBF Interrupt) Selection Register  Offset */
#define ESPI_IO_ACPI_EC2_OBF_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_ACPI_EC2_OBF_IRQ) ACPI EC 2 (EC_OBF Interrupt) Selection Register  Reset Value */

#define ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_ACPI_EC2_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ_Pos)  /**< (ESPI_IO_ACPI_EC2_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ(value) (ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ_Msk & ((value) << ESPI_IO_ACPI_EC2_OBF_IRQ_IRQ_Pos))
#define ESPI_IO_ACPI_EC2_OBF_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_ACPI_EC2_OBF_IRQ) Register MASK  (Use ESPI_IO_ACPI_EC2_OBF_IRQ_Msk instead)  */
#define ESPI_IO_ACPI_EC2_OBF_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_ACPI_EC2_OBF_IRQ) Register Mask  */


/* -------- ESPI_IO_ACPI_EC3_OBF_IRQ : (ESPI_IO Offset: 0x3b3) (R/W 8) ACPI EC 3 (EC_OBF Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC3_OBF_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC3_OBF_IRQ_OFFSET     (0x3B3)                                       /**<  (ESPI_IO_ACPI_EC3_OBF_IRQ) ACPI EC 3 (EC_OBF Interrupt) Selection Register  Offset */
#define ESPI_IO_ACPI_EC3_OBF_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_ACPI_EC3_OBF_IRQ) ACPI EC 3 (EC_OBF Interrupt) Selection Register  Reset Value */

#define ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_ACPI_EC3_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ_Pos)  /**< (ESPI_IO_ACPI_EC3_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ(value) (ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ_Msk & ((value) << ESPI_IO_ACPI_EC3_OBF_IRQ_IRQ_Pos))
#define ESPI_IO_ACPI_EC3_OBF_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_ACPI_EC3_OBF_IRQ) Register MASK  (Use ESPI_IO_ACPI_EC3_OBF_IRQ_Msk instead)  */
#define ESPI_IO_ACPI_EC3_OBF_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_ACPI_EC3_OBF_IRQ) Register Mask  */


/* -------- ESPI_IO_ACPI_EC4_OBF_IRQ : (ESPI_IO Offset: 0x3b4) (R/W 8) ACPI EC 4 (EC_OBF Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ACPI_EC4_OBF_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ACPI_EC4_OBF_IRQ_OFFSET     (0x3B4)                                       /**<  (ESPI_IO_ACPI_EC4_OBF_IRQ) ACPI EC 4 (EC_OBF Interrupt) Selection Register  Offset */
#define ESPI_IO_ACPI_EC4_OBF_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_ACPI_EC4_OBF_IRQ) ACPI EC 4 (EC_OBF Interrupt) Selection Register  Reset Value */

#define ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_ACPI_EC4_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ_Pos)  /**< (ESPI_IO_ACPI_EC4_OBF_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ(value) (ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ_Msk & ((value) << ESPI_IO_ACPI_EC4_OBF_IRQ_IRQ_Pos))
#define ESPI_IO_ACPI_EC4_OBF_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_ACPI_EC4_OBF_IRQ) Register MASK  (Use ESPI_IO_ACPI_EC4_OBF_IRQ_Msk instead)  */
#define ESPI_IO_ACPI_EC4_OBF_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_ACPI_EC4_OBF_IRQ) Register Mask  */


/* -------- ESPI_IO_UART0_IRQ : (ESPI_IO Offset: 0x3b5) (R/W 8) UART 0 (UART Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_UART0_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART0_IRQ_OFFSET            (0x3B5)                                       /**<  (ESPI_IO_UART0_IRQ) UART 0 (UART Interrupt) Selection Register  Offset */
#define ESPI_IO_UART0_IRQ_RESETVALUE        _U_(0xFF)                                     /**<  (ESPI_IO_UART0_IRQ) UART 0 (UART Interrupt) Selection Register  Reset Value */

#define ESPI_IO_UART0_IRQ_IRQ_Pos           0                                              /**< (ESPI_IO_UART0_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_UART0_IRQ_IRQ_Msk           (_U_(0xFF) << ESPI_IO_UART0_IRQ_IRQ_Pos)       /**< (ESPI_IO_UART0_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_UART0_IRQ_IRQ(value)        (ESPI_IO_UART0_IRQ_IRQ_Msk & ((value) << ESPI_IO_UART0_IRQ_IRQ_Pos))
#define ESPI_IO_UART0_IRQ_MASK              _U_(0xFF)                                      /**< \deprecated (ESPI_IO_UART0_IRQ) Register MASK  (Use ESPI_IO_UART0_IRQ_Msk instead)  */
#define ESPI_IO_UART0_IRQ_Msk               _U_(0xFF)                                      /**< (ESPI_IO_UART0_IRQ) Register Mask  */


/* -------- ESPI_IO_UART1_IRQ : (ESPI_IO Offset: 0x3b6) (R/W 8) UART 1 (UART Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_UART1_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART1_IRQ_OFFSET            (0x3B6)                                       /**<  (ESPI_IO_UART1_IRQ) UART 1 (UART Interrupt) Selection Register  Offset */
#define ESPI_IO_UART1_IRQ_RESETVALUE        _U_(0xFF)                                     /**<  (ESPI_IO_UART1_IRQ) UART 1 (UART Interrupt) Selection Register  Reset Value */

#define ESPI_IO_UART1_IRQ_IRQ_Pos           0                                              /**< (ESPI_IO_UART1_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_UART1_IRQ_IRQ_Msk           (_U_(0xFF) << ESPI_IO_UART1_IRQ_IRQ_Pos)       /**< (ESPI_IO_UART1_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_UART1_IRQ_IRQ(value)        (ESPI_IO_UART1_IRQ_IRQ_Msk & ((value) << ESPI_IO_UART1_IRQ_IRQ_Pos))
#define ESPI_IO_UART1_IRQ_MASK              _U_(0xFF)                                      /**< \deprecated (ESPI_IO_UART1_IRQ) Register MASK  (Use ESPI_IO_UART1_IRQ_Msk instead)  */
#define ESPI_IO_UART1_IRQ_Msk               _U_(0xFF)                                      /**< (ESPI_IO_UART1_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI0_HOST_IRQ : (ESPI_IO Offset: 0x3b7) (R/W 8) EMI 0 (Host Event Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI0_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI0_HOST_IRQ_OFFSET        (0x3B7)                                       /**<  (ESPI_IO_EMI0_HOST_IRQ) EMI 0 (Host Event Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI0_HOST_IRQ_RESETVALUE    _U_(0xFF)                                     /**<  (ESPI_IO_EMI0_HOST_IRQ) EMI 0 (Host Event Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI0_HOST_IRQ_IRQ_Pos       0                                              /**< (ESPI_IO_EMI0_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI0_HOST_IRQ_IRQ_Msk       (_U_(0xFF) << ESPI_IO_EMI0_HOST_IRQ_IRQ_Pos)   /**< (ESPI_IO_EMI0_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI0_HOST_IRQ_IRQ(value)    (ESPI_IO_EMI0_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI0_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI0_HOST_IRQ_MASK          _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI0_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI0_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI0_HOST_IRQ_Msk           _U_(0xFF)                                      /**< (ESPI_IO_EMI0_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI0_EC_HOST_IRQ : (ESPI_IO Offset: 0x3b8) (R/W 8) EMI 0 (EC-to-Host Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI0_EC_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI0_EC_HOST_IRQ_OFFSET     (0x3B8)                                       /**<  (ESPI_IO_EMI0_EC_HOST_IRQ) EMI 0 (EC-to-Host Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI0_EC_HOST_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_EMI0_EC_HOST_IRQ) EMI 0 (EC-to-Host Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI0_EC_HOST_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_EMI0_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI0_EC_HOST_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_EMI0_EC_HOST_IRQ_IRQ_Pos)  /**< (ESPI_IO_EMI0_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI0_EC_HOST_IRQ_IRQ(value) (ESPI_IO_EMI0_EC_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI0_EC_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI0_EC_HOST_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI0_EC_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI0_EC_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI0_EC_HOST_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_EMI0_EC_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI1_HOST_IRQ : (ESPI_IO Offset: 0x3b9) (R/W 8) EMI 1 (Host Event Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI1_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI1_HOST_IRQ_OFFSET        (0x3B9)                                       /**<  (ESPI_IO_EMI1_HOST_IRQ) EMI 1 (Host Event Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI1_HOST_IRQ_RESETVALUE    _U_(0xFF)                                     /**<  (ESPI_IO_EMI1_HOST_IRQ) EMI 1 (Host Event Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI1_HOST_IRQ_IRQ_Pos       0                                              /**< (ESPI_IO_EMI1_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI1_HOST_IRQ_IRQ_Msk       (_U_(0xFF) << ESPI_IO_EMI1_HOST_IRQ_IRQ_Pos)   /**< (ESPI_IO_EMI1_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI1_HOST_IRQ_IRQ(value)    (ESPI_IO_EMI1_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI1_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI1_HOST_IRQ_MASK          _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI1_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI1_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI1_HOST_IRQ_Msk           _U_(0xFF)                                      /**< (ESPI_IO_EMI1_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI1_EC_HOST_IRQ : (ESPI_IO Offset: 0x3ba) (R/W 8) EMI 1 (EC-to-Host Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI1_EC_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI1_EC_HOST_IRQ_OFFSET     (0x3BA)                                       /**<  (ESPI_IO_EMI1_EC_HOST_IRQ) EMI 1 (EC-to-Host Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI1_EC_HOST_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_EMI1_EC_HOST_IRQ) EMI 1 (EC-to-Host Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI1_EC_HOST_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_EMI1_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI1_EC_HOST_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_EMI1_EC_HOST_IRQ_IRQ_Pos)  /**< (ESPI_IO_EMI1_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI1_EC_HOST_IRQ_IRQ(value) (ESPI_IO_EMI1_EC_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI1_EC_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI1_EC_HOST_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI1_EC_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI1_EC_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI1_EC_HOST_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_EMI1_EC_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI2_HOST_IRQ : (ESPI_IO Offset: 0x3bb) (R/W 8) EMI 2 (Host Event Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI2_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI2_HOST_IRQ_OFFSET        (0x3BB)                                       /**<  (ESPI_IO_EMI2_HOST_IRQ) EMI 2 (Host Event Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI2_HOST_IRQ_RESETVALUE    _U_(0xFF)                                     /**<  (ESPI_IO_EMI2_HOST_IRQ) EMI 2 (Host Event Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI2_HOST_IRQ_IRQ_Pos       0                                              /**< (ESPI_IO_EMI2_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI2_HOST_IRQ_IRQ_Msk       (_U_(0xFF) << ESPI_IO_EMI2_HOST_IRQ_IRQ_Pos)   /**< (ESPI_IO_EMI2_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI2_HOST_IRQ_IRQ(value)    (ESPI_IO_EMI2_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI2_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI2_HOST_IRQ_MASK          _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI2_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI2_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI2_HOST_IRQ_Msk           _U_(0xFF)                                      /**< (ESPI_IO_EMI2_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_EMI2_EC_HOST_IRQ : (ESPI_IO Offset: 0x3bc) (R/W 8) EMI 2 (EC-to-Host Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EMI2_EC_HOST_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EMI2_EC_HOST_IRQ_OFFSET     (0x3BC)                                       /**<  (ESPI_IO_EMI2_EC_HOST_IRQ) EMI 2 (EC-to-Host Interrupt) Selection Register  Offset */
#define ESPI_IO_EMI2_EC_HOST_IRQ_RESETVALUE _U_(0xFF)                                     /**<  (ESPI_IO_EMI2_EC_HOST_IRQ) EMI 2 (EC-to-Host Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EMI2_EC_HOST_IRQ_IRQ_Pos    0                                              /**< (ESPI_IO_EMI2_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EMI2_EC_HOST_IRQ_IRQ_Msk    (_U_(0xFF) << ESPI_IO_EMI2_EC_HOST_IRQ_IRQ_Pos)  /**< (ESPI_IO_EMI2_EC_HOST_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EMI2_EC_HOST_IRQ_IRQ(value) (ESPI_IO_EMI2_EC_HOST_IRQ_IRQ_Msk & ((value) << ESPI_IO_EMI2_EC_HOST_IRQ_IRQ_Pos))
#define ESPI_IO_EMI2_EC_HOST_IRQ_MASK       _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EMI2_EC_HOST_IRQ) Register MASK  (Use ESPI_IO_EMI2_EC_HOST_IRQ_Msk instead)  */
#define ESPI_IO_EMI2_EC_HOST_IRQ_Msk        _U_(0xFF)                                      /**< (ESPI_IO_EMI2_EC_HOST_IRQ) Register Mask  */


/* -------- ESPI_IO_RTC_IRQ : (ESPI_IO Offset: 0x3bd) (R/W 8) RTC (RTC Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_RTC_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RTC_IRQ_OFFSET              (0x3BD)                                       /**<  (ESPI_IO_RTC_IRQ) RTC (RTC Interrupt) Selection Register  Offset */
#define ESPI_IO_RTC_IRQ_RESETVALUE          _U_(0xFF)                                     /**<  (ESPI_IO_RTC_IRQ) RTC (RTC Interrupt) Selection Register  Reset Value */

#define ESPI_IO_RTC_IRQ_IRQ_Pos             0                                              /**< (ESPI_IO_RTC_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_RTC_IRQ_IRQ_Msk             (_U_(0xFF) << ESPI_IO_RTC_IRQ_IRQ_Pos)         /**< (ESPI_IO_RTC_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_RTC_IRQ_IRQ(value)          (ESPI_IO_RTC_IRQ_IRQ_Msk & ((value) << ESPI_IO_RTC_IRQ_IRQ_Pos))
#define ESPI_IO_RTC_IRQ_MASK                _U_(0xFF)                                      /**< \deprecated (ESPI_IO_RTC_IRQ) Register MASK  (Use ESPI_IO_RTC_IRQ_Msk instead)  */
#define ESPI_IO_RTC_IRQ_Msk                 _U_(0xFF)                                      /**< (ESPI_IO_RTC_IRQ) Register Mask  */


/* -------- ESPI_IO_EC_IRQ : (ESPI_IO Offset: 0x3be) (R/W 8) EC (EC_IRQ Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_EC_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_EC_IRQ_OFFSET               (0x3BE)                                       /**<  (ESPI_IO_EC_IRQ) EC (EC_IRQ Interrupt) Selection Register  Offset */
#define ESPI_IO_EC_IRQ_RESETVALUE           _U_(0xFF)                                     /**<  (ESPI_IO_EC_IRQ) EC (EC_IRQ Interrupt) Selection Register  Reset Value */

#define ESPI_IO_EC_IRQ_IRQ_Pos              0                                              /**< (ESPI_IO_EC_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_EC_IRQ_IRQ_Msk              (_U_(0xFF) << ESPI_IO_EC_IRQ_IRQ_Pos)          /**< (ESPI_IO_EC_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_EC_IRQ_IRQ(value)           (ESPI_IO_EC_IRQ_IRQ_Msk & ((value) << ESPI_IO_EC_IRQ_IRQ_Pos))
#define ESPI_IO_EC_IRQ_MASK                 _U_(0xFF)                                      /**< \deprecated (ESPI_IO_EC_IRQ) Register MASK  (Use ESPI_IO_EC_IRQ_Msk instead)  */
#define ESPI_IO_EC_IRQ_Msk                  _U_(0xFF)                                      /**< (ESPI_IO_EC_IRQ) Register Mask  */


/* -------- ESPI_IO_UART2_IRQ : (ESPI_IO Offset: 0x3bf) (R/W 8) UART 2 (UART Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_UART2_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART2_IRQ_OFFSET            (0x3BF)                                       /**<  (ESPI_IO_UART2_IRQ) UART 2 (UART Interrupt) Selection Register  Offset */
#define ESPI_IO_UART2_IRQ_RESETVALUE        _U_(0xFF)                                     /**<  (ESPI_IO_UART2_IRQ) UART 2 (UART Interrupt) Selection Register  Reset Value */

#define ESPI_IO_UART2_IRQ_IRQ_Pos           0                                              /**< (ESPI_IO_UART2_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_UART2_IRQ_IRQ_Msk           (_U_(0xFF) << ESPI_IO_UART2_IRQ_IRQ_Pos)       /**< (ESPI_IO_UART2_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_UART2_IRQ_IRQ(value)        (ESPI_IO_UART2_IRQ_IRQ_Msk & ((value) << ESPI_IO_UART2_IRQ_IRQ_Pos))
#define ESPI_IO_UART2_IRQ_MASK              _U_(0xFF)                                      /**< \deprecated (ESPI_IO_UART2_IRQ) Register MASK  (Use ESPI_IO_UART2_IRQ_Msk instead)  */
#define ESPI_IO_UART2_IRQ_Msk               _U_(0xFF)                                      /**< (ESPI_IO_UART2_IRQ) Register Mask  */


/* -------- ESPI_IO_UART3_IRQ : (ESPI_IO Offset: 0x3c1) (R/W 8) UART 3 (UART Interrupt) Selection Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IRQ:8;                     /**< bit:   0..7  FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_UART3_IRQ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_UART3_IRQ_OFFSET            (0x3C1)                                       /**<  (ESPI_IO_UART3_IRQ) UART 3 (UART Interrupt) Selection Register  Offset */
#define ESPI_IO_UART3_IRQ_RESETVALUE        _U_(0xFF)                                     /**<  (ESPI_IO_UART3_IRQ) UART 3 (UART Interrupt) Selection Register  Reset Value */

#define ESPI_IO_UART3_IRQ_IRQ_Pos           0                                              /**< (ESPI_IO_UART3_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Position */
#define ESPI_IO_UART3_IRQ_IRQ_Msk           (_U_(0xFF) << ESPI_IO_UART3_IRQ_IRQ_Pos)       /**< (ESPI_IO_UART3_IRQ) FFh= IRQ generation from this device is disabled.      FEh-0=Changes in the value of the signal associated with this register are sent as a Virtual Wire transaction to the Master.      The Virtual Wire index is 0 for IRQ values 7Fh to 0h, and the index is 1 for IRQ values FEh to 80h. Mask */
#define ESPI_IO_UART3_IRQ_IRQ(value)        (ESPI_IO_UART3_IRQ_IRQ_Msk & ((value) << ESPI_IO_UART3_IRQ_IRQ_Pos))
#define ESPI_IO_UART3_IRQ_MASK              _U_(0xFF)                                      /**< \deprecated (ESPI_IO_UART3_IRQ) Register MASK  (Use ESPI_IO_UART3_IRQ_Msk instead)  */
#define ESPI_IO_UART3_IRQ_Msk               _U_(0xFF)                                      /**< (ESPI_IO_UART3_IRQ) Register Mask  */


/* -------- ESPI_IO_RPMC_NUM_DISP_R : (ESPI_IO Offset: 0x3e4) (R/ 32) RPMC OP1 Opcode Num Counter Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS0_OP1:8;                 /**< bit:   0..7  Image of RPMC CS0 OP1 opcode             */
    uint32_t CS0_CNT:5;                 /**< bit:  8..12  Image of RPMC CS0 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved */
    uint32_t :2;                        /**< bit: 13..14  Reserved */
    uint32_t CS0_PNP_SEL:1;             /**< bit:     15  Image of RPMC CS0 Display PnP Sel bit     0 = No RPMC Counters are available on CS0 Flash.     1 = RPMC Counters are available as given in bits [12:0]. */
    uint32_t CS1_OP1:8;                 /**< bit: 16..23  Image of RPMC CS1 OP1 opcode             */
    uint32_t CS1_CNT:5;                 /**< bit: 24..28  Image of RPMC CS1 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved */
    uint32_t :2;                        /**< bit: 29..30  Reserved */
    uint32_t CS1_PNP_SEL:1;             /**< bit:     31  Image of RPMC CS1 Display PnP Sel bit     0 = No RPMC Counters are available on CS1 Flash.     1 = RPMC Counters are available as given in bits [28:16]. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_IO_RPMC_NUM_DISP_R_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_RPMC_NUM_DISP_R_OFFSET      (0x3E4)                                       /**<  (ESPI_IO_RPMC_NUM_DISP_R) RPMC OP1 Opcode Num Counter Register  Offset */
#define ESPI_IO_RPMC_NUM_DISP_R_RESETVALUE  _U_(0xFFFFFFFF)                               /**<  (ESPI_IO_RPMC_NUM_DISP_R) RPMC OP1 Opcode Num Counter Register  Reset Value */

#define ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1_Pos 0                                              /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 OP1 opcode Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1_Msk (_U_(0xFF) << ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 OP1 opcode Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1(value) (ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1_Msk & ((value) << ESPI_IO_RPMC_NUM_DISP_R_CS0_OP1_Pos))
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT_Pos 8                                              /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT_Msk (_U_(0x1F) << ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT(value) (ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT_Msk & ((value) << ESPI_IO_RPMC_NUM_DISP_R_CS0_CNT_Pos))
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL_Pos 15                                             /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 Display PnP Sel bit     0 = No RPMC Counters are available on CS0 Flash.     1 = RPMC Counters are available as given in bits [12:0]. Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL_Msk (_U_(0x1) << ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS0 Display PnP Sel bit     0 = No RPMC Counters are available on CS0 Flash.     1 = RPMC Counters are available as given in bits [12:0]. Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_NUM_DISP_R_CS0_PNP_SEL_Msk instead */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1_Pos 16                                             /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 OP1 opcode Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1_Msk (_U_(0xFF) << ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 OP1 opcode Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1(value) (ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1_Msk & ((value) << ESPI_IO_RPMC_NUM_DISP_R_CS1_OP1_Pos))
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT_Pos 24                                             /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT_Msk (_U_(0x1F) << ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 Count 00h = 1 Counter 01h = 2 Counters . . .  0Fh = 16 Counters 1Xh = Reserved Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT(value) (ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT_Msk & ((value) << ESPI_IO_RPMC_NUM_DISP_R_CS1_CNT_Pos))
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL_Pos 31                                             /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 Display PnP Sel bit     0 = No RPMC Counters are available on CS1 Flash.     1 = RPMC Counters are available as given in bits [28:16]. Position */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL_Msk (_U_(0x1) << ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL_Pos)  /**< (ESPI_IO_RPMC_NUM_DISP_R) Image of RPMC CS1 Display PnP Sel bit     0 = No RPMC Counters are available on CS1 Flash.     1 = RPMC Counters are available as given in bits [28:16]. Mask */
#define ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_RPMC_NUM_DISP_R_CS1_PNP_SEL_Msk instead */
#define ESPI_IO_RPMC_NUM_DISP_R_MASK        _U_(0x9FFF9FFF)                                /**< \deprecated (ESPI_IO_RPMC_NUM_DISP_R) Register MASK  (Use ESPI_IO_RPMC_NUM_DISP_R_Msk instead)  */
#define ESPI_IO_RPMC_NUM_DISP_R_Msk         _U_(0x9FFF9FFF)                                /**< (ESPI_IO_RPMC_NUM_DISP_R) Register Mask  */


/* -------- ESPI_IO_ESPI_VW_ERR : (ESPI_IO Offset: 0x3f0) (R/W 8) eSPI Virtual Wire Errors Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FTL_STS:1;                 /**< bit:      0  This bit is a Master-readable copy of the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h). */
    uint8_t  CLR_FTL_STATUS:1;          /**< bit:      1  When this field is written with a 1 the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent      to the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. */
    uint8_t  :2;                        /**< bit:   2..3  Reserved */
    uint8_t  NFTL_STS:1;                /**< bit:      4  This bit is a Master-readable copy of the Virtual Wire ERROR_NON_FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h). */
    uint8_t  CLR_NFTL_STS:1;            /**< bit:      5  When this field is written with a 1 the Virtual Wire ERROR_NON_- FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent to      the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ESPI_IO_ESPI_VW_ERR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_IO_ESPI_VW_ERR_OFFSET          (0x3F0)                                       /**<  (ESPI_IO_ESPI_VW_ERR) eSPI Virtual Wire Errors Register  Offset */
#define ESPI_IO_ESPI_VW_ERR_RESETVALUE      _U_(0x00)                                     /**<  (ESPI_IO_ESPI_VW_ERR) eSPI Virtual Wire Errors Register  Reset Value */

#define ESPI_IO_ESPI_VW_ERR_FTL_STS_Pos     0                                              /**< (ESPI_IO_ESPI_VW_ERR) This bit is a Master-readable copy of the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h). Position */
#define ESPI_IO_ESPI_VW_ERR_FTL_STS_Msk     (_U_(0x1) << ESPI_IO_ESPI_VW_ERR_FTL_STS_Pos)  /**< (ESPI_IO_ESPI_VW_ERR) This bit is a Master-readable copy of the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h). Mask */
#define ESPI_IO_ESPI_VW_ERR_FTL_STS         ESPI_IO_ESPI_VW_ERR_FTL_STS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_VW_ERR_FTL_STS_Msk instead */
#define ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS_Pos 1                                              /**< (ESPI_IO_ESPI_VW_ERR) When this field is written with a 1 the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent      to the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. Position */
#define ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS_Msk (_U_(0x1) << ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS_Pos)  /**< (ESPI_IO_ESPI_VW_ERR) When this field is written with a 1 the Virtual Wire ERROR_FATAL (bit 1 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent      to the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. Mask */
#define ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS  ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_VW_ERR_CLR_FTL_STATUS_Msk instead */
#define ESPI_IO_ESPI_VW_ERR_NFTL_STS_Pos    4                                              /**< (ESPI_IO_ESPI_VW_ERR) This bit is a Master-readable copy of the Virtual Wire ERROR_NON_FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h). Position */
#define ESPI_IO_ESPI_VW_ERR_NFTL_STS_Msk    (_U_(0x1) << ESPI_IO_ESPI_VW_ERR_NFTL_STS_Pos)  /**< (ESPI_IO_ESPI_VW_ERR) This bit is a Master-readable copy of the Virtual Wire ERROR_NON_FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h). Mask */
#define ESPI_IO_ESPI_VW_ERR_NFTL_STS        ESPI_IO_ESPI_VW_ERR_NFTL_STS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_VW_ERR_NFTL_STS_Msk instead */
#define ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS_Pos 5                                              /**< (ESPI_IO_ESPI_VW_ERR) When this field is written with a 1 the Virtual Wire ERROR_NON_- FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent to      the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. Position */
#define ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS_Msk (_U_(0x1) << ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS_Pos)  /**< (ESPI_IO_ESPI_VW_ERR) When this field is written with a 1 the Virtual Wire ERROR_NON_- FATAL (bit 2 in Slave-to-Master Virtual Wire Index 5h)      is cleared to 0. Because clearing the status bit changes its state, a Virtual Wire packet reporting the new state will be sent to      the Master. Writes of 0 to this bit have no effect. Reads of this bit always return '0'. Mask */
#define ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS    ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_IO_ESPI_VW_ERR_CLR_NFTL_STS_Msk instead */
#define ESPI_IO_ESPI_VW_ERR_MASK            _U_(0x33)                                      /**< \deprecated (ESPI_IO_ESPI_VW_ERR) Register MASK  (Use ESPI_IO_ESPI_VW_ERR_Msk instead)  */
#define ESPI_IO_ESPI_VW_ERR_Msk             _U_(0x33)                                      /**< (ESPI_IO_ESPI_VW_ERR) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_IO hardware registers */
typedef struct {  /* The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. */
  RwReg8  IND;            /**< (ESPI_IO Offset: 0x00) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address. */
  RwReg8  DAT_REG;        /**< (ESPI_IO Offset: 0x01) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register. */
  __I  uint8_t                        Reserved1[254];
  RoReg   PC_LC_ADDR_LSW; /**< (ESPI_IO Offset: 0x100) Peripheral Channel Last Cycle Register (DWord 0) */
  RoReg   PC_LC_ADDR_MSW; /**< (ESPI_IO Offset: 0x104) Peripheral Channel Last Cycle Register (DWord 1) */
  RoReg   PC_LC_LEN_TYPE_TAG; /**< (ESPI_IO Offset: 0x108) Peripheral Channel Last Cycle Register (DWord 2) */
  RoReg   PC_ERR_ADDR_LSW; /**< (ESPI_IO Offset: 0x10C) Peripheral Channel Error Address Register (DWord 0) */
  RoReg   PC_ERR_ADDR_MSW; /**< (ESPI_IO Offset: 0x110) Peripheral Channel Error Address Register (DWord 1) */
  RwReg   PC_STATUS;      /**< (ESPI_IO Offset: 0x114) Peripheral Channel Status Register */
  RwReg   PC_IEN;         /**< (ESPI_IO Offset: 0x118) Peripheral Channel Interrupt Enable Register */
  __I  uint8_t                        Reserved2[4];
  RwReg   IOBAR_INH_LSW;  /**< (ESPI_IO Offset: 0x120) BAR Inhibit Register (DWord 0) */
  RwReg   IOBAR_INH_MSW;  /**< (ESPI_IO Offset: 0x124) BAR Inhibit Register (DWord 1) */
  RwReg   IOBAR_INIT;     /**< (ESPI_IO Offset: 0x128) eSPI BAR Init Register */
  RwReg   EC_CTRL_IRQ;    /**< (ESPI_IO Offset: 0x12C) EC IRQ Register */
  __I  uint8_t                        Reserved3[4];
  RwReg   ESPI_IO_BASE_ADDR; /**< (ESPI_IO Offset: 0x134) eSPI I/O Base Address Register */
  RwReg   ESPI_MEM_BASE_ADDR; /**< (ESPI_IO Offset: 0x138) eSPI Memory Base Address Register */
  RwReg   MBX_BASE_ADDR;  /**< (ESPI_IO Offset: 0x13C) Mailbox BAR  Register */
  RwReg   EM8042_BASE_ADDR; /**< (ESPI_IO Offset: 0x140) 8042 Emulated Keyboard Controller BAR Register */
  RwReg   ACPI_EC_0_BASE_ADDR; /**< (ESPI_IO Offset: 0x144) ACPI EC Channel 0 Register */
  RwReg   ACPI_EC_1_BASE_ADDR; /**< (ESPI_IO Offset: 0x148) ACPI EC Channel 1 BAR Register */
  RwReg   ACPI_EC_2_BASE_ADDR; /**< (ESPI_IO Offset: 0x14C) ACPI EC Channel 2 BAR Register */
  RwReg   ACPI_EC_3_BASE_ADDR; /**< (ESPI_IO Offset: 0x150) ACPI EC Channel 3 BAR Register */
  RwReg   ACPI_EC_4_BASE_ADDR; /**< (ESPI_IO Offset: 0x154) ACPI EC Channel 4 BAR Register */
  RwReg   ACPI_PM1_BASE_ADDR; /**< (ESPI_IO Offset: 0x158) ACPI PM1 BAR Register */
  RwReg   FAST_KDB_BASE_ADDR; /**< (ESPI_IO Offset: 0x15C) Legacy (Fast Keyboard) BAR Register */
  RwReg   UART_0_BASE_ADDR; /**< (ESPI_IO Offset: 0x160) UART 0 BAR Register */
  RwReg   UART_1_BASE_ADDR; /**< (ESPI_IO Offset: 0x164) UART 1 BAR Register */
  RwReg   EMI_0_BASE_ADDR; /**< (ESPI_IO Offset: 0x168) Embedded Memory Interface (EMI) 0 BAR Register */
  RwReg   EMI_1_BASE_ADDR; /**< (ESPI_IO Offset: 0x16C) Embedded Memory Interface (EMI) 1 BAR Register */
  RwReg   EMI_2_BASE_ADDR; /**< (ESPI_IO Offset: 0x170) Embedded Memory Interface (EMI) 2 BAR Register */
  RwReg   PORT80_0_BASE_ADDR; /**< (ESPI_IO Offset: 0x174) BIOS Debug Port (Port 80) 0 BAR Register */
  RwReg   PORT80_1_BASE_ADDR; /**< (ESPI_IO Offset: 0x178) BIOS Debug Port (Port 80) 1 BAR Register */
  RwReg   RTC_BASE_ADDR;  /**< (ESPI_IO Offset: 0x17C) RTC Base Address Register */
  __I  uint8_t                        Reserved4[8];
  RwReg   UART_2_BASE_ADDR; /**< (ESPI_IO Offset: 0x188) UART 2 BAR Register */
  RwReg   GLUE_BASE_ADDR; /**< (ESPI_IO Offset: 0x18C) GLUE Base Address Register */
  RwReg   UART_3_BASE_ADDR; /**< (ESPI_IO Offset: 0x190) UART 3 BAR Register */
  __I  uint8_t                        Reserved5[140];
  RwReg   LTR_STS;        /**< (ESPI_IO Offset: 0x220) LTR Peripheral Status Register */
  RwReg   LTR_EN;         /**< (ESPI_IO Offset: 0x224) LTR Peripheral Enable Register */
  RwReg   LTR_CTRL;       /**< (ESPI_IO Offset: 0x228) LTR Peripheral Control Register */
  RwReg   LTR_MESG;       /**< (ESPI_IO Offset: 0x22C) LTR Peripheral Message Register */
  __I  uint8_t                        Reserved6[16];
  RwReg   OOB_RX_ADDR_LSW; /**< (ESPI_IO Offset: 0x240) OOB Channel Receive Address Register */
  __I  uint8_t                        Reserved7[4];
  RwReg   OOB_TX_ADDR_LSW; /**< (ESPI_IO Offset: 0x248) OOB Channel Transmit Address Register */
  __I  uint8_t                        Reserved8[4];
  RwReg   OOB_RX_LEN;     /**< (ESPI_IO Offset: 0x250) OOB Channel Receive Length Register */
  RwReg   OOB_TX_LEN;     /**< (ESPI_IO Offset: 0x254) OOB Channel Transmit Length Register */
  RwReg   OOB_RX_CTRL;    /**< (ESPI_IO Offset: 0x258) OOB Channel Receive Control Register */
  RwReg   OOB_RX_IEN;     /**< (ESPI_IO Offset: 0x25C) OOB Channel Receive Interrupt Enable Register */
  RwReg   OOB_RX_STS;     /**< (ESPI_IO Offset: 0x260) OOB Channel Receive Status Register */
  RwReg   OOB_TX_CTRL;    /**< (ESPI_IO Offset: 0x264) OOB Channel Transmit Control Register */
  RwReg   OOB_TX_IEN;     /**< (ESPI_IO Offset: 0x268) OOB Channel Transmit Interrupt Enable Register */
  RwReg   OOB_TX_STS;     /**< (ESPI_IO Offset: 0x26C) OOB Channel Transmit Status Register */
  __I  uint8_t                        Reserved9[16];
  RwReg   FC_FLASH_ADDR_LSW; /**< (ESPI_IO Offset: 0x280) Flash Access Channel Flash Address Register */
  __I  uint8_t                        Reserved10[4];
  RwReg   FC_BUF_ADDR_LSW; /**< (ESPI_IO Offset: 0x288) Flash Access Channel Buffer Address Register */
  __I  uint8_t                        Reserved11[4];
  RwReg   FC_XFR_LEN;     /**< (ESPI_IO Offset: 0x290) Flash Access Channel Transfer Length Register */
  RwReg   FC_CTRL;        /**< (ESPI_IO Offset: 0x294) Flash Access Channel Control Register */
  RwReg   FC_IEN;         /**< (ESPI_IO Offset: 0x298) Flash Access Channel Interrupt Enable Register */
  RoReg   FC_CFG;         /**< (ESPI_IO Offset: 0x29C) Flash Access Channel Configuration Register */
  RwReg   FC_STS;         /**< (ESPI_IO Offset: 0x2A0) Flash Access Channel Status Register */
  __I  uint8_t                        Reserved12[12];
  RoReg8  VW_EN_STS;      /**< (ESPI_IO Offset: 0x2B0) Virtual Wire Status Register */
  __I  uint8_t                        Reserved13[47];
  RwReg8  CAP_ID;         /**< (ESPI_IO Offset: 0x2E0) eSPI Capabilities ID Register */
  RwReg8  GLB_CAP0;       /**< (ESPI_IO Offset: 0x2E1) eSPI Capabilities Global Capabilities 0 Register */
  RwReg8  GLB_CAP1;       /**< (ESPI_IO Offset: 0x2E2) eSPI Capabilities Global Capabilities 1 Register */
  RwReg8  PC_CAP;         /**< (ESPI_IO Offset: 0x2E3) eSPI Peripheral Channel Capabilities Register */
  RwReg8  VW_CAP;         /**< (ESPI_IO Offset: 0x2E4) eSPI Virtual Wire Channel Capabilities Register */
  RwReg8  OOB_CAP;        /**< (ESPI_IO Offset: 0x2E5) eSPI OOB Channel Capabilities Register */
  RwReg8  FC_CAP;         /**< (ESPI_IO Offset: 0x2E6) eSPI Flash Channel Capabilities Register */
  RwReg8  PC_READY;       /**< (ESPI_IO Offset: 0x2E7) eSPI Peripheral Channel Ready Register */
  RwReg8  OOB_READY;      /**< (ESPI_IO Offset: 0x2E8) eSPI OOB Channel Ready Register */
  RwReg8  FC_READY;       /**< (ESPI_IO Offset: 0x2E9) eSPI Flash Channel Ready Register */
  RwReg8  RESET_STS;      /**< (ESPI_IO Offset: 0x2EA) eSPI Reset Interrupt Status Register */
  RwReg8  RESET_IEN;      /**< (ESPI_IO Offset: 0x2EB) eSPI Reset Interrupt Enable Register */
  RwReg8  PLTRST_SRC;     /**< (ESPI_IO Offset: 0x2EC) PLTRST Source Register */
  RwReg8  VW_READY;       /**< (ESPI_IO Offset: 0x2ED) eSPI Virtual Wire Channel Ready Register */
  __I  uint8_t                        Reserved14[18];
  RwReg   RPMC_OP_DISP_RW; /**< (ESPI_IO Offset: 0x300) RPMC OP1 Opcode Display Configuration Register */
  RwReg   RPMC_OPCOD_NUM_CNT; /**< (ESPI_IO Offset: 0x304) RPMC OP1 Opcode Num Counter Register */
  __I  uint8_t                        Reserved15[40];
  RwReg8  ACTIVATE;       /**< (ESPI_IO Offset: 0x330) eSPI Activate Register */
  __I  uint8_t                        Reserved16[3];
  RwReg   ESPI_IO_ADDR;   /**< (ESPI_IO Offset: 0x334) eSPI I/O Base Address Configuration Register */
  RwReg   ESPI_MEM_ADDR;  /**< (ESPI_IO Offset: 0x338) eSPI Memory Base Address Configuration Register */
  RwReg   MBX_ADDR;       /**< (ESPI_IO Offset: 0x33C) Mailbox Base Address Configuration Register */
  RwReg   EM8042_ADDR;    /**< (ESPI_IO Offset: 0x340) 8042 Emulated Keyboard Controller Base Address Configuration Register */
  RwReg   ACPI_EC0_ADDR;  /**< (ESPI_IO Offset: 0x344) ACPI EC 0 Base Address Configuration Register */
  RwReg   ACPI_EC1_ADDR;  /**< (ESPI_IO Offset: 0x348) ACPI EC 1 Base Address Configuration Register */
  RwReg   ACPI_EC2_ADDR;  /**< (ESPI_IO Offset: 0x34C) ACPI EC 2 Base Address Configuration Register */
  RwReg   ACPI_EC3_ADDR;  /**< (ESPI_IO Offset: 0x350) ACPI EC 3 Base Address Configuration Register */
  RwReg   ACPI_EC4_ADDR;  /**< (ESPI_IO Offset: 0x354) ACPI EC 4 Base Address Configuration Register */
  RwReg   ACPI_PM1_ADDR;  /**< (ESPI_IO Offset: 0x358) ACPI PM1 Base Address Configuration Register */
  RwReg   FAST_KBD_ADDR;  /**< (ESPI_IO Offset: 0x35C) I/O Base Address Configuration Register */
  RwReg   UART0_ADDR;     /**< (ESPI_IO Offset: 0x360) UART 0 Base Address Configuration Register */
  RwReg   UART1_ADDR;     /**< (ESPI_IO Offset: 0x364) UART 1 Base Address Configuration Register */
  RwReg   EMI0_ADDR;      /**< (ESPI_IO Offset: 0x368) Embedded Memory Interface (EMI) 0 BAR Config Register */
  RwReg   EMI1_ADDR;      /**< (ESPI_IO Offset: 0x36C) Embedded Memory Interface (EMI) 1 BAR Config Register */
  RwReg   EMI2_ADDR;      /**< (ESPI_IO Offset: 0x370) Embedded Memory Interface (EMI) 2 BAR Config Register */
  RwReg   PORT80_0_ADDR;  /**< (ESPI_IO Offset: 0x374) BIOS Debug Port (Port 80) 0 BAR Config Register */
  RwReg   PORT80_1_ADDR;  /**< (ESPI_IO Offset: 0x378) BIOS Debug Port (Port 80) 1 BAR Config Register */
  RwReg   RTC_ADDR;       /**< (ESPI_IO Offset: 0x37C) RTC BAR Config Register */
  __I  uint8_t                        Reserved17[8];
  RwReg   UART2_ADDR;     /**< (ESPI_IO Offset: 0x388) UART 2 Base Address Configuration Register */
  RwReg   GLUE_ADDR;      /**< (ESPI_IO Offset: 0x38C) GLUE Base Address Configuration Register */
  __I  uint8_t                        Reserved18[28];
  RwReg8  MBX_HOST_SIRQ_IRQ; /**< (ESPI_IO Offset: 0x3AC) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register */
  RwReg8  MBX_HOST_SMI_IRQ; /**< (ESPI_IO Offset: 0x3AD) Mailbox (MBX_Host_SMI Interrupt) Selection Register */
  RwReg8  KIRQ_8042_IRQ;  /**< (ESPI_IO Offset: 0x3AE) 8042 (KIRQ Interrupt) Selection Register */
  RwReg8  MIRQ_8042_IRQ;  /**< (ESPI_IO Offset: 0x3AF) 8042 (MIRQ Interrupt) Selection Register */
  RwReg8  ACPI_EC0_OBF_IRQ; /**< (ESPI_IO Offset: 0x3B0) ACPI EC 0 (EC_OBF Interrupt) Selection Register */
  RwReg8  ACPI_EC1_OBF_IRQ; /**< (ESPI_IO Offset: 0x3B1) ACPI EC 1 (EC_OBF Interrupt) Selection Register */
  RwReg8  ACPI_EC2_OBF_IRQ; /**< (ESPI_IO Offset: 0x3B2) ACPI EC 2 (EC_OBF Interrupt) Selection Register */
  RwReg8  ACPI_EC3_OBF_IRQ; /**< (ESPI_IO Offset: 0x3B3) ACPI EC 3 (EC_OBF Interrupt) Selection Register */
  RwReg8  ACPI_EC4_OBF_IRQ; /**< (ESPI_IO Offset: 0x3B4) ACPI EC 4 (EC_OBF Interrupt) Selection Register */
  RwReg8  UART0_IRQ;      /**< (ESPI_IO Offset: 0x3B5) UART 0 (UART Interrupt) Selection Register */
  RwReg8  UART1_IRQ;      /**< (ESPI_IO Offset: 0x3B6) UART 1 (UART Interrupt) Selection Register */
  RwReg8  EMI0_HOST_IRQ;  /**< (ESPI_IO Offset: 0x3B7) EMI 0 (Host Event Interrupt) Selection Register */
  RwReg8  EMI0_EC_HOST_IRQ; /**< (ESPI_IO Offset: 0x3B8) EMI 0 (EC-to-Host Interrupt) Selection Register */
  RwReg8  EMI1_HOST_IRQ;  /**< (ESPI_IO Offset: 0x3B9) EMI 1 (Host Event Interrupt) Selection Register */
  RwReg8  EMI1_EC_HOST_IRQ; /**< (ESPI_IO Offset: 0x3BA) EMI 1 (EC-to-Host Interrupt) Selection Register */
  RwReg8  EMI2_HOST_IRQ;  /**< (ESPI_IO Offset: 0x3BB) EMI 2 (Host Event Interrupt) Selection Register */
  RwReg8  EMI2_EC_HOST_IRQ; /**< (ESPI_IO Offset: 0x3BC) EMI 2 (EC-to-Host Interrupt) Selection Register */
  RwReg8  RTC_IRQ;        /**< (ESPI_IO Offset: 0x3BD) RTC (RTC Interrupt) Selection Register */
  RwReg8  EC_IRQ;         /**< (ESPI_IO Offset: 0x3BE) EC (EC_IRQ Interrupt) Selection Register */
  RwReg8  UART2_IRQ;      /**< (ESPI_IO Offset: 0x3BF) UART 2 (UART Interrupt) Selection Register */
  __I  uint8_t                        Reserved19[1];
  RwReg8  UART3_IRQ;      /**< (ESPI_IO Offset: 0x3C1) UART 3 (UART Interrupt) Selection Register */
  __I  uint8_t                        Reserved20[34];
  RoReg   RPMC_NUM_DISP_R; /**< (ESPI_IO Offset: 0x3E4) RPMC OP1 Opcode Num Counter Register */
  __I  uint8_t                        Reserved21[8];
  RwReg8  ESPI_VW_ERR;    /**< (ESPI_IO Offset: 0x3F0) eSPI Virtual Wire Errors Register */
} EspiIo;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_IO hardware registers */
typedef struct {  /* The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. */
  __IO ESPI_IO_IND_Type               IND;            /**< Offset: 0x00 (R/W   8) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address. */
  __IO ESPI_IO_DAT_REG_Type           DAT_REG;        /**< Offset: 0x01 (R/W   8) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register. */
  __I  uint8_t                        Reserved1[254];
  __I  ESPI_IO_PC_LC_ADDR_LSW_Type    PC_LC_ADDR_LSW; /**< Offset: 0x100 (R/   32) Peripheral Channel Last Cycle Register (DWord 0) */
  __I  ESPI_IO_PC_LC_ADDR_MSW_Type    PC_LC_ADDR_MSW; /**< Offset: 0x104 (R/   32) Peripheral Channel Last Cycle Register (DWord 1) */
  __I  ESPI_IO_PC_LC_LEN_TYPE_TAG_Type PC_LC_LEN_TYPE_TAG; /**< Offset: 0x108 (R/   32) Peripheral Channel Last Cycle Register (DWord 2) */
  __I  ESPI_IO_PC_ERR_ADDR_LSW_Type   PC_ERR_ADDR_LSW; /**< Offset: 0x10C (R/   32) Peripheral Channel Error Address Register (DWord 0) */
  __I  ESPI_IO_PC_ERR_ADDR_MSW_Type   PC_ERR_ADDR_MSW; /**< Offset: 0x110 (R/   32) Peripheral Channel Error Address Register (DWord 1) */
  __IO ESPI_IO_PC_STATUS_Type         PC_STATUS;      /**< Offset: 0x114 (R/W  32) Peripheral Channel Status Register */
  __IO ESPI_IO_PC_IEN_Type            PC_IEN;         /**< Offset: 0x118 (R/W  32) Peripheral Channel Interrupt Enable Register */
  __I  uint8_t                        Reserved2[4];
  __IO ESPI_IO_IOBAR_INH_LSW_Type     IOBAR_INH_LSW;  /**< Offset: 0x120 (R/W  32) BAR Inhibit Register (DWord 0) */
  __IO ESPI_IO_IOBAR_INH_MSW_Type     IOBAR_INH_MSW;  /**< Offset: 0x124 (R/W  32) BAR Inhibit Register (DWord 1) */
  __IO ESPI_IO_IOBAR_INIT_Type        IOBAR_INIT;     /**< Offset: 0x128 (R/W  32) eSPI BAR Init Register */
  __IO ESPI_IO_EC_CTRL_IRQ_Type       EC_CTRL_IRQ;    /**< Offset: 0x12C (R/W  32) EC IRQ Register */
  __I  uint8_t                        Reserved3[4];
  __IO ESPI_IO_BASE_ADDR_Type         ESPI_IO_BASE_ADDR; /**< Offset: 0x134 (R/W  32) eSPI I/O Base Address Register */
  __IO ESPI_IO_ESPI_MEM_BASE_ADDR_Type ESPI_MEM_BASE_ADDR; /**< Offset: 0x138 (R/W  32) eSPI Memory Base Address Register */
  __IO ESPI_IO_MBX_BASE_ADDR_Type     MBX_BASE_ADDR;  /**< Offset: 0x13C (R/W  32) Mailbox BAR  Register */
  __IO ESPI_IO_EM8042_BASE_ADDR_Type  EM8042_BASE_ADDR; /**< Offset: 0x140 (R/W  32) 8042 Emulated Keyboard Controller BAR Register */
  __IO ESPI_IO_ACPI_EC_0_BASE_ADDR_Type ACPI_EC_0_BASE_ADDR; /**< Offset: 0x144 (R/W  32) ACPI EC Channel 0 Register */
  __IO ESPI_IO_ACPI_EC_1_BASE_ADDR_Type ACPI_EC_1_BASE_ADDR; /**< Offset: 0x148 (R/W  32) ACPI EC Channel 1 BAR Register */
  __IO ESPI_IO_ACPI_EC_2_BASE_ADDR_Type ACPI_EC_2_BASE_ADDR; /**< Offset: 0x14C (R/W  32) ACPI EC Channel 2 BAR Register */
  __IO ESPI_IO_ACPI_EC_3_BASE_ADDR_Type ACPI_EC_3_BASE_ADDR; /**< Offset: 0x150 (R/W  32) ACPI EC Channel 3 BAR Register */
  __IO ESPI_IO_ACPI_EC_4_BASE_ADDR_Type ACPI_EC_4_BASE_ADDR; /**< Offset: 0x154 (R/W  32) ACPI EC Channel 4 BAR Register */
  __IO ESPI_IO_ACPI_PM1_BASE_ADDR_Type ACPI_PM1_BASE_ADDR; /**< Offset: 0x158 (R/W  32) ACPI PM1 BAR Register */
  __IO ESPI_IO_FAST_KDB_BASE_ADDR_Type FAST_KDB_BASE_ADDR; /**< Offset: 0x15C (R/W  32) Legacy (Fast Keyboard) BAR Register */
  __IO ESPI_IO_UART_0_BASE_ADDR_Type  UART_0_BASE_ADDR; /**< Offset: 0x160 (R/W  32) UART 0 BAR Register */
  __IO ESPI_IO_UART_1_BASE_ADDR_Type  UART_1_BASE_ADDR; /**< Offset: 0x164 (R/W  32) UART 1 BAR Register */
  __IO ESPI_IO_EMI_0_BASE_ADDR_Type   EMI_0_BASE_ADDR; /**< Offset: 0x168 (R/W  32) Embedded Memory Interface (EMI) 0 BAR Register */
  __IO ESPI_IO_EMI_1_BASE_ADDR_Type   EMI_1_BASE_ADDR; /**< Offset: 0x16C (R/W  32) Embedded Memory Interface (EMI) 1 BAR Register */
  __IO ESPI_IO_EMI_2_BASE_ADDR_Type   EMI_2_BASE_ADDR; /**< Offset: 0x170 (R/W  32) Embedded Memory Interface (EMI) 2 BAR Register */
  __IO ESPI_IO_PORT80_0_BASE_ADDR_Type PORT80_0_BASE_ADDR; /**< Offset: 0x174 (R/W  32) BIOS Debug Port (Port 80) 0 BAR Register */
  __IO ESPI_IO_PORT80_1_BASE_ADDR_Type PORT80_1_BASE_ADDR; /**< Offset: 0x178 (R/W  32) BIOS Debug Port (Port 80) 1 BAR Register */
  __IO ESPI_IO_RTC_BASE_ADDR_Type     RTC_BASE_ADDR;  /**< Offset: 0x17C (R/W  32) RTC Base Address Register */
  __I  uint8_t                        Reserved4[8];
  __IO ESPI_IO_UART_2_BASE_ADDR_Type  UART_2_BASE_ADDR; /**< Offset: 0x188 (R/W  32) UART 2 BAR Register */
  __IO ESPI_IO_GLUE_BASE_ADDR_Type    GLUE_BASE_ADDR; /**< Offset: 0x18C (R/W  32) GLUE Base Address Register */
  __IO ESPI_IO_UART_3_BASE_ADDR_Type  UART_3_BASE_ADDR; /**< Offset: 0x190 (R/W  32) UART 3 BAR Register */
  __I  uint8_t                        Reserved5[140];
  __IO ESPI_IO_LTR_STS_Type           LTR_STS;        /**< Offset: 0x220 (R/W  32) LTR Peripheral Status Register */
  __IO ESPI_IO_LTR_EN_Type            LTR_EN;         /**< Offset: 0x224 (R/W  32) LTR Peripheral Enable Register */
  __IO ESPI_IO_LTR_CTRL_Type          LTR_CTRL;       /**< Offset: 0x228 (R/W  32) LTR Peripheral Control Register */
  __IO ESPI_IO_LTR_MESG_Type          LTR_MESG;       /**< Offset: 0x22C (R/W  32) LTR Peripheral Message Register */
  __I  uint8_t                        Reserved6[16];
  __IO ESPI_IO_OOB_RX_ADDR_LSW_Type   OOB_RX_ADDR_LSW; /**< Offset: 0x240 (R/W  32) OOB Channel Receive Address Register */
  __I  uint8_t                        Reserved7[4];
  __IO ESPI_IO_OOB_TX_ADDR_LSW_Type   OOB_TX_ADDR_LSW; /**< Offset: 0x248 (R/W  32) OOB Channel Transmit Address Register */
  __I  uint8_t                        Reserved8[4];
  __IO ESPI_IO_OOB_RX_LEN_Type        OOB_RX_LEN;     /**< Offset: 0x250 (R/W  32) OOB Channel Receive Length Register */
  __IO ESPI_IO_OOB_TX_LEN_Type        OOB_TX_LEN;     /**< Offset: 0x254 (R/W  32) OOB Channel Transmit Length Register */
  __IO ESPI_IO_OOB_RX_CTRL_Type       OOB_RX_CTRL;    /**< Offset: 0x258 (R/W  32) OOB Channel Receive Control Register */
  __IO ESPI_IO_OOB_RX_IEN_Type        OOB_RX_IEN;     /**< Offset: 0x25C (R/W  32) OOB Channel Receive Interrupt Enable Register */
  __IO ESPI_IO_OOB_RX_STS_Type        OOB_RX_STS;     /**< Offset: 0x260 (R/W  32) OOB Channel Receive Status Register */
  __IO ESPI_IO_OOB_TX_CTRL_Type       OOB_TX_CTRL;    /**< Offset: 0x264 (R/W  32) OOB Channel Transmit Control Register */
  __IO ESPI_IO_OOB_TX_IEN_Type        OOB_TX_IEN;     /**< Offset: 0x268 (R/W  32) OOB Channel Transmit Interrupt Enable Register */
  __IO ESPI_IO_OOB_TX_STS_Type        OOB_TX_STS;     /**< Offset: 0x26C (R/W  32) OOB Channel Transmit Status Register */
  __I  uint8_t                        Reserved9[16];
  __IO ESPI_IO_FC_FLASH_ADDR_LSW_Type FC_FLASH_ADDR_LSW; /**< Offset: 0x280 (R/W  32) Flash Access Channel Flash Address Register */
  __I  uint8_t                        Reserved10[4];
  __IO ESPI_IO_FC_BUF_ADDR_LSW_Type   FC_BUF_ADDR_LSW; /**< Offset: 0x288 (R/W  32) Flash Access Channel Buffer Address Register */
  __I  uint8_t                        Reserved11[4];
  __IO ESPI_IO_FC_XFR_LEN_Type        FC_XFR_LEN;     /**< Offset: 0x290 (R/W  32) Flash Access Channel Transfer Length Register */
  __IO ESPI_IO_FC_CTRL_Type           FC_CTRL;        /**< Offset: 0x294 (R/W  32) Flash Access Channel Control Register */
  __IO ESPI_IO_FC_IEN_Type            FC_IEN;         /**< Offset: 0x298 (R/W  32) Flash Access Channel Interrupt Enable Register */
  __I  ESPI_IO_FC_CFG_Type            FC_CFG;         /**< Offset: 0x29C (R/   32) Flash Access Channel Configuration Register */
  __IO ESPI_IO_FC_STS_Type            FC_STS;         /**< Offset: 0x2A0 (R/W  32) Flash Access Channel Status Register */
  __I  uint8_t                        Reserved12[12];
  __I  ESPI_IO_VW_EN_STS_Type         VW_EN_STS;      /**< Offset: 0x2B0 (R/    8) Virtual Wire Status Register */
  __I  uint8_t                        Reserved13[47];
  __IO ESPI_IO_CAP_ID_Type            CAP_ID;         /**< Offset: 0x2E0 (R/W   8) eSPI Capabilities ID Register */
  __IO ESPI_IO_GLB_CAP0_Type          GLB_CAP0;       /**< Offset: 0x2E1 (R/W   8) eSPI Capabilities Global Capabilities 0 Register */
  __IO ESPI_IO_GLB_CAP1_Type          GLB_CAP1;       /**< Offset: 0x2E2 (R/W   8) eSPI Capabilities Global Capabilities 1 Register */
  __IO ESPI_IO_PC_CAP_Type            PC_CAP;         /**< Offset: 0x2E3 (R/W   8) eSPI Peripheral Channel Capabilities Register */
  __IO ESPI_IO_VW_CAP_Type            VW_CAP;         /**< Offset: 0x2E4 (R/W   8) eSPI Virtual Wire Channel Capabilities Register */
  __IO ESPI_IO_OOB_CAP_Type           OOB_CAP;        /**< Offset: 0x2E5 (R/W   8) eSPI OOB Channel Capabilities Register */
  __IO ESPI_IO_FC_CAP_Type            FC_CAP;         /**< Offset: 0x2E6 (R/W   8) eSPI Flash Channel Capabilities Register */
  __IO ESPI_IO_PC_READY_Type          PC_READY;       /**< Offset: 0x2E7 (R/W   8) eSPI Peripheral Channel Ready Register */
  __IO ESPI_IO_OOB_READY_Type         OOB_READY;      /**< Offset: 0x2E8 (R/W   8) eSPI OOB Channel Ready Register */
  __IO ESPI_IO_FC_READY_Type          FC_READY;       /**< Offset: 0x2E9 (R/W   8) eSPI Flash Channel Ready Register */
  __IO ESPI_IO_RESET_STS_Type         RESET_STS;      /**< Offset: 0x2EA (R/W   8) eSPI Reset Interrupt Status Register */
  __IO ESPI_IO_RESET_IEN_Type         RESET_IEN;      /**< Offset: 0x2EB (R/W   8) eSPI Reset Interrupt Enable Register */
  __IO ESPI_IO_PLTRST_SRC_Type        PLTRST_SRC;     /**< Offset: 0x2EC (R/W   8) PLTRST Source Register */
  __IO ESPI_IO_VW_READY_Type          VW_READY;       /**< Offset: 0x2ED (R/W   8) eSPI Virtual Wire Channel Ready Register */
  __I  uint8_t                        Reserved14[18];
  __IO ESPI_IO_RPMC_OP_DISP_RW_Type   RPMC_OP_DISP_RW; /**< Offset: 0x300 (R/W  32) RPMC OP1 Opcode Display Configuration Register */
  __IO ESPI_IO_RPMC_OPCOD_NUM_CNT_Type RPMC_OPCOD_NUM_CNT; /**< Offset: 0x304 (R/W  32) RPMC OP1 Opcode Num Counter Register */
  __I  uint8_t                        Reserved15[40];
  __IO ESPI_IO_ACTIVATE_Type          ACTIVATE;       /**< Offset: 0x330 (R/W   8) eSPI Activate Register */
  __I  uint8_t                        Reserved16[3];
  __IO ESPI_IO_ADDR_Type              ESPI_IO_ADDR;   /**< Offset: 0x334 (R/W  32) eSPI I/O Base Address Configuration Register */
  __IO ESPI_IO_ESPI_MEM_ADDR_Type     ESPI_MEM_ADDR;  /**< Offset: 0x338 (R/W  32) eSPI Memory Base Address Configuration Register */
  __IO ESPI_IO_MBX_ADDR_Type          MBX_ADDR;       /**< Offset: 0x33C (R/W  32) Mailbox Base Address Configuration Register */
  __IO ESPI_IO_EM8042_ADDR_Type       EM8042_ADDR;    /**< Offset: 0x340 (R/W  32) 8042 Emulated Keyboard Controller Base Address Configuration Register */
  __IO ESPI_IO_ACPI_EC0_ADDR_Type     ACPI_EC0_ADDR;  /**< Offset: 0x344 (R/W  32) ACPI EC 0 Base Address Configuration Register */
  __IO ESPI_IO_ACPI_EC1_ADDR_Type     ACPI_EC1_ADDR;  /**< Offset: 0x348 (R/W  32) ACPI EC 1 Base Address Configuration Register */
  __IO ESPI_IO_ACPI_EC2_ADDR_Type     ACPI_EC2_ADDR;  /**< Offset: 0x34C (R/W  32) ACPI EC 2 Base Address Configuration Register */
  __IO ESPI_IO_ACPI_EC3_ADDR_Type     ACPI_EC3_ADDR;  /**< Offset: 0x350 (R/W  32) ACPI EC 3 Base Address Configuration Register */
  __IO ESPI_IO_ACPI_EC4_ADDR_Type     ACPI_EC4_ADDR;  /**< Offset: 0x354 (R/W  32) ACPI EC 4 Base Address Configuration Register */
  __IO ESPI_IO_ACPI_PM1_ADDR_Type     ACPI_PM1_ADDR;  /**< Offset: 0x358 (R/W  32) ACPI PM1 Base Address Configuration Register */
  __IO ESPI_IO_FAST_KBD_ADDR_Type     FAST_KBD_ADDR;  /**< Offset: 0x35C (R/W  32) I/O Base Address Configuration Register */
  __IO ESPI_IO_UART0_ADDR_Type        UART0_ADDR;     /**< Offset: 0x360 (R/W  32) UART 0 Base Address Configuration Register */
  __IO ESPI_IO_UART1_ADDR_Type        UART1_ADDR;     /**< Offset: 0x364 (R/W  32) UART 1 Base Address Configuration Register */
  __IO ESPI_IO_EMI0_ADDR_Type         EMI0_ADDR;      /**< Offset: 0x368 (R/W  32) Embedded Memory Interface (EMI) 0 BAR Config Register */
  __IO ESPI_IO_EMI1_ADDR_Type         EMI1_ADDR;      /**< Offset: 0x36C (R/W  32) Embedded Memory Interface (EMI) 1 BAR Config Register */
  __IO ESPI_IO_EMI2_ADDR_Type         EMI2_ADDR;      /**< Offset: 0x370 (R/W  32) Embedded Memory Interface (EMI) 2 BAR Config Register */
  __IO ESPI_IO_PORT80_0_ADDR_Type     PORT80_0_ADDR;  /**< Offset: 0x374 (R/W  32) BIOS Debug Port (Port 80) 0 BAR Config Register */
  __IO ESPI_IO_PORT80_1_ADDR_Type     PORT80_1_ADDR;  /**< Offset: 0x378 (R/W  32) BIOS Debug Port (Port 80) 1 BAR Config Register */
  __IO ESPI_IO_RTC_ADDR_Type          RTC_ADDR;       /**< Offset: 0x37C (R/W  32) RTC BAR Config Register */
  __I  uint8_t                        Reserved17[8];
  __IO ESPI_IO_UART2_ADDR_Type        UART2_ADDR;     /**< Offset: 0x388 (R/W  32) UART 2 Base Address Configuration Register */
  __IO ESPI_IO_GLUE_ADDR_Type         GLUE_ADDR;      /**< Offset: 0x38C (R/W  32) GLUE Base Address Configuration Register */
  __I  uint8_t                        Reserved18[28];
  __IO ESPI_IO_MBX_HOST_SIRQ_IRQ_Type MBX_HOST_SIRQ_IRQ; /**< Offset: 0x3AC (R/W   8) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register */
  __IO ESPI_IO_MBX_HOST_SMI_IRQ_Type  MBX_HOST_SMI_IRQ; /**< Offset: 0x3AD (R/W   8) Mailbox (MBX_Host_SMI Interrupt) Selection Register */
  __IO ESPI_IO_KIRQ_8042_IRQ_Type     KIRQ_8042_IRQ;  /**< Offset: 0x3AE (R/W   8) 8042 (KIRQ Interrupt) Selection Register */
  __IO ESPI_IO_MIRQ_8042_IRQ_Type     MIRQ_8042_IRQ;  /**< Offset: 0x3AF (R/W   8) 8042 (MIRQ Interrupt) Selection Register */
  __IO ESPI_IO_ACPI_EC0_OBF_IRQ_Type  ACPI_EC0_OBF_IRQ; /**< Offset: 0x3B0 (R/W   8) ACPI EC 0 (EC_OBF Interrupt) Selection Register */
  __IO ESPI_IO_ACPI_EC1_OBF_IRQ_Type  ACPI_EC1_OBF_IRQ; /**< Offset: 0x3B1 (R/W   8) ACPI EC 1 (EC_OBF Interrupt) Selection Register */
  __IO ESPI_IO_ACPI_EC2_OBF_IRQ_Type  ACPI_EC2_OBF_IRQ; /**< Offset: 0x3B2 (R/W   8) ACPI EC 2 (EC_OBF Interrupt) Selection Register */
  __IO ESPI_IO_ACPI_EC3_OBF_IRQ_Type  ACPI_EC3_OBF_IRQ; /**< Offset: 0x3B3 (R/W   8) ACPI EC 3 (EC_OBF Interrupt) Selection Register */
  __IO ESPI_IO_ACPI_EC4_OBF_IRQ_Type  ACPI_EC4_OBF_IRQ; /**< Offset: 0x3B4 (R/W   8) ACPI EC 4 (EC_OBF Interrupt) Selection Register */
  __IO ESPI_IO_UART0_IRQ_Type         UART0_IRQ;      /**< Offset: 0x3B5 (R/W   8) UART 0 (UART Interrupt) Selection Register */
  __IO ESPI_IO_UART1_IRQ_Type         UART1_IRQ;      /**< Offset: 0x3B6 (R/W   8) UART 1 (UART Interrupt) Selection Register */
  __IO ESPI_IO_EMI0_HOST_IRQ_Type     EMI0_HOST_IRQ;  /**< Offset: 0x3B7 (R/W   8) EMI 0 (Host Event Interrupt) Selection Register */
  __IO ESPI_IO_EMI0_EC_HOST_IRQ_Type  EMI0_EC_HOST_IRQ; /**< Offset: 0x3B8 (R/W   8) EMI 0 (EC-to-Host Interrupt) Selection Register */
  __IO ESPI_IO_EMI1_HOST_IRQ_Type     EMI1_HOST_IRQ;  /**< Offset: 0x3B9 (R/W   8) EMI 1 (Host Event Interrupt) Selection Register */
  __IO ESPI_IO_EMI1_EC_HOST_IRQ_Type  EMI1_EC_HOST_IRQ; /**< Offset: 0x3BA (R/W   8) EMI 1 (EC-to-Host Interrupt) Selection Register */
  __IO ESPI_IO_EMI2_HOST_IRQ_Type     EMI2_HOST_IRQ;  /**< Offset: 0x3BB (R/W   8) EMI 2 (Host Event Interrupt) Selection Register */
  __IO ESPI_IO_EMI2_EC_HOST_IRQ_Type  EMI2_EC_HOST_IRQ; /**< Offset: 0x3BC (R/W   8) EMI 2 (EC-to-Host Interrupt) Selection Register */
  __IO ESPI_IO_RTC_IRQ_Type           RTC_IRQ;        /**< Offset: 0x3BD (R/W   8) RTC (RTC Interrupt) Selection Register */
  __IO ESPI_IO_EC_IRQ_Type            EC_IRQ;         /**< Offset: 0x3BE (R/W   8) EC (EC_IRQ Interrupt) Selection Register */
  __IO ESPI_IO_UART2_IRQ_Type         UART2_IRQ;      /**< Offset: 0x3BF (R/W   8) UART 2 (UART Interrupt) Selection Register */
  __I  uint8_t                        Reserved19[1];
  __IO ESPI_IO_UART3_IRQ_Type         UART3_IRQ;      /**< Offset: 0x3C1 (R/W   8) UART 3 (UART Interrupt) Selection Register */
  __I  uint8_t                        Reserved20[34];
  __I  ESPI_IO_RPMC_NUM_DISP_R_Type   RPMC_NUM_DISP_R; /**< Offset: 0x3E4 (R/   32) RPMC OP1 Opcode Num Counter Register */
  __I  uint8_t                        Reserved21[8];
  __IO ESPI_IO_ESPI_VW_ERR_Type       ESPI_VW_ERR;    /**< Offset: 0x3F0 (R/W   8) eSPI Virtual Wire Errors Register */
} EspiIo;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The ESPI is used by the system host to configure the chip and communicate with the logical devices implemented in the design. */

#endif /* _MEC155x_ESPI_IO_COMPONENT_H_ */
