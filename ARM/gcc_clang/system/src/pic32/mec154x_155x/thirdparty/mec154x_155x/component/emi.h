/*
 * Component description for EMI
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
#ifndef _MEC154x_EMI_COMPONENT_H_
#define _MEC154x_EMI_COMPONENT_H_
#define _MEC154x_EMI_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_EMI The EMI provides a communication between system host and Embedded Controller.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR EMI */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define EMI_84                         /**< (EMI) Module ID */
#define REV_EMI 0x10                   /**< (EMI) Module revision */

/* -------- EMI_RT_HOST2EC : (EMI Offset: 0x00) (R/W 8) Host-to-EC Mailbox Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_HOST2EC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_HOST2EC_OFFSET               (0x00)                                        /**<  (EMI_RT_HOST2EC) Host-to-EC Mailbox Register  Offset */
#define EMI_RT_HOST2EC_RESETVALUE           _U_(0x00)                                     /**<  (EMI_RT_HOST2EC) Host-to-EC Mailbox Register  Reset Value */

#define EMI_RT_HOST2EC_MASK                 _U_(0x00)                                      /**< \deprecated (EMI_RT_HOST2EC) Register MASK  (Use EMI_RT_HOST2EC_Msk instead)  */
#define EMI_RT_HOST2EC_Msk                  _U_(0x00)                                      /**< (EMI_RT_HOST2EC) Register Mask  */


/* -------- EMI_RT_EC2HOST : (EMI Offset: 0x01) (R/W 8) EC-to-Host Mailbox Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_EC2HOST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_EC2HOST_OFFSET               (0x01)                                        /**<  (EMI_RT_EC2HOST) EC-to-Host Mailbox Register  Offset */
#define EMI_RT_EC2HOST_RESETVALUE           _U_(0x00)                                     /**<  (EMI_RT_EC2HOST) EC-to-Host Mailbox Register  Reset Value */

#define EMI_RT_EC2HOST_MASK                 _U_(0x00)                                      /**< \deprecated (EMI_RT_EC2HOST) Register MASK  (Use EMI_RT_EC2HOST_Msk instead)  */
#define EMI_RT_EC2HOST_Msk                  _U_(0x00)                                      /**< (EMI_RT_EC2HOST) Register Mask  */


/* -------- EMI_RT_EC_ADDR_LSB : (EMI Offset: 0x02) (R/W 8) EC Address Access Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACCESS_TYPE:2;             /**< bit:   0..1  This field defines the type of access that occurs when the EC Data Register is read or written.                11b=Auto-increment 32-bit access. 10b=32-bit access. 01b=16-bit access. 00b=8-bit access. */
    uint8_t  ADDR:6;                    /**< bit:   2..7  This field defines bits[7:2] of EC_Address [15:0]. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_EC_ADDR_LSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_EC_ADDR_LSB_OFFSET           (0x02)                                        /**<  (EMI_RT_EC_ADDR_LSB) EC Address Access Control Register  Offset */
#define EMI_RT_EC_ADDR_LSB_RESETVALUE       _U_(0x00)                                     /**<  (EMI_RT_EC_ADDR_LSB) EC Address Access Control Register  Reset Value */

#define EMI_RT_EC_ADDR_LSB_ACCESS_TYPE_Pos  0                                              /**< (EMI_RT_EC_ADDR_LSB) This field defines the type of access that occurs when the EC Data Register is read or written.                11b=Auto-increment 32-bit access. 10b=32-bit access. 01b=16-bit access. 00b=8-bit access. Position */
#define EMI_RT_EC_ADDR_LSB_ACCESS_TYPE_Msk  (_U_(0x3) << EMI_RT_EC_ADDR_LSB_ACCESS_TYPE_Pos)  /**< (EMI_RT_EC_ADDR_LSB) This field defines the type of access that occurs when the EC Data Register is read or written.                11b=Auto-increment 32-bit access. 10b=32-bit access. 01b=16-bit access. 00b=8-bit access. Mask */
#define EMI_RT_EC_ADDR_LSB_ACCESS_TYPE(value) (EMI_RT_EC_ADDR_LSB_ACCESS_TYPE_Msk & ((value) << EMI_RT_EC_ADDR_LSB_ACCESS_TYPE_Pos))
#define EMI_RT_EC_ADDR_LSB_ADDR_Pos         2                                              /**< (EMI_RT_EC_ADDR_LSB) This field defines bits[7:2] of EC_Address [15:0]. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. Position */
#define EMI_RT_EC_ADDR_LSB_ADDR_Msk         (_U_(0x3F) << EMI_RT_EC_ADDR_LSB_ADDR_Pos)     /**< (EMI_RT_EC_ADDR_LSB) This field defines bits[7:2] of EC_Address [15:0]. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. Mask */
#define EMI_RT_EC_ADDR_LSB_ADDR(value)      (EMI_RT_EC_ADDR_LSB_ADDR_Msk & ((value) << EMI_RT_EC_ADDR_LSB_ADDR_Pos))
#define EMI_RT_EC_ADDR_LSB_MASK             _U_(0xFF)                                      /**< \deprecated (EMI_RT_EC_ADDR_LSB) Register MASK  (Use EMI_RT_EC_ADDR_LSB_Msk instead)  */
#define EMI_RT_EC_ADDR_LSB_Msk              _U_(0xFF)                                      /**< (EMI_RT_EC_ADDR_LSB) Register Mask  */


