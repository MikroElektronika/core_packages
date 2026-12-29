/*
 * Component description for ESPI_MEMORY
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
#ifndef _MEC1515H_D0_NB_ESPI_MEMORY_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_MEMORY_COMPONENT_H_
#define _MEC1515H_D0_NB_ESPI_MEMORY_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_ESPI_MEMORY The eSPI Memory Component is one of two Logical Devices (along with the I/O Component) that provide access to all the registers in the device.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR ESPI_MEMORY */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define ESPI_MEMORY_143b                       /**< (ESPI_MEMORY) Module ID */
#define REV_ESPI_MEMORY 0x10                   /**< (ESPI_MEMORY) Module revision */

/* -------- ESPI_MEMORY_BAR_LDI_MBX_H0 : (ESPI_MEMORY Offset: 0x130) (R/W 32) Mailbox Memory Base Address -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_MBX_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_MBX_H0_OFFSET   (0x130)                                       /**<  (ESPI_MEMORY_BAR_LDI_MBX_H0) Mailbox Memory Base Address  Offset */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_RESETVALUE _U_(0x01)                                     /**<  (ESPI_MEMORY_BAR_LDI_MBX_H0) Mailbox Memory Base Address  Reset Value */

#define ESPI_MEMORY_BAR_LDI_MBX_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_MBX_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_MBX_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_MBX_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_MBX_H0_LDN_Pos  8                                              /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_LDN_Msk  (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_MBX_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_MBX_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_MBX_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_MBX_H0_VIR_Pos  16                                             /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_VIR_Msk  (_U_(0x1) << ESPI_MEMORY_BAR_LDI_MBX_H0_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_VIR      ESPI_MEMORY_BAR_LDI_MBX_H0_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_MBX_H0_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_MBX_H0_Msk      _U_(0x13FFF)                                   /**< (ESPI_MEMORY_BAR_LDI_MBX_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0 : (ESPI_MEMORY Offset: 0x13a) (R/W 16) ACPI EC Channel 0 Memory BAR (LSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint16_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint16_t :2;                        /**< bit: 14..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_OFFSET (0x13A)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) ACPI EC Channel 0 Memory BAR (LSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_RESETVALUE _U_(0x204)                                    /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) ACPI EC Channel 0 Memory BAR (LSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN_Pos 8                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN_Msk (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_Msk _U_(0x3FFF)                                    /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1 : (ESPI_MEMORY Offset: 0x13c) (R/W 16) ACPI EC Channel 0 Memory BAR (MSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VIR:1;                     /**< bit:      0  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_OFFSET (0x13C)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) ACPI EC Channel 0 Memory BAR (MSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) ACPI EC Channel 0 Memory BAR (MSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0 : (ESPI_MEMORY Offset: 0x144) (R/W 32) ACPI EC Channel 1 Memory BAR -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_OFFSET (0x144)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) ACPI EC Channel 1 Memory BAR  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_RESETVALUE _U_(0x307)                                    /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) ACPI EC Channel 1 Memory BAR  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN_Pos 8                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN_Msk (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR_Pos 16                                             /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_Msk _U_(0x13FFF)                                   /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0 : (ESPI_MEMORY Offset: 0x14e) (R/W 16) ACPI EC Channel 2 Memory BAR (LSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint16_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint16_t :2;                        /**< bit: 14..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_OFFSET (0x14E)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) ACPI EC Channel 2 Memory BAR (LSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_RESETVALUE _U_(0x407)                                    /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) ACPI EC Channel 2 Memory BAR (LSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN_Pos 8                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN_Msk (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_Msk _U_(0x3FFF)                                    /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1 : (ESPI_MEMORY Offset: 0x150) (R/W 16) ACPI EC Channel 2 Memory BAR (MSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VIR:1;                     /**< bit:      0  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_OFFSET (0x150)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) ACPI EC Channel 2 Memory BAR (MSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) ACPI EC Channel 2 Memory BAR (MSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0 : (ESPI_MEMORY Offset: 0x158) (R/W 32) ACPI EC Channel 3 Memory BAR -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_OFFSET (0x158)                                       /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) ACPI EC Channel 3 Memory BAR  Offset */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_RESETVALUE _U_(0x507)                                    /**<  (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) ACPI EC Channel 3 Memory BAR  Reset Value */

#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN_Pos 8                                              /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN_Msk (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR_Pos 16                                             /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_Msk _U_(0x13FFF)                                   /**< (ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_EM0_H0 : (ESPI_MEMORY Offset: 0x16c) (R/W 32) Embedded Memory Interface (EMI) 0 Memory Base Address -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint32_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t VIR:1;                     /**< bit:     16  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint32_t :15;                       /**< bit: 17..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_EM0_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_EM0_H0_OFFSET   (0x16C)                                       /**<  (ESPI_MEMORY_BAR_LDI_EM0_H0) Embedded Memory Interface (EMI) 0 Memory Base Address  Offset */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_RESETVALUE _U_(0x100F)                                   /**<  (ESPI_MEMORY_BAR_LDI_EM0_H0) Embedded Memory Interface (EMI) 0 Memory Base Address  Reset Value */

#define ESPI_MEMORY_BAR_LDI_EM0_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_EM0_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_EM0_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_EM0_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_EM0_H0_LDN_Pos  8                                              /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_LDN_Msk  (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_EM0_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_EM0_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_EM0_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_EM0_H0_VIR_Pos  16                                             /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_VIR_Msk  (_U_(0x1) << ESPI_MEMORY_BAR_LDI_EM0_H0_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_VIR      ESPI_MEMORY_BAR_LDI_EM0_H0_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_EM0_H0_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_EM0_H0_Msk      _U_(0x13FFF)                                   /**< (ESPI_MEMORY_BAR_LDI_EM0_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_EM1_H0 : (ESPI_MEMORY Offset: 0x176) (R/W 16) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t MASK:8;                    /**< bit:   0..7  These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. */
    uint16_t LDN:6;                     /**< bit:  8..13  These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. */
    uint16_t :2;                        /**< bit: 14..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_EM1_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_EM1_H0_OFFSET   (0x176)                                       /**<  (ESPI_MEMORY_BAR_LDI_EM1_H0) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_EM1_H0_RESETVALUE _U_(0x110F)                                   /**<  (ESPI_MEMORY_BAR_LDI_EM1_H0) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_EM1_H0_MASK_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDI_EM1_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Position */
#define ESPI_MEMORY_BAR_LDI_EM1_H0_MASK_Msk (_U_(0xFF) << ESPI_MEMORY_BAR_LDI_EM1_H0_MASK_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM1_H0) These 8 bits are used to mask off address bits in the address match between an eSPI I/O address and the Host Address field of the BARs.\n      A block of up to 256 8-bit registers can be assigned to one base address. Mask */
#define ESPI_MEMORY_BAR_LDI_EM1_H0_MASK(value) (ESPI_MEMORY_BAR_LDI_EM1_H0_MASK_Msk & ((value) << ESPI_MEMORY_BAR_LDI_EM1_H0_MASK_Pos))
#define ESPI_MEMORY_BAR_LDI_EM1_H0_LDN_Pos  8                                              /**< (ESPI_MEMORY_BAR_LDI_EM1_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Position */
#define ESPI_MEMORY_BAR_LDI_EM1_H0_LDN_Msk  (_U_(0x3F) << ESPI_MEMORY_BAR_LDI_EM1_H0_LDN_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM1_H0) These 6 bits are used to specify a logical device number within a bus. This field is multiplied by 400h to provide the address within the\n      peripheral bus address. Logical Device Numbers that do not corresponding to logical devices that are present on the device are invalid. Mask */
#define ESPI_MEMORY_BAR_LDI_EM1_H0_LDN(value) (ESPI_MEMORY_BAR_LDI_EM1_H0_LDN_Msk & ((value) << ESPI_MEMORY_BAR_LDI_EM1_H0_LDN_Pos))
#define ESPI_MEMORY_BAR_LDI_EM1_H0_Msk      _U_(0x3FFF)                                    /**< (ESPI_MEMORY_BAR_LDI_EM1_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDI_EM1_H1 : (ESPI_MEMORY Offset: 0x178) (R/W 16) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VIR:1;                     /**< bit:      0  1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDI_EM1_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDI_EM1_H1_OFFSET   (0x178)                                       /**<  (ESPI_MEMORY_BAR_LDI_EM1_H1) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB)  Offset */
#define ESPI_MEMORY_BAR_LDI_EM1_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDI_EM1_H1) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB)  Reset Value */

#define ESPI_MEMORY_BAR_LDI_EM1_H1_VIR_Pos  0                                              /**< (ESPI_MEMORY_BAR_LDI_EM1_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Position */
#define ESPI_MEMORY_BAR_LDI_EM1_H1_VIR_Msk  (_U_(0x1) << ESPI_MEMORY_BAR_LDI_EM1_H1_VIR_Pos)  /**< (ESPI_MEMORY_BAR_LDI_EM1_H1) 1=Peripheral Channel I/O for this device is virtualized, and reads and writes are handled in firmware\n      0=All Peripheral Channel I/O Reads and Writes for this device are completed by hardware. Mask */
#define ESPI_MEMORY_BAR_LDI_EM1_H1_VIR      ESPI_MEMORY_BAR_LDI_EM1_H1_VIR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDI_EM1_H1_VIR_Msk instead */
#define ESPI_MEMORY_BAR_LDI_EM1_H1_MASK     _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDI_EM1_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDI_EM1_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDI_EM1_H1_Msk      _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDI_EM1_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_H0 : (ESPI_MEMORY Offset: 0x1ac) (R/W 16) SRAM 0 Memory Base Address Config -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. */
    uint16_t ACCESS:2;                  /**< bit:   1..2  These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region */
    uint16_t :1;                        /**< bit:      3  Reserved */
    uint16_t SIZE:4;                    /**< bit:   4..7  This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. */
    uint16_t :8;                        /**< bit:  8..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_H0_OFFSET     (0x1AC)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_H0) SRAM 0 Memory Base Address Config  Offset */
#define ESPI_MEMORY_BAR_SRAM0_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_H0) SRAM 0 Memory Base Address Config  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_H0_VALID_Pos  0                                              /**< (ESPI_MEMORY_BAR_SRAM0_H0) 1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_SRAM0_H0_VALID_Msk  (_U_(0x1) << ESPI_MEMORY_BAR_SRAM0_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_H0) 1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM0_H0_VALID      ESPI_MEMORY_BAR_SRAM0_H0_VALID_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_SRAM0_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_SRAM0_H0_ACCESS_Pos 1                                              /**< (ESPI_MEMORY_BAR_SRAM0_H0) These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region Position */
#define ESPI_MEMORY_BAR_SRAM0_H0_ACCESS_Msk (_U_(0x3) << ESPI_MEMORY_BAR_SRAM0_H0_ACCESS_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_H0) These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region Mask */
#define ESPI_MEMORY_BAR_SRAM0_H0_ACCESS(value) (ESPI_MEMORY_BAR_SRAM0_H0_ACCESS_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_H0_ACCESS_Pos))
#define ESPI_MEMORY_BAR_SRAM0_H0_SIZE_Pos   4                                              /**< (ESPI_MEMORY_BAR_SRAM0_H0) This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. Position */
#define ESPI_MEMORY_BAR_SRAM0_H0_SIZE_Msk   (_U_(0xF) << ESPI_MEMORY_BAR_SRAM0_H0_SIZE_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_H0) This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. Mask */
#define ESPI_MEMORY_BAR_SRAM0_H0_SIZE(value) (ESPI_MEMORY_BAR_SRAM0_H0_SIZE_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_H0_SIZE_Pos))
#define ESPI_MEMORY_BAR_SRAM0_H0_MASK       _U_(0xF7)                                      /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_H0) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_H0_Msk        _U_(0xF7)                                      /**< (ESPI_MEMORY_BAR_SRAM0_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_H1 : (ESPI_MEMORY Offset: 0x1ae) (R/W 16) SRAM 0 Memory Base Address LSB -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ADDR:16;                   /**< bit:  0..15  This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_H1_OFFSET     (0x1AE)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_H1) SRAM 0 Memory Base Address LSB  Offset */
#define ESPI_MEMORY_BAR_SRAM0_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_H1) SRAM 0 Memory Base Address LSB  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_H1_ADDR_Pos   0                                              /**< (ESPI_MEMORY_BAR_SRAM0_H1) This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Position */
#define ESPI_MEMORY_BAR_SRAM0_H1_ADDR_Msk   (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_H1_ADDR_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_H1) This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM0_H1_ADDR(value) (ESPI_MEMORY_BAR_SRAM0_H1_ADDR_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_H1_ADDR_Pos))
#define ESPI_MEMORY_BAR_SRAM0_H1_MASK       _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_H1) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_H1_Msk        _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_H2 : (ESPI_MEMORY Offset: 0x1b0) (R/W 32) SRAM 0 Memory Base Address MSB -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADDR:16;                   /**< bit:  0..15  This is the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_H2_OFFSET     (0x1B0)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_H2) SRAM 0 Memory Base Address MSB  Offset */
#define ESPI_MEMORY_BAR_SRAM0_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_H2) SRAM 0 Memory Base Address MSB  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_H2_ADDR_Pos   0                                              /**< (ESPI_MEMORY_BAR_SRAM0_H2) This is the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Position */
#define ESPI_MEMORY_BAR_SRAM0_H2_ADDR_Msk   (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_H2_ADDR_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_H2) This is the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM0_H2_ADDR(value) (ESPI_MEMORY_BAR_SRAM0_H2_ADDR_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_H2_ADDR_Pos))
#define ESPI_MEMORY_BAR_SRAM0_H2_MASK       _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_H2) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_H2_Msk        _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_H0 : (ESPI_MEMORY Offset: 0x1b6) (R/W 16) SRAM 1 Memory Base Address Config -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. */
    uint16_t ACCESS:2;                  /**< bit:   1..2  These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region */
    uint16_t :1;                        /**< bit:      3  Reserved */
    uint16_t SIZE:4;                    /**< bit:   4..7  This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. */
    uint16_t :8;                        /**< bit:  8..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_H0_OFFSET     (0x1B6)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_H0) SRAM 1 Memory Base Address Config  Offset */
