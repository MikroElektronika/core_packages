/*
 * Component description for ACPI_EC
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
#ifndef _MEC1515H_D0_NB_ACPI_EC_COMPONENT_H_
#define _MEC1515H_D0_NB_ACPI_EC_COMPONENT_H_
#define _MEC1515H_D0_NB_ACPI_EC_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ACPI_EC The ACPI-ECI provides a four byte full duplex data interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ACPI_EC */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ACPI_EC_1                          /**< (ACPI_EC) Module ID */
#define REV_ACPI_EC 0x10                   /**< (ACPI_EC) Module revision */

/* -------- ACPI_EC_OS_DATA : (ACPI_EC Offset: 0x00) (R/W 32) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n]. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ACPI_EC_OS_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_OS_DATA_OFFSET              (0x00)                                        /**<  (ACPI_EC_OS_DATA) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n].  Offset */
#define ACPI_EC_OS_DATA_RESETVALUE          _U_(0x00)                                     /**<  (ACPI_EC_OS_DATA) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n].  Reset Value */

#define ACPI_EC_OS_DATA_MASK                _U_(0x00)                                      /**< \deprecated (ACPI_EC_OS_DATA) Register MASK  (Use ACPI_EC_OS_DATA_Msk instead)  */
#define ACPI_EC_OS_DATA_Msk                 _U_(0x00)                                      /**< (ACPI_EC_OS_DATA) Register Mask  */


/* -------- ACPI_EC_OS_CMD : (ACPI_EC Offset: 0x04) (/W 8) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} ACPI_EC_OS_CMD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_OS_CMD_OFFSET               (0x04)                                        /**<  (ACPI_EC_OS_CMD) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register  Offset */
#define ACPI_EC_OS_CMD_RESETVALUE           _U_(0x00)                                     /**<  (ACPI_EC_OS_CMD) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register  Reset Value */

#define ACPI_EC_OS_CMD_MASK                 _U_(0x00)                                      /**< \deprecated (ACPI_EC_OS_CMD) Register MASK  (Use ACPI_EC_OS_CMD_Msk instead)  */
#define ACPI_EC_OS_CMD_Msk                  _U_(0x00)                                      /**< (ACPI_EC_OS_CMD) Register Mask  */


/* -------- ACPI_EC_OS_STS : (ACPI_EC Offset: 0x04) (R/ 8) OS STATUS -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  OBF:1;                     /**< bit:      0  The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready.\n     This bit is automatically cleared when all the data has been read by the ACPI_OS.     Note: The setting and clearing of this OBF varies depending on the setting FOUR_BYTE_ACCESS bit in the OS Byte Control Register. */
    uint8_t  IBF:1;                     /**< bit:      1  The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that\n     data is ready. This bit is automatically cleared when data has been read by the ACPI_EC.\n     Note: The setting and clearing of this IBF varies depending on the setting of the following bits: CMD bit in this register\n     and FOUR_BYTE_ACCESS bit in the OS Byte Control Register. */
    uint8_t  UD1B:1;                    /**< bit:      2  User Defined                             */
    uint8_t  CMD:1;                     /**< bit:      3  This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register;\n     this bit is cleared when the OS2EC DATA BYTES[3:0] contains a data byte written into the ACPI-OS DATA BYTES[3:0].\n     This bit is hardware controlled:\n     ACPI_OS writes to any of the four ACPI-OS DATA BYTES[3:0] bytes clears this bit\n     ACPI_OS writes to the ACPI OS COMMAND Register sets this bit.\n     Note: This bit allows the embedded controller to differentiate the start of a command sequence from a data byte write operation. */
    uint8_t  BURST:1;                   /**< bit:      4  The BURST bit is set when the ACPI_EC is in Burst Mode for polled command processing; the BURST bit is cleared when the\n     ACPI_EC is in Normal mode for interrupt-driven command processing. The BURST bit is is an ACPI_EC-maintained software flag that\n     indicates the embedded controller has received the Burst Enable command from the host, has halted normal processing, and is\n     waiting for a series of commands to be sent from the host. */
    uint8_t  SCI_EVT:1;                 /**< bit:      5  This bit is set by software when an SCI event is pending; i.e., the ACPI_EC is requesting an SCI query; SCI Event flag\n     is clear when no SCI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the embedded controller\n     has detected an internal event that requires operating system attention. The ACPI_EC sets this bit before generating an SCI to the OS. */
    uint8_t  SMI_EVT:1;                 /**< bit:      6  This bit is set when an SMI event is pending; i.e., the ACPI_EC is requesting an SMI query; This bit is cleared when\n     no SMI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the ACPI_EC has detected an internal\n     event that requires system management interrupt handler attention. The ACPI_EC sets this bit before generating an SMI. */
    uint8_t  UD0B:1;                    /**< bit:      7  User Defined                             */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ACPI_EC_OS_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_OS_STS_OFFSET               (0x04)                                        /**<  (ACPI_EC_OS_STS) OS STATUS  Offset */