/* -------- EMI_RT_EC_ADDR_MSB : (EMI Offset: 0x03) (R/W 8) EC Address Access Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :2;                        /**< bit:   0..1  Reserved */
    uint8_t  ADDR:5;                    /**< bit:   2..6  This field defines bits[14:8] of EC_Address. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. */
    uint8_t  REGION:1;                  /**< bit:      7  The field specifies which of two segments in the 32-bit internal address space is to be accessed by the EC_Address[14:2]      to generate accesses to the memory.      1=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 1 Register.      0=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 0 Register. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_EC_ADDR_MSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_EC_ADDR_MSB_OFFSET           (0x03)                                        /**<  (EMI_RT_EC_ADDR_MSB) EC Address Access Control Register  Offset */
#define EMI_RT_EC_ADDR_MSB_RESETVALUE       _U_(0x00)                                     /**<  (EMI_RT_EC_ADDR_MSB) EC Address Access Control Register  Reset Value */

#define EMI_RT_EC_ADDR_MSB_ADDR_Pos         2                                              /**< (EMI_RT_EC_ADDR_MSB) This field defines bits[14:8] of EC_Address. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. Position */
#define EMI_RT_EC_ADDR_MSB_ADDR_Msk         (_U_(0x1F) << EMI_RT_EC_ADDR_MSB_ADDR_Pos)     /**< (EMI_RT_EC_ADDR_MSB) This field defines bits[14:8] of EC_Address. Bits[1:0] of the EC_Address are always forced to 00b.      The EC_Address is aligned on a DWord boundary. It is the address of the memory being accessed by EC Data Byte 0 Register, which is      an offset from the programmed base address of the selected REGION. Mask */
#define EMI_RT_EC_ADDR_MSB_ADDR(value)      (EMI_RT_EC_ADDR_MSB_ADDR_Msk & ((value) << EMI_RT_EC_ADDR_MSB_ADDR_Pos))
#define EMI_RT_EC_ADDR_MSB_REGION_Pos       7                                              /**< (EMI_RT_EC_ADDR_MSB) The field specifies which of two segments in the 32-bit internal address space is to be accessed by the EC_Address[14:2]      to generate accesses to the memory.      1=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 1 Register.      0=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 0 Register. Position */
#define EMI_RT_EC_ADDR_MSB_REGION_Msk       (_U_(0x1) << EMI_RT_EC_ADDR_MSB_REGION_Pos)    /**< (EMI_RT_EC_ADDR_MSB) The field specifies which of two segments in the 32-bit internal address space is to be accessed by the EC_Address[14:2]      to generate accesses to the memory.      1=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 1 Register.      0=The address defined by EC_Address[14:2] is relative to the base address specified by the Memory Base Address 0 Register. Mask */
#define EMI_RT_EC_ADDR_MSB_REGION           EMI_RT_EC_ADDR_MSB_REGION_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use EMI_RT_EC_ADDR_MSB_REGION_Msk instead */
#define EMI_RT_EC_ADDR_MSB_MASK             _U_(0xFC)                                      /**< \deprecated (EMI_RT_EC_ADDR_MSB) Register MASK  (Use EMI_RT_EC_ADDR_MSB_Msk instead)  */
#define EMI_RT_EC_ADDR_MSB_Msk              _U_(0xFC)                                      /**< (EMI_RT_EC_ADDR_MSB) Register Mask  */


/* -------- EMI_RT_DATA : (EMI Offset: 0x04) (R/W 32) EC Data Byte Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_RT_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_DATA_OFFSET                  (0x04)                                        /**<  (EMI_RT_DATA) EC Data Byte Register  Offset */
#define EMI_RT_DATA_RESETVALUE              _U_(0x00)                                     /**<  (EMI_RT_DATA) EC Data Byte Register  Reset Value */

#define EMI_RT_DATA_MASK                    _U_(0x00)                                      /**< \deprecated (EMI_RT_DATA) Register MASK  (Use EMI_RT_DATA_Msk instead)  */
#define EMI_RT_DATA_Msk                     _U_(0x00)                                      /**< (EMI_RT_DATA) Register Mask  */


/* -------- EMI_RT_INTR_SRC_LSB : (EMI Offset: 0x08) (R/W 8) Interrupt Source LSB Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_WR:1;                   /**< bit:      0  EC Mailbox Write. This bit is set when the EC-to-HOST Mailbox Register has been written by the EC at offset 01h      of the EC-Only registers. Note: there is no corresponding mask bit in the Interrupt Mask LSB Register. */
    uint8_t  EC_SWI_LSB:7;              /**< bit:   1..7  EC Software Interrupt Least Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_INTR_SRC_LSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_INTR_SRC_LSB_OFFSET          (0x08)                                        /**<  (EMI_RT_INTR_SRC_LSB) Interrupt Source LSB Register  Offset */
#define EMI_RT_INTR_SRC_LSB_RESETVALUE      _U_(0x00)                                     /**<  (EMI_RT_INTR_SRC_LSB) Interrupt Source LSB Register  Reset Value */