#define ESPI_MEMORY_BAR_SRAM1_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_H0) SRAM 1 Memory Base Address Config  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_H0_VALID_Pos  0                                              /**< (ESPI_MEMORY_BAR_SRAM1_H0) 1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_SRAM1_H0_VALID_Msk  (_U_(0x1) << ESPI_MEMORY_BAR_SRAM1_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_H0) 1=The BAR is valid and will participate in eSPI matches.\n      0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM1_H0_VALID      ESPI_MEMORY_BAR_SRAM1_H0_VALID_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_SRAM1_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_SRAM1_H0_ACCESS_Pos 1                                              /**< (ESPI_MEMORY_BAR_SRAM1_H0) These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region Position */
#define ESPI_MEMORY_BAR_SRAM1_H0_ACCESS_Msk (_U_(0x3) << ESPI_MEMORY_BAR_SRAM1_H0_ACCESS_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_H0) These 2 bits define the access type of access to this SRAM region.\n      3=Host has Read/write access to the region\n      2=Host has Write-only access to the region\n      1=Host has Read-only access to the region\n      0=Host has no access to this region Mask */
#define ESPI_MEMORY_BAR_SRAM1_H0_ACCESS(value) (ESPI_MEMORY_BAR_SRAM1_H0_ACCESS_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_H0_ACCESS_Pos))
#define ESPI_MEMORY_BAR_SRAM1_H0_SIZE_Pos   4                                              /**< (ESPI_MEMORY_BAR_SRAM1_H0) This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. Position */
#define ESPI_MEMORY_BAR_SRAM1_H0_SIZE_Msk   (_U_(0xF) << ESPI_MEMORY_BAR_SRAM1_H0_SIZE_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_H0) This field defines the size of the region mapped from Host Memory address space into the internal address space, in powers of 2.\n      15=The region is 64KB in extent\n      14=The region is 32KB in extent\n      ...\n      1=The region is 2B in extent\n      0=The region is 1B in extent. Mask */
#define ESPI_MEMORY_BAR_SRAM1_H0_SIZE(value) (ESPI_MEMORY_BAR_SRAM1_H0_SIZE_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_H0_SIZE_Pos))
#define ESPI_MEMORY_BAR_SRAM1_H0_MASK       _U_(0xF7)                                      /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_H0) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_H0_Msk        _U_(0xF7)                                      /**< (ESPI_MEMORY_BAR_SRAM1_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_H1 : (ESPI_MEMORY Offset: 0x1b8) (R/W 16) SRAM 1 Memory Base Address LSB -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ADDR:16;                   /**< bit:  0..15  This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_H1_OFFSET     (0x1B8)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_H1) SRAM 1 Memory Base Address LSB  Offset */
#define ESPI_MEMORY_BAR_SRAM1_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_H1) SRAM 1 Memory Base Address LSB  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_H1_ADDR_Pos   0                                              /**< (ESPI_MEMORY_BAR_SRAM1_H1) This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Position */
#define ESPI_MEMORY_BAR_SRAM1_H1_ADDR_Msk   (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_H1_ADDR_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_H1) This is the LSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM1_H1_ADDR(value) (ESPI_MEMORY_BAR_SRAM1_H1_ADDR_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_H1_ADDR_Pos))
#define ESPI_MEMORY_BAR_SRAM1_H1_MASK       _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_H1) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_H1_Msk        _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_H2 : (ESPI_MEMORY Offset: 0x1ba) (R/W 16) SRAM 1 Memory Base Address MSB -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ADDR:16;                   /**< bit:  0..15  This the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_H2_OFFSET     (0x1BA)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_H2) SRAM 1 Memory Base Address MSB  Offset */
#define ESPI_MEMORY_BAR_SRAM1_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_H2) SRAM 1 Memory Base Address MSB  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_H2_ADDR_Pos   0                                              /**< (ESPI_MEMORY_BAR_SRAM1_H2) This the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Position */
#define ESPI_MEMORY_BAR_SRAM1_H2_ADDR_Msk   (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_H2_ADDR_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_H2) This the MSB of the 32-bit field that defines the base address of the internal memory region to which Host accesses\n      to the region starting at RAM eSPI Host Address are mapped. The least significant 2**RAM SIZE bits are ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM1_H2_ADDR(value) (ESPI_MEMORY_BAR_SRAM1_H2_ADDR_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_H2_ADDR_Pos))
#define ESPI_MEMORY_BAR_SRAM1_H2_MASK       _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_H2) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_H2_Msk        _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_H2) Register Mask  */


/* -------- ESPI_MEMORY_BM_STS : (ESPI_MEMORY Offset: 0x200) (R/W 32) Bus Master Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_DONE1:1;                /**< bit:      0  This bit is set to '1' when a START transfer on Bus Master Channel 1 has completed, and occurs simultaneously with\n      the clearing of the BM1_BUSY bit. This may happen normally, but it is also guaranteed to happen if any of the Error bits in this\n      register section (bits[11:2]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed\n      to be in their final states, and can be examined. Firmware is required to clear this bit, by writing '1' to this bit position, before\n      altering any BM1 registers or making a new START request, otherwise interrupts from this block will be unreliable. (R/WC) */
    uint32_t BUSY1:1;                   /**< bit:      1  Hardware sets this bit to 1 when the control bit BM1_START in the Bus Master 1 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[11:2]) is set by an error condition. */
    uint32_t ABORT1_EC:1;               /**< bit:      2  This bit is set when the control bit BM1_ABORT in the Bus Master 1 Control Register is written with a 1 during an active\n      transfer. (R/WC) */
    uint32_t ABORT1_H:1;                /**< bit:      3  A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been\n      disabled by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the\n      Peripheral Channel Enable bit is '0'. (R/WC) */
    uint32_t ABORT_CH2_ERR:1;           /**< bit:      4  This bit is set if an error occurs on Bus Master Channel 2 while a Channel 1 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM1_WAIT_BM2_NOT_BUSY in register Bus Master 1 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM1_TRANSFER_DONE bit is set. (R/WC) */
    uint32_t STRT1_OVRFLW:1;            /**< bit:      5  This bit is set if the bit BM1_START in the Bus Master 1 Control Register is written with a 1 while the bit BM1_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM1_TRANSFER_DONE=1). (R/WC) */
    uint32_t DAT1_OVRUN:1;              /**< bit:      6  This bit is set if the transfer on Bus Master Channel 1 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) */
    uint32_t INCMPL1:1;                 /**< bit:      7  This bit is set if the transfer on Bus Master Channel 1 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) */
    uint32_t FAIL1:1;                   /**< bit:      8  This bit is set if a Layer 3 transaction from Bus Master Channel 1 completes with an Unsuccessful Completion packet from\n      the eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) */
    uint32_t INTR1_BUS_ERR:1;           /**< bit:      9  This bit is set if a transfer on Bus Master Channel 1 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 1 internal Address register. (R/WC) */
    uint32_t :1;                        /**< bit:     10  Reserved */
    uint32_t BAD1_REQ:1;                /**< bit:     11  This bit is set, and the START request is terminated immediately (BM1_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM1_START bit is written to '1' by firmware.  (R/WC)\n      Examples of a Bad Request are:\n      Length of zero\n      Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather structure\n      of the Host memory, so is not allowed. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t TX_DONE2:1;                /**< bit:     16  This bit is set to '1' when a START transfer on Bus Master Channel 2 has completed, and occurs simultaneously with the\n      clearing of the BM2_BUSY bit. This may happen normally, but it is guaranteed to happen also if any of the Error bits in this register\n      section (bits[27:18]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed to be in their\n      final states, and can be examined. (R/WC) */
    uint32_t BUSY2:1;                   /**< bit:     17  Hardware sets this bit to 1 when the control bit BM2_START in the Bus Master 2 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[27:18]) is set by an error condition. */
    uint32_t ABORT2_EC:1;               /**< bit:     18  This bit is set when the control bit BM2_ABORT in the Bus Master 2 Control Register is written with a 1 during an active transfer. (R/WC) */
    uint32_t ABORT2_H:1;                /**< bit:     19  A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been disabled\n      by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral\n      Channel Enable bit is '0'. (R/WC) */
    uint32_t ABORT_CH1_ERR:1;           /**< bit:     20  This bit is set if an error occurs on Bus Master Channel 1 while a Channel 2 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM2_WAIT_BM1_NOT_BUSY in register Bus Master 2 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM2_TRANSFER_DONE bit is set. (R/WC) */
    uint32_t STRT2_OVRFLW:1;            /**< bit:     21  This bit is set if the bit BM2_START in the Bus Master 2 Control Register is written with a 1 while the bit BM2_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM2_TRANSFER_DONE=1). (R/WC) */
    uint32_t DAT2_OVRUN:1;              /**< bit:     22  This bit is set if the transfer on Bus Master Channel 2 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) */
    uint32_t INCMPL2:1;                 /**< bit:     23  This bit is set if the transfer on Bus Master Channel 2 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) */
    uint32_t FAIL2:1;                   /**< bit:     24  This bit is set if a Layer 3 transaction from Bus Master Channel 2 completes with an Unsuccessful Completion packet from the\n      eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) */
    uint32_t INTR2_BUS_ERR:1;           /**< bit:     25  This bit is set if a transfer on Bus Master Channel 2 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 2 internal Address register. (R/WC) */
    uint32_t :1;                        /**< bit:     26  Reserved */
    uint32_t BAD2_REQ:1;                /**< bit:     27  This bit is set, and the START request is terminated immediately (BM2_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM2_START bit is written to '1' by firmware. (R/WC)\n      Examples of a Bad Request are:\n      Length of zero, or Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather\n      structure of the Host memory, so is not allowed. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM_STS_OFFSET           (0x200)                                       /**<  (ESPI_MEMORY_BM_STS) Bus Master Status Register  Offset */
#define ESPI_MEMORY_BM_STS_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_MEMORY_BM_STS) Bus Master Status Register  Reset Value */

