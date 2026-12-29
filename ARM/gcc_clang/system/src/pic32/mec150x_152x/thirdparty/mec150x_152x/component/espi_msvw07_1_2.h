/*
 * Component description for ESPI_MSVW07_1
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
#ifndef _MEC1515H_D0_NB_ESPI_MSVW07_1_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_MSVW07_1_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_MSVW07_1_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ESPI_MSVW07_1 The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_MSVW07_1 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_MSVW07_1_143d                       /**< (ESPI_MSVW07_1) Module ID */
#define REV_ESPI_MSVW07_1 0x10                   /**< (ESPI_MSVW07_1) Module revision */

/* -------- ESPI_MSVW07_1_MSVW07_DW0 : (ESPI_MSVW07_1 Offset: 0x00) (R/W 32) Master-to-Slave Virtual Wire 7 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW07_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW07_DW0_OFFSET     (0x00)                                        /**<  (ESPI_MSVW07_1_MSVW07_DW0) Master-to-Slave Virtual Wire 7 Register (DW 0)  Offset */
#define ESPI_MSVW07_1_MSVW07_DW0_RESETVALUE _U_(0x347)                                    /**<  (ESPI_MSVW07_1_MSVW07_DW0) Master-to-Slave Virtual Wire 7 Register (DW 0)  Reset Value */

#define ESPI_MSVW07_1_MSVW07_DW0_IND_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW07_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW07_1_MSVW07_DW0_IND_Msk    (_U_(0xFF) << ESPI_MSVW07_1_MSVW07_DW0_IND_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW07_1_MSVW07_DW0_IND(value) (ESPI_MSVW07_1_MSVW07_DW0_IND_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW0_IND_Pos))
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW07_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Position */
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Mask */
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC(value) (ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW07_1_MSVW07_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE(value) (ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW07_1_MSVW07_DW0_MASK       _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW07_1_MSVW07_DW0) Register MASK  (Use ESPI_MSVW07_1_MSVW07_DW0_Msk instead)  */
#define ESPI_MSVW07_1_MSVW07_DW0_Msk        _U_(0xF3FF)                                    /**< (ESPI_MSVW07_1_MSVW07_DW0) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW07_DW1 : (ESPI_MSVW07_1 Offset: 0x04) (R/W 32) Master-to-Slave Virtual Wire 7 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW07_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW07_DW1_OFFSET     (0x04)                                        /**<  (ESPI_MSVW07_1_MSVW07_DW1) Master-to-Slave Virtual Wire 7 Register (DW 1)  Offset */
#define ESPI_MSVW07_1_MSVW07_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW07_1_MSVW07_DW1) Master-to-Slave Virtual Wire 7 Register (DW 1)  Reset Value */

#define ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW07_DW1_MASK       _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW07_DW1) Register MASK  (Use ESPI_MSVW07_1_MSVW07_DW1_Msk instead)  */
#define ESPI_MSVW07_1_MSVW07_DW1_Msk        _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW07_1_MSVW07_DW1) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW07_DW2 : (ESPI_MSVW07_1 Offset: 0x08) (R/W 32) Master-to-Slave Virtual Wire 7 Register (DW 2) -------- */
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
} ESPI_MSVW07_1_MSVW07_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW07_DW2_OFFSET     (0x08)                                        /**<  (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave Virtual Wire 7 Register (DW 2)  Offset */
#define ESPI_MSVW07_1_MSVW07_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave Virtual Wire 7 Register (DW 2)  Reset Value */