#define EMI_RT_INTR_SRC_LSB_EC_WR_Pos       0                                              /**< (EMI_RT_INTR_SRC_LSB) EC Mailbox Write. This bit is set when the EC-to-HOST Mailbox Register has been written by the EC at offset 01h      of the EC-Only registers. Note: there is no corresponding mask bit in the Interrupt Mask LSB Register. Position */
#define EMI_RT_INTR_SRC_LSB_EC_WR_Msk       (_U_(0x1) << EMI_RT_INTR_SRC_LSB_EC_WR_Pos)    /**< (EMI_RT_INTR_SRC_LSB) EC Mailbox Write. This bit is set when the EC-to-HOST Mailbox Register has been written by the EC at offset 01h      of the EC-Only registers. Note: there is no corresponding mask bit in the Interrupt Mask LSB Register. Mask */
#define EMI_RT_INTR_SRC_LSB_EC_WR           EMI_RT_INTR_SRC_LSB_EC_WR_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use EMI_RT_INTR_SRC_LSB_EC_WR_Msk instead */
#define EMI_RT_INTR_SRC_LSB_EC_SWI_LSB_Pos  1                                              /**< (EMI_RT_INTR_SRC_LSB) EC Software Interrupt Least Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. Position */
#define EMI_RT_INTR_SRC_LSB_EC_SWI_LSB_Msk  (_U_(0x7F) << EMI_RT_INTR_SRC_LSB_EC_SWI_LSB_Pos)  /**< (EMI_RT_INTR_SRC_LSB) EC Software Interrupt Least Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. Mask */
#define EMI_RT_INTR_SRC_LSB_EC_SWI_LSB(value) (EMI_RT_INTR_SRC_LSB_EC_SWI_LSB_Msk & ((value) << EMI_RT_INTR_SRC_LSB_EC_SWI_LSB_Pos))
#define EMI_RT_INTR_SRC_LSB_MASK            _U_(0xFF)                                      /**< \deprecated (EMI_RT_INTR_SRC_LSB) Register MASK  (Use EMI_RT_INTR_SRC_LSB_Msk instead)  */
#define EMI_RT_INTR_SRC_LSB_Msk             _U_(0xFF)                                      /**< (EMI_RT_INTR_SRC_LSB) Register Mask  */


/* -------- EMI_RT_INTR_SRC_MSB : (EMI Offset: 0x09) (R/W 8) Interrupt Source MSB Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EC_SWI_MSB:8;              /**< bit:   0..7  EC Software Interrupt Most Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_INTR_SRC_MSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_INTR_SRC_MSB_OFFSET          (0x09)                                        /**<  (EMI_RT_INTR_SRC_MSB) Interrupt Source MSB Register  Offset */
#define EMI_RT_INTR_SRC_MSB_RESETVALUE      _U_(0x00)                                     /**<  (EMI_RT_INTR_SRC_MSB) Interrupt Source MSB Register  Reset Value */

#define EMI_RT_INTR_SRC_MSB_EC_SWI_MSB_Pos  0                                              /**< (EMI_RT_INTR_SRC_MSB) EC Software Interrupt Most Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. Position */
#define EMI_RT_INTR_SRC_MSB_EC_SWI_MSB_Msk  (_U_(0xFF) << EMI_RT_INTR_SRC_MSB_EC_SWI_MSB_Pos)  /**< (EMI_RT_INTR_SRC_MSB) EC Software Interrupt Most Significant Bits. These bits are software interrupt bits that may be set by the EC to      notify the host of an event. The meaning of these bits is dependent on the firmware implementation. Each bit in this field is cleared      when written with a '1b'. The ability to clear the bit can be disabled by the EC if the corresponding bit in the Host Clear Enable      Register is set to '0b'. This may be used by firmware for events that cannot be cleared while the event is still active. Mask */
#define EMI_RT_INTR_SRC_MSB_EC_SWI_MSB(value) (EMI_RT_INTR_SRC_MSB_EC_SWI_MSB_Msk & ((value) << EMI_RT_INTR_SRC_MSB_EC_SWI_MSB_Pos))
#define EMI_RT_INTR_SRC_MSB_MASK            _U_(0xFF)                                      /**< \deprecated (EMI_RT_INTR_SRC_MSB) Register MASK  (Use EMI_RT_INTR_SRC_MSB_Msk instead)  */
#define EMI_RT_INTR_SRC_MSB_Msk             _U_(0xFF)                                      /**< (EMI_RT_INTR_SRC_MSB) Register Mask  */


/* -------- EMI_RT_INTR_MASK_LSB : (EMI Offset: 0x0a) (R/W 8) Interrupt Mask LSB Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  TEST:1;                    /**< bit:      0  Test Bit.                                */
    uint8_t  EC_SWI_EN_LSB:7;           /**< bit:   1..7  EC Software Interrupt Enable Least Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source LSB Register. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_INTR_MASK_LSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_INTR_MASK_LSB_OFFSET         (0x0A)                                        /**<  (EMI_RT_INTR_MASK_LSB) Interrupt Mask LSB Register  Offset */
#define EMI_RT_INTR_MASK_LSB_RESETVALUE     _U_(0x00)                                     /**<  (EMI_RT_INTR_MASK_LSB) Interrupt Mask LSB Register  Reset Value */

#define EMI_RT_INTR_MASK_LSB_TEST_Pos       0                                              /**< (EMI_RT_INTR_MASK_LSB) Test Bit. Position */
#define EMI_RT_INTR_MASK_LSB_TEST_Msk       (_U_(0x1) << EMI_RT_INTR_MASK_LSB_TEST_Pos)    /**< (EMI_RT_INTR_MASK_LSB) Test Bit. Mask */
#define EMI_RT_INTR_MASK_LSB_TEST           EMI_RT_INTR_MASK_LSB_TEST_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use EMI_RT_INTR_MASK_LSB_TEST_Msk instead */
#define EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB_Pos 1                                              /**< (EMI_RT_INTR_MASK_LSB) EC Software Interrupt Enable Least Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source LSB Register. Position */
#define EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB_Msk (_U_(0x7F) << EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB_Pos)  /**< (EMI_RT_INTR_MASK_LSB) EC Software Interrupt Enable Least Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source LSB Register. Mask */
#define EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB(value) (EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB_Msk & ((value) << EMI_RT_INTR_MASK_LSB_EC_SWI_EN_LSB_Pos))
#define EMI_RT_INTR_MASK_LSB_MASK           _U_(0xFF)                                      /**< \deprecated (EMI_RT_INTR_MASK_LSB) Register MASK  (Use EMI_RT_INTR_MASK_LSB_Msk instead)  */
#define EMI_RT_INTR_MASK_LSB_Msk            _U_(0xFF)                                      /**< (EMI_RT_INTR_MASK_LSB) Register Mask  */