#define ESPI_MEMORY_BM_STS_TX_DONE1_Pos     0                                              /**< (ESPI_MEMORY_BM_STS) This bit is set to '1' when a START transfer on Bus Master Channel 1 has completed, and occurs simultaneously with\n      the clearing of the BM1_BUSY bit. This may happen normally, but it is also guaranteed to happen if any of the Error bits in this\n      register section (bits[11:2]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed\n      to be in their final states, and can be examined. Firmware is required to clear this bit, by writing '1' to this bit position, before\n      altering any BM1 registers or making a new START request, otherwise interrupts from this block will be unreliable. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_TX_DONE1_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_TX_DONE1_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set to '1' when a START transfer on Bus Master Channel 1 has completed, and occurs simultaneously with\n      the clearing of the BM1_BUSY bit. This may happen normally, but it is also guaranteed to happen if any of the Error bits in this\n      register section (bits[11:2]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed\n      to be in their final states, and can be examined. Firmware is required to clear this bit, by writing '1' to this bit position, before\n      altering any BM1 registers or making a new START request, otherwise interrupts from this block will be unreliable. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_TX_DONE1         ESPI_MEMORY_BM_STS_TX_DONE1_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_TX_DONE1_Msk instead */
#define ESPI_MEMORY_BM_STS_BUSY1_Pos        1                                              /**< (ESPI_MEMORY_BM_STS) Hardware sets this bit to 1 when the control bit BM1_START in the Bus Master 1 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[11:2]) is set by an error condition. Position */
#define ESPI_MEMORY_BM_STS_BUSY1_Msk        (_U_(0x1) << ESPI_MEMORY_BM_STS_BUSY1_Pos)     /**< (ESPI_MEMORY_BM_STS) Hardware sets this bit to 1 when the control bit BM1_START in the Bus Master 1 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[11:2]) is set by an error condition. Mask */
#define ESPI_MEMORY_BM_STS_BUSY1            ESPI_MEMORY_BM_STS_BUSY1_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_BUSY1_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT1_EC_Pos    2                                              /**< (ESPI_MEMORY_BM_STS) This bit is set when the control bit BM1_ABORT in the Bus Master 1 Control Register is written with a 1 during an active\n      transfer. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT1_EC_Msk    (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT1_EC_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set when the control bit BM1_ABORT in the Bus Master 1 Control Register is written with a 1 during an active\n      transfer. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT1_EC        ESPI_MEMORY_BM_STS_ABORT1_EC_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT1_EC_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT1_H_Pos     3                                              /**< (ESPI_MEMORY_BM_STS) A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been\n      disabled by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the\n      Peripheral Channel Enable bit is '0'. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT1_H_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT1_H_Pos)  /**< (ESPI_MEMORY_BM_STS) A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been\n      disabled by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the\n      Peripheral Channel Enable bit is '0'. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT1_H         ESPI_MEMORY_BM_STS_ABORT1_H_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT1_H_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT_CH2_ERR_Pos 4                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if an error occurs on Bus Master Channel 2 while a Channel 1 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM1_WAIT_BM2_NOT_BUSY in register Bus Master 1 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM1_TRANSFER_DONE bit is set. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT_CH2_ERR_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT_CH2_ERR_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if an error occurs on Bus Master Channel 2 while a Channel 1 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM1_WAIT_BM2_NOT_BUSY in register Bus Master 1 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM1_TRANSFER_DONE bit is set. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT_CH2_ERR    ESPI_MEMORY_BM_STS_ABORT_CH2_ERR_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT_CH2_ERR_Msk instead */
#define ESPI_MEMORY_BM_STS_STRT1_OVRFLW_Pos 5                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if the bit BM1_START in the Bus Master 1 Control Register is written with a 1 while the bit BM1_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM1_TRANSFER_DONE=1). (R/WC) Position */
#define ESPI_MEMORY_BM_STS_STRT1_OVRFLW_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_STRT1_OVRFLW_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if the bit BM1_START in the Bus Master 1 Control Register is written with a 1 while the bit BM1_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM1_TRANSFER_DONE=1). (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_STRT1_OVRFLW     ESPI_MEMORY_BM_STS_STRT1_OVRFLW_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_STRT1_OVRFLW_Msk instead */
#define ESPI_MEMORY_BM_STS_DAT1_OVRUN_Pos   6                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 1 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_DAT1_OVRUN_Msk   (_U_(0x1) << ESPI_MEMORY_BM_STS_DAT1_OVRUN_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 1 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_DAT1_OVRUN       ESPI_MEMORY_BM_STS_DAT1_OVRUN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_DAT1_OVRUN_Msk instead */
#define ESPI_MEMORY_BM_STS_INCMPL1_Pos      7                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 1 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_INCMPL1_Msk      (_U_(0x1) << ESPI_MEMORY_BM_STS_INCMPL1_Pos)   /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 1 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_INCMPL1          ESPI_MEMORY_BM_STS_INCMPL1_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_INCMPL1_Msk instead */
#define ESPI_MEMORY_BM_STS_FAIL1_Pos        8                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if a Layer 3 transaction from Bus Master Channel 1 completes with an Unsuccessful Completion packet from\n      the eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_FAIL1_Msk        (_U_(0x1) << ESPI_MEMORY_BM_STS_FAIL1_Pos)     /**< (ESPI_MEMORY_BM_STS) This bit is set if a Layer 3 transaction from Bus Master Channel 1 completes with an Unsuccessful Completion packet from\n      the eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_FAIL1            ESPI_MEMORY_BM_STS_FAIL1_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_FAIL1_Msk instead */
#define ESPI_MEMORY_BM_STS_INTR1_BUS_ERR_Pos 9                                              /**< (ESPI_MEMORY_BM_STS) This bit is set if a transfer on Bus Master Channel 1 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 1 internal Address register. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_INTR1_BUS_ERR_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_INTR1_BUS_ERR_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if a transfer on Bus Master Channel 1 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 1 internal Address register. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_INTR1_BUS_ERR    ESPI_MEMORY_BM_STS_INTR1_BUS_ERR_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_INTR1_BUS_ERR_Msk instead */
#define ESPI_MEMORY_BM_STS_BAD1_REQ_Pos     11                                             /**< (ESPI_MEMORY_BM_STS) This bit is set, and the START request is terminated immediately (BM1_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM1_START bit is written to '1' by firmware.  (R/WC)\n      Examples of a Bad Request are:\n      Length of zero\n      Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather structure\n      of the Host memory, so is not allowed. Position */
#define ESPI_MEMORY_BM_STS_BAD1_REQ_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_BAD1_REQ_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set, and the START request is terminated immediately (BM1_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM1_START bit is written to '1' by firmware.  (R/WC)\n      Examples of a Bad Request are:\n      Length of zero\n      Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather structure\n      of the Host memory, so is not allowed. Mask */
#define ESPI_MEMORY_BM_STS_BAD1_REQ         ESPI_MEMORY_BM_STS_BAD1_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_BAD1_REQ_Msk instead */
#define ESPI_MEMORY_BM_STS_TX_DONE2_Pos     16                                             /**< (ESPI_MEMORY_BM_STS) This bit is set to '1' when a START transfer on Bus Master Channel 2 has completed, and occurs simultaneously with the\n      clearing of the BM2_BUSY bit. This may happen normally, but it is guaranteed to happen also if any of the Error bits in this register\n      section (bits[27:18]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed to be in their\n      final states, and can be examined. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_TX_DONE2_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_TX_DONE2_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set to '1' when a START transfer on Bus Master Channel 2 has completed, and occurs simultaneously with the\n      clearing of the BM2_BUSY bit. This may happen normally, but it is guaranteed to happen also if any of the Error bits in this register\n      section (bits[27:18]) is set by an error condition. At the time that this bit is set to '1', the Error bits are guaranteed to be in their\n      final states, and can be examined. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_TX_DONE2         ESPI_MEMORY_BM_STS_TX_DONE2_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_TX_DONE2_Msk instead */
#define ESPI_MEMORY_BM_STS_BUSY2_Pos        17                                             /**< (ESPI_MEMORY_BM_STS) Hardware sets this bit to 1 when the control bit BM2_START in the Bus Master 2 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[27:18]) is set by an error condition. Position */
#define ESPI_MEMORY_BM_STS_BUSY2_Msk        (_U_(0x1) << ESPI_MEMORY_BM_STS_BUSY2_Pos)     /**< (ESPI_MEMORY_BM_STS) Hardware sets this bit to 1 when the control bit BM2_START in the Bus Master 2 Control Register is written with a 1.\n      This bit is cleared when the transfer completes. This may happen normally, but it is guaranteed to happen also if any of the Error bits\n      in this register section (bits[27:18]) is set by an error condition. Mask */
#define ESPI_MEMORY_BM_STS_BUSY2            ESPI_MEMORY_BM_STS_BUSY2_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_BUSY2_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT2_EC_Pos    18                                             /**< (ESPI_MEMORY_BM_STS) This bit is set when the control bit BM2_ABORT in the Bus Master 2 Control Register is written with a 1 during an active transfer. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT2_EC_Msk    (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT2_EC_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set when the control bit BM2_ABORT in the Bus Master 2 Control Register is written with a 1 during an active transfer. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT2_EC        ESPI_MEMORY_BM_STS_ABORT2_EC_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT2_EC_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT2_H_Pos     19                                             /**< (ESPI_MEMORY_BM_STS) A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been disabled\n      by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral\n      Channel Enable bit is '0'. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT2_H_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT2_H_Pos)  /**< (ESPI_MEMORY_BM_STS) A '1' in this bit indicates that the last requested Mastering operation was aborted because Bus Mastering has been disabled\n      by the Host. Bus Mastering is disabled whenever the Peripheral Channel Mastering Enable bit in that register is '0', or the Peripheral\n      Channel Enable bit is '0'. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT2_H         ESPI_MEMORY_BM_STS_ABORT2_H_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT2_H_Msk instead */
#define ESPI_MEMORY_BM_STS_ABORT_CH1_ERR_Pos 20                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if an error occurs on Bus Master Channel 1 while a Channel 2 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM2_WAIT_BM1_NOT_BUSY in register Bus Master 2 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM2_TRANSFER_DONE bit is set. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_ABORT_CH1_ERR_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_ABORT_CH1_ERR_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if an error occurs on Bus Master Channel 1 while a Channel 2 transfer is in progress, if the two channels\n      are linked. Linkage occurs when bit BM2_WAIT_BM1_NOT_BUSY in register Bus Master 2 Control Register is set to '1'. No traffic will occur\n      from this channel before the error is posted and the BM2_TRANSFER_DONE bit is set. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_ABORT_CH1_ERR    ESPI_MEMORY_BM_STS_ABORT_CH1_ERR_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_ABORT_CH1_ERR_Msk instead */
#define ESPI_MEMORY_BM_STS_STRT2_OVRFLW_Pos 21                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if the bit BM2_START in the Bus Master 2 Control Register is written with a 1 while the bit BM2_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM2_TRANSFER_DONE=1). (R/WC) Position */
#define ESPI_MEMORY_BM_STS_STRT2_OVRFLW_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_STRT2_OVRFLW_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if the bit BM2_START in the Bus Master 2 Control Register is written with a 1 while the bit BM2_BUSY is 1.\n      This condition immediately halts the transfer in progress also (BM2_TRANSFER_DONE=1). (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_STRT2_OVRFLW     ESPI_MEMORY_BM_STS_STRT2_OVRFLW_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_STRT2_OVRFLW_Msk instead */
#define ESPI_MEMORY_BM_STS_DAT2_OVRUN_Pos   22                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 2 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_DAT2_OVRUN_Msk   (_U_(0x1) << ESPI_MEMORY_BM_STS_DAT2_OVRUN_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 2 completed but too many bytes were delivered by the eSPI Host.\n      Some of the data will not be delivered on the internal bus. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_DAT2_OVRUN       ESPI_MEMORY_BM_STS_DAT2_OVRUN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_DAT2_OVRUN_Msk instead */
#define ESPI_MEMORY_BM_STS_INCMPL2_Pos      23                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 2 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_INCMPL2_Msk      (_U_(0x1) << ESPI_MEMORY_BM_STS_INCMPL2_Pos)   /**< (ESPI_MEMORY_BM_STS) This bit is set if the transfer on Bus Master Channel 2 completed but an insufficient number of bytes were transferred.\n      Some of the data will not be delivered on the internal bus. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_INCMPL2          ESPI_MEMORY_BM_STS_INCMPL2_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_INCMPL2_Msk instead */
#define ESPI_MEMORY_BM_STS_FAIL2_Pos        24                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if a Layer 3 transaction from Bus Master Channel 2 completes with an Unsuccessful Completion packet from the\n      eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_FAIL2_Msk        (_U_(0x1) << ESPI_MEMORY_BM_STS_FAIL2_Pos)     /**< (ESPI_MEMORY_BM_STS) This bit is set if a Layer 3 transaction from Bus Master Channel 2 completes with an Unsuccessful Completion packet from the\n      eSPI Host. For example, this will happen if the START request attempts to read from a forbidden or unmapped address in System Memory.\n      Bad Writes, however, cannot be flagged this way, and will be silently dropped by the eSPI Host without setting this bit. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_FAIL2            ESPI_MEMORY_BM_STS_FAIL2_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_FAIL2_Msk instead */
#define ESPI_MEMORY_BM_STS_INTR2_BUS_ERR_Pos 25                                             /**< (ESPI_MEMORY_BM_STS) This bit is set if a transfer on Bus Master Channel 2 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 2 internal Address register. (R/WC) Position */
#define ESPI_MEMORY_BM_STS_INTR2_BUS_ERR_Msk (_U_(0x1) << ESPI_MEMORY_BM_STS_INTR2_BUS_ERR_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set if a transfer on Bus Master Channel 2 is terminated due to a bus error internal to the EC. This can happen\n      if an invalid address is provided in the Bus Master 2 internal Address register. (R/WC) Mask */
#define ESPI_MEMORY_BM_STS_INTR2_BUS_ERR    ESPI_MEMORY_BM_STS_INTR2_BUS_ERR_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_INTR2_BUS_ERR_Msk instead */
#define ESPI_MEMORY_BM_STS_BAD2_REQ_Pos     27                                             /**< (ESPI_MEMORY_BM_STS) This bit is set, and the START request is terminated immediately (BM2_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM2_START bit is written to '1' by firmware. (R/WC)\n      Examples of a Bad Request are:\n      Length of zero, or Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather\n      structure of the Host memory, so is not allowed. Position */
#define ESPI_MEMORY_BM_STS_BAD2_REQ_Msk     (_U_(0x1) << ESPI_MEMORY_BM_STS_BAD2_REQ_Pos)  /**< (ESPI_MEMORY_BM_STS) This bit is set, and the START request is terminated immediately (BM2_TRANSFER_DONE=1) without triggering traffic, if\n      register contents are invalid at the time the BM2_START bit is written to '1' by firmware. (R/WC)\n      Examples of a Bad Request are:\n      Length of zero, or Length greater than 4K (1000h)\n      Host Address and Length together specifying a request that crosses a 4KByte boundary. This might violate the Scatter/Gather\n      structure of the Host memory, so is not allowed. Mask */
#define ESPI_MEMORY_BM_STS_BAD2_REQ         ESPI_MEMORY_BM_STS_BAD2_REQ_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_STS_BAD2_REQ_Msk instead */
#define ESPI_MEMORY_BM_STS_MASK             _U_(0xBFF0BFF)                                 /**< \deprecated (ESPI_MEMORY_BM_STS) Register MASK  (Use ESPI_MEMORY_BM_STS_Msk instead)  */
#define ESPI_MEMORY_BM_STS_Msk              _U_(0xBFF0BFF)                                 /**< (ESPI_MEMORY_BM_STS) Register Mask  */


/* -------- ESPI_MEMORY_BM_IEN : (ESPI_MEMORY Offset: 0x204) (R/W 32) Bus Master Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX1_DONE_EN:1;             /**< bit:      0  When this bit is '1' an interrupt is generated when the bit BM1_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t TX2_DONE_EN:1;             /**< bit:      1  When this bit is '1' an interrupt is generated when the bit BM2_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM_IEN_OFFSET           (0x204)                                       /**<  (ESPI_MEMORY_BM_IEN) Bus Master Interrupt Enable Register  Offset */
#define ESPI_MEMORY_BM_IEN_RESETVALUE       _U_(0x00)                                     /**<  (ESPI_MEMORY_BM_IEN) Bus Master Interrupt Enable Register  Reset Value */

#define ESPI_MEMORY_BM_IEN_TX1_DONE_EN_Pos  0                                              /**< (ESPI_MEMORY_BM_IEN) When this bit is '1' an interrupt is generated when the bit BM1_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_MEMORY_BM_IEN_TX1_DONE_EN_Msk  (_U_(0x1) << ESPI_MEMORY_BM_IEN_TX1_DONE_EN_Pos)  /**< (ESPI_MEMORY_BM_IEN) When this bit is '1' an interrupt is generated when the bit BM1_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_MEMORY_BM_IEN_TX1_DONE_EN      ESPI_MEMORY_BM_IEN_TX1_DONE_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_IEN_TX1_DONE_EN_Msk instead */
#define ESPI_MEMORY_BM_IEN_TX2_DONE_EN_Pos  1                                              /**< (ESPI_MEMORY_BM_IEN) When this bit is '1' an interrupt is generated when the bit BM2_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. Position */
#define ESPI_MEMORY_BM_IEN_TX2_DONE_EN_Msk  (_U_(0x1) << ESPI_MEMORY_BM_IEN_TX2_DONE_EN_Pos)  /**< (ESPI_MEMORY_BM_IEN) When this bit is '1' an interrupt is generated when the bit BM2_TRANSFER_DONE in the Bus Master Status Register is 1.\n      When this bit is '0', the status bit will not generate an interrupt. Mask */
#define ESPI_MEMORY_BM_IEN_TX2_DONE_EN      ESPI_MEMORY_BM_IEN_TX2_DONE_EN_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM_IEN_TX2_DONE_EN_Msk instead */
#define ESPI_MEMORY_BM_IEN_MASK             _U_(0x03)                                      /**< \deprecated (ESPI_MEMORY_BM_IEN) Register MASK  (Use ESPI_MEMORY_BM_IEN_Msk instead)  */
#define ESPI_MEMORY_BM_IEN_Msk              _U_(0x03)                                      /**< (ESPI_MEMORY_BM_IEN) Register Mask  */