#define ESPI_MSVW07_1_MSVW07_DW2_SRC0_Pos   0                                              /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC0_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW07_DW2_SRC0_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC0       ESPI_MSVW07_1_MSVW07_DW2_SRC0_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW07_DW2_SRC0_Msk instead */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC1_Pos   8                                              /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC1_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW07_DW2_SRC1_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC1       ESPI_MSVW07_1_MSVW07_DW2_SRC1_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW07_DW2_SRC1_Msk instead */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC2_Pos   16                                             /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC2_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW07_DW2_SRC2_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC2       ESPI_MSVW07_1_MSVW07_DW2_SRC2_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW07_DW2_SRC2_Msk instead */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC3_Pos   24                                             /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC3_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW07_DW2_SRC3_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC3       ESPI_MSVW07_1_MSVW07_DW2_SRC3_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW07_DW2_SRC3_Msk instead */
#define ESPI_MSVW07_1_MSVW07_DW2_MASK       _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW07_DW2) Register MASK  (Use ESPI_MSVW07_1_MSVW07_DW2_Msk instead)  */
#define ESPI_MSVW07_1_MSVW07_DW2_Msk        _U_(0x1010101)                                 /**< (ESPI_MSVW07_1_MSVW07_DW2) Register Mask  */

#define ESPI_MSVW07_1_MSVW07_DW2_SRC_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW07_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC_Msk    (_U_(0xF) << ESPI_MSVW07_1_MSVW07_DW2_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW07_DW2 Mask) SRC */
#define ESPI_MSVW07_1_MSVW07_DW2_SRC(value) (ESPI_MSVW07_1_MSVW07_DW2_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW07_DW2_SRC_Pos))  

/* -------- ESPI_MSVW07_1_MSVW08_DW0 : (ESPI_MSVW07_1 Offset: 0x0c) (R/W 32) Master-to-Slave Virtual Wire 8 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW08_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW08_DW0_OFFSET     (0x0C)                                        /**<  (ESPI_MSVW07_1_MSVW08_DW0) Master-to-Slave Virtual Wire 8 Register (DW 0)  Offset */
#define ESPI_MSVW07_1_MSVW08_DW0_RESETVALUE _U_(0x4A)                                     /**<  (ESPI_MSVW07_1_MSVW08_DW0) Master-to-Slave Virtual Wire 8 Register (DW 0)  Reset Value */

#define ESPI_MSVW07_1_MSVW08_DW0_IND_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW08_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW07_1_MSVW08_DW0_IND_Msk    (_U_(0xFF) << ESPI_MSVW07_1_MSVW08_DW0_IND_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW07_1_MSVW08_DW0_IND(value) (ESPI_MSVW07_1_MSVW08_DW0_IND_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW0_IND_Pos))
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW08_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Position */
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Mask */
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC(value) (ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW07_1_MSVW08_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE(value) (ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW07_1_MSVW08_DW0_MASK       _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW07_1_MSVW08_DW0) Register MASK  (Use ESPI_MSVW07_1_MSVW08_DW0_Msk instead)  */
#define ESPI_MSVW07_1_MSVW08_DW0_Msk        _U_(0xF3FF)                                    /**< (ESPI_MSVW07_1_MSVW08_DW0) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW08_DW1 : (ESPI_MSVW07_1 Offset: 0x10) (R/W 32) Master-to-Slave Virtual Wire 8 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW08_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW08_DW1_OFFSET     (0x10)                                        /**<  (ESPI_MSVW07_1_MSVW08_DW1) Master-to-Slave Virtual Wire 8 Register (DW 1)  Offset */
#define ESPI_MSVW07_1_MSVW08_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW07_1_MSVW08_DW1) Master-to-Slave Virtual Wire 8 Register (DW 1)  Reset Value */

#define ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW08_DW1_MASK       _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW08_DW1) Register MASK  (Use ESPI_MSVW07_1_MSVW08_DW1_Msk instead)  */
#define ESPI_MSVW07_1_MSVW08_DW1_Msk        _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW07_1_MSVW08_DW1) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW08_DW2 : (ESPI_MSVW07_1 Offset: 0x14) (R/W 32) Master-to-Slave Virtual Wire 8 Register (DW 2) -------- */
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
} ESPI_MSVW07_1_MSVW08_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW08_DW2_OFFSET     (0x14)                                        /**<  (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave Virtual Wire 8 Register (DW 2)  Offset */
#define ESPI_MSVW07_1_MSVW08_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave Virtual Wire 8 Register (DW 2)  Reset Value */