#define ACPI_EC_OS_STS_RESETVALUE           _U_(0x00)                                     /**<  (ACPI_EC_OS_STS) OS STATUS  Reset Value */

#define ACPI_EC_OS_STS_OBF_Pos              0                                              /**< (ACPI_EC_OS_STS) The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready.\n     This bit is automatically cleared when all the data has been read by the ACPI_OS.     Note: The setting and clearing of this OBF varies depending on the setting FOUR_BYTE_ACCESS bit in the OS Byte Control Register. Position */
#define ACPI_EC_OS_STS_OBF_Msk              (_U_(0x1) << ACPI_EC_OS_STS_OBF_Pos)           /**< (ACPI_EC_OS_STS) The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready.\n     This bit is automatically cleared when all the data has been read by the ACPI_OS.     Note: The setting and clearing of this OBF varies depending on the setting FOUR_BYTE_ACCESS bit in the OS Byte Control Register. Mask */
#define ACPI_EC_OS_STS_OBF                  ACPI_EC_OS_STS_OBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_OBF_Msk instead */
#define ACPI_EC_OS_STS_IBF_Pos              1                                              /**< (ACPI_EC_OS_STS) The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that\n     data is ready. This bit is automatically cleared when data has been read by the ACPI_EC.\n     Note: The setting and clearing of this IBF varies depending on the setting of the following bits: CMD bit in this register\n     and FOUR_BYTE_ACCESS bit in the OS Byte Control Register. Position */
#define ACPI_EC_OS_STS_IBF_Msk              (_U_(0x1) << ACPI_EC_OS_STS_IBF_Pos)           /**< (ACPI_EC_OS_STS) The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that\n     data is ready. This bit is automatically cleared when data has been read by the ACPI_EC.\n     Note: The setting and clearing of this IBF varies depending on the setting of the following bits: CMD bit in this register\n     and FOUR_BYTE_ACCESS bit in the OS Byte Control Register. Mask */
#define ACPI_EC_OS_STS_IBF                  ACPI_EC_OS_STS_IBF_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_IBF_Msk instead */
#define ACPI_EC_OS_STS_UD1B_Pos             2                                              /**< (ACPI_EC_OS_STS) User Defined Position */
#define ACPI_EC_OS_STS_UD1B_Msk             (_U_(0x1) << ACPI_EC_OS_STS_UD1B_Pos)          /**< (ACPI_EC_OS_STS) User Defined Mask */
#define ACPI_EC_OS_STS_UD1B                 ACPI_EC_OS_STS_UD1B_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_UD1B_Msk instead */
#define ACPI_EC_OS_STS_CMD_Pos              3                                              /**< (ACPI_EC_OS_STS) This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register;\n     this bit is cleared when the OS2EC DATA BYTES[3:0] contains a data byte written into the ACPI-OS DATA BYTES[3:0].\n     This bit is hardware controlled:\n     ACPI_OS writes to any of the four ACPI-OS DATA BYTES[3:0] bytes clears this bit\n     ACPI_OS writes to the ACPI OS COMMAND Register sets this bit.\n     Note: This bit allows the embedded controller to differentiate the start of a command sequence from a data byte write operation. Position */
#define ACPI_EC_OS_STS_CMD_Msk              (_U_(0x1) << ACPI_EC_OS_STS_CMD_Pos)           /**< (ACPI_EC_OS_STS) This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register;\n     this bit is cleared when the OS2EC DATA BYTES[3:0] contains a data byte written into the ACPI-OS DATA BYTES[3:0].\n     This bit is hardware controlled:\n     ACPI_OS writes to any of the four ACPI-OS DATA BYTES[3:0] bytes clears this bit\n     ACPI_OS writes to the ACPI OS COMMAND Register sets this bit.\n     Note: This bit allows the embedded controller to differentiate the start of a command sequence from a data byte write operation. Mask */
#define ACPI_EC_OS_STS_CMD                  ACPI_EC_OS_STS_CMD_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_CMD_Msk instead */
#define ACPI_EC_OS_STS_BURST_Pos            4                                              /**< (ACPI_EC_OS_STS) The BURST bit is set when the ACPI_EC is in Burst Mode for polled command processing; the BURST bit is cleared when the\n     ACPI_EC is in Normal mode for interrupt-driven command processing. The BURST bit is is an ACPI_EC-maintained software flag that\n     indicates the embedded controller has received the Burst Enable command from the host, has halted normal processing, and is\n     waiting for a series of commands to be sent from the host. Position */
#define ACPI_EC_OS_STS_BURST_Msk            (_U_(0x1) << ACPI_EC_OS_STS_BURST_Pos)         /**< (ACPI_EC_OS_STS) The BURST bit is set when the ACPI_EC is in Burst Mode for polled command processing; the BURST bit is cleared when the\n     ACPI_EC is in Normal mode for interrupt-driven command processing. The BURST bit is is an ACPI_EC-maintained software flag that\n     indicates the embedded controller has received the Burst Enable command from the host, has halted normal processing, and is\n     waiting for a series of commands to be sent from the host. Mask */
#define ACPI_EC_OS_STS_BURST                ACPI_EC_OS_STS_BURST_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_BURST_Msk instead */
#define ACPI_EC_OS_STS_SCI_EVT_Pos          5                                              /**< (ACPI_EC_OS_STS) This bit is set by software when an SCI event is pending; i.e., the ACPI_EC is requesting an SCI query; SCI Event flag\n     is clear when no SCI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the embedded controller\n     has detected an internal event that requires operating system attention. The ACPI_EC sets this bit before generating an SCI to the OS. Position */
#define ACPI_EC_OS_STS_SCI_EVT_Msk          (_U_(0x1) << ACPI_EC_OS_STS_SCI_EVT_Pos)       /**< (ACPI_EC_OS_STS) This bit is set by software when an SCI event is pending; i.e., the ACPI_EC is requesting an SCI query; SCI Event flag\n     is clear when no SCI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the embedded controller\n     has detected an internal event that requires operating system attention. The ACPI_EC sets this bit before generating an SCI to the OS. Mask */
#define ACPI_EC_OS_STS_SCI_EVT              ACPI_EC_OS_STS_SCI_EVT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_SCI_EVT_Msk instead */
#define ACPI_EC_OS_STS_SMI_EVT_Pos          6                                              /**< (ACPI_EC_OS_STS) This bit is set when an SMI event is pending; i.e., the ACPI_EC is requesting an SMI query; This bit is cleared when\n     no SMI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the ACPI_EC has detected an internal\n     event that requires system management interrupt handler attention. The ACPI_EC sets this bit before generating an SMI. Position */
#define ACPI_EC_OS_STS_SMI_EVT_Msk          (_U_(0x1) << ACPI_EC_OS_STS_SMI_EVT_Pos)       /**< (ACPI_EC_OS_STS) This bit is set when an SMI event is pending; i.e., the ACPI_EC is requesting an SMI query; This bit is cleared when\n     no SMI events are pending. This bit is an ACPI_EC-maintained software flag that is set when the ACPI_EC has detected an internal\n     event that requires system management interrupt handler attention. The ACPI_EC sets this bit before generating an SMI. Mask */
#define ACPI_EC_OS_STS_SMI_EVT              ACPI_EC_OS_STS_SMI_EVT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_SMI_EVT_Msk instead */
#define ACPI_EC_OS_STS_UD0B_Pos             7                                              /**< (ACPI_EC_OS_STS) User Defined Position */
#define ACPI_EC_OS_STS_UD0B_Msk             (_U_(0x1) << ACPI_EC_OS_STS_UD0B_Pos)          /**< (ACPI_EC_OS_STS) User Defined Mask */
#define ACPI_EC_OS_STS_UD0B                 ACPI_EC_OS_STS_UD0B_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_STS_UD0B_Msk instead */
#define ACPI_EC_OS_STS_MASK                 _U_(0xFF)                                      /**< \deprecated (ACPI_EC_OS_STS) Register MASK  (Use ACPI_EC_OS_STS_Msk instead)  */
#define ACPI_EC_OS_STS_Msk                  _U_(0xFF)                                      /**< (ACPI_EC_OS_STS) Register Mask  */