/* -------- EMI_RT_INTR_MASK_MSB : (EMI Offset: 0x0b) (R/W 8) Interrupt Mask MSB Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :1;                        /**< bit:      0  Reserved */
    uint8_t  EC_SWI_EN_MSB:7;           /**< bit:   1..7  EC Software Interrupt Enable Most Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source MSB Register. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_INTR_MASK_MSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_INTR_MASK_MSB_OFFSET         (0x0B)                                        /**<  (EMI_RT_INTR_MASK_MSB) Interrupt Mask MSB Register  Offset */
#define EMI_RT_INTR_MASK_MSB_RESETVALUE     _U_(0x00)                                     /**<  (EMI_RT_INTR_MASK_MSB) Interrupt Mask MSB Register  Reset Value */

#define EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB_Pos 1                                              /**< (EMI_RT_INTR_MASK_MSB) EC Software Interrupt Enable Most Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source MSB Register. Position */
#define EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB_Msk (_U_(0x7F) << EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB_Pos)  /**< (EMI_RT_INTR_MASK_MSB) EC Software Interrupt Enable Most Significant Bits. Each bit that is set to '1b' in this field enables the generation      of a Host Event interrupt by the corresponding bit in the EC_SWI field in the Interrupt Source MSB Register. Mask */
#define EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB(value) (EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB_Msk & ((value) << EMI_RT_INTR_MASK_MSB_EC_SWI_EN_MSB_Pos))
#define EMI_RT_INTR_MASK_MSB_MASK           _U_(0xFE)                                      /**< \deprecated (EMI_RT_INTR_MASK_MSB) Register MASK  (Use EMI_RT_INTR_MASK_MSB_Msk instead)  */
#define EMI_RT_INTR_MASK_MSB_Msk            _U_(0xFE)                                      /**< (EMI_RT_INTR_MASK_MSB) Register Mask  */


/* -------- EMI_RT_APP_ID : (EMI Offset: 0x0c) (R/W 8) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_RT_APP_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_RT_APP_ID_OFFSET                (0x0C)                                        /**<  (EMI_RT_APP_ID) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect.  Offset */
#define EMI_RT_APP_ID_RESETVALUE            _U_(0x00)                                     /**<  (EMI_RT_APP_ID) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect.  Reset Value */

#define EMI_RT_APP_ID_MASK                  _U_(0x00)                                      /**< \deprecated (EMI_RT_APP_ID) Register MASK  (Use EMI_RT_APP_ID_Msk instead)  */
#define EMI_RT_APP_ID_Msk                   _U_(0x00)                                      /**< (EMI_RT_APP_ID) Register Mask  */


/* -------- EMI_APP_ID_ASGN : (EMI Offset: 0x10) (R/W 8) Application ID Assignment Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_APP_ID_ASGN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_ASGN_OFFSET              (0x10)                                        /**<  (EMI_APP_ID_ASGN) Application ID Assignment Register.  Offset */
#define EMI_APP_ID_ASGN_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_ASGN) Application ID Assignment Register.  Reset Value */

#define EMI_APP_ID_ASGN_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_ASGN) Register MASK  (Use EMI_APP_ID_ASGN_Msk instead)  */
#define EMI_APP_ID_ASGN_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_ASGN) Register Mask  */


/* -------- EMI_HOST2EC : (EMI Offset: 0x100) (R/W 8) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_HOST2EC_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_HOST2EC_OFFSET                  (0x100)                                       /**<  (EMI_HOST2EC) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC)  Offset */
#define EMI_HOST2EC_RESETVALUE              _U_(0x00)                                     /**<  (EMI_HOST2EC) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC)  Reset Value */

#define EMI_HOST2EC_MASK                    _U_(0x00)                                      /**< \deprecated (EMI_HOST2EC) Register MASK  (Use EMI_HOST2EC_Msk instead)  */
#define EMI_HOST2EC_Msk                     _U_(0x00)                                      /**< (EMI_HOST2EC) Register Mask  */


/* -------- EMI_EC2HOST : (EMI Offset: 0x101) (R/W 8) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} EMI_EC2HOST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_EC2HOST_OFFSET                  (0x101)                                       /**<  (EMI_EC2HOST) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host.  Offset */
#define EMI_EC2HOST_RESETVALUE              _U_(0x00)                                     /**<  (EMI_EC2HOST) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host.  Reset Value */

#define EMI_EC2HOST_MASK                    _U_(0x00)                                      /**< \deprecated (EMI_EC2HOST) Register MASK  (Use EMI_EC2HOST_Msk instead)  */
#define EMI_EC2HOST_Msk                     _U_(0x00)                                      /**< (EMI_EC2HOST) Register Mask  */


/* -------- EMI_MEM0_BASE : (EMI Offset: 0x104) (R/W 32) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_MEM0_BASE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM0_BASE_OFFSET                (0x104)                                       /**<  (EMI_MEM0_BASE) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address.  Offset */
#define EMI_MEM0_BASE_RESETVALUE            _U_(0x00)                                     /**<  (EMI_MEM0_BASE) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address.  Reset Value */