#define ESPI_MSVW07_1_MSVW08_DW2_SRC0_Pos   0                                              /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC0_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW08_DW2_SRC0_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC0       ESPI_MSVW07_1_MSVW08_DW2_SRC0_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW08_DW2_SRC0_Msk instead */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC1_Pos   8                                              /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC1_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW08_DW2_SRC1_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC1       ESPI_MSVW07_1_MSVW08_DW2_SRC1_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW08_DW2_SRC1_Msk instead */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC2_Pos   16                                             /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC2_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW08_DW2_SRC2_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC2       ESPI_MSVW07_1_MSVW08_DW2_SRC2_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW08_DW2_SRC2_Msk instead */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC3_Pos   24                                             /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC3_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW08_DW2_SRC3_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC3       ESPI_MSVW07_1_MSVW08_DW2_SRC3_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW08_DW2_SRC3_Msk instead */
#define ESPI_MSVW07_1_MSVW08_DW2_MASK       _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW08_DW2) Register MASK  (Use ESPI_MSVW07_1_MSVW08_DW2_Msk instead)  */
#define ESPI_MSVW07_1_MSVW08_DW2_Msk        _U_(0x1010101)                                 /**< (ESPI_MSVW07_1_MSVW08_DW2) Register Mask  */

#define ESPI_MSVW07_1_MSVW08_DW2_SRC_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW08_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC_Msk    (_U_(0xF) << ESPI_MSVW07_1_MSVW08_DW2_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW08_DW2 Mask) SRC */
#define ESPI_MSVW07_1_MSVW08_DW2_SRC(value) (ESPI_MSVW07_1_MSVW08_DW2_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW08_DW2_SRC_Pos))  

/* -------- ESPI_MSVW07_1_MSVW09_DW0 : (ESPI_MSVW07_1 Offset: 0x18) (R/W 32) Master-to-Slave Virtual Wire 9 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW09_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW09_DW0_OFFSET     (0x18)                                        /**<  (ESPI_MSVW07_1_MSVW09_DW0) Master-to-Slave Virtual Wire 9 Register (DW 0)  Offset */
#define ESPI_MSVW07_1_MSVW09_DW0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW09_DW0) Master-to-Slave Virtual Wire 9 Register (DW 0)  Reset Value */

#define ESPI_MSVW07_1_MSVW09_DW0_IND_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW09_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW07_1_MSVW09_DW0_IND_Msk    (_U_(0xFF) << ESPI_MSVW07_1_MSVW09_DW0_IND_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW07_1_MSVW09_DW0_IND(value) (ESPI_MSVW07_1_MSVW09_DW0_IND_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW0_IND_Pos))
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW09_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Position */
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Mask */
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC(value) (ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW07_1_MSVW09_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE(value) (ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW07_1_MSVW09_DW0_MASK       _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW07_1_MSVW09_DW0) Register MASK  (Use ESPI_MSVW07_1_MSVW09_DW0_Msk instead)  */
#define ESPI_MSVW07_1_MSVW09_DW0_Msk        _U_(0xF3FF)                                    /**< (ESPI_MSVW07_1_MSVW09_DW0) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW09_DW1 : (ESPI_MSVW07_1 Offset: 0x1c) (R/W 32) Master-to-Slave Virtual Wire 9 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW09_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW09_DW1_OFFSET     (0x1C)                                        /**<  (ESPI_MSVW07_1_MSVW09_DW1) Master-to-Slave Virtual Wire 9 Register (DW 1)  Offset */
#define ESPI_MSVW07_1_MSVW09_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW07_1_MSVW09_DW1) Master-to-Slave Virtual Wire 9 Register (DW 1)  Reset Value */

#define ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW09_DW1_MASK       _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW09_DW1) Register MASK  (Use ESPI_MSVW07_1_MSVW09_DW1_Msk instead)  */
#define ESPI_MSVW07_1_MSVW09_DW1_Msk        _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW07_1_MSVW09_DW1) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW09_DW2 : (ESPI_MSVW07_1 Offset: 0x20) (R/W 32) Master-to-Slave Virtual Wire 9 Register (DW 2) -------- */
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
} ESPI_MSVW07_1_MSVW09_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW09_DW2_OFFSET     (0x20)                                        /**<  (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave Virtual Wire 9 Register (DW 2)  Offset */
#define ESPI_MSVW07_1_MSVW09_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave Virtual Wire 9 Register (DW 2)  Reset Value */