/* -------- ACPI_EC_OS_BYTE_CTRL : (ACPI_EC Offset: 0x05) (R/ 8) OS Byte Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FOUR_BYTE_ACCESS:1;        /**< bit:      0  When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ACPI_EC_OS_BYTE_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_OS_BYTE_CTRL_OFFSET         (0x05)                                        /**<  (ACPI_EC_OS_BYTE_CTRL) OS Byte Control Register  Offset */
#define ACPI_EC_OS_BYTE_CTRL_RESETVALUE     _U_(0x00)                                     /**<  (ACPI_EC_OS_BYTE_CTRL) OS Byte Control Register  Reset Value */

#define ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS_Pos 0                                              /**< (ACPI_EC_OS_BYTE_CTRL) When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. Position */
#define ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk (_U_(0x1) << ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS_Pos)  /**< (ACPI_EC_OS_BYTE_CTRL) When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. Mask */
#define ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_OS_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk instead */
#define ACPI_EC_OS_BYTE_CTRL_MASK           _U_(0x01)                                      /**< \deprecated (ACPI_EC_OS_BYTE_CTRL) Register MASK  (Use ACPI_EC_OS_BYTE_CTRL_Msk instead)  */
#define ACPI_EC_OS_BYTE_CTRL_Msk            _U_(0x01)                                      /**< (ACPI_EC_OS_BYTE_CTRL) Register Mask  */