/* -------- ESPI_MEMORY_BM_CFG : (ESPI_MEMORY Offset: 0x208) (R/W 32) Bus Master Configuration Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TAG1:4;                    /**< bit:   0..3  This 4-bit Tag value is included in all eSPI traffic originating from the BM1 Bus Master instance.\n      This bit should not be modified while the bit BM1_BUSY in the Bus Master Status Register is '1'. */
    uint32_t :12;                       /**< bit:  4..15  Reserved */
    uint32_t TAG2:4;                    /**< bit: 16..19  This 4-bit Tag value is included in all eSPI traffic originating from the BM2 Bus Master instance.\n      This bit should not be modified while the bit BM2_BUSY in the Bus Master Status Register is '1'. */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM_CFG_OFFSET           (0x208)                                       /**<  (ESPI_MEMORY_BM_CFG) Bus Master Configuration Register  Offset */
#define ESPI_MEMORY_BM_CFG_RESETVALUE       _U_(0x10000)                                  /**<  (ESPI_MEMORY_BM_CFG) Bus Master Configuration Register  Reset Value */

#define ESPI_MEMORY_BM_CFG_TAG1_Pos         0                                              /**< (ESPI_MEMORY_BM_CFG) This 4-bit Tag value is included in all eSPI traffic originating from the BM1 Bus Master instance.\n      This bit should not be modified while the bit BM1_BUSY in the Bus Master Status Register is '1'. Position */
#define ESPI_MEMORY_BM_CFG_TAG1_Msk         (_U_(0xF) << ESPI_MEMORY_BM_CFG_TAG1_Pos)      /**< (ESPI_MEMORY_BM_CFG) This 4-bit Tag value is included in all eSPI traffic originating from the BM1 Bus Master instance.\n      This bit should not be modified while the bit BM1_BUSY in the Bus Master Status Register is '1'. Mask */
#define ESPI_MEMORY_BM_CFG_TAG1(value)      (ESPI_MEMORY_BM_CFG_TAG1_Msk & ((value) << ESPI_MEMORY_BM_CFG_TAG1_Pos))
#define ESPI_MEMORY_BM_CFG_TAG2_Pos         16                                             /**< (ESPI_MEMORY_BM_CFG) This 4-bit Tag value is included in all eSPI traffic originating from the BM2 Bus Master instance.\n      This bit should not be modified while the bit BM2_BUSY in the Bus Master Status Register is '1'. Position */
#define ESPI_MEMORY_BM_CFG_TAG2_Msk         (_U_(0xF) << ESPI_MEMORY_BM_CFG_TAG2_Pos)      /**< (ESPI_MEMORY_BM_CFG) This 4-bit Tag value is included in all eSPI traffic originating from the BM2 Bus Master instance.\n      This bit should not be modified while the bit BM2_BUSY in the Bus Master Status Register is '1'. Mask */
#define ESPI_MEMORY_BM_CFG_TAG2(value)      (ESPI_MEMORY_BM_CFG_TAG2_Msk & ((value) << ESPI_MEMORY_BM_CFG_TAG2_Pos))
#define ESPI_MEMORY_BM_CFG_MASK             _U_(0xF000F)                                   /**< \deprecated (ESPI_MEMORY_BM_CFG) Register MASK  (Use ESPI_MEMORY_BM_CFG_Msk instead)  */
#define ESPI_MEMORY_BM_CFG_Msk              _U_(0xF000F)                                   /**< (ESPI_MEMORY_BM_CFG) Register Mask  */


/* -------- ESPI_MEMORY_BM1_CTRL : (ESPI_MEMORY Offset: 0x210) (R/W 32) Bus Master 1 Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START:1;                   /**< bit:      0  A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 1. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. */
    uint32_t ABORT:1;                   /**< bit:      1  A write of '1' to this bit will cause an active transfer on Bus Master Channel 1 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. */
    uint32_t EN_INTER_INCR:1;           /**< bit:      2  1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. */
    uint32_t BM1WAIT_BM2NOTBUSY:1;      /**< bit:      3  1=The transfer on Bus Master Channel 1 will be held until a transfer in progress on Bus Master Channel 2 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM1_ABORTED_BY_CH2_ERROR flag set.\n      0=The transfer on Bus Master Channel 1 will proceed independently of the status of Bus Master Channel 2. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t CYC_TYPE:2;                /**< bit:   8..9  This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. */
    uint32_t :6;                        /**< bit: 10..15  Reserved */
    uint32_t LEN:13;                    /**< bit: 16..28  This field sets the length in bytes of a transfer on Bus Master Channel 1. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 1 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM1_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM1_CTRL_OFFSET         (0x210)                                       /**<  (ESPI_MEMORY_BM1_CTRL) Bus Master 1 Control Register  Offset */
#define ESPI_MEMORY_BM1_CTRL_RESETVALUE     _U_(0x00)                                     /**<  (ESPI_MEMORY_BM1_CTRL) Bus Master 1 Control Register  Reset Value */

#define ESPI_MEMORY_BM1_CTRL_START_Pos      0                                              /**< (ESPI_MEMORY_BM1_CTRL) A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 1. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Position */
#define ESPI_MEMORY_BM1_CTRL_START_Msk      (_U_(0x1) << ESPI_MEMORY_BM1_CTRL_START_Pos)   /**< (ESPI_MEMORY_BM1_CTRL) A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 1. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Mask */
#define ESPI_MEMORY_BM1_CTRL_START          ESPI_MEMORY_BM1_CTRL_START_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM1_CTRL_START_Msk instead */
#define ESPI_MEMORY_BM1_CTRL_ABORT_Pos      1                                              /**< (ESPI_MEMORY_BM1_CTRL) A write of '1' to this bit will cause an active transfer on Bus Master Channel 1 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. Position */
#define ESPI_MEMORY_BM1_CTRL_ABORT_Msk      (_U_(0x1) << ESPI_MEMORY_BM1_CTRL_ABORT_Pos)   /**< (ESPI_MEMORY_BM1_CTRL) A write of '1' to this bit will cause an active transfer on Bus Master Channel 1 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. Mask */
#define ESPI_MEMORY_BM1_CTRL_ABORT          ESPI_MEMORY_BM1_CTRL_ABORT_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM1_CTRL_ABORT_Msk instead */
#define ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR_Pos 2                                              /**< (ESPI_MEMORY_BM1_CTRL) 1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. Position */
#define ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR_Msk (_U_(0x1) << ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR_Pos)  /**< (ESPI_MEMORY_BM1_CTRL) 1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. Mask */
#define ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR  ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM1_CTRL_EN_INTER_INCR_Msk instead */
#define ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY_Pos 3                                              /**< (ESPI_MEMORY_BM1_CTRL) 1=The transfer on Bus Master Channel 1 will be held until a transfer in progress on Bus Master Channel 2 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM1_ABORTED_BY_CH2_ERROR flag set.\n      0=The transfer on Bus Master Channel 1 will proceed independently of the status of Bus Master Channel 2. Position */
#define ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY_Msk (_U_(0x1) << ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY_Pos)  /**< (ESPI_MEMORY_BM1_CTRL) 1=The transfer on Bus Master Channel 1 will be held until a transfer in progress on Bus Master Channel 2 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM1_ABORTED_BY_CH2_ERROR flag set.\n      0=The transfer on Bus Master Channel 1 will proceed independently of the status of Bus Master Channel 2. Mask */
#define ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY_Msk    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM1_CTRL_BM1WAIT_BM2NOTBUSY_Msk instead */
#define ESPI_MEMORY_BM1_CTRL_CYC_TYPE_Pos   8                                              /**< (ESPI_MEMORY_BM1_CTRL) This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. Position */
#define ESPI_MEMORY_BM1_CTRL_CYC_TYPE_Msk   (_U_(0x3) << ESPI_MEMORY_BM1_CTRL_CYC_TYPE_Pos)  /**< (ESPI_MEMORY_BM1_CTRL) This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. Mask */
#define ESPI_MEMORY_BM1_CTRL_CYC_TYPE(value) (ESPI_MEMORY_BM1_CTRL_CYC_TYPE_Msk & ((value) << ESPI_MEMORY_BM1_CTRL_CYC_TYPE_Pos))
#define ESPI_MEMORY_BM1_CTRL_LEN_Pos        16                                             /**< (ESPI_MEMORY_BM1_CTRL) This field sets the length in bytes of a transfer on Bus Master Channel 1. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 1 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. Position */
#define ESPI_MEMORY_BM1_CTRL_LEN_Msk        (_U_(0x1FFF) << ESPI_MEMORY_BM1_CTRL_LEN_Pos)  /**< (ESPI_MEMORY_BM1_CTRL) This field sets the length in bytes of a transfer on Bus Master Channel 1. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 1 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. Mask */
#define ESPI_MEMORY_BM1_CTRL_LEN(value)     (ESPI_MEMORY_BM1_CTRL_LEN_Msk & ((value) << ESPI_MEMORY_BM1_CTRL_LEN_Pos))
#define ESPI_MEMORY_BM1_CTRL_MASK           _U_(0x1FFF030F)                                /**< \deprecated (ESPI_MEMORY_BM1_CTRL) Register MASK  (Use ESPI_MEMORY_BM1_CTRL_Msk instead)  */
#define ESPI_MEMORY_BM1_CTRL_Msk            _U_(0x1FFF030F)                                /**< (ESPI_MEMORY_BM1_CTRL) Register Mask  */


/* -------- ESPI_MEMORY_BM1_HOST_ADDR_LSW : (ESPI_MEMORY Offset: 0x214) (R/W 32) Bus Master 1 Host Address Register (DWord 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSDW:32;                   /**< bit:  0..31  This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM1_HOST_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_OFFSET (0x214)                                       /**<  (ESPI_MEMORY_BM1_HOST_ADDR_LSW) Bus Master 1 Host Address Register (DWord 0)  Offset */
#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM1_HOST_ADDR_LSW) Bus Master 1 Host Address Register (DWord 0)  Reset Value */

#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW_Pos 0                                              /**< (ESPI_MEMORY_BM1_HOST_ADDR_LSW) This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Position */
#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW_Msk (_U_(0xFFFFFFFF) << ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW_Pos)  /**< (ESPI_MEMORY_BM1_HOST_ADDR_LSW) This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Mask */
#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW(value) (ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW_Msk & ((value) << ESPI_MEMORY_BM1_HOST_ADDR_LSW_LSDW_Pos))
#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_MASK  _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_MEMORY_BM1_HOST_ADDR_LSW) Register MASK  (Use ESPI_MEMORY_BM1_HOST_ADDR_LSW_Msk instead)  */
#define ESPI_MEMORY_BM1_HOST_ADDR_LSW_Msk   _U_(0xFFFFFFFF)                                /**< (ESPI_MEMORY_BM1_HOST_ADDR_LSW) Register Mask  */


/* -------- ESPI_MEMORY_BM1_HOST_ADDR_MSW : (ESPI_MEMORY Offset: 0x218) (R/W 32) Bus Master 1 Host Address Register (DWord 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSDW:32;                   /**< bit:  0..31  This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM1_HOST_ADDR_MSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_OFFSET (0x218)                                       /**<  (ESPI_MEMORY_BM1_HOST_ADDR_MSW) Bus Master 1 Host Address Register (DWord 1)  Offset */
#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM1_HOST_ADDR_MSW) Bus Master 1 Host Address Register (DWord 1)  Reset Value */

#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW_Pos 0                                              /**< (ESPI_MEMORY_BM1_HOST_ADDR_MSW) This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Position */
#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW_Msk (_U_(0xFFFFFFFF) << ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW_Pos)  /**< (ESPI_MEMORY_BM1_HOST_ADDR_MSW) This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 1. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Mask */
#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW(value) (ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW_Msk & ((value) << ESPI_MEMORY_BM1_HOST_ADDR_MSW_MSDW_Pos))
#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_MASK  _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_MEMORY_BM1_HOST_ADDR_MSW) Register MASK  (Use ESPI_MEMORY_BM1_HOST_ADDR_MSW_Msk instead)  */
#define ESPI_MEMORY_BM1_HOST_ADDR_MSW_Msk   _U_(0xFFFFFFFF)                                /**< (ESPI_MEMORY_BM1_HOST_ADDR_MSW) Register Mask  */


/* -------- ESPI_MEMORY_BM1_EC_ADDR_LSW : (ESPI_MEMORY Offset: 0x21c) (R/W 32) Bus Master 1 Internal Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t IN_ADDR:30;                /**< bit:  2..31  This register sets the internal address to be used for a transfer on Bus Master Channel 1. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM1_EC_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM1_EC_ADDR_LSW_OFFSET  (0x21C)                                       /**<  (ESPI_MEMORY_BM1_EC_ADDR_LSW) Bus Master 1 Internal Address Register  Offset */
#define ESPI_MEMORY_BM1_EC_ADDR_LSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM1_EC_ADDR_LSW) Bus Master 1 Internal Address Register  Reset Value */

#define ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR_Pos 2                                              /**< (ESPI_MEMORY_BM1_EC_ADDR_LSW) This register sets the internal address to be used for a transfer on Bus Master Channel 1. Position */
#define ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR_Msk (_U_(0x3FFFFFFF) << ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR_Pos)  /**< (ESPI_MEMORY_BM1_EC_ADDR_LSW) This register sets the internal address to be used for a transfer on Bus Master Channel 1. Mask */
#define ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR(value) (ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR_Msk & ((value) << ESPI_MEMORY_BM1_EC_ADDR_LSW_IN_ADDR_Pos))
#define ESPI_MEMORY_BM1_EC_ADDR_LSW_MASK    _U_(0xFFFFFFFC)                                /**< \deprecated (ESPI_MEMORY_BM1_EC_ADDR_LSW) Register MASK  (Use ESPI_MEMORY_BM1_EC_ADDR_LSW_Msk instead)  */
#define ESPI_MEMORY_BM1_EC_ADDR_LSW_Msk     _U_(0xFFFFFFFC)                                /**< (ESPI_MEMORY_BM1_EC_ADDR_LSW) Register Mask  */