#define EMI_MEM0_BASE_MASK                  _U_(0x00)                                      /**< \deprecated (EMI_MEM0_BASE) Register MASK  (Use EMI_MEM0_BASE_Msk instead)  */
#define EMI_MEM0_BASE_Msk                   _U_(0x00)                                      /**< (EMI_MEM0_BASE) Register Mask  */


/* -------- EMI_MEM0_RD_LIMITS : (EMI Offset: 0x108) (R/W 16) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_MEM0_RD_LIMITS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM0_RD_LIMITS_OFFSET           (0x108)                                       /**<  (EMI_MEM0_RD_LIMITS) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space.  Offset */
#define EMI_MEM0_RD_LIMITS_RESETVALUE       _U_(0x00)                                     /**<  (EMI_MEM0_RD_LIMITS) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space.  Reset Value */

#define EMI_MEM0_RD_LIMITS_MASK             _U_(0x00)                                      /**< \deprecated (EMI_MEM0_RD_LIMITS) Register MASK  (Use EMI_MEM0_RD_LIMITS_Msk instead)  */
#define EMI_MEM0_RD_LIMITS_Msk              _U_(0x00)                                      /**< (EMI_MEM0_RD_LIMITS) Register Mask  */


/* -------- EMI_MEM0_WR_LIMITS : (EMI Offset: 0x10a) (R/W 16) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_MEM0_WR_LIMITS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM0_WR_LIMITS_OFFSET           (0x10A)                                       /**<  (EMI_MEM0_WR_LIMITS) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place.  Offset */
#define EMI_MEM0_WR_LIMITS_RESETVALUE       _U_(0x00)                                     /**<  (EMI_MEM0_WR_LIMITS) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place.  Reset Value */

#define EMI_MEM0_WR_LIMITS_MASK             _U_(0x00)                                      /**< \deprecated (EMI_MEM0_WR_LIMITS) Register MASK  (Use EMI_MEM0_WR_LIMITS_Msk instead)  */
#define EMI_MEM0_WR_LIMITS_Msk              _U_(0x00)                                      /**< (EMI_MEM0_WR_LIMITS) Register Mask  */


/* -------- EMI_MEM1_BASE : (EMI Offset: 0x10c) (R/W 32) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_MEM1_BASE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM1_BASE_OFFSET                (0x10C)                                       /**<  (EMI_MEM1_BASE) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address.  Offset */
#define EMI_MEM1_BASE_RESETVALUE            _U_(0x00)                                     /**<  (EMI_MEM1_BASE) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address.  Reset Value */

#define EMI_MEM1_BASE_MASK                  _U_(0x00)                                      /**< \deprecated (EMI_MEM1_BASE) Register MASK  (Use EMI_MEM1_BASE_Msk instead)  */
#define EMI_MEM1_BASE_Msk                   _U_(0x00)                                      /**< (EMI_MEM1_BASE) Register Mask  */


/* -------- EMI_MEM1_RD_LIMITS : (EMI Offset: 0x110) (R/W 16) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_MEM1_RD_LIMITS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM1_RD_LIMITS_OFFSET           (0x110)                                       /**<  (EMI_MEM1_RD_LIMITS) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space.  Offset */
#define EMI_MEM1_RD_LIMITS_RESETVALUE       _U_(0x00)                                     /**<  (EMI_MEM1_RD_LIMITS) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space.  Reset Value */

#define EMI_MEM1_RD_LIMITS_MASK             _U_(0x00)                                      /**< \deprecated (EMI_MEM1_RD_LIMITS) Register MASK  (Use EMI_MEM1_RD_LIMITS_Msk instead)  */
#define EMI_MEM1_RD_LIMITS_Msk              _U_(0x00)                                      /**< (EMI_MEM1_RD_LIMITS) Register Mask  */


/* -------- EMI_MEM1_WR_LIMITS : (EMI Offset: 0x112) (R/W 16) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_MEM1_WR_LIMITS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_MEM1_WR_LIMITS_OFFSET           (0x112)                                       /**<  (EMI_MEM1_WR_LIMITS) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place.  Offset */
#define EMI_MEM1_WR_LIMITS_RESETVALUE       _U_(0x00)                                     /**<  (EMI_MEM1_WR_LIMITS) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place.  Reset Value */

#define EMI_MEM1_WR_LIMITS_MASK             _U_(0x00)                                      /**< \deprecated (EMI_MEM1_WR_LIMITS) Register MASK  (Use EMI_MEM1_WR_LIMITS_Msk instead)  */
#define EMI_MEM1_WR_LIMITS_Msk              _U_(0x00)                                      /**< (EMI_MEM1_WR_LIMITS) Register Mask  */


/* -------- EMI_INTR_SET : (EMI Offset: 0x114) (R/W 16) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_INTR_SET_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_INTR_SET_OFFSET                 (0x114)                                       /**<  (EMI_INTR_SET) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register.  Offset */
#define EMI_INTR_SET_RESETVALUE             _U_(0x00)                                     /**<  (EMI_INTR_SET) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register.  Reset Value */

#define EMI_INTR_SET_MASK                   _U_(0x00)                                      /**< \deprecated (EMI_INTR_SET) Register MASK  (Use EMI_INTR_SET_Msk instead)  */
#define EMI_INTR_SET_Msk                    _U_(0x00)                                      /**< (EMI_INTR_SET) Register Mask  */


/* -------- EMI_HOST_CLR_EN : (EMI Offset: 0x116) (R/W 16) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint16_t reg;                         /**< Type used for register access */
} EMI_HOST_CLR_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_HOST_CLR_EN_OFFSET              (0x116)                                       /**<  (EMI_HOST_CLR_EN) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'.  Offset */
#define EMI_HOST_CLR_EN_RESETVALUE          _U_(0x00)                                     /**<  (EMI_HOST_CLR_EN) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'.  Reset Value */