/* -------- ACPI_EC_EC2OS_DATA : (ACPI_EC Offset: 0x100) (R/W 32) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0]. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ACPI_EC_EC2OS_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_EC2OS_DATA_OFFSET           (0x100)                                       /**<  (ACPI_EC_EC2OS_DATA) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0].  Offset */
#define ACPI_EC_EC2OS_DATA_RESETVALUE       _U_(0x00)                                     /**<  (ACPI_EC_EC2OS_DATA) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0].  Reset Value */

#define ACPI_EC_EC2OS_DATA_MASK             _U_(0x00)                                      /**< \deprecated (ACPI_EC_EC2OS_DATA) Register MASK  (Use ACPI_EC_EC2OS_DATA_Msk instead)  */
#define ACPI_EC_EC2OS_DATA_Msk              _U_(0x00)                                      /**< (ACPI_EC_EC2OS_DATA) Register Mask  */


/* -------- ACPI_EC_EC_STATUS : (ACPI_EC Offset: 0x104) (R/W 8) EC STATUS -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  OBF:1;                     /**< bit:      0  The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready. */
    uint8_t  IBF:1;                     /**< bit:      1  The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that data is ready. */
    uint8_t  UD1A:1;                    /**< bit:      2  UD1A User Defined                        */
    uint8_t  CMD:1;                     /**< bit:      3  This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register */
    uint8_t  BURST:1;                   /**< bit:      4  The BURST bit is set when the ACPI_EC is in Burst Mode */
    uint8_t  SCI_EVT:1;                 /**< bit:      5  This bit is set by software when an SCI event is pending */
    uint8_t  SMI_EVT:1;                 /**< bit:      6  This bit is set when an SMI event is pending */
    uint8_t  UD0A:1;                    /**< bit:      7  User Defined                             */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ACPI_EC_EC_STATUS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_EC_STATUS_OFFSET            (0x104)                                       /**<  (ACPI_EC_EC_STATUS) EC STATUS  Offset */
