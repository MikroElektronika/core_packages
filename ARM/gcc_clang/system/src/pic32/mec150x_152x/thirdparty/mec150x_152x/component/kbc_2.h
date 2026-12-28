/*
 * Component description for KBC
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
#ifndef _MEC1515H_D0_NB_KBC_COMPONENT_H_
#define _MEC1515H_D0_NB_KBC_COMPONENT_H_
#define _MEC1515H_D0_NB_KBC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_KBC The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR KBC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define KBC_32                         /**< (KBC) Module ID */
#define REV_KBC 0x10                   /**< (KBC) Module revision */

/* -------- KBC_HOST_DATA : (KBC Offset: 0x00) (R/ 8) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_HOST_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_HOST_DATA_OFFSET                (0x00)                                        /**<  (KBC_HOST_DATA) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared.  Offset */
#define KBC_HOST_DATA_RESETVALUE            _U_(0x00)                                     /**<  (KBC_HOST_DATA) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared.  Reset Value */

#define KBC_HOST_DATA_MASK                  _U_(0x00)                                      /**< \deprecated (KBC_HOST_DATA) Register MASK  (Use KBC_HOST_DATA_Msk instead)  */
#define KBC_HOST_DATA_Msk                   _U_(0x00)                                      /**< (KBC_HOST_DATA) Register Mask  */


/* -------- KBC_HOST_EC_DATA : (KBC Offset: 0x00) (/W 8) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_HOST_EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_HOST_EC_DATA_OFFSET             (0x00)                                        /**<  (KBC_HOST_EC_DATA) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register.  Offset */
#define KBC_HOST_EC_DATA_RESETVALUE         _U_(0x00)                                     /**<  (KBC_HOST_EC_DATA) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register.  Reset Value */

#define KBC_HOST_EC_DATA_MASK               _U_(0x00)                                      /**< \deprecated (KBC_HOST_EC_DATA) Register MASK  (Use KBC_HOST_EC_DATA_Msk instead)  */
#define KBC_HOST_EC_DATA_Msk                _U_(0x00)                                      /**< (KBC_HOST_EC_DATA) Register Mask  */


/* -------- KBC_HOST_WC : (KBC Offset: 0x04) (/W 8) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_HOST_WC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_HOST_WC_OFFSET                  (0x04)                                        /**<  (KBC_HOST_WC) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register.  Offset */
#define KBC_HOST_WC_RESETVALUE              _U_(0x00)                                     /**<  (KBC_HOST_WC) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register.  Reset Value */

#define KBC_HOST_WC_MASK                    _U_(0x00)                                      /**< \deprecated (KBC_HOST_WC) Register MASK  (Use KBC_HOST_WC_Msk instead)  */
#define KBC_HOST_WC_Msk                     _U_(0x00)                                      /**< (KBC_HOST_WC) Register Mask  */


/* -------- KBC_HOST_RS : (KBC Offset: 0x04) (R/ 8) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  OBF:1;                     /**< bit:      0  Output Buffer Full.                      */
    uint8_t  IBF:1;                     /**< bit:      1  Input Buffer Full.                       */
    uint8_t  UD0:1;                     /**< bit:      2  User-defined data.                       */
    uint8_t  CMD_DAT:1;                 /**< bit:      3  Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). */
    uint8_t  UD1:1;                     /**< bit:      4  User-defined data.                       */
    uint8_t  AUXOBF:1;                  /**< bit:      5  Auxiliary Output Buffer Full.            */
    uint8_t  UD2:2;                     /**< bit:   6..7  User-defined data.                       */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} KBC_HOST_RS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_HOST_RS_OFFSET                  (0x04)                                        /**<  (KBC_HOST_RS) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register.  Offset */
#define KBC_HOST_RS_RESETVALUE              _U_(0x00)                                     /**<  (KBC_HOST_RS) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register.  Reset Value */