#define EMI_HOST_CLR_EN_MASK                _U_(0x00)                                      /**< \deprecated (EMI_HOST_CLR_EN) Register MASK  (Use EMI_HOST_CLR_EN_Msk instead)  */
#define EMI_HOST_CLR_EN_Msk                 _U_(0x00)                                      /**< (EMI_HOST_CLR_EN) Register Mask  */


/* -------- EMI_APP_ID_STS0 : (EMI Offset: 0x120) (R/W 32) Application ID Status register [31:0] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS0_OFFSET              (0x120)                                       /**<  (EMI_APP_ID_STS0) Application ID Status register [31:0]  Offset */
#define EMI_APP_ID_STS0_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS0) Application ID Status register [31:0]  Reset Value */

#define EMI_APP_ID_STS0_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS0) Register MASK  (Use EMI_APP_ID_STS0_Msk instead)  */
#define EMI_APP_ID_STS0_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS0) Register Mask  */


/* -------- EMI_APP_ID_STS1 : (EMI Offset: 0x124) (R/W 32) Application ID Status register [63:32] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS1_OFFSET              (0x124)                                       /**<  (EMI_APP_ID_STS1) Application ID Status register [63:32]  Offset */
#define EMI_APP_ID_STS1_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS1) Application ID Status register [63:32]  Reset Value */

#define EMI_APP_ID_STS1_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS1) Register MASK  (Use EMI_APP_ID_STS1_Msk instead)  */
#define EMI_APP_ID_STS1_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS1) Register Mask  */


/* -------- EMI_APP_ID_STS2 : (EMI Offset: 0x128) (R/W 32) Application ID Status register [95:64] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS2_OFFSET              (0x128)                                       /**<  (EMI_APP_ID_STS2) Application ID Status register [95:64]  Offset */
#define EMI_APP_ID_STS2_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS2) Application ID Status register [95:64]  Reset Value */

#define EMI_APP_ID_STS2_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS2) Register MASK  (Use EMI_APP_ID_STS2_Msk instead)  */
#define EMI_APP_ID_STS2_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS2) Register Mask  */


/* -------- EMI_APP_ID_STS3 : (EMI Offset: 0x12c) (R/W 32) Application ID Status register [127:96] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS3_OFFSET              (0x12C)                                       /**<  (EMI_APP_ID_STS3) Application ID Status register [127:96]  Offset */
#define EMI_APP_ID_STS3_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS3) Application ID Status register [127:96]  Reset Value */

#define EMI_APP_ID_STS3_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS3) Register MASK  (Use EMI_APP_ID_STS3_Msk instead)  */
#define EMI_APP_ID_STS3_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS3) Register Mask  */


/* -------- EMI_APP_ID_STS4 : (EMI Offset: 0x130) (R/W 32) Application ID Status register [159:128] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS4_OFFSET              (0x130)                                       /**<  (EMI_APP_ID_STS4) Application ID Status register [159:128]  Offset */
#define EMI_APP_ID_STS4_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS4) Application ID Status register [159:128]  Reset Value */

#define EMI_APP_ID_STS4_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS4) Register MASK  (Use EMI_APP_ID_STS4_Msk instead)  */
#define EMI_APP_ID_STS4_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS4) Register Mask  */


/* -------- EMI_APP_ID_STS5 : (EMI Offset: 0x134) (R/W 32) Application ID Status register [191:160] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS5_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS5_OFFSET              (0x134)                                       /**<  (EMI_APP_ID_STS5) Application ID Status register [191:160]  Offset */
#define EMI_APP_ID_STS5_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS5) Application ID Status register [191:160]  Reset Value */

#define EMI_APP_ID_STS5_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS5) Register MASK  (Use EMI_APP_ID_STS5_Msk instead)  */
#define EMI_APP_ID_STS5_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS5) Register Mask  */


/* -------- EMI_APP_ID_STS6 : (EMI Offset: 0x138) (R/W 32) Application ID Status register [223:192] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS6_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS6_OFFSET              (0x138)                                       /**<  (EMI_APP_ID_STS6) Application ID Status register [223:192]  Offset */
#define EMI_APP_ID_STS6_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS6) Application ID Status register [223:192]  Reset Value */

#define EMI_APP_ID_STS6_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS6) Register MASK  (Use EMI_APP_ID_STS6_Msk instead)  */
#define EMI_APP_ID_STS6_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS6) Register Mask  */


/* -------- EMI_APP_ID_STS7 : (EMI Offset: 0x13c) (R/W 32) Application ID Status register [255:224] -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} EMI_APP_ID_STS7_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define EMI_APP_ID_STS7_OFFSET              (0x13C)                                       /**<  (EMI_APP_ID_STS7) Application ID Status register [255:224]  Offset */
#define EMI_APP_ID_STS7_RESETVALUE          _U_(0x00)                                     /**<  (EMI_APP_ID_STS7) Application ID Status register [255:224]  Reset Value */