#define ESPI_MSVW07_1_MSVW09_DW2_SRC0_Pos   0                                              /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC0_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW09_DW2_SRC0_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC0       ESPI_MSVW07_1_MSVW09_DW2_SRC0_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW09_DW2_SRC0_Msk instead */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC1_Pos   8                                              /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC1_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW09_DW2_SRC1_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC1       ESPI_MSVW07_1_MSVW09_DW2_SRC1_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW09_DW2_SRC1_Msk instead */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC2_Pos   16                                             /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC2_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW09_DW2_SRC2_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC2       ESPI_MSVW07_1_MSVW09_DW2_SRC2_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW09_DW2_SRC2_Msk instead */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC3_Pos   24                                             /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC3_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW09_DW2_SRC3_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC3       ESPI_MSVW07_1_MSVW09_DW2_SRC3_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW09_DW2_SRC3_Msk instead */
#define ESPI_MSVW07_1_MSVW09_DW2_MASK       _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW09_DW2) Register MASK  (Use ESPI_MSVW07_1_MSVW09_DW2_Msk instead)  */
#define ESPI_MSVW07_1_MSVW09_DW2_Msk        _U_(0x1010101)                                 /**< (ESPI_MSVW07_1_MSVW09_DW2) Register Mask  */

#define ESPI_MSVW07_1_MSVW09_DW2_SRC_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW09_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC_Msk    (_U_(0xF) << ESPI_MSVW07_1_MSVW09_DW2_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW09_DW2 Mask) SRC */
#define ESPI_MSVW07_1_MSVW09_DW2_SRC(value) (ESPI_MSVW07_1_MSVW09_DW2_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW09_DW2_SRC_Pos))  

/* -------- ESPI_MSVW07_1_MSVW10_DW0 : (ESPI_MSVW07_1 Offset: 0x24) (R/W 32) Master-to-Slave Virtual Wire 10 Register (DW 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IND:8;                     /**< bit:   0..7  The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. */
    uint32_t MTOS_SRC:2;                /**< bit:   8..9  This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. */
    uint32_t :2;                        /**< bit: 10..11  Reserved */
    uint32_t MTOS_R_STATE:4;            /**< bit: 12..15  The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW10_DW0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW10_DW0_OFFSET     (0x24)                                        /**<  (ESPI_MSVW07_1_MSVW10_DW0) Master-to-Slave Virtual Wire 10 Register (DW 0)  Offset */
#define ESPI_MSVW07_1_MSVW10_DW0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW10_DW0) Master-to-Slave Virtual Wire 10 Register (DW 0)  Reset Value */

