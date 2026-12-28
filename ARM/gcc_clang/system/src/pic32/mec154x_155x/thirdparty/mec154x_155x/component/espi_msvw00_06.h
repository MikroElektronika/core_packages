/*
 * Component description for ESPI_MSVW00_06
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
#ifndef _MEC154x_ESPI_MSVW00_06_COMPONENT_H_
#define _MEC154x_ESPI_MSVW00_06_COMPONENT_H_
#define _MEC154x_ESPI_MSVW00_06_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_ESPI_MSVW00_06 The Virtual Wire Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_MSVW00_06 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_MSVW00_06_143c                       /**< (ESPI_MSVW00_06) Module ID */
#define REV_ESPI_MSVW00_06 0x10                   /**< (ESPI_MSVW00_06) Module revision */

/* -------- ESPI_MSVW00_06_MSVW00_DW0 : (ESPI_MSVW00_06 Offset: 0x00) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t M2S_2H_BACKUP:4;           /**< bit:   0..3  The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. */
    uint32_t INDEX:4;                   /**< bit:   4..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW00_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW00_DW0_OFFSET    (0x00)                                        /**<  (ESPI_MSVW00_06_MSVW00_DW0) Master-to-Slave Virtual Wire 0 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW00_DW0_RESETVALUE _U_(0x02)                                     /**<  (ESPI_MSVW00_06_MSVW00_DW0) Master-to-Slave Virtual Wire 0 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW00_DW0) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW0) The Boot ROM firmware will copy this field into the SRC3 to SRC0 bits of the Master-to-Slave Virtual Wire Register      that corresponds to Virtual Wire Index 2h on a RESET_SYS. If software always saves the state of the Index 2h SRC bits on the falling      edge of the SUSWARN# virtual wire, the state of the four SRC bits will be synchronized to the state of the four bits in the core logic. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP(value) (ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW0_M2S_2H_BACKUP_Pos))
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos 4                                              /**< (ESPI_MSVW00_06_MSVW00_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_INDEX(value) (ESPI_MSVW00_06_MSVW00_DW0_INDEX_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW0_INDEX_Pos))
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW00_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW00_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW00_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW00_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW00_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW00_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW00_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW00_DW1 : (ESPI_MSVW00_06 Offset: 0x04) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW00_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW00_DW1_OFFSET    (0x04)                                        /**<  (ESPI_MSVW00_06_MSVW00_DW1) Master-to-Slave Virtual Wire 0 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW00_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW00_DW1) Master-to-Slave Virtual Wire 0 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW00_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW00_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW00_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW00_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW00_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW00_DW2 : (ESPI_MSVW00_06 Offset: 0x08) (R/W 32) Master-to-Slave Virtual Wire 0 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW00_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW00_DW2_OFFSET    (0x08)                                        /**<  (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave Virtual Wire 0 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW00_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave Virtual Wire 0 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW00_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC0      ESPI_MSVW00_06_MSVW00_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW00_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC1      ESPI_MSVW00_06_MSVW00_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW00_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC2      ESPI_MSVW00_06_MSVW00_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW00_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW00_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC3      ESPI_MSVW00_06_MSVW00_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW00_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW00_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW00_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW00_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW00_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW00_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW00_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW00_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW00_DW2_SRC(value) (ESPI_MSVW00_06_MSVW00_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW00_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW01_DW0 : (ESPI_MSVW00_06 Offset: 0x0c) (R/W 32) Master-to-Slave Virtual Wire 1 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW01_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW01_DW0_OFFSET    (0x0C)                                        /**<  (ESPI_MSVW00_06_MSVW01_DW0) Master-to-Slave Virtual Wire 1 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW01_DW0_RESETVALUE _U_(0x03)                                     /**<  (ESPI_MSVW00_06_MSVW01_DW0) Master-to-Slave Virtual Wire 1 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW01_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW01_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_IND(value) (ESPI_MSVW00_06_MSVW01_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW01_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW01_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW01_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW01_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW01_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW01_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW01_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW01_DW1 : (ESPI_MSVW00_06 Offset: 0x10) (R/W 32) Master-to-Slave Virtual Wire 1 Register  (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW01_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW01_DW1_OFFSET    (0x10)                                        /**<  (ESPI_MSVW00_06_MSVW01_DW1) Master-to-Slave Virtual Wire 1 Register  (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW01_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW01_DW1) Master-to-Slave Virtual Wire 1 Register  (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW01_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW01_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW01_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW01_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW01_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW01_DW2 : (ESPI_MSVW00_06 Offset: 0x14) (R/W 32) Master-to-Slave Virtual Wire 1 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW01_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW01_DW2_OFFSET    (0x14)                                        /**<  (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave Virtual Wire 1 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW01_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave Virtual Wire 1 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW01_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC0      ESPI_MSVW00_06_MSVW01_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW01_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC1      ESPI_MSVW00_06_MSVW01_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW01_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC2      ESPI_MSVW00_06_MSVW01_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW01_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW01_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC3      ESPI_MSVW00_06_MSVW01_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW01_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW01_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW01_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW01_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW01_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW01_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW01_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW01_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW01_DW2_SRC(value) (ESPI_MSVW00_06_MSVW01_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW01_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW02_DW0 : (ESPI_MSVW00_06 Offset: 0x18) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW02_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW02_DW0_OFFSET    (0x18)                                        /**<  (ESPI_MSVW00_06_MSVW02_DW0) Master-to-Slave Virtual Wire 2 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW02_DW0_RESETVALUE _U_(0x307)                                    /**<  (ESPI_MSVW00_06_MSVW02_DW0) Master-to-Slave Virtual Wire 2 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW02_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW02_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_IND(value) (ESPI_MSVW00_06_MSVW02_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW02_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW02_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW02_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW02_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW02_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW02_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW02_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW02_DW1 : (ESPI_MSVW00_06 Offset: 0x1c) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW02_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW02_DW1_OFFSET    (0x1C)                                        /**<  (ESPI_MSVW00_06_MSVW02_DW1) Master-to-Slave Virtual Wire 2 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW02_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW02_DW1) Master-to-Slave Virtual Wire 2 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW02_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW02_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW02_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW02_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW02_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW02_DW2 : (ESPI_MSVW00_06 Offset: 0x20) (R/W 32) Master-to-Slave Virtual Wire 2 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW02_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW02_DW2_OFFSET    (0x20)                                        /**<  (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave Virtual Wire 2 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW02_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave Virtual Wire 2 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW02_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC0      ESPI_MSVW00_06_MSVW02_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW02_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC1      ESPI_MSVW00_06_MSVW02_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW02_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC2      ESPI_MSVW00_06_MSVW02_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW02_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW02_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC3      ESPI_MSVW00_06_MSVW02_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW02_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW02_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW02_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW02_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW02_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW02_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW02_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW02_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW02_DW2_SRC(value) (ESPI_MSVW00_06_MSVW02_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW02_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW03_DW0 : (ESPI_MSVW00_06 Offset: 0x24) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW03_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW03_DW0_OFFSET    (0x24)                                        /**<  (ESPI_MSVW00_06_MSVW03_DW0) Master-to-Slave Virtual Wire 3 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW03_DW0_RESETVALUE _U_(0x41)                                     /**<  (ESPI_MSVW00_06_MSVW03_DW0) Master-to-Slave Virtual Wire 3 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW03_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW03_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_IND(value) (ESPI_MSVW00_06_MSVW03_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW03_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW03_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW03_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW03_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW03_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW03_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW03_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW03_DW1 : (ESPI_MSVW00_06 Offset: 0x28) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW03_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW03_DW1_OFFSET    (0x28)                                        /**<  (ESPI_MSVW00_06_MSVW03_DW1) Master-to-Slave Virtual Wire 3 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW03_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW03_DW1) Master-to-Slave Virtual Wire 3 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW03_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW03_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW03_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW03_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW03_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW03_DW2 : (ESPI_MSVW00_06 Offset: 0x2c) (R/W 32) Master-to-Slave Virtual Wire 3 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW03_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW03_DW2_OFFSET    (0x2C)                                        /**<  (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave Virtual Wire 3 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW03_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave Virtual Wire 3 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW03_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC0      ESPI_MSVW00_06_MSVW03_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW03_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC1      ESPI_MSVW00_06_MSVW03_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW03_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC2      ESPI_MSVW00_06_MSVW03_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW03_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW03_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC3      ESPI_MSVW00_06_MSVW03_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW03_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW03_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW03_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW03_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW03_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW03_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW03_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW03_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW03_DW2_SRC(value) (ESPI_MSVW00_06_MSVW03_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW03_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW04_DW0 : (ESPI_MSVW00_06 Offset: 0x30) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW04_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW04_DW0_OFFSET    (0x30)                                        /**<  (ESPI_MSVW00_06_MSVW04_DW0) Master-to-Slave Virtual Wire 4 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW04_DW0_RESETVALUE _U_(0x42)                                     /**<  (ESPI_MSVW00_06_MSVW04_DW0) Master-to-Slave Virtual Wire 4 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW04_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW04_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_IND(value) (ESPI_MSVW00_06_MSVW04_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW04_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW04_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW04_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW04_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW04_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW04_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW04_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW04_DW1 : (ESPI_MSVW00_06 Offset: 0x34) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW04_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW04_DW1_OFFSET    (0x34)                                        /**<  (ESPI_MSVW00_06_MSVW04_DW1) Master-to-Slave Virtual Wire 4 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW04_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW04_DW1) Master-to-Slave Virtual Wire 4 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW04_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW04_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW04_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW04_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW04_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW04_DW2 : (ESPI_MSVW00_06 Offset: 0x38) (R/W 32) Master-to-Slave Virtual Wire 4 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW04_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW04_DW2_OFFSET    (0x38)                                        /**<  (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave Virtual Wire 4 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW04_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave Virtual Wire 4 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW04_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC0      ESPI_MSVW00_06_MSVW04_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW04_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC1      ESPI_MSVW00_06_MSVW04_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW04_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC2      ESPI_MSVW00_06_MSVW04_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW04_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW04_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC3      ESPI_MSVW00_06_MSVW04_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW04_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW04_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW04_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW04_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW04_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW04_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW04_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW04_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW04_DW2_SRC(value) (ESPI_MSVW00_06_MSVW04_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW04_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW05_DW0 : (ESPI_MSVW00_06 Offset: 0x3c) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW05_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW05_DW0_OFFSET    (0x3C)                                        /**<  (ESPI_MSVW00_06_MSVW05_DW0) Master-to-Slave Virtual Wire 5 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW05_DW0_RESETVALUE _U_(0x43)                                     /**<  (ESPI_MSVW00_06_MSVW05_DW0) Master-to-Slave Virtual Wire 5 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW05_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW05_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_IND(value) (ESPI_MSVW00_06_MSVW05_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW05_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW05_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW05_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW05_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW05_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW05_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW05_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW05_DW1 : (ESPI_MSVW00_06 Offset: 0x40) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW05_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW05_DW1_OFFSET    (0x40)                                        /**<  (ESPI_MSVW00_06_MSVW05_DW1) Master-to-Slave Virtual Wire 5 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW05_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW05_DW1) Master-to-Slave Virtual Wire 5 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW05_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW05_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW05_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW05_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW05_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW05_DW2 : (ESPI_MSVW00_06 Offset: 0x44) (R/W 32) Master-to-Slave Virtual Wire 5 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW05_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW05_DW2_OFFSET    (0x44)                                        /**<  (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave Virtual Wire 5 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW05_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave Virtual Wire 5 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW05_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC0      ESPI_MSVW00_06_MSVW05_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW05_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC1      ESPI_MSVW00_06_MSVW05_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW05_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC2      ESPI_MSVW00_06_MSVW05_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW05_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW05_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC3      ESPI_MSVW00_06_MSVW05_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW05_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW05_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW05_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW05_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW05_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW05_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW05_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW05_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW05_DW2_SRC(value) (ESPI_MSVW00_06_MSVW05_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW05_DW2_SRC_Pos))  

/* -------- ESPI_MSVW00_06_MSVW06_DW0 : (ESPI_MSVW00_06 Offset: 0x48) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW06_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW06_DW0_OFFSET    (0x48)                                        /**<  (ESPI_MSVW00_06_MSVW06_DW0) Master-to-Slave Virtual Wire 6 Register (DW 0)  Offset */
#define ESPI_MSVW00_06_MSVW06_DW0_RESETVALUE _U_(0x44)                                     /**<  (ESPI_MSVW00_06_MSVW06_DW0) Master-to-Slave Virtual Wire 6 Register (DW 0)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW0_IND_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW06_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_IND_Msk   (_U_(0xFF) << ESPI_MSVW00_06_MSVW06_DW0_IND_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_IND(value) (ESPI_MSVW00_06_MSVW06_DW0_IND_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW0_IND_Pos))
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW06_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:      3=PLTRST      2=RESET_SIO      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.      0=RESET_ESPI. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC(value) (ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW00_06_MSVW06_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE(value) (ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW00_06_MSVW06_DW0_MASK      _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW00_06_MSVW06_DW0) Register MASK  (Use ESPI_MSVW00_06_MSVW06_DW0_Msk instead)  */
#define ESPI_MSVW00_06_MSVW06_DW0_Msk       _U_(0xF3FF)                                    /**< (ESPI_MSVW00_06_MSVW06_DW0) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW06_DW1 : (ESPI_MSVW00_06 Offset: 0x4c) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW06_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW06_DW1_OFFSET    (0x4C)                                        /**<  (ESPI_MSVW00_06_MSVW06_DW1) Master-to-Slave Virtual Wire 6 Register (DW 1)  Offset */
#define ESPI_MSVW00_06_MSVW06_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW00_06_MSVW06_DW1) Master-to-Slave Virtual Wire 6 Register (DW 1)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Position */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event      do not generate an interrupt. Mask */
#define ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW00_06_MSVW06_DW1_MASK      _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW06_DW1) Register MASK  (Use ESPI_MSVW00_06_MSVW06_DW1_Msk instead)  */
#define ESPI_MSVW00_06_MSVW06_DW1_Msk       _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW00_06_MSVW06_DW1) Register Mask  */


/* -------- ESPI_MSVW00_06_MSVW06_DW2 : (ESPI_MSVW00_06 Offset: 0x50) (R/W 32) Master-to-Slave Virtual Wire 6 Register (DW 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0:1;                    /**< bit:      0  Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t SRC1:1;                    /**< bit:      8  Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t SRC2:1;                    /**< bit:     16  Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t SRC3:1;                    /**< bit:     24  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :7;                        /**< bit: 25..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t SRC:4;                     /**< bit:   0..3  Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
    uint32_t :28;                       /**< bit:  4..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW00_06_MSVW06_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW00_06_MSVW06_DW2_OFFSET    (0x50)                                        /**<  (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave Virtual Wire 6 Register (DW 2)  Offset */
#define ESPI_MSVW00_06_MSVW06_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave Virtual Wire 6 Register (DW 2)  Reset Value */

#define ESPI_MSVW00_06_MSVW06_DW2_SRC0_Pos  0                                              /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC0_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC0_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC0      ESPI_MSVW00_06_MSVW06_DW2_SRC0_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW06_DW2_SRC0_Msk instead */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1_Pos  8                                              /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC1_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC1      ESPI_MSVW00_06_MSVW06_DW2_SRC1_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW06_DW2_SRC1_Msk instead */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2_Pos  16                                             /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC2_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC2      ESPI_MSVW00_06_MSVW06_DW2_SRC2_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW06_DW2_SRC2_Msk instead */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3_Pos  24                                             /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3_Msk  (_U_(0x1) << ESPI_MSVW00_06_MSVW06_DW2_SRC3_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC3      ESPI_MSVW00_06_MSVW06_DW2_SRC3_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW00_06_MSVW06_DW2_SRC3_Msk instead */
#define ESPI_MSVW00_06_MSVW06_DW2_MASK      _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW00_06_MSVW06_DW2) Register MASK  (Use ESPI_MSVW00_06_MSVW06_DW2_Msk instead)  */
#define ESPI_MSVW00_06_MSVW06_DW2_Msk       _U_(0x1010101)                                 /**< (ESPI_MSVW00_06_MSVW06_DW2) Register Mask  */

#define ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos   0                                              /**< (ESPI_MSVW00_06_MSVW06_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC_Msk   (_U_(0xF) << ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos)  /**< (ESPI_MSVW00_06_MSVW06_DW2 Mask) SRC */
#define ESPI_MSVW00_06_MSVW06_DW2_SRC(value) (ESPI_MSVW00_06_MSVW06_DW2_SRC_Msk & ((value) << ESPI_MSVW00_06_MSVW06_DW2_SRC_Pos))  

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_MSVW00_06 hardware registers */
typedef struct {  /* The Virtual Wire Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC. */
  RwReg   MSVW00_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x00) Master-to-Slave Virtual Wire 0 Register (DW 0) */
  RwReg   MSVW00_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x04) Master-to-Slave Virtual Wire 0 Register (DW 1) */
  RwReg   MSVW00_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x08) Master-to-Slave Virtual Wire 0 Register (DW 2) */
  RwReg   MSVW01_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x0C) Master-to-Slave Virtual Wire 1 Register (DW 0) */
  RwReg   MSVW01_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x10) Master-to-Slave Virtual Wire 1 Register  (DW 1) */
  RwReg   MSVW01_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x14) Master-to-Slave Virtual Wire 1 Register (DW 2) */
  RwReg   MSVW02_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x18) Master-to-Slave Virtual Wire 2 Register (DW 0) */
  RwReg   MSVW02_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x1C) Master-to-Slave Virtual Wire 2 Register (DW 1) */
  RwReg   MSVW02_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x20) Master-to-Slave Virtual Wire 2 Register (DW 2) */
  RwReg   MSVW03_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x24) Master-to-Slave Virtual Wire 3 Register (DW 0) */
  RwReg   MSVW03_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x28) Master-to-Slave Virtual Wire 3 Register (DW 1) */
  RwReg   MSVW03_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x2C) Master-to-Slave Virtual Wire 3 Register (DW 2) */
  RwReg   MSVW04_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x30) Master-to-Slave Virtual Wire 4 Register (DW 0) */
  RwReg   MSVW04_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x34) Master-to-Slave Virtual Wire 4 Register (DW 1) */
  RwReg   MSVW04_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x38) Master-to-Slave Virtual Wire 4 Register (DW 2) */
  RwReg   MSVW05_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x3C) Master-to-Slave Virtual Wire 5 Register (DW 0) */
  RwReg   MSVW05_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x40) Master-to-Slave Virtual Wire 5 Register (DW 1) */
  RwReg   MSVW05_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x44) Master-to-Slave Virtual Wire 5 Register (DW 2) */
  RwReg   MSVW06_DW0;     /**< (ESPI_MSVW00_06 Offset: 0x48) Master-to-Slave Virtual Wire 6 Register (DW 0) */
  RwReg   MSVW06_DW1;     /**< (ESPI_MSVW00_06 Offset: 0x4C) Master-to-Slave Virtual Wire 6 Register (DW 1) */
  RwReg   MSVW06_DW2;     /**< (ESPI_MSVW00_06 Offset: 0x50) Master-to-Slave Virtual Wire 6 Register (DW 2) */
} EspiMsvw0006;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_MSVW00_06 hardware registers */
typedef struct {  /* The Virtual Wire Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC. */
  __IO ESPI_MSVW00_06_MSVW00_DW0_Type MSVW00_DW0;     /**< Offset: 0x00 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW00_DW1_Type MSVW00_DW1;     /**< Offset: 0x04 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW00_DW2_Type MSVW00_DW2;     /**< Offset: 0x08 (R/W  32) Master-to-Slave Virtual Wire 0 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW01_DW0_Type MSVW01_DW0;     /**< Offset: 0x0C (R/W  32) Master-to-Slave Virtual Wire 1 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW01_DW1_Type MSVW01_DW1;     /**< Offset: 0x10 (R/W  32) Master-to-Slave Virtual Wire 1 Register  (DW 1) */
  __IO ESPI_MSVW00_06_MSVW01_DW2_Type MSVW01_DW2;     /**< Offset: 0x14 (R/W  32) Master-to-Slave Virtual Wire 1 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW02_DW0_Type MSVW02_DW0;     /**< Offset: 0x18 (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW02_DW1_Type MSVW02_DW1;     /**< Offset: 0x1C (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW02_DW2_Type MSVW02_DW2;     /**< Offset: 0x20 (R/W  32) Master-to-Slave Virtual Wire 2 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW03_DW0_Type MSVW03_DW0;     /**< Offset: 0x24 (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW03_DW1_Type MSVW03_DW1;     /**< Offset: 0x28 (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW03_DW2_Type MSVW03_DW2;     /**< Offset: 0x2C (R/W  32) Master-to-Slave Virtual Wire 3 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW04_DW0_Type MSVW04_DW0;     /**< Offset: 0x30 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW04_DW1_Type MSVW04_DW1;     /**< Offset: 0x34 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW04_DW2_Type MSVW04_DW2;     /**< Offset: 0x38 (R/W  32) Master-to-Slave Virtual Wire 4 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW05_DW0_Type MSVW05_DW0;     /**< Offset: 0x3C (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW05_DW1_Type MSVW05_DW1;     /**< Offset: 0x40 (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW05_DW2_Type MSVW05_DW2;     /**< Offset: 0x44 (R/W  32) Master-to-Slave Virtual Wire 5 Register (DW 2) */
  __IO ESPI_MSVW00_06_MSVW06_DW0_Type MSVW06_DW0;     /**< Offset: 0x48 (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 0) */
  __IO ESPI_MSVW00_06_MSVW06_DW1_Type MSVW06_DW1;     /**< Offset: 0x4C (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 1) */
  __IO ESPI_MSVW00_06_MSVW06_DW2_Type MSVW06_DW2;     /**< Offset: 0x50 (R/W  32) Master-to-Slave Virtual Wire 6 Register (DW 2) */
} EspiMsvw0006;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The Virtual Wire Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC. */

#endif /* _MEC154x_ESPI_MSVW00_06_COMPONENT_H_ */