/* -------- ESPI_MEMORY_BM2_CTRL : (ESPI_MEMORY Offset: 0x224) (R/W 32) Bus Master 2 Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START:1;                   /**< bit:      0  A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 2. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. */
    uint32_t ABORT:1;                   /**< bit:      1  A write of '1' to this bit will cause an active transfer on Bus Master Channel 2 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. */
    uint32_t EN_INTER_INCR:1;           /**< bit:      2  1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. */
    uint32_t BM2WAIT_BM1NOTBUSY:1;      /**< bit:      3  1=The transfer on Bus Master Channel 2 will be held until a transfer in progress on Bus Master Channel 1 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM2_ABORTED_BY_CH1_ERROR flag set.\n      0=The transfer on Bus Master Channel 2 will proceed independently of the status of Bus Master Channel 1. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t CYC_TYPE:2;                /**< bit:   8..9  This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. */
    uint32_t :6;                        /**< bit: 10..15  Reserved */
    uint32_t LEN:13;                    /**< bit: 16..28  This field sets the length in bytes of a transfer on Bus Master Channel 2. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 2 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM2_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM2_CTRL_OFFSET         (0x224)                                       /**<  (ESPI_MEMORY_BM2_CTRL) Bus Master 2 Control Register  Offset */
#define ESPI_MEMORY_BM2_CTRL_RESETVALUE     _U_(0x00)                                     /**<  (ESPI_MEMORY_BM2_CTRL) Bus Master 2 Control Register  Reset Value */

#define ESPI_MEMORY_BM2_CTRL_START_Pos      0                                              /**< (ESPI_MEMORY_BM2_CTRL) A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 2. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Position */
#define ESPI_MEMORY_BM2_CTRL_START_Msk      (_U_(0x1) << ESPI_MEMORY_BM2_CTRL_START_Pos)   /**< (ESPI_MEMORY_BM2_CTRL) A write of '1' to this bit starts a Bus Master transfer on Bus Master Channel 2. A write of 0 has no effect. Reads of this bit \n      return 0. The transmission will be inhibited if the Peripheral channel is not Ready, as defined in the eSPI Peripheral Channel Ready Register. Mask */
#define ESPI_MEMORY_BM2_CTRL_START          ESPI_MEMORY_BM2_CTRL_START_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM2_CTRL_START_Msk instead */
#define ESPI_MEMORY_BM2_CTRL_ABORT_Pos      1                                              /**< (ESPI_MEMORY_BM2_CTRL) A write of '1' to this bit will cause an active transfer on Bus Master Channel 2 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. Position */
#define ESPI_MEMORY_BM2_CTRL_ABORT_Msk      (_U_(0x1) << ESPI_MEMORY_BM2_CTRL_ABORT_Pos)   /**< (ESPI_MEMORY_BM2_CTRL) A write of '1' to this bit will cause an active transfer on Bus Master Channel 2 to terminate at the next point allowed by\n      the eSPI protocol. A write of 0 has no effect. Reads of this bit return 0. If this bit is written to 1 by firmware, there is no guarantee\n      that any data will have been transferred. Mask */
#define ESPI_MEMORY_BM2_CTRL_ABORT          ESPI_MEMORY_BM2_CTRL_ABORT_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM2_CTRL_ABORT_Msk instead */
#define ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR_Pos 2                                              /**< (ESPI_MEMORY_BM2_CTRL) 1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. Position */
#define ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR_Msk (_U_(0x1) << ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR_Pos)  /**< (ESPI_MEMORY_BM2_CTRL) 1=The internal address will be incremented after each transfer to eSPI\n      0=The internal address will remain fixed for the entire Bus Master transfer. This may be used to transfer data to or from an on-chip\n      FIFO instead of a region of memory, or to fill a region of Host memory from a single byte value. Mask */
#define ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR  ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM2_CTRL_EN_INTER_INCR_Msk instead */
#define ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY_Pos 3                                              /**< (ESPI_MEMORY_BM2_CTRL) 1=The transfer on Bus Master Channel 2 will be held until a transfer in progress on Bus Master Channel 1 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM2_ABORTED_BY_CH1_ERROR flag set.\n      0=The transfer on Bus Master Channel 2 will proceed independently of the status of Bus Master Channel 1. Position */
#define ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY_Msk (_U_(0x1) << ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY_Pos)  /**< (ESPI_MEMORY_BM2_CTRL) 1=The transfer on Bus Master Channel 2 will be held until a transfer in progress on Bus Master Channel 1 has completed.\n      If that transfer completes unsuccessfully, then this transfer will also terminate, before generating any traffic, with the\n      BM2_ABORTED_BY_CH1_ERROR flag set.\n      0=The transfer on Bus Master Channel 2 will proceed independently of the status of Bus Master Channel 1. Mask */
#define ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY_Msk    /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BM2_CTRL_BM2WAIT_BM1NOTBUSY_Msk instead */
#define ESPI_MEMORY_BM2_CTRL_CYC_TYPE_Pos   8                                              /**< (ESPI_MEMORY_BM2_CTRL) This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. Position */
#define ESPI_MEMORY_BM2_CTRL_CYC_TYPE_Msk   (_U_(0x3) << ESPI_MEMORY_BM2_CTRL_CYC_TYPE_Pos)  /**< (ESPI_MEMORY_BM2_CTRL) This field provides the cycle type to use inside the eSPI transaction header:\n      11b=Memory Write, 64-bit addressing\n      10b=Memory Read, 64-bit addressing\n      01b=Memory Write, 32-bit addressing\n      00b=Memory Read, 32-bit addressing. Mask */
#define ESPI_MEMORY_BM2_CTRL_CYC_TYPE(value) (ESPI_MEMORY_BM2_CTRL_CYC_TYPE_Msk & ((value) << ESPI_MEMORY_BM2_CTRL_CYC_TYPE_Pos))
#define ESPI_MEMORY_BM2_CTRL_LEN_Pos        16                                             /**< (ESPI_MEMORY_BM2_CTRL) This field sets the length in bytes of a transfer on Bus Master Channel 2. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 2 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. Position */
#define ESPI_MEMORY_BM2_CTRL_LEN_Msk        (_U_(0x1FFF) << ESPI_MEMORY_BM2_CTRL_LEN_Pos)  /**< (ESPI_MEMORY_BM2_CTRL) This field sets the length in bytes of a transfer on Bus Master Channel 2. A value of zero, or a value greater than exactly\n      4K (0x1000) is illegal. Any length which, in combination with the Bus Master 2 Host Address register, will cause the transfer to cross\n      a 4K-byte boundary in System Memory is also illegal. These illegal settings will cause a request to terminate immediately, with no\n      traffic, and with Bad Request error status posted. Mask */
#define ESPI_MEMORY_BM2_CTRL_LEN(value)     (ESPI_MEMORY_BM2_CTRL_LEN_Msk & ((value) << ESPI_MEMORY_BM2_CTRL_LEN_Pos))
#define ESPI_MEMORY_BM2_CTRL_MASK           _U_(0x1FFF030F)                                /**< \deprecated (ESPI_MEMORY_BM2_CTRL) Register MASK  (Use ESPI_MEMORY_BM2_CTRL_Msk instead)  */
#define ESPI_MEMORY_BM2_CTRL_Msk            _U_(0x1FFF030F)                                /**< (ESPI_MEMORY_BM2_CTRL) Register Mask  */


/* -------- ESPI_MEMORY_BM2_HOST_ADDR_LSW : (ESPI_MEMORY Offset: 0x228) (R/W 32) Bus Master 2 Host Address Register (DWord 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LSDW:32;                   /**< bit:  0..31  This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM2_HOST_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_OFFSET (0x228)                                       /**<  (ESPI_MEMORY_BM2_HOST_ADDR_LSW) Bus Master 2 Host Address Register (DWord 0)  Offset */
#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM2_HOST_ADDR_LSW) Bus Master 2 Host Address Register (DWord 0)  Reset Value */

#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW_Pos 0                                              /**< (ESPI_MEMORY_BM2_HOST_ADDR_LSW) This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Position */
#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW_Msk (_U_(0xFFFFFFFF) << ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW_Pos)  /**< (ESPI_MEMORY_BM2_HOST_ADDR_LSW) This register sets bits [31:0] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Mask */
#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW(value) (ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW_Msk & ((value) << ESPI_MEMORY_BM2_HOST_ADDR_LSW_LSDW_Pos))
#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_MASK  _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_MEMORY_BM2_HOST_ADDR_LSW) Register MASK  (Use ESPI_MEMORY_BM2_HOST_ADDR_LSW_Msk instead)  */
#define ESPI_MEMORY_BM2_HOST_ADDR_LSW_Msk   _U_(0xFFFFFFFF)                                /**< (ESPI_MEMORY_BM2_HOST_ADDR_LSW) Register Mask  */


/* -------- ESPI_MEMORY_BM2_HOST_ADDR_MSW : (ESPI_MEMORY Offset: 0x22c) (R/W 32) Bus Master 2 Host Address Register (DWord 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MSDW:32;                   /**< bit:  0..31  This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM2_HOST_ADDR_MSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_OFFSET (0x22C)                                       /**<  (ESPI_MEMORY_BM2_HOST_ADDR_MSW) Bus Master 2 Host Address Register (DWord 1)  Offset */
#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM2_HOST_ADDR_MSW) Bus Master 2 Host Address Register (DWord 1)  Reset Value */

#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW_Pos 0                                              /**< (ESPI_MEMORY_BM2_HOST_ADDR_MSW) This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Position */
#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW_Msk (_U_(0xFFFFFFFF) << ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW_Pos)  /**< (ESPI_MEMORY_BM2_HOST_ADDR_MSW) This register sets bits [63:32] of the Host address used for a transfer on Bus Master Channel 2. This address, combined with\n      the Length, must not cross a 4K boundary, or else the START request will terminate without traffic, posting the Bad Request error status. Mask */
#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW(value) (ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW_Msk & ((value) << ESPI_MEMORY_BM2_HOST_ADDR_MSW_MSDW_Pos))
#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_MASK  _U_(0xFFFFFFFF)                                /**< \deprecated (ESPI_MEMORY_BM2_HOST_ADDR_MSW) Register MASK  (Use ESPI_MEMORY_BM2_HOST_ADDR_MSW_Msk instead)  */
#define ESPI_MEMORY_BM2_HOST_ADDR_MSW_Msk   _U_(0xFFFFFFFF)                                /**< (ESPI_MEMORY_BM2_HOST_ADDR_MSW) Register Mask  */


/* -------- ESPI_MEMORY_BM2_EC_ADDR_LSW : (ESPI_MEMORY Offset: 0x230) (R/W 32) Bus Master 2 Internal Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :2;                        /**< bit:   0..1  Reserved */
    uint32_t IN_ADDR:30;                /**< bit:  2..31  This register sets the internal address to be used for a transfer on Bus Master Channel 2. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BM2_EC_ADDR_LSW_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BM2_EC_ADDR_LSW_OFFSET  (0x230)                                       /**<  (ESPI_MEMORY_BM2_EC_ADDR_LSW) Bus Master 2 Internal Address Register  Offset */
#define ESPI_MEMORY_BM2_EC_ADDR_LSW_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BM2_EC_ADDR_LSW) Bus Master 2 Internal Address Register  Reset Value */