#define ACPI_EC_EC_STATUS_RESETVALUE        _U_(0x00)                                     /**<  (ACPI_EC_EC_STATUS) EC STATUS  Reset Value */

#define ACPI_EC_EC_STATUS_OBF_Pos           0                                              /**< (ACPI_EC_EC_STATUS) The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready. Position */
#define ACPI_EC_EC_STATUS_OBF_Msk           (_U_(0x1) << ACPI_EC_EC_STATUS_OBF_Pos)        /**< (ACPI_EC_EC_STATUS) The Output Buffer Full bit is set to indicate that a the ACPI_EC has written a data to the ACPI_OS and that data is ready. Mask */
#define ACPI_EC_EC_STATUS_OBF               ACPI_EC_EC_STATUS_OBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_OBF_Msk instead */
#define ACPI_EC_EC_STATUS_IBF_Pos           1                                              /**< (ACPI_EC_EC_STATUS) The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that data is ready. Position */
#define ACPI_EC_EC_STATUS_IBF_Msk           (_U_(0x1) << ACPI_EC_EC_STATUS_IBF_Pos)        /**< (ACPI_EC_EC_STATUS) The Input Buffer Full bit is set to indicate that a the ACPI_OS has written a command or data to the ACPI_EC and that data is ready. Mask */
#define ACPI_EC_EC_STATUS_IBF               ACPI_EC_EC_STATUS_IBF_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_IBF_Msk instead */
#define ACPI_EC_EC_STATUS_UD1A_Pos          2                                              /**< (ACPI_EC_EC_STATUS) UD1A User Defined Position */
#define ACPI_EC_EC_STATUS_UD1A_Msk          (_U_(0x1) << ACPI_EC_EC_STATUS_UD1A_Pos)       /**< (ACPI_EC_EC_STATUS) UD1A User Defined Mask */
#define ACPI_EC_EC_STATUS_UD1A              ACPI_EC_EC_STATUS_UD1A_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_UD1A_Msk instead */
#define ACPI_EC_EC_STATUS_CMD_Pos           3                                              /**< (ACPI_EC_EC_STATUS) This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register Position */
#define ACPI_EC_EC_STATUS_CMD_Msk           (_U_(0x1) << ACPI_EC_EC_STATUS_CMD_Pos)        /**< (ACPI_EC_EC_STATUS) This bit is set when the OS2EC Data EC Byte 0 Register contains a command byte written into ACPI OS COMMAND Register Mask */
#define ACPI_EC_EC_STATUS_CMD               ACPI_EC_EC_STATUS_CMD_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_CMD_Msk instead */
#define ACPI_EC_EC_STATUS_BURST_Pos         4                                              /**< (ACPI_EC_EC_STATUS) The BURST bit is set when the ACPI_EC is in Burst Mode Position */
#define ACPI_EC_EC_STATUS_BURST_Msk         (_U_(0x1) << ACPI_EC_EC_STATUS_BURST_Pos)      /**< (ACPI_EC_EC_STATUS) The BURST bit is set when the ACPI_EC is in Burst Mode Mask */
#define ACPI_EC_EC_STATUS_BURST             ACPI_EC_EC_STATUS_BURST_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_BURST_Msk instead */
#define ACPI_EC_EC_STATUS_SCI_EVT_Pos       5                                              /**< (ACPI_EC_EC_STATUS) This bit is set by software when an SCI event is pending Position */
#define ACPI_EC_EC_STATUS_SCI_EVT_Msk       (_U_(0x1) << ACPI_EC_EC_STATUS_SCI_EVT_Pos)    /**< (ACPI_EC_EC_STATUS) This bit is set by software when an SCI event is pending Mask */
#define ACPI_EC_EC_STATUS_SCI_EVT           ACPI_EC_EC_STATUS_SCI_EVT_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_SCI_EVT_Msk instead */
#define ACPI_EC_EC_STATUS_SMI_EVT_Pos       6                                              /**< (ACPI_EC_EC_STATUS) This bit is set when an SMI event is pending Position */
#define ACPI_EC_EC_STATUS_SMI_EVT_Msk       (_U_(0x1) << ACPI_EC_EC_STATUS_SMI_EVT_Pos)    /**< (ACPI_EC_EC_STATUS) This bit is set when an SMI event is pending Mask */
#define ACPI_EC_EC_STATUS_SMI_EVT           ACPI_EC_EC_STATUS_SMI_EVT_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_SMI_EVT_Msk instead */
#define ACPI_EC_EC_STATUS_UD0A_Pos          7                                              /**< (ACPI_EC_EC_STATUS) User Defined Position */
#define ACPI_EC_EC_STATUS_UD0A_Msk          (_U_(0x1) << ACPI_EC_EC_STATUS_UD0A_Pos)       /**< (ACPI_EC_EC_STATUS) User Defined Mask */
#define ACPI_EC_EC_STATUS_UD0A              ACPI_EC_EC_STATUS_UD0A_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_STATUS_UD0A_Msk instead */
#define ACPI_EC_EC_STATUS_MASK              _U_(0xFF)                                      /**< \deprecated (ACPI_EC_EC_STATUS) Register MASK  (Use ACPI_EC_EC_STATUS_Msk instead)  */
#define ACPI_EC_EC_STATUS_Msk               _U_(0xFF)                                      /**< (ACPI_EC_EC_STATUS) Register Mask  */


