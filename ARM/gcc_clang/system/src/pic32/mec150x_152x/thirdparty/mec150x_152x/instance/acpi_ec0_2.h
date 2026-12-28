/*
 * Instance description for ACPI_EC0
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
#ifndef _MEC1515H_D0_NB_ACPI_EC0_INSTANCE_H_
#define _MEC1515H_D0_NB_ACPI_EC0_INSTANCE_H_

/* ========== Register definition for ACPI_EC0 peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ACPI_EC0_OS_DATA    (0x400F0800) /**< (ACPI_EC0) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n]. */
#define REG_ACPI_EC0_OS_CMD     (0x400F0804) /**< (ACPI_EC0) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register */
#define REG_ACPI_EC0_OS_STS     (0x400F0804) /**< (ACPI_EC0) OS STATUS */
#define REG_ACPI_EC0_OS_BYTE_CTRL (0x400F0805) /**< (ACPI_EC0) OS Byte Control Register */
#define REG_ACPI_EC0_EC2OS_DATA (0x400F0900) /**< (ACPI_EC0) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0]. */
#define REG_ACPI_EC0_EC_STATUS  (0x400F0904) /**< (ACPI_EC0) EC STATUS */
#define REG_ACPI_EC0_EC_BYTE_CTRL (0x400F0905) /**< (ACPI_EC0) Byte Control EC-Register */
#define REG_ACPI_EC0_OS2EC_DATA (0x400F0908) /**< (ACPI_EC0) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0]. */

#else

#define REG_ACPI_EC0_OS_DATA    (*(__IO uint32_t*)0x400F0800U) /**< (ACPI_EC0) This is byte n of the 32-bit ACPI-OS DATA BYTES[3:0]. Writes by the ACPI_OS to the ACPI-OS DATA BYTES[n] are aliased\n    to the OS2EC DATA BYTES[n]. Reads by the ACPI_OS from the ACPI-OS DATA BYTES[n] are aliased to the EC2OS DATA BYTES[n]. */
#define REG_ACPI_EC0_OS_CMD     (*(__O  uint8_t*)0x400F0804U) /**< (ACPI_EC0) Writes to the this register are aliased in the OS2EC Data EC Byte 0 Register.\n              Writes to this register also set the CMD and IBF bits in the OS STATUS OS Register */
#define REG_ACPI_EC0_OS_STS     (*(__I  uint8_t*)0x400F0804U) /**< (ACPI_EC0) OS STATUS */
#define REG_ACPI_EC0_OS_BYTE_CTRL (*(__I  uint8_t*)0x400F0805U) /**< (ACPI_EC0) OS Byte Control Register */
#define REG_ACPI_EC0_EC2OS_DATA (*(__IO uint32_t*)0x400F0900U) /**< (ACPI_EC0) This is byte n of the 32-bit EC2OS DATA BYTES[3:0]. Writes by the ACPI_EC to the EC2OS DATA BYTES[3:0] are aliased to the\n    ACPI-OS DATA BYTES[3:0]. */
#define REG_ACPI_EC0_EC_STATUS  (*(__IO uint8_t*)0x400F0904U) /**< (ACPI_EC0) EC STATUS */
#define REG_ACPI_EC0_EC_BYTE_CTRL (*(__IO uint8_t*)0x400F0905U) /**< (ACPI_EC0) Byte Control EC-Register */
#define REG_ACPI_EC0_OS2EC_DATA (*(__IO uint32_t*)0x400F0908U) /**< (ACPI_EC0) OS_TO_EC_DATA_BYTE_n. This is byte n of the 32-bit OS2EC DATA BYTES[3:0]. When the CMD bit in the OS STATUS OS Register\n    is cleared to '0', reads by the ACPI_EC from the OS2EC DATA BYTES[3:0] are aliased to the ACPI-OS DATA BYTES[3:0]. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC1515H_D0_NB_ACPI_EC0_INSTANCE_ */