#define ESPI_MSVW07_1_MSVW10_DW0_IND_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW10_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Position */
#define ESPI_MSVW07_1_MSVW10_DW0_IND_Msk    (_U_(0xFF) << ESPI_MSVW07_1_MSVW10_DW0_IND_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW0) The Index for SRC0, SRC1, SRC2 and SRC3. When the Index field of an incoming Master-to-Slave Virtual Wire transaction\n      matches this value, the fields SRC0, SRC1, SRC2 and SRC3 are updated by the data contained in the respective bit positions in the\n      transaction. Setting the INDEX field to 0 disables the register from accepting any Virtual Wire traffic from the Master. Setting the\n      INDEX field to 1 is illegal, since INDEX=1 is reserved for Serial IRQ. Mask */
#define ESPI_MSVW07_1_MSVW10_DW0_IND(value) (ESPI_MSVW07_1_MSVW10_DW0_IND_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW0_IND_Pos))
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW10_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Position */
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC_Msk (_U_(0x3) << ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW0) This field determines which reset signal in addition to RESET_SYS resets SRC[3:0] in this register:\n      3=PLTRST\n      2=RESET_SIO\n      1=RESET_SYS. This is the only reset signal that will reset the SRC fields.\n      0=RESET_ESPI. Mask */
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC(value) (ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW0_MTOS_SRC_Pos))
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE_Pos 12                                             /**< (ESPI_MSVW07_1_MSVW10_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Position */
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW0) The four bits in this field are loaded into SRC0, SRC1, SRC2 and SRC3 when the reset signal selected by M2S RESET SRC is\n      asserted. If MTOS_SRC is set for RESET_SYS, the SRC bits are set to the default value of this field, rather than its programmed value,\n      since this field is also reset on RESET_SYS. Mask */
#define ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE(value) (ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW0_MTOS_R_STATE_Pos))
#define ESPI_MSVW07_1_MSVW10_DW0_MASK       _U_(0xF3FF)                                    /**< \deprecated (ESPI_MSVW07_1_MSVW10_DW0) Register MASK  (Use ESPI_MSVW07_1_MSVW10_DW0_Msk instead)  */
#define ESPI_MSVW07_1_MSVW10_DW0_Msk        _U_(0xF3FF)                                    /**< (ESPI_MSVW07_1_MSVW10_DW0) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW10_DW1 : (ESPI_MSVW07_1 Offset: 0x28) (R/W 32) Master-to-Slave Virtual Wire 10 Register (DW 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SRC0IRQ_SEL:4;             /**< bit:   0..3  A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t SRC1IRQ_SEL:4;             /**< bit:  8..11  A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t SRC2IRQ_SEL:4;             /**< bit: 16..19  A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t SRC3IRQ_SEL:4;             /**< bit: 24..27  A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MSVW07_1_MSVW10_DW1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW10_DW1_OFFSET     (0x28)                                        /**<  (ESPI_MSVW07_1_MSVW10_DW1) Master-to-Slave Virtual Wire 10 Register (DW 1)  Offset */
#define ESPI_MSVW07_1_MSVW10_DW1_RESETVALUE _U_(0x4040404)                                /**<  (ESPI_MSVW07_1_MSVW10_DW1) Master-to-Slave Virtual Wire 10 Register (DW 1)  Reset Value */

#define ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL_Pos 0                                              /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC0 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL(value) (ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW1_SRC0IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL_Pos 8                                              /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC1 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL(value) (ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW1_SRC1IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL_Pos 16                                             /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC2 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL(value) (ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW1_SRC2IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL_Pos 24                                             /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Position */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL_Msk (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW1) A change in the value of SRC3 will generate an interrupt to the EC. Changes in the SRC register value caused by a Reset Event\n      do not generate an interrupt. Mask */
#define ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL(value) (ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW1_SRC3IRQ_SEL_Pos))
#define ESPI_MSVW07_1_MSVW10_DW1_MASK       _U_(0xF0F0F0F)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW10_DW1) Register MASK  (Use ESPI_MSVW07_1_MSVW10_DW1_Msk instead)  */
#define ESPI_MSVW07_1_MSVW10_DW1_Msk        _U_(0xF0F0F0F)                                 /**< (ESPI_MSVW07_1_MSVW10_DW1) Register Mask  */