#define EMI_APP_ID_STS7_MASK                _U_(0x00)                                      /**< \deprecated (EMI_APP_ID_STS7) Register MASK  (Use EMI_APP_ID_STS7_Msk instead)  */
#define EMI_APP_ID_STS7_Msk                 _U_(0x00)                                      /**< (EMI_APP_ID_STS7) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief EMI hardware registers */
typedef struct {  /* The EMI provides a communication between system host and Embedded Controller. */
  RwReg8  RT_HOST2EC;     /**< (EMI Offset: 0x00) Host-to-EC Mailbox Register */
  RwReg8  RT_EC2HOST;     /**< (EMI Offset: 0x01) EC-to-Host Mailbox Register */
  RwReg8  RT_EC_ADDR_LSB; /**< (EMI Offset: 0x02) EC Address Access Control Register */
  RwReg8  RT_EC_ADDR_MSB; /**< (EMI Offset: 0x03) EC Address Access Control Register */
  RwReg   RT_DATA;        /**< (EMI Offset: 0x04) EC Data Byte Register */
  RwReg8  RT_INTR_SRC_LSB; /**< (EMI Offset: 0x08) Interrupt Source LSB Register */
  RwReg8  RT_INTR_SRC_MSB; /**< (EMI Offset: 0x09) Interrupt Source MSB Register */
  RwReg8  RT_INTR_MASK_LSB; /**< (EMI Offset: 0x0A) Interrupt Mask LSB Register */
  RwReg8  RT_INTR_MASK_MSB; /**< (EMI Offset: 0x0B) Interrupt Mask MSB Register */
  RwReg8  RT_APP_ID;      /**< (EMI Offset: 0x0C) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect. */
  __I  uint8_t                        Reserved1[3];
  RwReg8  APP_ID_ASGN;    /**< (EMI Offset: 0x10) Application ID Assignment Register. */
  __I  uint8_t                        Reserved2[239];
  RwReg8  HOST2EC;        /**< (EMI Offset: 0x100) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC) */
  RwReg8  EC2HOST;        /**< (EMI Offset: 0x101) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host. */
  __I  uint8_t                        Reserved3[2];
  RwReg   MEM0_BASE;      /**< (EMI Offset: 0x104) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address. */
  RwReg16 MEM0_RD_LIMITS; /**< (EMI Offset: 0x108) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space. */
  RwReg16 MEM0_WR_LIMITS; /**< (EMI Offset: 0x10A) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place. */
  RwReg   MEM1_BASE;      /**< (EMI Offset: 0x10C) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address. */
  RwReg16 MEM1_RD_LIMITS; /**< (EMI Offset: 0x110) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space. */
  RwReg16 MEM1_WR_LIMITS; /**< (EMI Offset: 0x112) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place. */
  RwReg16 INTR_SET;       /**< (EMI Offset: 0x114) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register. */
  RwReg16 HOST_CLR_EN;    /**< (EMI Offset: 0x116) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'. */
  __I  uint8_t                        Reserved4[8];
  RwReg   APP_ID_STS0;    /**< (EMI Offset: 0x120) Application ID Status register [31:0] */
  RwReg   APP_ID_STS1;    /**< (EMI Offset: 0x124) Application ID Status register [63:32] */
  RwReg   APP_ID_STS2;    /**< (EMI Offset: 0x128) Application ID Status register [95:64] */
  RwReg   APP_ID_STS3;    /**< (EMI Offset: 0x12C) Application ID Status register [127:96] */
  RwReg   APP_ID_STS4;    /**< (EMI Offset: 0x130) Application ID Status register [159:128] */
  RwReg   APP_ID_STS5;    /**< (EMI Offset: 0x134) Application ID Status register [191:160] */
  RwReg   APP_ID_STS6;    /**< (EMI Offset: 0x138) Application ID Status register [223:192] */
  RwReg   APP_ID_STS7;    /**< (EMI Offset: 0x13C) Application ID Status register [255:224] */
} Emi;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief EMI hardware registers */
typedef struct {  /* The EMI provides a communication between system host and Embedded Controller. */
  __IO EMI_RT_HOST2EC_Type            RT_HOST2EC;     /**< Offset: 0x00 (R/W   8) Host-to-EC Mailbox Register */
  __IO EMI_RT_EC2HOST_Type            RT_EC2HOST;     /**< Offset: 0x01 (R/W   8) EC-to-Host Mailbox Register */
  __IO EMI_RT_EC_ADDR_LSB_Type        RT_EC_ADDR_LSB; /**< Offset: 0x02 (R/W   8) EC Address Access Control Register */
  __IO EMI_RT_EC_ADDR_MSB_Type        RT_EC_ADDR_MSB; /**< Offset: 0x03 (R/W   8) EC Address Access Control Register */
  __IO EMI_RT_DATA_Type               RT_DATA;        /**< Offset: 0x04 (R/W  32) EC Data Byte Register */
  __IO EMI_RT_INTR_SRC_LSB_Type       RT_INTR_SRC_LSB; /**< Offset: 0x08 (R/W   8) Interrupt Source LSB Register */
  __IO EMI_RT_INTR_SRC_MSB_Type       RT_INTR_SRC_MSB; /**< Offset: 0x09 (R/W   8) Interrupt Source MSB Register */
  __IO EMI_RT_INTR_MASK_LSB_Type      RT_INTR_MASK_LSB; /**< Offset: 0x0A (R/W   8) Interrupt Mask LSB Register */
  __IO EMI_RT_INTR_MASK_MSB_Type      RT_INTR_MASK_MSB; /**< Offset: 0x0B (R/W   8) Interrupt Mask MSB Register */
  __IO EMI_RT_APP_ID_Type             RT_APP_ID;      /**< Offset: 0x0C (R/W   8) Application ID Register, APPLICATION_ID When this field is 00h it can be written with any value. When set to a non-zero value, writing that value will clear this register to 00h. When set to a non-zero value, writing any value other than the current contents will have no effect. */
  __I  uint8_t                        Reserved1[3];
  __IO EMI_APP_ID_ASGN_Type           APP_ID_ASGN;    /**< Offset: 0x10 (R/W   8) Application ID Assignment Register. */
  __I  uint8_t                        Reserved2[239];
  __IO EMI_HOST2EC_Type               HOST2EC;        /**< Offset: 0x100 (R/W   8) Host-to-EC Mailbox Register, 8-bit mailbox used communicate information from the system host to the embedded controller. Writing this register generates an event to notify the embedded controller. (R/WC) */
  __IO EMI_EC2HOST_Type               EC2HOST;        /**< Offset: 0x101 (R/W   8) EC-to-Host Mailbox Register, 8-bit mailbox used communicate information from the embedded controller to the system host. Writing this register generates an event to notify the system host. */
  __I  uint8_t                        Reserved3[2];
  __IO EMI_MEM0_BASE_Type             MEM0_BASE;      /**< Offset: 0x104 (R/W  32) Memory Base Address 0 Register [31:2] This memory base address defines the beginning of region 0 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 0 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 0. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_0 + EC_Address. */
  __IO EMI_MEM0_RD_LIMITS_Type        MEM0_RD_LIMITS; /**< Offset: 0x108 (R/W  16) Memory Read Limit 0 Register [14:2] Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_Address is 0, the field EC_Address[14:2] in the EC_Address_Register is compared to this field. As long as EC_Address[14:2] is less than this field the EC_Data_Register will be loaded from the 24-bit internal address space. */
  __IO EMI_MEM0_WR_LIMITS_Type        MEM0_WR_LIMITS; /**< Offset: 0x10A (R/W  16) Memory Write Limit 0 Register [14:2] Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 0, the field EC_ADDRESS_MSB in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_0[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_0[14:2] no writes will take place. */
  __IO EMI_MEM1_BASE_Type             MEM1_BASE;      /**< Offset: 0x10C (R/W  32) Memory Base Address 1 Register. [31:2] This memory base address defines the beginning of region 1 in the Embedded Controller's 32-bit internal address space. Memory allocated to region 1 is intended to be shared between the Host and the EC. The region defined by this base register is used when bit 15 of the EC Address Register is 1. The access will be to a memory location at an offset defined by the EC_Address relative to the beginning of the region defined by this register. Therefore, a read or write to the memory that is triggered by the EC Data Register will occur at Memory_Base_Address_1 + EC_Address. */
  __IO EMI_MEM1_RD_LIMITS_Type        MEM1_RD_LIMITS; /**< Offset: 0x110 (R/W  16) Memory Read Limit 1 Register, [14:2]: Whenever a read of any byte in the EC Data Register is attempted, and bit 15 of EC_ADDRESS is 1, the field EC_ADDRESS in the EC_Address_Register is compared to this field. As long as EC_ADDRESS is less than this value, the EC_Data_Register will be loaded from the 24-bit internal address space. */
  __IO EMI_MEM1_WR_LIMITS_Type        MEM1_WR_LIMITS; /**< Offset: 0x112 (R/W  16) Memory Write Limit 1 Register, [14:2]: Whenever a write of any byte in EC DATA Register is attempted and bit 15 of EC_Address is 1, the field EC_Address[14:2] in the EC_Address Register is compared to this field. As long as EC_Address[14:2] is less than Memory_Write_Limit_1[14:2] the addressed bytes in the EC DATA Register will be written into the internal 24-bit address space. If EC_Address[14:2] is greater than or equal to the Memory_Write_Limit_1[14:2] no writes will take place. */
  __IO EMI_INTR_SET_Type              INTR_SET;       /**< Offset: 0x114 (R/W  16) [15:1] Interrupt Set Register, Writing a bit in this field with a '1b' sets the corresponding bit in the Interrupt Source Register to '1b'. Writing a bit in this field with a '0b' has no effect. Reading this field returns the current contents of the Interrupt Source Register. */
  __IO EMI_HOST_CLR_EN_Type           HOST_CLR_EN;    /**< Offset: 0x116 (R/W  16) [15:1] Host Clear Enable Register, When a bit in this field is '0b', the corresponding bit in the Interrupt Source Register cannot be cleared by writes to the Interrupt Source Register. When a bit in this field is '1b', the corresponding bit in the Interrupt Source Register can be cleared when that register bit is written with a '1b'. */
  __I  uint8_t                        Reserved4[8];
  __IO EMI_APP_ID_STS0_Type           APP_ID_STS0;    /**< Offset: 0x120 (R/W  32) Application ID Status register [31:0] */
  __IO EMI_APP_ID_STS1_Type           APP_ID_STS1;    /**< Offset: 0x124 (R/W  32) Application ID Status register [63:32] */
  __IO EMI_APP_ID_STS2_Type           APP_ID_STS2;    /**< Offset: 0x128 (R/W  32) Application ID Status register [95:64] */
  __IO EMI_APP_ID_STS3_Type           APP_ID_STS3;    /**< Offset: 0x12C (R/W  32) Application ID Status register [127:96] */
  __IO EMI_APP_ID_STS4_Type           APP_ID_STS4;    /**< Offset: 0x130 (R/W  32) Application ID Status register [159:128] */
  __IO EMI_APP_ID_STS5_Type           APP_ID_STS5;    /**< Offset: 0x134 (R/W  32) Application ID Status register [191:160] */
  __IO EMI_APP_ID_STS6_Type           APP_ID_STS6;    /**< Offset: 0x138 (R/W  32) Application ID Status register [223:192] */
  __IO EMI_APP_ID_STS7_Type           APP_ID_STS7;    /**< Offset: 0x13C (R/W  32) Application ID Status register [255:224] */
} Emi;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The EMI provides a communication between system host and Embedded Controller. */

#endif /* _MEC154x_EMI_COMPONENT_H_ */