#define ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR_Pos 2                                              /**< (ESPI_MEMORY_BM2_EC_ADDR_LSW) This register sets the internal address to be used for a transfer on Bus Master Channel 2. Position */
#define ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR_Msk (_U_(0x3FFFFFFF) << ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR_Pos)  /**< (ESPI_MEMORY_BM2_EC_ADDR_LSW) This register sets the internal address to be used for a transfer on Bus Master Channel 2. Mask */
#define ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR(value) (ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR_Msk & ((value) << ESPI_MEMORY_BM2_EC_ADDR_LSW_IN_ADDR_Pos))
#define ESPI_MEMORY_BM2_EC_ADDR_LSW_MASK    _U_(0xFFFFFFFC)                                /**< \deprecated (ESPI_MEMORY_BM2_EC_ADDR_LSW) Register MASK  (Use ESPI_MEMORY_BM2_EC_ADDR_LSW_Msk instead)  */
#define ESPI_MEMORY_BM2_EC_ADDR_LSW_Msk     _U_(0xFFFFFFFC)                                /**< (ESPI_MEMORY_BM2_EC_ADDR_LSW) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_MBX_H0 : (ESPI_MEMORY Offset: 0x330) (R/W 16) Mailbox Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_MBX_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_MBX_H0_OFFSET   (0x330)                                       /**<  (ESPI_MEMORY_BAR_LDH_MBX_H0) Mailbox Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_MBX_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_MBX_H0) Mailbox Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_MBX_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_MBX_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_MBX_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_MBX_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_MBX_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_MBX_H0_VALID    ESPI_MEMORY_BAR_LDH_MBX_H0_VALID_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_MBX_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_MBX_H0_MASK     _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_MBX_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_MBX_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_MBX_H0_Msk      _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_MBX_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_MBX_H1 : (ESPI_MEMORY Offset: 0x332) (R/W 16) Mailbox Memory BAR Configuration Register (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_MBX_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_MBX_H1_OFFSET   (0x332)                                       /**<  (ESPI_MEMORY_BAR_LDH_MBX_H1) Mailbox Memory BAR Configuration Register (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_MBX_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_MBX_H1) Mailbox Memory BAR Configuration Register (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_MBX_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_MBX_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_MBX_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_MBX_H1_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_MBX_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_MBX_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_MBX_H1_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_MBX_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_MBX_H2 : (ESPI_MEMORY Offset: 0x334) (R/W 16) Mailbox Memory BAR Configuration Register (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_MBX_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_MBX_H2_OFFSET   (0x334)                                       /**<  (ESPI_MEMORY_BAR_LDH_MBX_H2) Mailbox Memory BAR Configuration Register (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_MBX_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_MBX_H2) Mailbox Memory BAR Configuration Register (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_MBX_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_MBX_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_MBX_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_MBX_H2_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_MBX_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_MBX_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_MBX_H2_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_MBX_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_MBX_H3 : (ESPI_MEMORY Offset: 0x336) (R/W 16) Mailbox Memory BAR Configuration Register (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_MBX_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_MBX_H3_OFFSET   (0x336)                                       /**<  (ESPI_MEMORY_BAR_LDH_MBX_H3) Mailbox Memory BAR Configuration Register (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_MBX_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_MBX_H3) Mailbox Memory BAR Configuration Register (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_MBX_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_MBX_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_MBX_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_MBX_H3_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_MBX_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_MBX_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_MBX_H3_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_MBX_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_MBX_H4 : (ESPI_MEMORY Offset: 0x338) (R/W 16) Mailbox Memory BAR Configuration Register (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_MBX_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_MBX_H4_OFFSET   (0x338)                                       /**<  (ESPI_MEMORY_BAR_LDH_MBX_H4) Mailbox Memory BAR Configuration Register (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_MBX_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_MBX_H4) Mailbox Memory BAR Configuration Register (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_MBX_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_MBX_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_MBX_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_MBX_H4_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_MBX_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_MBX_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_MBX_H4_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_MBX_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0 : (ESPI_MEMORY Offset: 0x33a) (R/W 16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_OFFSET (0x33A)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1 : (ESPI_MEMORY Offset: 0x33c) (R/W 16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_OFFSET (0x33C)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_RESETVALUE _U_(0x62)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2 : (ESPI_MEMORY Offset: 0x33e) (R/W 16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_OFFSET (0x33E)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3 : (ESPI_MEMORY Offset: 0x340) (R/W 16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_OFFSET (0x340)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4 : (ESPI_MEMORY Offset: 0x342) (R/W 16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_OFFSET (0x342)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0 : (ESPI_MEMORY Offset: 0x344) (R/W 16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_OFFSET (0x344)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1 : (ESPI_MEMORY Offset: 0x346) (R/W 16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_OFFSET (0x346)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2 : (ESPI_MEMORY Offset: 0x348) (R/W 16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_OFFSET (0x348)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3 : (ESPI_MEMORY Offset: 0x34a) (R/W 16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_OFFSET (0x34A)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4 : (ESPI_MEMORY Offset: 0x34c) (R/W 16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_OFFSET (0x34C)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0 : (ESPI_MEMORY Offset: 0x34e) (R/W 16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_OFFSET (0x34E)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1 : (ESPI_MEMORY Offset: 0x350) (R/W 16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_OFFSET (0x350)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2 : (ESPI_MEMORY Offset: 0x352) (R/W 16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_OFFSET (0x352)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3 : (ESPI_MEMORY Offset: 0x354) (R/W 16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_OFFSET (0x354)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4 : (ESPI_MEMORY Offset: 0x356) (R/W 16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_OFFSET (0x356)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0 : (ESPI_MEMORY Offset: 0x358) (R/W 16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_OFFSET (0x358)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_MASK _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_Msk _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1 : (ESPI_MEMORY Offset: 0x35a) (R/W 16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_OFFSET (0x35A)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2 : (ESPI_MEMORY Offset: 0x35c) (R/W 16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_OFFSET (0x35C)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3 : (ESPI_MEMORY Offset: 0x35e) (R/W 16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_OFFSET (0x35E)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4 : (ESPI_MEMORY Offset: 0x360) (R/W 16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_OFFSET (0x360)                                       /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_MASK _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_Msk _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM0_H0 : (ESPI_MEMORY Offset: 0x36c) (R/W 16) EMI 0 Memory BAR Configuration Register (Word 0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM0_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM0_H0_OFFSET   (0x36C)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM0_H0) EMI 0 Memory BAR Configuration Register (Word 0)  Offset */
#define ESPI_MEMORY_BAR_LDH_EM0_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM0_H0) EMI 0 Memory BAR Configuration Register (Word 0)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM0_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM0_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_EM0_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_EM0_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM0_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_EM0_H0_VALID    ESPI_MEMORY_BAR_LDH_EM0_H0_VALID_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_EM0_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_EM0_H0_MASK     _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM0_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM0_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM0_H0_Msk      _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_EM0_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM0_H1 : (ESPI_MEMORY Offset: 0x36e) (R/W 16) EMI 0 Memory BAR Configuration Address Register  (Word 1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM0_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM0_H1_OFFSET   (0x36E)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM0_H1) EMI 0 Memory BAR Configuration Address Register  (Word 1)  Offset */
#define ESPI_MEMORY_BAR_LDH_EM0_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM0_H1) EMI 0 Memory BAR Configuration Address Register  (Word 1)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM0_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM0_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM0_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_EM0_H1_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM0_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM0_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM0_H1_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM0_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM0_H2 : (ESPI_MEMORY Offset: 0x370) (R/W 16) EMI 0 Memory BAR Configuration Address Register  (Word 2) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM0_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM0_H2_OFFSET   (0x370)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM0_H2) EMI 0 Memory BAR Configuration Address Register  (Word 2)  Offset */
#define ESPI_MEMORY_BAR_LDH_EM0_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM0_H2) EMI 0 Memory BAR Configuration Address Register  (Word 2)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM0_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM0_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM0_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_EM0_H2_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM0_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM0_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM0_H2_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM0_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM0_H3 : (ESPI_MEMORY Offset: 0x372) (R/W 16) EMI 0 Memory BAR Configuration Address Register  (Word 3) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM0_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM0_H3_OFFSET   (0x372)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM0_H3) EMI 0 Memory BAR Configuration Address Register  (Word 3)  Offset */
#define ESPI_MEMORY_BAR_LDH_EM0_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM0_H3) EMI 0 Memory BAR Configuration Address Register  (Word 3)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM0_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM0_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM0_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_EM0_H3_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM0_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM0_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM0_H3_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM0_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM0_H4 : (ESPI_MEMORY Offset: 0x374) (R/W 16) EMI 0 Memory BAR Configuration Address Register  (Word 4) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM0_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM0_H4_OFFSET   (0x374)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM0_H4) EMI 0 Memory BAR Configuration Address Register  (Word 4)  Offset */
#define ESPI_MEMORY_BAR_LDH_EM0_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM0_H4) EMI 0 Memory BAR Configuration Address Register  (Word 4)  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM0_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM0_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM0_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_EM0_H4_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM0_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM0_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM0_H4_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM0_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM1_H0 : (ESPI_MEMORY Offset: 0x376) (R/W 16) EMI 1 Memory BAR Configuration Register (Word 0) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM1_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM1_H0_OFFSET   (0x376)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM1_H0) EMI 1 Memory BAR Configuration Register (Word 0) )  Offset */
#define ESPI_MEMORY_BAR_LDH_EM1_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM1_H0) EMI 1 Memory BAR Configuration Register (Word 0) )  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM1_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM1_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_LDH_EM1_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_LDH_EM1_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM1_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_LDH_EM1_H0_VALID    ESPI_MEMORY_BAR_LDH_EM1_H0_VALID_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_LDH_EM1_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_LDH_EM1_H0_MASK     _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM1_H0) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM1_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM1_H0_Msk      _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_LDH_EM1_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM1_H1 : (ESPI_MEMORY Offset: 0x378) (R/W 16) EMI 1 Memory BAR Configuration Register (Word 1) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM1_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM1_H1_OFFSET   (0x378)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM1_H1) EMI 1 Memory BAR Configuration Register (Word 1) )  Offset */
#define ESPI_MEMORY_BAR_LDH_EM1_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM1_H1) EMI 1 Memory BAR Configuration Register (Word 1) )  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM1_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM1_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM1_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_LDH_EM1_H1_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM1_H1) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM1_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM1_H1_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM1_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM1_H2 : (ESPI_MEMORY Offset: 0x37a) (R/W 16) EMI 1 Memory BAR Configuration Register (Word 2) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM1_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM1_H2_OFFSET   (0x37A)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM1_H2) EMI 1 Memory BAR Configuration Register (Word 2) )  Offset */
#define ESPI_MEMORY_BAR_LDH_EM1_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM1_H2) EMI 1 Memory BAR Configuration Register (Word 2) )  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM1_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM1_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM1_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_LDH_EM1_H2_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM1_H2) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM1_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM1_H2_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM1_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM1_H3 : (ESPI_MEMORY Offset: 0x37c) (R/W 16) EMI 1 Memory BAR Configuration Register (Word 3) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM1_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM1_H3_OFFSET   (0x37C)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM1_H3) EMI 1 Memory BAR Configuration Register (Word 3) )  Offset */
#define ESPI_MEMORY_BAR_LDH_EM1_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM1_H3) EMI 1 Memory BAR Configuration Register (Word 3) )  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM1_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM1_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM1_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_LDH_EM1_H3_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM1_H3) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM1_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM1_H3_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM1_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_LDH_EM1_H4 : (ESPI_MEMORY Offset: 0x37e) (R/W 16) EMI 1 Memory BAR Configuration Register (Word 4) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_LDH_EM1_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_LDH_EM1_H4_OFFSET   (0x37E)                                       /**<  (ESPI_MEMORY_BAR_LDH_EM1_H4) EMI 1 Memory BAR Configuration Register (Word 4) )  Offset */
#define ESPI_MEMORY_BAR_LDH_EM1_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_LDH_EM1_H4) EMI 1 Memory BAR Configuration Register (Word 4) )  Reset Value */

#define ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_LDH_EM1_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_LDH_EM1_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_LDH_EM1_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_LDH_EM1_H4_MASK     _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_LDH_EM1_H4) Register MASK  (Use ESPI_MEMORY_BAR_LDH_EM1_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_LDH_EM1_H4_Msk      _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_LDH_EM1_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_HOST_H0 : (ESPI_MEMORY Offset: 0x3ac) (R/W 16) SRAM BAR 0 Configuration Register (Word 0) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_HOST_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_OFFSET (0x3AC)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H0) SRAM BAR 0 Configuration Register (Word 0) )  Offset */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H0) SRAM BAR 0 Configuration Register (Word 0) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_SRAM0_HOST_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_MASK  _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_HOST_H0) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_HOST_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H0_Msk   _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_HOST_H1 : (ESPI_MEMORY Offset: 0x3ae) (R/W 16) SRAM BAR 0 Configuration Register (Word 1) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_HOST_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_OFFSET (0x3AE)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H1) SRAM BAR 0 Configuration Register (Word 1) )  Offset */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H1) SRAM BAR 0 Configuration Register (Word 1) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_HOST_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_HOST_H1) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_HOST_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H1_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_HOST_H2 : (ESPI_MEMORY Offset: 0x3b0) (R/W 16) SRAM BAR 0 Configuration Register (Word 2) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_HOST_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_OFFSET (0x3B0)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H2) SRAM BAR 0 Configuration Register (Word 2) )  Offset */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H2) SRAM BAR 0 Configuration Register (Word 2) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_HOST_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_HOST_H2) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_HOST_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H2_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_HOST_H3 : (ESPI_MEMORY Offset: 0x3b2) (R/W 16) SRAM BAR 0 Configuration Register (Word 3) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_HOST_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_OFFSET (0x3B2)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H3) SRAM BAR 0 Configuration Register (Word 3) )  Offset */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H3) SRAM BAR 0 Configuration Register (Word 3) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_HOST_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_HOST_H3) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_HOST_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H3_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM0_HOST_H4 : (ESPI_MEMORY Offset: 0x3b4) (R/W 16) SRAM BAR 0 Configuration Register (Word 4) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM0_HOST_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_OFFSET (0x3B4)                                       /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H4) SRAM BAR 0 Configuration Register (Word 4) )  Offset */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM0_HOST_H4) SRAM BAR 0 Configuration Register (Word 4) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_SRAM0_HOST_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM0_HOST_H4) Register MASK  (Use ESPI_MEMORY_BAR_SRAM0_HOST_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM0_HOST_H4_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM0_HOST_H4) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_HOST_H0 : (ESPI_MEMORY Offset: 0x3b6) (R/W 16) SRAM BAR 1 Configuration Register (Word 0) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t VALID:1;                   /**< bit:      0  1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. */
    uint16_t :15;                       /**< bit:  1..15  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_HOST_H0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_OFFSET (0x3B6)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H0) SRAM BAR 1 Configuration Register (Word 0) )  Offset */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H0) SRAM BAR 1 Configuration Register (Word 0) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Position */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID_Msk (_U_(0x1) << ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H0) 1=The BAR is valid and will participate in eSPI matches. 0=The BAR is ignored. Mask */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID_Msk        /**< \deprecated Old style mask definition for 1 bit bitfield. Use ESPI_MEMORY_BAR_SRAM1_HOST_H0_VALID_Msk instead */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_MASK  _U_(0x01)                                      /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_HOST_H0) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_HOST_H0_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H0_Msk   _U_(0x01)                                      /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H0) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_HOST_H1 : (ESPI_MEMORY Offset: 0x3b8) (R/W 16) SRAM BAR 1 Configuration Register (Word 1) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W0:16;          /**< bit:  0..15  Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_HOST_H1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_OFFSET (0x3B8)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H1) SRAM BAR 1 Configuration Register (Word 1) )  Offset */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H1) SRAM BAR 1 Configuration Register (Word 1) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H1) Bits[15:0] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0(value) (ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_HOST_H1_ESP_H_ADDR_W0_Pos))
#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_HOST_H1) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_HOST_H1_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H1_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H1) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_HOST_H2 : (ESPI_MEMORY Offset: 0x3ba) (R/W 16) SRAM BAR 1 Configuration Register (Word 2) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W1:16;          /**< bit:  0..15  Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_HOST_H2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_OFFSET (0x3BA)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H2) SRAM BAR 1 Configuration Register (Word 2) )  Offset */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H2) SRAM BAR 1 Configuration Register (Word 2) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H2) Bits[31:16] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1(value) (ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_HOST_H2_ESP_H_ADDR_W1_Pos))
#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_HOST_H2) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_HOST_H2_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H2_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H2) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_HOST_H3 : (ESPI_MEMORY Offset: 0x3bc) (R/W 16) SRAM BAR 1 Configuration Register (Word 3) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W2:16;          /**< bit:  0..15  Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_HOST_H3_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_OFFSET (0x3BC)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H3) SRAM BAR 1 Configuration Register (Word 3) )  Offset */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H3) SRAM BAR 1 Configuration Register (Word 3) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H3) Bits[47:32] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2(value) (ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_HOST_H3_ESP_H_ADDR_W2_Pos))
#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_HOST_H3) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_HOST_H3_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H3_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H3) Register Mask  */