/* -------- ACPI_EC_EC_BYTE_CTRL : (ACPI_EC Offset: 0x105) (R/W 8) Byte Control EC-Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FOUR_BYTE_ACCESS:1;        /**< bit:      0  When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. */
    uint8_t  :7;                        /**< bit:   1..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} ACPI_EC_EC_BYTE_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_EC_BYTE_CTRL_OFFSET         (0x105)                                       /**<  (ACPI_EC_EC_BYTE_CTRL) Byte Control EC-Register  Offset */
#define ACPI_EC_EC_BYTE_CTRL_RESETVALUE     _U_(0x00)                                     /**<  (ACPI_EC_EC_BYTE_CTRL) Byte Control EC-Register  Reset Value */

#define ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS_Pos 0                                              /**< (ACPI_EC_EC_BYTE_CTRL) When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. Position */
#define ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk (_U_(0x1) << ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS_Pos)  /**< (ACPI_EC_EC_BYTE_CTRL) When this bit is set to '1', the ACPI Embedded Controller Interface (ACPI-ECI) accesses four bytes through the\n     ACPI-OS DATA BYTES[3:0]. When this bit is cleared to '0', the ACPI Embedded Controller Interface (ACPI-ECI) accesses one byte\n     through the ACPI OS Data Register Byte 0 Register. This corresponds to Legacy Mode. This bit effects the behaviour of the IBF\n     and OBF bits in the OS STATUS OS Register. Mask */
#define ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ACPI_EC_EC_BYTE_CTRL_FOUR_BYTE_ACCESS_Msk instead */
#define ACPI_EC_EC_BYTE_CTRL_MASK           _U_(0x01)                                      /**< \deprecated (ACPI_EC_EC_BYTE_CTRL) Register MASK  (Use ACPI_EC_EC_BYTE_CTRL_Msk instead)  */
#define ACPI_EC_EC_BYTE_CTRL_Msk            _U_(0x01)                                      /**< (ACPI_EC_EC_BYTE_CTRL) Register Mask  */