#define KBC_HOST_RS_OBF_Pos                 0                                              /**< (KBC_HOST_RS) Output Buffer Full. Position */
#define KBC_HOST_RS_OBF_Msk                 (_U_(0x1) << KBC_HOST_RS_OBF_Pos)              /**< (KBC_HOST_RS) Output Buffer Full. Mask */
#define KBC_HOST_RS_OBF                     KBC_HOST_RS_OBF_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_OBF_Msk instead */
#define KBC_HOST_RS_IBF_Pos                 1                                              /**< (KBC_HOST_RS) Input Buffer Full. Position */
#define KBC_HOST_RS_IBF_Msk                 (_U_(0x1) << KBC_HOST_RS_IBF_Pos)              /**< (KBC_HOST_RS) Input Buffer Full. Mask */
#define KBC_HOST_RS_IBF                     KBC_HOST_RS_IBF_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_IBF_Msk instead */
#define KBC_HOST_RS_UD0_Pos                 2                                              /**< (KBC_HOST_RS) User-defined data. Position */
#define KBC_HOST_RS_UD0_Msk                 (_U_(0x1) << KBC_HOST_RS_UD0_Pos)              /**< (KBC_HOST_RS) User-defined data. Mask */
#define KBC_HOST_RS_UD0                     KBC_HOST_RS_UD0_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_UD0_Msk instead */
#define KBC_HOST_RS_CMD_DAT_Pos             3                                              /**< (KBC_HOST_RS) Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). Position */
#define KBC_HOST_RS_CMD_DAT_Msk             (_U_(0x1) << KBC_HOST_RS_CMD_DAT_Pos)          /**< (KBC_HOST_RS) Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). Mask */
#define KBC_HOST_RS_CMD_DAT                 KBC_HOST_RS_CMD_DAT_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_CMD_DAT_Msk instead */
#define KBC_HOST_RS_UD1_Pos                 4                                              /**< (KBC_HOST_RS) User-defined data. Position */
#define KBC_HOST_RS_UD1_Msk                 (_U_(0x1) << KBC_HOST_RS_UD1_Pos)              /**< (KBC_HOST_RS) User-defined data. Mask */
#define KBC_HOST_RS_UD1                     KBC_HOST_RS_UD1_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_UD1_Msk instead */
#define KBC_HOST_RS_AUXOBF_Pos              5                                              /**< (KBC_HOST_RS) Auxiliary Output Buffer Full. Position */
#define KBC_HOST_RS_AUXOBF_Msk              (_U_(0x1) << KBC_HOST_RS_AUXOBF_Pos)           /**< (KBC_HOST_RS) Auxiliary Output Buffer Full. Mask */
#define KBC_HOST_RS_AUXOBF                  KBC_HOST_RS_AUXOBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_HOST_RS_AUXOBF_Msk instead */
#define KBC_HOST_RS_UD2_Pos                 6                                              /**< (KBC_HOST_RS) User-defined data. Position */
#define KBC_HOST_RS_UD2_Msk                 (_U_(0x3) << KBC_HOST_RS_UD2_Pos)              /**< (KBC_HOST_RS) User-defined data. Mask */
#define KBC_HOST_RS_UD2(value)              (KBC_HOST_RS_UD2_Msk & ((value) << KBC_HOST_RS_UD2_Pos))
#define KBC_HOST_RS_MASK                    _U_(0xFF)                                      /**< \deprecated (KBC_HOST_RS) Register MASK  (Use KBC_HOST_RS_Msk instead)  */
#define KBC_HOST_RS_Msk                     _U_(0xFF)                                      /**< (KBC_HOST_RS) Register Mask  */


/* -------- KBC_H2EC_DATA : (KBC Offset: 0x100) (R/ 8) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_H2EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_H2EC_DATA_OFFSET                (0x100)                                       /**<  (KBC_H2EC_DATA) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h.  Offset */
#define KBC_H2EC_DATA_RESETVALUE            _U_(0x00)                                     /**<  (KBC_H2EC_DATA) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h.  Reset Value */

#define KBC_H2EC_DATA_MASK                  _U_(0x00)                                      /**< \deprecated (KBC_H2EC_DATA) Register MASK  (Use KBC_H2EC_DATA_Msk instead)  */
#define KBC_H2EC_DATA_Msk                   _U_(0x00)                                      /**< (KBC_H2EC_DATA) Register Mask  */


/* -------- KBC_EC_DATA : (KBC Offset: 0x100) (/W 8) EC_Host Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_EC_DATA_OFFSET                  (0x100)                                       /**<  (KBC_EC_DATA) EC_Host Data Register  Offset */
#define KBC_EC_DATA_RESETVALUE              _U_(0x00)                                     /**<  (KBC_EC_DATA) EC_Host Data Register  Reset Value */