/* -------- ESPI_MSVW07_1_MSVW10_DW2 : (ESPI_MSVW07_1 Offset: 0x2c) (R/W 32) Master-to-Slave Virtual Wire 10 Register (DW 2) -------- */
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
} ESPI_MSVW07_1_MSVW10_DW2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MSVW07_1_MSVW10_DW2_OFFSET     (0x2C)                                        /**<  (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave Virtual Wire 10 Register (DW 2)  Offset */
#define ESPI_MSVW07_1_MSVW10_DW2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave Virtual Wire 10 Register (DW 2)  Reset Value */

#define ESPI_MSVW07_1_MSVW10_DW2_SRC0_Pos   0                                              /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC0_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW10_DW2_SRC0_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 0 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC0       ESPI_MSVW07_1_MSVW10_DW2_SRC0_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW10_DW2_SRC0_Msk instead */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC1_Pos   8                                              /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC1_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW10_DW2_SRC1_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 1 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC1       ESPI_MSVW07_1_MSVW10_DW2_SRC1_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW10_DW2_SRC1_Msk instead */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC2_Pos   16                                             /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC2_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW10_DW2_SRC2_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 2 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC2       ESPI_MSVW07_1_MSVW10_DW2_SRC2_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW10_DW2_SRC2_Msk instead */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC3_Pos   24                                             /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Position */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC3_Msk   (_U_(0x1) << ESPI_MSVW07_1_MSVW10_DW2_SRC3_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW2) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. Mask */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC3       ESPI_MSVW07_1_MSVW10_DW2_SRC3_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MSVW07_1_MSVW10_DW2_SRC3_Msk instead */
#define ESPI_MSVW07_1_MSVW10_DW2_MASK       _U_(0x1010101)                                 /**< \deprecated (ESPI_MSVW07_1_MSVW10_DW2) Register MASK  (Use ESPI_MSVW07_1_MSVW10_DW2_Msk instead)  */
#define ESPI_MSVW07_1_MSVW10_DW2_Msk        _U_(0x1010101)                                 /**< (ESPI_MSVW07_1_MSVW10_DW2) Register Mask  */