/* -------- ACPI_EC_OS2EC_DATA : (ACPI_EC Offset: 0x108) (R/W 32) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0]. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} ACPI_EC_OS2EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ACPI_EC_OS2EC_DATA_OFFSET           (0x108)                                       /**<  (ACPI_EC_OS2EC_DATA) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0].  Offset */
#define ACPI_EC_OS2EC_DATA_RESETVALUE       _U_(0x00)                                     /**<  (ACPI_EC_OS2EC_DATA) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0].  Reset Value */

#define ACPI_EC_OS2EC_DATA_MASK             _U_(0x00)                                      /**< \deprecated (ACPI_EC_OS2EC_DATA) Register MASK  (Use ACPI_EC_OS2EC_DATA_Msk instead)  */
#define ACPI_EC_OS2EC_DATA_Msk              _U_(0x00)                                      /**< (ACPI_EC_OS2EC_DATA) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ACPI_EC hardware registers */
typedef struct {  /* The ACPI-ECI provides a four byte full duplex data interface. */
  RwReg   OS_DATA;        /**< (ACPI_EC Offset: 0x00) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n]. */
  union {
      RoReg8  OS_STS;         /**< (ACPI_EC Offset: 0x04) OS STATUS */
      WoReg8  OS_CMD;         /**< (ACPI_EC Offset: 0x04) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register */
  };
  RoReg8  OS_BYTE_CTRL;   /**< (ACPI_EC Offset: 0x05) OS Byte Control Register */
  __I  uint8_t                        Reserved1[250];
  RwReg   EC2OS_DATA;     /**< (ACPI_EC Offset: 0x100) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0]. */
  RwReg8  EC_STATUS;      /**< (ACPI_EC Offset: 0x104) EC STATUS */
  RwReg8  EC_BYTE_CTRL;   /**< (ACPI_EC Offset: 0x105) Byte Control EC-Register */
  __I  uint8_t                        Reserved2[2];
  RwReg   OS2EC_DATA;     /**< (ACPI_EC Offset: 0x108) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0]. */
} AcpiEc;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ACPI_EC hardware registers */
typedef struct {  /* The ACPI-ECI provides a four byte full duplex data interface. */
  __IO ACPI_EC_OS_DATA_Type           OS_DATA;        /**< Offset: 0x00 (R/W  32) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n]. */
  union {
      __I  ACPI_EC_OS_STS_Type            OS_STS;         /**< Offset: 0x04 (R/    8) OS STATUS */
      __O  ACPI_EC_OS_CMD_Type            OS_CMD;         /**< Offset: 0x04 ( /W   8) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register */
  };
  __I  ACPI_EC_OS_BYTE_CTRL_Type      OS_BYTE_CTRL;   /**< Offset: 0x05 (R/    8) OS Byte Control Register */
  __I  uint8_t                        Reserved1[250];
  __IO ACPI_EC_EC2OS_DATA_Type        EC2OS_DATA;     /**< Offset: 0x100 (R/W  32) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0]. */
  __IO ACPI_EC_EC_STATUS_Type         EC_STATUS;      /**< Offset: 0x104 (R/W   8) EC STATUS */
  __IO ACPI_EC_EC_BYTE_CTRL_Type      EC_BYTE_CTRL;   /**< Offset: 0x105 (R/W   8) Byte Control EC-Register */
  __I  uint8_t                        Reserved2[2];
  __IO ACPI_EC_OS2EC_DATA_Type        OS2EC_DATA;     /**< Offset: 0x108 (R/W  32) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0]. */
} AcpiEc;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The ACPI-ECI provides a four byte full duplex data interface. */

#endif /* _MEC1515H_D0_NB_ACPI_EC_COMPONENT_H_ */