#define KBC_EC_DATA_MASK                    _U_(0x00)                                      /**< \deprecated (KBC_EC_DATA) Register MASK  (Use KBC_EC_DATA_Msk instead)  */
#define KBC_EC_DATA_Msk                     _U_(0x00)                                      /**< (KBC_EC_DATA) Register Mask  */


/* -------- KBC_EC_KBD_STS : (KBC Offset: 0x104) (R/W 8) Keyboard Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  OBF:1;                     /**< bit:      0  Output Buffer Full.                      */
    uint8_t  IBF:1;                     /**< bit:      1  Input Buffer Full.                       */
    uint8_t  UD0:1;                     /**< bit:      2  User-defined data.                       */
    uint8_t  CMD_DAT:1;                 /**< bit:      3  Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). */
    uint8_t  UD1:1;                     /**< bit:      4  User-defined data.                       */
    uint8_t  AUXOBF:1;                  /**< bit:      5  Auxiliary Output Buffer Full.            */
    uint8_t  UD2:2;                     /**< bit:   6..7  User-defined data.                       */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} KBC_EC_KBD_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_EC_KBD_STS_OFFSET               (0x104)                                       /**<  (KBC_EC_KBD_STS) Keyboard Status Register  Offset */
#define KBC_EC_KBD_STS_RESETVALUE           _U_(0x00)                                     /**<  (KBC_EC_KBD_STS) Keyboard Status Register  Reset Value */

#define KBC_EC_KBD_STS_OBF_Pos              0                                              /**< (KBC_EC_KBD_STS) Output Buffer Full. Position */
#define KBC_EC_KBD_STS_OBF_Msk              (_U_(0x1) << KBC_EC_KBD_STS_OBF_Pos)           /**< (KBC_EC_KBD_STS) Output Buffer Full. Mask */
#define KBC_EC_KBD_STS_OBF                  KBC_EC_KBD_STS_OBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_OBF_Msk instead */
#define KBC_EC_KBD_STS_IBF_Pos              1                                              /**< (KBC_EC_KBD_STS) Input Buffer Full. Position */
#define KBC_EC_KBD_STS_IBF_Msk              (_U_(0x1) << KBC_EC_KBD_STS_IBF_Pos)           /**< (KBC_EC_KBD_STS) Input Buffer Full. Mask */
#define KBC_EC_KBD_STS_IBF                  KBC_EC_KBD_STS_IBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_IBF_Msk instead */
#define KBC_EC_KBD_STS_UD0_Pos              2                                              /**< (KBC_EC_KBD_STS) User-defined data. Position */
#define KBC_EC_KBD_STS_UD0_Msk              (_U_(0x1) << KBC_EC_KBD_STS_UD0_Pos)           /**< (KBC_EC_KBD_STS) User-defined data. Mask */
#define KBC_EC_KBD_STS_UD0                  KBC_EC_KBD_STS_UD0_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_UD0_Msk instead */
#define KBC_EC_KBD_STS_CMD_DAT_Pos          3                                              /**< (KBC_EC_KBD_STS) Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). Position */
#define KBC_EC_KBD_STS_CMD_DAT_Msk          (_U_(0x1) << KBC_EC_KBD_STS_CMD_DAT_Pos)       /**< (KBC_EC_KBD_STS) Command Data. This bit specifies whether the input data register contains data or a command ('0' = data, '1' = command). Mask */
#define KBC_EC_KBD_STS_CMD_DAT              KBC_EC_KBD_STS_CMD_DAT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_CMD_DAT_Msk instead */
#define KBC_EC_KBD_STS_UD1_Pos              4                                              /**< (KBC_EC_KBD_STS) User-defined data. Position */
#define KBC_EC_KBD_STS_UD1_Msk              (_U_(0x1) << KBC_EC_KBD_STS_UD1_Pos)           /**< (KBC_EC_KBD_STS) User-defined data. Mask */
#define KBC_EC_KBD_STS_UD1                  KBC_EC_KBD_STS_UD1_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_UD1_Msk instead */
#define KBC_EC_KBD_STS_AUXOBF_Pos           5                                              /**< (KBC_EC_KBD_STS) Auxiliary Output Buffer Full. Position */
#define KBC_EC_KBD_STS_AUXOBF_Msk           (_U_(0x1) << KBC_EC_KBD_STS_AUXOBF_Pos)        /**< (KBC_EC_KBD_STS) Auxiliary Output Buffer Full. Mask */
#define KBC_EC_KBD_STS_AUXOBF               KBC_EC_KBD_STS_AUXOBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_EC_KBD_STS_AUXOBF_Msk instead */
#define KBC_EC_KBD_STS_UD2_Pos              6                                              /**< (KBC_EC_KBD_STS) User-defined data. Position */
#define KBC_EC_KBD_STS_UD2_Msk              (_U_(0x3) << KBC_EC_KBD_STS_UD2_Pos)           /**< (KBC_EC_KBD_STS) User-defined data. Mask */
#define KBC_EC_KBD_STS_UD2(value)           (KBC_EC_KBD_STS_UD2_Msk & ((value) << KBC_EC_KBD_STS_UD2_Pos))
#define KBC_EC_KBD_STS_MASK                 _U_(0xFF)                                      /**< \deprecated (KBC_EC_KBD_STS) Register MASK  (Use KBC_EC_KBD_STS_Msk instead)  */
#define KBC_EC_KBD_STS_Msk                  _U_(0xFF)                                      /**< (KBC_EC_KBD_STS) Register Mask  */