#define ESPI_MSVW07_1_MSVW10_DW2_SRC_Pos    0                                              /**< (ESPI_MSVW07_1_MSVW10_DW2 Position) Master-to-Slave data for Bit Position 3 for the virtual wire associated with the index defined by INDEX. */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC_Msk    (_U_(0xF) << ESPI_MSVW07_1_MSVW10_DW2_SRC_Pos)  /**< (ESPI_MSVW07_1_MSVW10_DW2 Mask) SRC */
#define ESPI_MSVW07_1_MSVW10_DW2_SRC(value) (ESPI_MSVW07_1_MSVW10_DW2_SRC_Msk & ((value) << ESPI_MSVW07_1_MSVW10_DW2_SRC_Pos))  

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_MSVW07_1 hardware registers */
typedef struct {  /* The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC */
  RwReg   MSVW07_DW0;     /**< (ESPI_MSVW07_1 Offset: 0x00) Master-to-Slave Virtual Wire 7 Register (DW 0) */
  RwReg   MSVW07_DW1;     /**< (ESPI_MSVW07_1 Offset: 0x04) Master-to-Slave Virtual Wire 7 Register (DW 1) */
  RwReg   MSVW07_DW2;     /**< (ESPI_MSVW07_1 Offset: 0x08) Master-to-Slave Virtual Wire 7 Register (DW 2) */
  RwReg   MSVW08_DW0;     /**< (ESPI_MSVW07_1 Offset: 0x0C) Master-to-Slave Virtual Wire 8 Register (DW 0) */
  RwReg   MSVW08_DW1;     /**< (ESPI_MSVW07_1 Offset: 0x10) Master-to-Slave Virtual Wire 8 Register (DW 1) */
  RwReg   MSVW08_DW2;     /**< (ESPI_MSVW07_1 Offset: 0x14) Master-to-Slave Virtual Wire 8 Register (DW 2) */
  RwReg   MSVW09_DW0;     /**< (ESPI_MSVW07_1 Offset: 0x18) Master-to-Slave Virtual Wire 9 Register (DW 0) */
  RwReg   MSVW09_DW1;     /**< (ESPI_MSVW07_1 Offset: 0x1C) Master-to-Slave Virtual Wire 9 Register (DW 1) */
  RwReg   MSVW09_DW2;     /**< (ESPI_MSVW07_1 Offset: 0x20) Master-to-Slave Virtual Wire 9 Register (DW 2) */
  RwReg   MSVW10_DW0;     /**< (ESPI_MSVW07_1 Offset: 0x24) Master-to-Slave Virtual Wire 10 Register (DW 0) */
  RwReg   MSVW10_DW1;     /**< (ESPI_MSVW07_1 Offset: 0x28) Master-to-Slave Virtual Wire 10 Register (DW 1) */
  RwReg   MSVW10_DW2;     /**< (ESPI_MSVW07_1 Offset: 0x2C) Master-to-Slave Virtual Wire 10 Register (DW 2) */
} EspiMsvw071;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_MSVW07_1 hardware registers */
typedef struct {  /* The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC */
  __IO ESPI_MSVW07_1_MSVW07_DW0_Type  MSVW07_DW0;     /**< Offset: 0x00 (R/W  32) Master-to-Slave Virtual Wire 7 Register (DW 0) */
  __IO ESPI_MSVW07_1_MSVW07_DW1_Type  MSVW07_DW1;     /**< Offset: 0x04 (R/W  32) Master-to-Slave Virtual Wire 7 Register (DW 1) */
  __IO ESPI_MSVW07_1_MSVW07_DW2_Type  MSVW07_DW2;     /**< Offset: 0x08 (R/W  32) Master-to-Slave Virtual Wire 7 Register (DW 2) */
  __IO ESPI_MSVW07_1_MSVW08_DW0_Type  MSVW08_DW0;     /**< Offset: 0x0C (R/W  32) Master-to-Slave Virtual Wire 8 Register (DW 0) */
  __IO ESPI_MSVW07_1_MSVW08_DW1_Type  MSVW08_DW1;     /**< Offset: 0x10 (R/W  32) Master-to-Slave Virtual Wire 8 Register (DW 1) */
  __IO ESPI_MSVW07_1_MSVW08_DW2_Type  MSVW08_DW2;     /**< Offset: 0x14 (R/W  32) Master-to-Slave Virtual Wire 8 Register (DW 2) */
  __IO ESPI_MSVW07_1_MSVW09_DW0_Type  MSVW09_DW0;     /**< Offset: 0x18 (R/W  32) Master-to-Slave Virtual Wire 9 Register (DW 0) */
  __IO ESPI_MSVW07_1_MSVW09_DW1_Type  MSVW09_DW1;     /**< Offset: 0x1C (R/W  32) Master-to-Slave Virtual Wire 9 Register (DW 1) */
  __IO ESPI_MSVW07_1_MSVW09_DW2_Type  MSVW09_DW2;     /**< Offset: 0x20 (R/W  32) Master-to-Slave Virtual Wire 9 Register (DW 2) */
  __IO ESPI_MSVW07_1_MSVW10_DW0_Type  MSVW10_DW0;     /**< Offset: 0x24 (R/W  32) Master-to-Slave Virtual Wire 10 Register (DW 0) */
  __IO ESPI_MSVW07_1_MSVW10_DW1_Type  MSVW10_DW1;     /**< Offset: 0x28 (R/W  32) Master-to-Slave Virtual Wire 10 Register (DW 1) */
  __IO ESPI_MSVW07_1_MSVW10_DW2_Type  MSVW10_DW2;     /**< Offset: 0x2C (R/W  32) Master-to-Slave Virtual Wire 10 Register (DW 2) */
} EspiMsvw071;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The ESPI VW Channel permits the System to emulate a set of wires that interconnect the system Core Logic with the EC */

#endif /* _MEC1515H_D0_NB_ESPI_MSVW07_1_COMPONENT_H_ */