/* -------- ESPI_MEMORY_BAR_SRAM1_HOST_H4 : (ESPI_MEMORY Offset: 0x3be) (R/W 16) SRAM BAR 1 Configuration Register (Word 4) ) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint16_t ESP_H_ADDR_W3:16;          /**< bit:  0..15  Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. */
  } bit;                                /**< Structure used for bit  access */
  uint16_t reg;                         /**< Type used for register access */
} ESPI_MEMORY_BAR_SRAM1_HOST_H4_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_OFFSET (0x3BE)                                       /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H4) SRAM BAR 1 Configuration Register (Word 4) )  Offset */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_RESETVALUE _U_(0x00)                                     /**<  (ESPI_MEMORY_BAR_SRAM1_HOST_H4) SRAM BAR 1 Configuration Register (Word 4) )  Reset Value */

#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3_Pos 0                                              /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Position */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3_Msk (_U_(0xFFFF) << ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3_Pos)  /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H4) Bits[63:48] of the 64 bits that are used to match eSPI memory addresses. Mask */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3(value) (ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3_Msk & ((value) << ESPI_MEMORY_BAR_SRAM1_HOST_H4_ESP_H_ADDR_W3_Pos))
#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_MASK  _U_(0xFFFF)                                    /**< \deprecated (ESPI_MEMORY_BAR_SRAM1_HOST_H4) Register MASK  (Use ESPI_MEMORY_BAR_SRAM1_HOST_H4_Msk instead)  */
#define ESPI_MEMORY_BAR_SRAM1_HOST_H4_Msk   _U_(0xFFFF)                                    /**< (ESPI_MEMORY_BAR_SRAM1_HOST_H4) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief ESPI_MEMORY hardware registers */
typedef struct {  /* The eSPI Memory Component is one of two Logical Devices (along with the I/O Component) that provide access to all the registers in the device. */
  __I  uint8_t                        Reserved1[304];
  RwReg   BAR_LDI_MBX_H0; /**< (ESPI_MEMORY Offset: 0x130) Mailbox Memory Base Address */
  __I  uint8_t                        Reserved2[6];
  RwReg16 BAR_LDI_ACPI_EC0_H0; /**< (ESPI_MEMORY Offset: 0x13A) ACPI EC Channel 0 Memory BAR (LSB) */
  RwReg16 BAR_LDI_ACPI_EC0_H1; /**< (ESPI_MEMORY Offset: 0x13C) ACPI EC Channel 0 Memory BAR (MSB) */
  __I  uint8_t                        Reserved3[6];
  RwReg   BAR_LDI_ACPI_EC1_H0; /**< (ESPI_MEMORY Offset: 0x144) ACPI EC Channel 1 Memory BAR */
  __I  uint8_t                        Reserved4[6];
  RwReg16 BAR_LDI_ACPI_EC2_H0; /**< (ESPI_MEMORY Offset: 0x14E) ACPI EC Channel 2 Memory BAR (LSB) */
  RwReg16 BAR_LDI_ACPI_EC2_H1; /**< (ESPI_MEMORY Offset: 0x150) ACPI EC Channel 2 Memory BAR (MSB) */
  __I  uint8_t                        Reserved5[6];
  RwReg   BAR_LDI_ACPI_EC3_H0; /**< (ESPI_MEMORY Offset: 0x158) ACPI EC Channel 3 Memory BAR */
  __I  uint8_t                        Reserved6[16];
  RwReg   BAR_LDI_EM0_H0; /**< (ESPI_MEMORY Offset: 0x16C) Embedded Memory Interface (EMI) 0 Memory Base Address */
  __I  uint8_t                        Reserved7[6];
  RwReg16 BAR_LDI_EM1_H0; /**< (ESPI_MEMORY Offset: 0x176) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB) */
  RwReg16 BAR_LDI_EM1_H1; /**< (ESPI_MEMORY Offset: 0x178) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB) */
  __I  uint8_t                        Reserved8[50];
  RwReg16 BAR_SRAM0_H0;   /**< (ESPI_MEMORY Offset: 0x1AC) SRAM 0 Memory Base Address Config */
  RwReg16 BAR_SRAM0_H1;   /**< (ESPI_MEMORY Offset: 0x1AE) SRAM 0 Memory Base Address LSB */
  RwReg   BAR_SRAM0_H2;   /**< (ESPI_MEMORY Offset: 0x1B0) SRAM 0 Memory Base Address MSB */
  __I  uint8_t                        Reserved9[2];
  RwReg16 BAR_SRAM1_H0;   /**< (ESPI_MEMORY Offset: 0x1B6) SRAM 1 Memory Base Address Config */
  RwReg16 BAR_SRAM1_H1;   /**< (ESPI_MEMORY Offset: 0x1B8) SRAM 1 Memory Base Address LSB */
  RwReg16 BAR_SRAM1_H2;   /**< (ESPI_MEMORY Offset: 0x1BA) SRAM 1 Memory Base Address MSB */
  __I  uint8_t                        Reserved10[68];
  RwReg   BM_STS;         /**< (ESPI_MEMORY Offset: 0x200) Bus Master Status Register */
  RwReg   BM_IEN;         /**< (ESPI_MEMORY Offset: 0x204) Bus Master Interrupt Enable Register */
  RwReg   BM_CFG;         /**< (ESPI_MEMORY Offset: 0x208) Bus Master Configuration Register */
  __I  uint8_t                        Reserved11[4];
  RwReg   BM1_CTRL;       /**< (ESPI_MEMORY Offset: 0x210) Bus Master 1 Control Register */
  RwReg   BM1_HOST_ADDR_LSW; /**< (ESPI_MEMORY Offset: 0x214) Bus Master 1 Host Address Register (DWord 0) */
  RwReg   BM1_HOST_ADDR_MSW; /**< (ESPI_MEMORY Offset: 0x218) Bus Master 1 Host Address Register (DWord 1) */
  RwReg   BM1_EC_ADDR_LSW; /**< (ESPI_MEMORY Offset: 0x21C) Bus Master 1 Internal Address Register */
  __I  uint8_t                        Reserved12[4];
  RwReg   BM2_CTRL;       /**< (ESPI_MEMORY Offset: 0x224) Bus Master 2 Control Register */
  RwReg   BM2_HOST_ADDR_LSW; /**< (ESPI_MEMORY Offset: 0x228) Bus Master 2 Host Address Register (DWord 0) */
  RwReg   BM2_HOST_ADDR_MSW; /**< (ESPI_MEMORY Offset: 0x22C) Bus Master 2 Host Address Register (DWord 1) */
  RwReg   BM2_EC_ADDR_LSW; /**< (ESPI_MEMORY Offset: 0x230) Bus Master 2 Internal Address Register */
  __I  uint8_t                        Reserved13[252];
  RwReg16 BAR_LDH_MBX_H0; /**< (ESPI_MEMORY Offset: 0x330) Mailbox Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_MBX_H1; /**< (ESPI_MEMORY Offset: 0x332) Mailbox Memory BAR Configuration Register (Word 1) */
  RwReg16 BAR_LDH_MBX_H2; /**< (ESPI_MEMORY Offset: 0x334) Mailbox Memory BAR Configuration Register (Word 2) */
  RwReg16 BAR_LDH_MBX_H3; /**< (ESPI_MEMORY Offset: 0x336) Mailbox Memory BAR Configuration Register (Word 3) */
  RwReg16 BAR_LDH_MBX_H4; /**< (ESPI_MEMORY Offset: 0x338) Mailbox Memory BAR Configuration Register (Word 4) */
  RwReg16 BAR_LDH_ACPI_EC0_H0; /**< (ESPI_MEMORY Offset: 0x33A) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_ACPI_EC0_H1; /**< (ESPI_MEMORY Offset: 0x33C) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1) */
  RwReg16 BAR_LDH_ACPI_EC0_H2; /**< (ESPI_MEMORY Offset: 0x33E) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2) */
  RwReg16 BAR_LDH_ACPI_EC0_H3; /**< (ESPI_MEMORY Offset: 0x340) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3) */
  RwReg16 BAR_LDH_ACPI_EC0_H4; /**< (ESPI_MEMORY Offset: 0x342) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4) */
  RwReg16 BAR_LDH_ACPI_EC1_H0; /**< (ESPI_MEMORY Offset: 0x344) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_ACPI_EC1_H1; /**< (ESPI_MEMORY Offset: 0x346) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1) */
  RwReg16 BAR_LDH_ACPI_EC1_H2; /**< (ESPI_MEMORY Offset: 0x348) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2) */
  RwReg16 BAR_LDH_ACPI_EC1_H3; /**< (ESPI_MEMORY Offset: 0x34A) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3) */
  RwReg16 BAR_LDH_ACPI_EC1_H4; /**< (ESPI_MEMORY Offset: 0x34C) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4) */
  RwReg16 BAR_LDH_ACPI_EC2_H0; /**< (ESPI_MEMORY Offset: 0x34E) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_ACPI_EC2_H1; /**< (ESPI_MEMORY Offset: 0x350) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1) */
  RwReg16 BAR_LDH_ACPI_EC2_H2; /**< (ESPI_MEMORY Offset: 0x352) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2) */
  RwReg16 BAR_LDH_ACPI_EC2_H3; /**< (ESPI_MEMORY Offset: 0x354) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3) */
  RwReg16 BAR_LDH_ACPI_EC2_H4; /**< (ESPI_MEMORY Offset: 0x356) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4) */
  RwReg16 BAR_LDH_ACPI_EC3_H0; /**< (ESPI_MEMORY Offset: 0x358) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_ACPI_EC3_H1; /**< (ESPI_MEMORY Offset: 0x35A) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1) */
  RwReg16 BAR_LDH_ACPI_EC3_H2; /**< (ESPI_MEMORY Offset: 0x35C) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2) */
  RwReg16 BAR_LDH_ACPI_EC3_H3; /**< (ESPI_MEMORY Offset: 0x35E) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3) */
  RwReg16 BAR_LDH_ACPI_EC3_H4; /**< (ESPI_MEMORY Offset: 0x360) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4) */
  __I  uint8_t                        Reserved14[10];
  RwReg16 BAR_LDH_EM0_H0; /**< (ESPI_MEMORY Offset: 0x36C) EMI 0 Memory BAR Configuration Register (Word 0) */
  RwReg16 BAR_LDH_EM0_H1; /**< (ESPI_MEMORY Offset: 0x36E) EMI 0 Memory BAR Configuration Address Register  (Word 1) */
  RwReg16 BAR_LDH_EM0_H2; /**< (ESPI_MEMORY Offset: 0x370) EMI 0 Memory BAR Configuration Address Register  (Word 2) */
  RwReg16 BAR_LDH_EM0_H3; /**< (ESPI_MEMORY Offset: 0x372) EMI 0 Memory BAR Configuration Address Register  (Word 3) */
  RwReg16 BAR_LDH_EM0_H4; /**< (ESPI_MEMORY Offset: 0x374) EMI 0 Memory BAR Configuration Address Register  (Word 4) */
  RwReg16 BAR_LDH_EM1_H0; /**< (ESPI_MEMORY Offset: 0x376) EMI 1 Memory BAR Configuration Register (Word 0) ) */
  RwReg16 BAR_LDH_EM1_H1; /**< (ESPI_MEMORY Offset: 0x378) EMI 1 Memory BAR Configuration Register (Word 1) ) */
  RwReg16 BAR_LDH_EM1_H2; /**< (ESPI_MEMORY Offset: 0x37A) EMI 1 Memory BAR Configuration Register (Word 2) ) */
  RwReg16 BAR_LDH_EM1_H3; /**< (ESPI_MEMORY Offset: 0x37C) EMI 1 Memory BAR Configuration Register (Word 3) ) */
  RwReg16 BAR_LDH_EM1_H4; /**< (ESPI_MEMORY Offset: 0x37E) EMI 1 Memory BAR Configuration Register (Word 4) ) */
  __I  uint8_t                        Reserved15[44];
  RwReg16 BAR_SRAM0_HOST_H0; /**< (ESPI_MEMORY Offset: 0x3AC) SRAM BAR 0 Configuration Register (Word 0) ) */
  RwReg16 BAR_SRAM0_HOST_H1; /**< (ESPI_MEMORY Offset: 0x3AE) SRAM BAR 0 Configuration Register (Word 1) ) */
  RwReg16 BAR_SRAM0_HOST_H2; /**< (ESPI_MEMORY Offset: 0x3B0) SRAM BAR 0 Configuration Register (Word 2) ) */
  RwReg16 BAR_SRAM0_HOST_H3; /**< (ESPI_MEMORY Offset: 0x3B2) SRAM BAR 0 Configuration Register (Word 3) ) */
  RwReg16 BAR_SRAM0_HOST_H4; /**< (ESPI_MEMORY Offset: 0x3B4) SRAM BAR 0 Configuration Register (Word 4) ) */
  RwReg16 BAR_SRAM1_HOST_H0; /**< (ESPI_MEMORY Offset: 0x3B6) SRAM BAR 1 Configuration Register (Word 0) ) */
  RwReg16 BAR_SRAM1_HOST_H1; /**< (ESPI_MEMORY Offset: 0x3B8) SRAM BAR 1 Configuration Register (Word 1) ) */
  RwReg16 BAR_SRAM1_HOST_H2; /**< (ESPI_MEMORY Offset: 0x3BA) SRAM BAR 1 Configuration Register (Word 2) ) */
  RwReg16 BAR_SRAM1_HOST_H3; /**< (ESPI_MEMORY Offset: 0x3BC) SRAM BAR 1 Configuration Register (Word 3) ) */
  RwReg16 BAR_SRAM1_HOST_H4; /**< (ESPI_MEMORY Offset: 0x3BE) SRAM BAR 1 Configuration Register (Word 4) ) */
} EspiMemory;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief ESPI_MEMORY hardware registers */
typedef struct {  /* The eSPI Memory Component is one of two Logical Devices (along with the I/O Component) that provide access to all the registers in the device. */
  __I  uint8_t                        Reserved1[304];
  __IO ESPI_MEMORY_BAR_LDI_MBX_H0_Type BAR_LDI_MBX_H0; /**< Offset: 0x130 (R/W  32) Mailbox Memory Base Address */
  __I  uint8_t                        Reserved2[6];
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC0_H0_Type BAR_LDI_ACPI_EC0_H0; /**< Offset: 0x13A (R/W  16) ACPI EC Channel 0 Memory BAR (LSB) */
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC0_H1_Type BAR_LDI_ACPI_EC0_H1; /**< Offset: 0x13C (R/W  16) ACPI EC Channel 0 Memory BAR (MSB) */
  __I  uint8_t                        Reserved3[6];
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC1_H0_Type BAR_LDI_ACPI_EC1_H0; /**< Offset: 0x144 (R/W  32) ACPI EC Channel 1 Memory BAR */
  __I  uint8_t                        Reserved4[6];
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC2_H0_Type BAR_LDI_ACPI_EC2_H0; /**< Offset: 0x14E (R/W  16) ACPI EC Channel 2 Memory BAR (LSB) */
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC2_H1_Type BAR_LDI_ACPI_EC2_H1; /**< Offset: 0x150 (R/W  16) ACPI EC Channel 2 Memory BAR (MSB) */
  __I  uint8_t                        Reserved5[6];
  __IO ESPI_MEMORY_BAR_LDI_ACPI_EC3_H0_Type BAR_LDI_ACPI_EC3_H0; /**< Offset: 0x158 (R/W  32) ACPI EC Channel 3 Memory BAR */
  __I  uint8_t                        Reserved6[16];
  __IO ESPI_MEMORY_BAR_LDI_EM0_H0_Type BAR_LDI_EM0_H0; /**< Offset: 0x16C (R/W  32) Embedded Memory Interface (EMI) 0 Memory Base Address */
  __I  uint8_t                        Reserved7[6];
  __IO ESPI_MEMORY_BAR_LDI_EM1_H0_Type BAR_LDI_EM1_H0; /**< Offset: 0x176 (R/W  16) Embedded Memory Interface (EMI) 1 Memory Base Address (LSB) */
  __IO ESPI_MEMORY_BAR_LDI_EM1_H1_Type BAR_LDI_EM1_H1; /**< Offset: 0x178 (R/W  16) Embedded Memory Interface (EMI) 1 Memory Base Address (MSB) */
  __I  uint8_t                        Reserved8[50];
  __IO ESPI_MEMORY_BAR_SRAM0_H0_Type  BAR_SRAM0_H0;   /**< Offset: 0x1AC (R/W  16) SRAM 0 Memory Base Address Config */
  __IO ESPI_MEMORY_BAR_SRAM0_H1_Type  BAR_SRAM0_H1;   /**< Offset: 0x1AE (R/W  16) SRAM 0 Memory Base Address LSB */
  __IO ESPI_MEMORY_BAR_SRAM0_H2_Type  BAR_SRAM0_H2;   /**< Offset: 0x1B0 (R/W  32) SRAM 0 Memory Base Address MSB */
  __I  uint8_t                        Reserved9[2];
  __IO ESPI_MEMORY_BAR_SRAM1_H0_Type  BAR_SRAM1_H0;   /**< Offset: 0x1B6 (R/W  16) SRAM 1 Memory Base Address Config */
  __IO ESPI_MEMORY_BAR_SRAM1_H1_Type  BAR_SRAM1_H1;   /**< Offset: 0x1B8 (R/W  16) SRAM 1 Memory Base Address LSB */
  __IO ESPI_MEMORY_BAR_SRAM1_H2_Type  BAR_SRAM1_H2;   /**< Offset: 0x1BA (R/W  16) SRAM 1 Memory Base Address MSB */
  __I  uint8_t                        Reserved10[68];
  __IO ESPI_MEMORY_BM_STS_Type        BM_STS;         /**< Offset: 0x200 (R/W  32) Bus Master Status Register */
  __IO ESPI_MEMORY_BM_IEN_Type        BM_IEN;         /**< Offset: 0x204 (R/W  32) Bus Master Interrupt Enable Register */
  __IO ESPI_MEMORY_BM_CFG_Type        BM_CFG;         /**< Offset: 0x208 (R/W  32) Bus Master Configuration Register */
  __I  uint8_t                        Reserved11[4];
  __IO ESPI_MEMORY_BM1_CTRL_Type      BM1_CTRL;       /**< Offset: 0x210 (R/W  32) Bus Master 1 Control Register */
  __IO ESPI_MEMORY_BM1_HOST_ADDR_LSW_Type BM1_HOST_ADDR_LSW; /**< Offset: 0x214 (R/W  32) Bus Master 1 Host Address Register (DWord 0) */
  __IO ESPI_MEMORY_BM1_HOST_ADDR_MSW_Type BM1_HOST_ADDR_MSW; /**< Offset: 0x218 (R/W  32) Bus Master 1 Host Address Register (DWord 1) */
  __IO ESPI_MEMORY_BM1_EC_ADDR_LSW_Type BM1_EC_ADDR_LSW; /**< Offset: 0x21C (R/W  32) Bus Master 1 Internal Address Register */
  __I  uint8_t                        Reserved12[4];
  __IO ESPI_MEMORY_BM2_CTRL_Type      BM2_CTRL;       /**< Offset: 0x224 (R/W  32) Bus Master 2 Control Register */
  __IO ESPI_MEMORY_BM2_HOST_ADDR_LSW_Type BM2_HOST_ADDR_LSW; /**< Offset: 0x228 (R/W  32) Bus Master 2 Host Address Register (DWord 0) */
  __IO ESPI_MEMORY_BM2_HOST_ADDR_MSW_Type BM2_HOST_ADDR_MSW; /**< Offset: 0x22C (R/W  32) Bus Master 2 Host Address Register (DWord 1) */
  __IO ESPI_MEMORY_BM2_EC_ADDR_LSW_Type BM2_EC_ADDR_LSW; /**< Offset: 0x230 (R/W  32) Bus Master 2 Internal Address Register */
  __I  uint8_t                        Reserved13[252];
  __IO ESPI_MEMORY_BAR_LDH_MBX_H0_Type BAR_LDH_MBX_H0; /**< Offset: 0x330 (R/W  16) Mailbox Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_MBX_H1_Type BAR_LDH_MBX_H1; /**< Offset: 0x332 (R/W  16) Mailbox Memory BAR Configuration Register (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_MBX_H2_Type BAR_LDH_MBX_H2; /**< Offset: 0x334 (R/W  16) Mailbox Memory BAR Configuration Register (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_MBX_H3_Type BAR_LDH_MBX_H3; /**< Offset: 0x336 (R/W  16) Mailbox Memory BAR Configuration Register (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_MBX_H4_Type BAR_LDH_MBX_H4; /**< Offset: 0x338 (R/W  16) Mailbox Memory BAR Configuration Register (Word 4) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC0_H0_Type BAR_LDH_ACPI_EC0_H0; /**< Offset: 0x33A (R/W  16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC0_H1_Type BAR_LDH_ACPI_EC0_H1; /**< Offset: 0x33C (R/W  16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC0_H2_Type BAR_LDH_ACPI_EC0_H2; /**< Offset: 0x33E (R/W  16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC0_H3_Type BAR_LDH_ACPI_EC0_H3; /**< Offset: 0x340 (R/W  16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC0_H4_Type BAR_LDH_ACPI_EC0_H4; /**< Offset: 0x342 (R/W  16) ACPI EC Channel 0 Memory BAR Configuration Register (Word 4) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC1_H0_Type BAR_LDH_ACPI_EC1_H0; /**< Offset: 0x344 (R/W  16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC1_H1_Type BAR_LDH_ACPI_EC1_H1; /**< Offset: 0x346 (R/W  16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC1_H2_Type BAR_LDH_ACPI_EC1_H2; /**< Offset: 0x348 (R/W  16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC1_H3_Type BAR_LDH_ACPI_EC1_H3; /**< Offset: 0x34A (R/W  16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC1_H4_Type BAR_LDH_ACPI_EC1_H4; /**< Offset: 0x34C (R/W  16) ACPI EC Channel 1 Memory BAR Configuration Register (Word 4) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC2_H0_Type BAR_LDH_ACPI_EC2_H0; /**< Offset: 0x34E (R/W  16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC2_H1_Type BAR_LDH_ACPI_EC2_H1; /**< Offset: 0x350 (R/W  16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC2_H2_Type BAR_LDH_ACPI_EC2_H2; /**< Offset: 0x352 (R/W  16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC2_H3_Type BAR_LDH_ACPI_EC2_H3; /**< Offset: 0x354 (R/W  16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC2_H4_Type BAR_LDH_ACPI_EC2_H4; /**< Offset: 0x356 (R/W  16) ACPI EC Channel 2 Memory BAR Configuration Register (Word 4) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC3_H0_Type BAR_LDH_ACPI_EC3_H0; /**< Offset: 0x358 (R/W  16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC3_H1_Type BAR_LDH_ACPI_EC3_H1; /**< Offset: 0x35A (R/W  16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC3_H2_Type BAR_LDH_ACPI_EC3_H2; /**< Offset: 0x35C (R/W  16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC3_H3_Type BAR_LDH_ACPI_EC3_H3; /**< Offset: 0x35E (R/W  16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_ACPI_EC3_H4_Type BAR_LDH_ACPI_EC3_H4; /**< Offset: 0x360 (R/W  16) ACPI EC Channel 3 Memory BAR Configuration Register (Word 4) */
  __I  uint8_t                        Reserved14[10];
  __IO ESPI_MEMORY_BAR_LDH_EM0_H0_Type BAR_LDH_EM0_H0; /**< Offset: 0x36C (R/W  16) EMI 0 Memory BAR Configuration Register (Word 0) */
  __IO ESPI_MEMORY_BAR_LDH_EM0_H1_Type BAR_LDH_EM0_H1; /**< Offset: 0x36E (R/W  16) EMI 0 Memory BAR Configuration Address Register  (Word 1) */
  __IO ESPI_MEMORY_BAR_LDH_EM0_H2_Type BAR_LDH_EM0_H2; /**< Offset: 0x370 (R/W  16) EMI 0 Memory BAR Configuration Address Register  (Word 2) */
  __IO ESPI_MEMORY_BAR_LDH_EM0_H3_Type BAR_LDH_EM0_H3; /**< Offset: 0x372 (R/W  16) EMI 0 Memory BAR Configuration Address Register  (Word 3) */
  __IO ESPI_MEMORY_BAR_LDH_EM0_H4_Type BAR_LDH_EM0_H4; /**< Offset: 0x374 (R/W  16) EMI 0 Memory BAR Configuration Address Register  (Word 4) */
  __IO ESPI_MEMORY_BAR_LDH_EM1_H0_Type BAR_LDH_EM1_H0; /**< Offset: 0x376 (R/W  16) EMI 1 Memory BAR Configuration Register (Word 0) ) */
  __IO ESPI_MEMORY_BAR_LDH_EM1_H1_Type BAR_LDH_EM1_H1; /**< Offset: 0x378 (R/W  16) EMI 1 Memory BAR Configuration Register (Word 1) ) */
  __IO ESPI_MEMORY_BAR_LDH_EM1_H2_Type BAR_LDH_EM1_H2; /**< Offset: 0x37A (R/W  16) EMI 1 Memory BAR Configuration Register (Word 2) ) */
  __IO ESPI_MEMORY_BAR_LDH_EM1_H3_Type BAR_LDH_EM1_H3; /**< Offset: 0x37C (R/W  16) EMI 1 Memory BAR Configuration Register (Word 3) ) */
  __IO ESPI_MEMORY_BAR_LDH_EM1_H4_Type BAR_LDH_EM1_H4; /**< Offset: 0x37E (R/W  16) EMI 1 Memory BAR Configuration Register (Word 4) ) */
  __I  uint8_t                        Reserved15[44];
  __IO ESPI_MEMORY_BAR_SRAM0_HOST_H0_Type BAR_SRAM0_HOST_H0; /**< Offset: 0x3AC (R/W  16) SRAM BAR 0 Configuration Register (Word 0) ) */
  __IO ESPI_MEMORY_BAR_SRAM0_HOST_H1_Type BAR_SRAM0_HOST_H1; /**< Offset: 0x3AE (R/W  16) SRAM BAR 0 Configuration Register (Word 1) ) */
  __IO ESPI_MEMORY_BAR_SRAM0_HOST_H2_Type BAR_SRAM0_HOST_H2; /**< Offset: 0x3B0 (R/W  16) SRAM BAR 0 Configuration Register (Word 2) ) */
  __IO ESPI_MEMORY_BAR_SRAM0_HOST_H3_Type BAR_SRAM0_HOST_H3; /**< Offset: 0x3B2 (R/W  16) SRAM BAR 0 Configuration Register (Word 3) ) */
  __IO ESPI_MEMORY_BAR_SRAM0_HOST_H4_Type BAR_SRAM0_HOST_H4; /**< Offset: 0x3B4 (R/W  16) SRAM BAR 0 Configuration Register (Word 4) ) */
  __IO ESPI_MEMORY_BAR_SRAM1_HOST_H0_Type BAR_SRAM1_HOST_H0; /**< Offset: 0x3B6 (R/W  16) SRAM BAR 1 Configuration Register (Word 0) ) */
  __IO ESPI_MEMORY_BAR_SRAM1_HOST_H1_Type BAR_SRAM1_HOST_H1; /**< Offset: 0x3B8 (R/W  16) SRAM BAR 1 Configuration Register (Word 1) ) */
  __IO ESPI_MEMORY_BAR_SRAM1_HOST_H2_Type BAR_SRAM1_HOST_H2; /**< Offset: 0x3BA (R/W  16) SRAM BAR 1 Configuration Register (Word 2) ) */
  __IO ESPI_MEMORY_BAR_SRAM1_HOST_H3_Type BAR_SRAM1_HOST_H3; /**< Offset: 0x3BC (R/W  16) SRAM BAR 1 Configuration Register (Word 3) ) */
  __IO ESPI_MEMORY_BAR_SRAM1_HOST_H4_Type BAR_SRAM1_HOST_H4; /**< Offset: 0x3BE (R/W  16) SRAM BAR 1 Configuration Register (Word 4) ) */
} EspiMemory;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The eSPI Memory Component is one of two Logical Devices (along with the I/O Component) that provide access to all the registers in the device. */

#endif /* _MEC1515H_D0_NB_ESPI_MEMORY_COMPONENT_H_ */