/* -------- KBC_KBCTRL : (KBC Offset: 0x108) (R/W 8) Keyboard Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  UD3:1;                     /**< bit:      0  User-defined data.                       */
    uint8_t  SAEN:1;                    /**< bit:      1  Software-assist enable. 1=This bit allows control of the GATEA20 signal via firmware\n      0=GATEA20 corresponds to either the last Host-initiated control of GATEA20 or the firmware write to the Keyboard Control Register or the EC AUX Data Register. */
    uint8_t  PCOBFEN:1;                 /**< bit:      2  1= reflects the value written to the PCOBF Register, 0=PCOBF reflects the status of writes to the EC Data Register */
    uint8_t  UD4:2;                     /**< bit:   3..4  User-defined data.                       */
    uint8_t  OBFEN:1;                   /**< bit:      5  When this bit is '1', the system interrupt signal KIRQ is driven by the bit PCOBF and MIRQ is driven by AUXOBF. When this\n      bit is '0', KIRQ and MIRQ are driven low. This bit must not be changed when OBF of the status register is equal to '1'. */
    uint8_t  UD5:1;                     /**< bit:      6  User-defined data.                       */
    uint8_t  AUXH:1;                    /**< bit:      7  AUX in Hardware. 1=AUXOBF of the Keyboard Status Read Register is set in hardware by a write to the EC AUX Data Register\n                0=AUXOBF is not modified in hardware, but can be read and written by the EC using the EC-Only alias of the EC Keyboard Status Register */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} KBC_KBCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_KBCTRL_OFFSET                   (0x108)                                       /**<  (KBC_KBCTRL) Keyboard Control Register  Offset */
#define KBC_KBCTRL_RESETVALUE               _U_(0x00)                                     /**<  (KBC_KBCTRL) Keyboard Control Register  Reset Value */

#define KBC_KBCTRL_UD3_Pos                  0                                              /**< (KBC_KBCTRL) User-defined data. Position */
#define KBC_KBCTRL_UD3_Msk                  (_U_(0x1) << KBC_KBCTRL_UD3_Pos)               /**< (KBC_KBCTRL) User-defined data. Mask */
#define KBC_KBCTRL_UD3                      KBC_KBCTRL_UD3_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_UD3_Msk instead */
#define KBC_KBCTRL_SAEN_Pos                 1                                              /**< (KBC_KBCTRL) Software-assist enable. 1=This bit allows control of the GATEA20 signal via firmware\n      0=GATEA20 corresponds to either the last Host-initiated control of GATEA20 or the firmware write to the Keyboard Control Register or the EC AUX Data Register. Position */
#define KBC_KBCTRL_SAEN_Msk                 (_U_(0x1) << KBC_KBCTRL_SAEN_Pos)              /**< (KBC_KBCTRL) Software-assist enable. 1=This bit allows control of the GATEA20 signal via firmware\n      0=GATEA20 corresponds to either the last Host-initiated control of GATEA20 or the firmware write to the Keyboard Control Register or the EC AUX Data Register. Mask */
#define KBC_KBCTRL_SAEN                     KBC_KBCTRL_SAEN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_SAEN_Msk instead */
#define KBC_KBCTRL_PCOBFEN_Pos              2                                              /**< (KBC_KBCTRL) 1= reflects the value written to the PCOBF Register, 0=PCOBF reflects the status of writes to the EC Data Register Position */
#define KBC_KBCTRL_PCOBFEN_Msk              (_U_(0x1) << KBC_KBCTRL_PCOBFEN_Pos)           /**< (KBC_KBCTRL) 1= reflects the value written to the PCOBF Register, 0=PCOBF reflects the status of writes to the EC Data Register Mask */
#define KBC_KBCTRL_PCOBFEN                  KBC_KBCTRL_PCOBFEN_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_PCOBFEN_Msk instead */
#define KBC_KBCTRL_UD4_Pos                  3                                              /**< (KBC_KBCTRL) User-defined data. Position */
#define KBC_KBCTRL_UD4_Msk                  (_U_(0x3) << KBC_KBCTRL_UD4_Pos)               /**< (KBC_KBCTRL) User-defined data. Mask */
#define KBC_KBCTRL_UD4(value)               (KBC_KBCTRL_UD4_Msk & ((value) << KBC_KBCTRL_UD4_Pos))
#define KBC_KBCTRL_OBFEN_Pos                5                                              /**< (KBC_KBCTRL) When this bit is '1', the system interrupt signal KIRQ is driven by the bit PCOBF and MIRQ is driven by AUXOBF. When this\n      bit is '0', KIRQ and MIRQ are driven low. This bit must not be changed when OBF of the status register is equal to '1'. Position */
#define KBC_KBCTRL_OBFEN_Msk                (_U_(0x1) << KBC_KBCTRL_OBFEN_Pos)             /**< (KBC_KBCTRL) When this bit is '1', the system interrupt signal KIRQ is driven by the bit PCOBF and MIRQ is driven by AUXOBF. When this\n      bit is '0', KIRQ and MIRQ are driven low. This bit must not be changed when OBF of the status register is equal to '1'. Mask */
#define KBC_KBCTRL_OBFEN                    KBC_KBCTRL_OBFEN_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_OBFEN_Msk instead */
#define KBC_KBCTRL_UD5_Pos                  6                                              /**< (KBC_KBCTRL) User-defined data. Position */
#define KBC_KBCTRL_UD5_Msk                  (_U_(0x1) << KBC_KBCTRL_UD5_Pos)               /**< (KBC_KBCTRL) User-defined data. Mask */
#define KBC_KBCTRL_UD5                      KBC_KBCTRL_UD5_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_UD5_Msk instead */
#define KBC_KBCTRL_AUXH_Pos                 7                                              /**< (KBC_KBCTRL) AUX in Hardware. 1=AUXOBF of the Keyboard Status Read Register is set in hardware by a write to the EC AUX Data Register\n                0=AUXOBF is not modified in hardware, but can be read and written by the EC using the EC-Only alias of the EC Keyboard Status Register Position */
#define KBC_KBCTRL_AUXH_Msk                 (_U_(0x1) << KBC_KBCTRL_AUXH_Pos)              /**< (KBC_KBCTRL) AUX in Hardware. 1=AUXOBF of the Keyboard Status Read Register is set in hardware by a write to the EC AUX Data Register\n                0=AUXOBF is not modified in hardware, but can be read and written by the EC using the EC-Only alias of the EC Keyboard Status Register Mask */
#define KBC_KBCTRL_AUXH                     KBC_KBCTRL_AUXH_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_KBCTRL_AUXH_Msk instead */
#define KBC_KBCTRL_MASK                     _U_(0xFF)                                      /**< \deprecated (KBC_KBCTRL) Register MASK  (Use KBC_KBCTRL_Msk instead)  */
#define KBC_KBCTRL_Msk                      _U_(0xFF)                                      /**< (KBC_KBCTRL) Register Mask  */


/* -------- KBC_EC_AUX_DATA : (KBC Offset: 0x10c) (/W 8) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} KBC_EC_AUX_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_EC_AUX_DATA_OFFSET              (0x10C)                                       /**<  (KBC_EC_AUX_DATA) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register.  Offset */
#define KBC_EC_AUX_DATA_RESETVALUE          _U_(0x00)                                     /**<  (KBC_EC_AUX_DATA) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register.  Reset Value */

#define KBC_EC_AUX_DATA_MASK                _U_(0x00)                                      /**< \deprecated (KBC_EC_AUX_DATA) Register MASK  (Use KBC_EC_AUX_DATA_Msk instead)  */
#define KBC_EC_AUX_DATA_Msk                 _U_(0x00)                                      /**< (KBC_EC_AUX_DATA) Register Mask  */


/* -------- KBC_PCOBF : (KBC Offset: 0x114) (R/W 8) 8042 Emulated Keyboard Controller PCOBF Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PCOBF:1;                   /**< bit:      0  PCOBF Register: If enabled by the bit OBFEN, the bit PCOBF is gated onto KIRQ. The KIRQ signal is a system interrupt\n      which signifies that the EC has written to the HOST2EC Data Register (EC-Only offset 0h). */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} KBC_PCOBF_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_PCOBF_OFFSET                    (0x114)                                       /**<  (KBC_PCOBF) 8042 Emulated Keyboard Controller PCOBF Register  Offset */
#define KBC_PCOBF_RESETVALUE                _U_(0x00)                                     /**<  (KBC_PCOBF) 8042 Emulated Keyboard Controller PCOBF Register  Reset Value */

#define KBC_PCOBF_PCOBF_Pos                 0                                              /**< (KBC_PCOBF) PCOBF Register: If enabled by the bit OBFEN, the bit PCOBF is gated onto KIRQ. The KIRQ signal is a system interrupt\n      which signifies that the EC has written to the HOST2EC Data Register (EC-Only offset 0h). Position */
#define KBC_PCOBF_PCOBF_Msk                 (_U_(0x1) << KBC_PCOBF_PCOBF_Pos)              /**< (KBC_PCOBF) PCOBF Register: If enabled by the bit OBFEN, the bit PCOBF is gated onto KIRQ. The KIRQ signal is a system interrupt\n      which signifies that the EC has written to the HOST2EC Data Register (EC-Only offset 0h). Mask */
#define KBC_PCOBF_PCOBF                     KBC_PCOBF_PCOBF_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_PCOBF_PCOBF_Msk instead */
#define KBC_PCOBF_MASK                      _U_(0x01)                                      /**< \deprecated (KBC_PCOBF) Register MASK  (Use KBC_PCOBF_Msk instead)  */
#define KBC_PCOBF_Msk                       _U_(0x01)                                      /**< (KBC_PCOBF) Register Mask  */


/* -------- KBC_ACTIVATE : (KBC Offset: 0x330) (R/W 8) Activate Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACT:1;                     /**< bit:      0  1=The 8042 Interface is powered and functional. 0=The 8042 Interface is powered down and inactive. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} KBC_ACTIVATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define KBC_ACTIVATE_OFFSET                 (0x330)                                       /**<  (KBC_ACTIVATE) Activate Register  Offset */
#define KBC_ACTIVATE_RESETVALUE             _U_(0x00)                                     /**<  (KBC_ACTIVATE) Activate Register  Reset Value */

#define KBC_ACTIVATE_ACT_Pos                0                                              /**< (KBC_ACTIVATE) 1=The 8042 Interface is powered and functional. 0=The 8042 Interface is powered down and inactive. Position */
#define KBC_ACTIVATE_ACT_Msk                (_U_(0x1) << KBC_ACTIVATE_ACT_Pos)             /**< (KBC_ACTIVATE) 1=The 8042 Interface is powered and functional. 0=The 8042 Interface is powered down and inactive. Mask */
#define KBC_ACTIVATE_ACT                    KBC_ACTIVATE_ACT_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use KBC_ACTIVATE_ACT_Msk instead */
#define KBC_ACTIVATE_MASK                   _U_(0x01)                                      /**< \deprecated (KBC_ACTIVATE) Register MASK  (Use KBC_ACTIVATE_Msk instead)  */
#define KBC_ACTIVATE_Msk                    _U_(0x01)                                      /**< (KBC_ACTIVATE) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief KBC hardware registers */
typedef struct {  /* The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior */
  union {
      WoReg8  HOST_EC_DATA;   /**< (KBC Offset: 0x00) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register. */
      RoReg8  HOST_DATA;      /**< (KBC Offset: 0x00) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared. */
  };
  union {
      RoReg8  HOST_RS;        /**< (KBC Offset: 0x04) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register. */
      WoReg8  HOST_WC;        /**< (KBC Offset: 0x04) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register. */
  };
  union {
      WoReg8  EC_DATA;        /**< (KBC Offset: 0x100) EC_Host Data Register */
      RoReg8  H2EC_DATA;      /**< (KBC Offset: 0x100) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h. */
  };
  __I  uint8_t                        Reserved1[3];
  RwReg8  EC_KBD_STS;     /**< (KBC Offset: 0x104) Keyboard Status Register */
  __I  uint8_t                        Reserved2[3];
  RwReg8  KBCTRL;         /**< (KBC Offset: 0x108) Keyboard Control Register */
  __I  uint8_t                        Reserved3[3];
  WoReg8  EC_AUX_DATA;    /**< (KBC Offset: 0x10C) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register. */
  __I  uint8_t                        Reserved4[7];
  RwReg8  PCOBF;          /**< (KBC Offset: 0x114) 8042 Emulated Keyboard Controller PCOBF Register */
  __I  uint8_t                        Reserved5[539];
  RwReg8  ACTIVATE;       /**< (KBC Offset: 0x330) Activate Register */
} Kbc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief KBC hardware registers */
typedef struct {  /* The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior */
  union {
      __O  KBC_HOST_EC_DATA_Type          HOST_EC_DATA;   /**< Offset: 0x00 ( /W   8) WRITE_DATA. This 8-bit register is write-only. When written, the C/D bit in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host,\n     it functions as the EC_HOST Data / AUX Data Register. */
      __I  KBC_HOST_DATA_Type             HOST_DATA;      /**< Offset: 0x00 (R/    8) READ_DATA. This 8-bit register is read-only. When read by the Host, the PCOBF and/or AUXOBF interrupts are cleared and the\n     OBF flag in the status register is cleared. */
  };
  union {
      __I  KBC_HOST_RS_Type               HOST_RS;        /**< Offset: 0x04 (R/    8) Keyboard Status Read Register. This register is a read-only alias of the EC Keyboard Status Register. */
      __O  KBC_HOST_WC_Type               HOST_WC;        /**< Offset: 0x04 ( /W   8) WRITE_CMD. This 8-bit register is write-only and is an alias of the register at offset 0h. When written, the C/D bit in the\n     Keyboard Status Read Register is set to '1', signifying a command, and the IBF in the same register is set to '1'. When the Runtime\n     Register at offset 4h is read by the Host, it functions as the Keyboard Status Read Register. */
  };
  union {
      __O  KBC_EC_DATA_Type               EC_DATA;        /**< Offset: 0x100 ( /W   8) EC_Host Data Register */
      __I  KBC_H2EC_DATA_Type             H2EC_DATA;      /**< Offset: 0x100 (R/    8) Host_EC Data/Cmd Register  This register is an alias of the HOST_EC Data / CMD Register. When read at the EC-Only offset\n     of 0h, it returns the data written by the Host to either Runtime Register offset 0h or Runtime Register offset 04h. */
  };
  __I  uint8_t                        Reserved1[3];
  __IO KBC_EC_KBD_STS_Type            EC_KBD_STS;     /**< Offset: 0x104 (R/W   8) Keyboard Status Register */
  __I  uint8_t                        Reserved2[3];
  __IO KBC_KBCTRL_Type                KBCTRL;         /**< Offset: 0x108 (R/W   8) Keyboard Control Register */
  __I  uint8_t                        Reserved3[3];
  __O  KBC_EC_AUX_DATA_Type           EC_AUX_DATA;    /**< Offset: 0x10C ( /W   8) EC_Host Aux Register. This 8-bit register is write-only. When written, the C/D in the Keyboard Status Read Register is cleared\n     to '0', signifying data, and the IBF in the same register is set to '1'. When the Runtime Register at offset 0h is read by the Host, it\n     functions as the EC_HOST Data / AUX Data Register. */
  __I  uint8_t                        Reserved4[7];
  __IO KBC_PCOBF_Type                 PCOBF;          /**< Offset: 0x114 (R/W   8) 8042 Emulated Keyboard Controller PCOBF Register */
  __I  uint8_t                        Reserved5[539];
  __IO KBC_ACTIVATE_Type              ACTIVATE;       /**< Offset: 0x330 (R/W   8) Activate Register */
} Kbc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Keyboard Controller is a Host/EC Message Interface with hardware assists to emulate 8042 behavior */

#endif /* _MEC1515H_D0_NB_KBC_COMPONENT_H_ */
