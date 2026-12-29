/*
 * Instance description for ESPI_IO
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
#ifndef _MEC155x_ESPI_IO_INSTANCE_H_
#define _MEC155x_ESPI_IO_INSTANCE_H_

/* ========== Register definition for ESPI_IO peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_ESPI_IO_IND         (0x400F3400) /**< (ESPI_IO) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address. */
#define REG_ESPI_IO_DAT_REG     (0x400F3401) /**< (ESPI_IO) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register. */
#define REG_ESPI_IO_PC_LC_ADDR_LSW (0x400F3500) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 0) */
#define REG_ESPI_IO_PC_LC_ADDR_MSW (0x400F3504) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 1) */
#define REG_ESPI_IO_PC_LC_LEN_TYPE_TAG (0x400F3508) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 2) */
#define REG_ESPI_IO_PC_ERR_ADDR_LSW (0x400F350C) /**< (ESPI_IO) Peripheral Channel Error Address Register (DWord 0) */
#define REG_ESPI_IO_PC_ERR_ADDR_MSW (0x400F3510) /**< (ESPI_IO) Peripheral Channel Error Address Register (DWord 1) */
#define REG_ESPI_IO_PC_STATUS   (0x400F3514) /**< (ESPI_IO) Peripheral Channel Status Register */
#define REG_ESPI_IO_PC_IEN      (0x400F3518) /**< (ESPI_IO) Peripheral Channel Interrupt Enable Register */
#define REG_ESPI_IO_IOBAR_INH_LSW (0x400F3520) /**< (ESPI_IO) BAR Inhibit Register (DWord 0) */
#define REG_ESPI_IO_IOBAR_INH_MSW (0x400F3524) /**< (ESPI_IO) BAR Inhibit Register (DWord 1) */
#define REG_ESPI_IO_IOBAR_INIT  (0x400F3528) /**< (ESPI_IO) eSPI BAR Init Register */
#define REG_ESPI_IO_EC_CTRL_IRQ (0x400F352C) /**< (ESPI_IO) EC IRQ Register */
#define REG_ESPI_IO_BASE_ADDR   (0x400F3534) /**< (ESPI_IO) eSPI I/O Base Address Register */
#define REG_ESPI_IO_ESPI_MEM_BASE_ADDR (0x400F3538) /**< (ESPI_IO) eSPI Memory Base Address Register */
#define REG_ESPI_IO_MBX_BASE_ADDR (0x400F353C) /**< (ESPI_IO) Mailbox BAR  Register */
#define REG_ESPI_IO_EM8042_BASE_ADDR (0x400F3540) /**< (ESPI_IO) 8042 Emulated Keyboard Controller BAR Register */
#define REG_ESPI_IO_ACPI_EC_0_BASE_ADDR (0x400F3544) /**< (ESPI_IO) ACPI EC Channel 0 Register */
#define REG_ESPI_IO_ACPI_EC_1_BASE_ADDR (0x400F3548) /**< (ESPI_IO) ACPI EC Channel 1 BAR Register */
#define REG_ESPI_IO_ACPI_EC_2_BASE_ADDR (0x400F354C) /**< (ESPI_IO) ACPI EC Channel 2 BAR Register */
#define REG_ESPI_IO_ACPI_EC_3_BASE_ADDR (0x400F3550) /**< (ESPI_IO) ACPI EC Channel 3 BAR Register */
#define REG_ESPI_IO_ACPI_EC_4_BASE_ADDR (0x400F3554) /**< (ESPI_IO) ACPI EC Channel 4 BAR Register */
#define REG_ESPI_IO_ACPI_PM1_BASE_ADDR (0x400F3558) /**< (ESPI_IO) ACPI PM1 BAR Register */
#define REG_ESPI_IO_FAST_KDB_BASE_ADDR (0x400F355C) /**< (ESPI_IO) Legacy (Fast Keyboard) BAR Register */
#define REG_ESPI_IO_UART_0_BASE_ADDR (0x400F3560) /**< (ESPI_IO) UART 0 BAR Register */
#define REG_ESPI_IO_UART_1_BASE_ADDR (0x400F3564) /**< (ESPI_IO) UART 1 BAR Register */
#define REG_ESPI_IO_EMI_0_BASE_ADDR (0x400F3568) /**< (ESPI_IO) Embedded Memory Interface (EMI) 0 BAR Register */
#define REG_ESPI_IO_EMI_1_BASE_ADDR (0x400F356C) /**< (ESPI_IO) Embedded Memory Interface (EMI) 1 BAR Register */
#define REG_ESPI_IO_EMI_2_BASE_ADDR (0x400F3570) /**< (ESPI_IO) Embedded Memory Interface (EMI) 2 BAR Register */
#define REG_ESPI_IO_PORT80_0_BASE_ADDR (0x400F3574) /**< (ESPI_IO) BIOS Debug Port (Port 80) 0 BAR Register */
#define REG_ESPI_IO_PORT80_1_BASE_ADDR (0x400F3578) /**< (ESPI_IO) BIOS Debug Port (Port 80) 1 BAR Register */
#define REG_ESPI_IO_RTC_BASE_ADDR (0x400F357C) /**< (ESPI_IO) RTC Base Address Register */
#define REG_ESPI_IO_UART_2_BASE_ADDR (0x400F3588) /**< (ESPI_IO) UART 2 BAR Register */
#define REG_ESPI_IO_GLUE_BASE_ADDR (0x400F358C) /**< (ESPI_IO) GLUE Base Address Register */
#define REG_ESPI_IO_UART_3_BASE_ADDR (0x400F3590) /**< (ESPI_IO) UART 3 BAR Register */
#define REG_ESPI_IO_LTR_STS     (0x400F3620) /**< (ESPI_IO) LTR Peripheral Status Register */
#define REG_ESPI_IO_LTR_EN      (0x400F3624) /**< (ESPI_IO) LTR Peripheral Enable Register */
#define REG_ESPI_IO_LTR_CTRL    (0x400F3628) /**< (ESPI_IO) LTR Peripheral Control Register */
#define REG_ESPI_IO_LTR_MESG    (0x400F362C) /**< (ESPI_IO) LTR Peripheral Message Register */
#define REG_ESPI_IO_OOB_RX_ADDR_LSW (0x400F3640) /**< (ESPI_IO) OOB Channel Receive Address Register */
#define REG_ESPI_IO_OOB_TX_ADDR_LSW (0x400F3648) /**< (ESPI_IO) OOB Channel Transmit Address Register */
#define REG_ESPI_IO_OOB_RX_LEN  (0x400F3650) /**< (ESPI_IO) OOB Channel Receive Length Register */
#define REG_ESPI_IO_OOB_TX_LEN  (0x400F3654) /**< (ESPI_IO) OOB Channel Transmit Length Register */
#define REG_ESPI_IO_OOB_RX_CTRL (0x400F3658) /**< (ESPI_IO) OOB Channel Receive Control Register */
#define REG_ESPI_IO_OOB_RX_IEN  (0x400F365C) /**< (ESPI_IO) OOB Channel Receive Interrupt Enable Register */
#define REG_ESPI_IO_OOB_RX_STS  (0x400F3660) /**< (ESPI_IO) OOB Channel Receive Status Register */
#define REG_ESPI_IO_OOB_TX_CTRL (0x400F3664) /**< (ESPI_IO) OOB Channel Transmit Control Register */
#define REG_ESPI_IO_OOB_TX_IEN  (0x400F3668) /**< (ESPI_IO) OOB Channel Transmit Interrupt Enable Register */
#define REG_ESPI_IO_OOB_TX_STS  (0x400F366C) /**< (ESPI_IO) OOB Channel Transmit Status Register */
#define REG_ESPI_IO_FC_FLASH_ADDR_LSW (0x400F3680) /**< (ESPI_IO) Flash Access Channel Flash Address Register */
#define REG_ESPI_IO_FC_BUF_ADDR_LSW (0x400F3688) /**< (ESPI_IO) Flash Access Channel Buffer Address Register */
#define REG_ESPI_IO_FC_XFR_LEN  (0x400F3690) /**< (ESPI_IO) Flash Access Channel Transfer Length Register */
#define REG_ESPI_IO_FC_CTRL     (0x400F3694) /**< (ESPI_IO) Flash Access Channel Control Register */
#define REG_ESPI_IO_FC_IEN      (0x400F3698) /**< (ESPI_IO) Flash Access Channel Interrupt Enable Register */
#define REG_ESPI_IO_FC_CFG      (0x400F369C) /**< (ESPI_IO) Flash Access Channel Configuration Register */
#define REG_ESPI_IO_FC_STS      (0x400F36A0) /**< (ESPI_IO) Flash Access Channel Status Register */
#define REG_ESPI_IO_VW_EN_STS   (0x400F36B0) /**< (ESPI_IO) Virtual Wire Status Register */
#define REG_ESPI_IO_CAP_ID      (0x400F36E0) /**< (ESPI_IO) eSPI Capabilities ID Register */
#define REG_ESPI_IO_GLB_CAP0    (0x400F36E1) /**< (ESPI_IO) eSPI Capabilities Global Capabilities 0 Register */
#define REG_ESPI_IO_GLB_CAP1    (0x400F36E2) /**< (ESPI_IO) eSPI Capabilities Global Capabilities 1 Register */
#define REG_ESPI_IO_PC_CAP      (0x400F36E3) /**< (ESPI_IO) eSPI Peripheral Channel Capabilities Register */
#define REG_ESPI_IO_VW_CAP      (0x400F36E4) /**< (ESPI_IO) eSPI Virtual Wire Channel Capabilities Register */
#define REG_ESPI_IO_OOB_CAP     (0x400F36E5) /**< (ESPI_IO) eSPI OOB Channel Capabilities Register */
#define REG_ESPI_IO_FC_CAP      (0x400F36E6) /**< (ESPI_IO) eSPI Flash Channel Capabilities Register */
#define REG_ESPI_IO_PC_READY    (0x400F36E7) /**< (ESPI_IO) eSPI Peripheral Channel Ready Register */
#define REG_ESPI_IO_OOB_READY   (0x400F36E8) /**< (ESPI_IO) eSPI OOB Channel Ready Register */
#define REG_ESPI_IO_FC_READY    (0x400F36E9) /**< (ESPI_IO) eSPI Flash Channel Ready Register */
#define REG_ESPI_IO_RESET_STS   (0x400F36EA) /**< (ESPI_IO) eSPI Reset Interrupt Status Register */
#define REG_ESPI_IO_RESET_IEN   (0x400F36EB) /**< (ESPI_IO) eSPI Reset Interrupt Enable Register */
#define REG_ESPI_IO_PLTRST_SRC  (0x400F36EC) /**< (ESPI_IO) PLTRST Source Register */
#define REG_ESPI_IO_VW_READY    (0x400F36ED) /**< (ESPI_IO) eSPI Virtual Wire Channel Ready Register */
#define REG_ESPI_IO_RPMC_OP_DISP_RW (0x400F3700) /**< (ESPI_IO) RPMC OP1 Opcode Display Configuration Register */
#define REG_ESPI_IO_RPMC_OPCOD_NUM_CNT (0x400F3704) /**< (ESPI_IO) RPMC OP1 Opcode Num Counter Register */
#define REG_ESPI_IO_ACTIVATE    (0x400F3730) /**< (ESPI_IO) eSPI Activate Register */
#define REG_ESPI_IO_ADDR        (0x400F3734) /**< (ESPI_IO) eSPI I/O Base Address Configuration Register */
#define REG_ESPI_IO_ESPI_MEM_ADDR (0x400F3738) /**< (ESPI_IO) eSPI Memory Base Address Configuration Register */
#define REG_ESPI_IO_MBX_ADDR    (0x400F373C) /**< (ESPI_IO) Mailbox Base Address Configuration Register */
#define REG_ESPI_IO_EM8042_ADDR (0x400F3740) /**< (ESPI_IO) 8042 Emulated Keyboard Controller Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC0_ADDR (0x400F3744) /**< (ESPI_IO) ACPI EC 0 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC1_ADDR (0x400F3748) /**< (ESPI_IO) ACPI EC 1 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC2_ADDR (0x400F374C) /**< (ESPI_IO) ACPI EC 2 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC3_ADDR (0x400F3750) /**< (ESPI_IO) ACPI EC 3 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC4_ADDR (0x400F3754) /**< (ESPI_IO) ACPI EC 4 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_PM1_ADDR (0x400F3758) /**< (ESPI_IO) ACPI PM1 Base Address Configuration Register */
#define REG_ESPI_IO_FAST_KBD_ADDR (0x400F375C) /**< (ESPI_IO) I/O Base Address Configuration Register */
#define REG_ESPI_IO_UART0_ADDR  (0x400F3760) /**< (ESPI_IO) UART 0 Base Address Configuration Register */
#define REG_ESPI_IO_UART1_ADDR  (0x400F3764) /**< (ESPI_IO) UART 1 Base Address Configuration Register */
#define REG_ESPI_IO_EMI0_ADDR   (0x400F3768) /**< (ESPI_IO) Embedded Memory Interface (EMI) 0 BAR Config Register */
#define REG_ESPI_IO_EMI1_ADDR   (0x400F376C) /**< (ESPI_IO) Embedded Memory Interface (EMI) 1 BAR Config Register */
#define REG_ESPI_IO_EMI2_ADDR   (0x400F3770) /**< (ESPI_IO) Embedded Memory Interface (EMI) 2 BAR Config Register */
#define REG_ESPI_IO_PORT80_0_ADDR (0x400F3774) /**< (ESPI_IO) BIOS Debug Port (Port 80) 0 BAR Config Register */
#define REG_ESPI_IO_PORT80_1_ADDR (0x400F3778) /**< (ESPI_IO) BIOS Debug Port (Port 80) 1 BAR Config Register */
#define REG_ESPI_IO_RTC_ADDR    (0x400F377C) /**< (ESPI_IO) RTC BAR Config Register */
#define REG_ESPI_IO_UART2_ADDR  (0x400F3788) /**< (ESPI_IO) UART 2 Base Address Configuration Register */
#define REG_ESPI_IO_GLUE_ADDR   (0x400F378C) /**< (ESPI_IO) GLUE Base Address Configuration Register */
#define REG_ESPI_IO_MBX_HOST_SIRQ_IRQ (0x400F37AC) /**< (ESPI_IO) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_MBX_HOST_SMI_IRQ (0x400F37AD) /**< (ESPI_IO) Mailbox (MBX_Host_SMI Interrupt) Selection Register */
#define REG_ESPI_IO_KIRQ_8042_IRQ (0x400F37AE) /**< (ESPI_IO) 8042 (KIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_MIRQ_8042_IRQ (0x400F37AF) /**< (ESPI_IO) 8042 (MIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC0_OBF_IRQ (0x400F37B0) /**< (ESPI_IO) ACPI EC 0 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC1_OBF_IRQ (0x400F37B1) /**< (ESPI_IO) ACPI EC 1 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC2_OBF_IRQ (0x400F37B2) /**< (ESPI_IO) ACPI EC 2 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC3_OBF_IRQ (0x400F37B3) /**< (ESPI_IO) ACPI EC 3 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC4_OBF_IRQ (0x400F37B4) /**< (ESPI_IO) ACPI EC 4 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_UART0_IRQ   (0x400F37B5) /**< (ESPI_IO) UART 0 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_UART1_IRQ   (0x400F37B6) /**< (ESPI_IO) UART 1 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_EMI0_HOST_IRQ (0x400F37B7) /**< (ESPI_IO) EMI 0 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI0_EC_HOST_IRQ (0x400F37B8) /**< (ESPI_IO) EMI 0 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_EMI1_HOST_IRQ (0x400F37B9) /**< (ESPI_IO) EMI 1 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI1_EC_HOST_IRQ (0x400F37BA) /**< (ESPI_IO) EMI 1 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_EMI2_HOST_IRQ (0x400F37BB) /**< (ESPI_IO) EMI 2 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI2_EC_HOST_IRQ (0x400F37BC) /**< (ESPI_IO) EMI 2 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_RTC_IRQ     (0x400F37BD) /**< (ESPI_IO) RTC (RTC Interrupt) Selection Register */
#define REG_ESPI_IO_EC_IRQ      (0x400F37BE) /**< (ESPI_IO) EC (EC_IRQ Interrupt) Selection Register */
#define REG_ESPI_IO_UART2_IRQ   (0x400F37BF) /**< (ESPI_IO) UART 2 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_UART3_IRQ   (0x400F37C1) /**< (ESPI_IO) UART 3 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_RPMC_NUM_DISP_R (0x400F37E4) /**< (ESPI_IO) RPMC OP1 Opcode Num Counter Register */
#define REG_ESPI_IO_ESPI_VW_ERR (0x400F37F0) /**< (ESPI_IO) eSPI Virtual Wire Errors Register */

#else

#define REG_ESPI_IO_IND         (*(__IO uint8_t*)0x400F3400U) /**< (ESPI_IO) The INDEX register, which is part of the Configuration Port, is used as a pointer to a Configuration Register Address. */
#define REG_ESPI_IO_DAT_REG     (*(__IO uint8_t*)0x400F3401U) /**< (ESPI_IO) The DATA register, which is part of the Configuration Port, is used to read or write data to the register currently being selected by the INDEX Register. */
#define REG_ESPI_IO_PC_LC_ADDR_LSW (*(__I  uint32_t*)0x400F3500U) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 0) */
#define REG_ESPI_IO_PC_LC_ADDR_MSW (*(__I  uint32_t*)0x400F3504U) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 1) */
#define REG_ESPI_IO_PC_LC_LEN_TYPE_TAG (*(__I  uint32_t*)0x400F3508U) /**< (ESPI_IO) Peripheral Channel Last Cycle Register (DWord 2) */
#define REG_ESPI_IO_PC_ERR_ADDR_LSW (*(__I  uint32_t*)0x400F350CU) /**< (ESPI_IO) Peripheral Channel Error Address Register (DWord 0) */
#define REG_ESPI_IO_PC_ERR_ADDR_MSW (*(__I  uint32_t*)0x400F3510U) /**< (ESPI_IO) Peripheral Channel Error Address Register (DWord 1) */
#define REG_ESPI_IO_PC_STATUS   (*(__IO uint32_t*)0x400F3514U) /**< (ESPI_IO) Peripheral Channel Status Register */
#define REG_ESPI_IO_PC_IEN      (*(__IO uint32_t*)0x400F3518U) /**< (ESPI_IO) Peripheral Channel Interrupt Enable Register */
#define REG_ESPI_IO_IOBAR_INH_LSW (*(__IO uint32_t*)0x400F3520U) /**< (ESPI_IO) BAR Inhibit Register (DWord 0) */
#define REG_ESPI_IO_IOBAR_INH_MSW (*(__IO uint32_t*)0x400F3524U) /**< (ESPI_IO) BAR Inhibit Register (DWord 1) */
#define REG_ESPI_IO_IOBAR_INIT  (*(__IO uint32_t*)0x400F3528U) /**< (ESPI_IO) eSPI BAR Init Register */
#define REG_ESPI_IO_EC_CTRL_IRQ (*(__IO uint32_t*)0x400F352CU) /**< (ESPI_IO) EC IRQ Register */
#define REG_ESPI_IO_BASE_ADDR   (*(__IO uint32_t*)0x400F3534U) /**< (ESPI_IO) eSPI I/O Base Address Register */
#define REG_ESPI_IO_ESPI_MEM_BASE_ADDR (*(__IO uint32_t*)0x400F3538U) /**< (ESPI_IO) eSPI Memory Base Address Register */
#define REG_ESPI_IO_MBX_BASE_ADDR (*(__IO uint32_t*)0x400F353CU) /**< (ESPI_IO) Mailbox BAR  Register */
#define REG_ESPI_IO_EM8042_BASE_ADDR (*(__IO uint32_t*)0x400F3540U) /**< (ESPI_IO) 8042 Emulated Keyboard Controller BAR Register */
#define REG_ESPI_IO_ACPI_EC_0_BASE_ADDR (*(__IO uint32_t*)0x400F3544U) /**< (ESPI_IO) ACPI EC Channel 0 Register */
#define REG_ESPI_IO_ACPI_EC_1_BASE_ADDR (*(__IO uint32_t*)0x400F3548U) /**< (ESPI_IO) ACPI EC Channel 1 BAR Register */
#define REG_ESPI_IO_ACPI_EC_2_BASE_ADDR (*(__IO uint32_t*)0x400F354CU) /**< (ESPI_IO) ACPI EC Channel 2 BAR Register */
#define REG_ESPI_IO_ACPI_EC_3_BASE_ADDR (*(__IO uint32_t*)0x400F3550U) /**< (ESPI_IO) ACPI EC Channel 3 BAR Register */
#define REG_ESPI_IO_ACPI_EC_4_BASE_ADDR (*(__IO uint32_t*)0x400F3554U) /**< (ESPI_IO) ACPI EC Channel 4 BAR Register */
#define REG_ESPI_IO_ACPI_PM1_BASE_ADDR (*(__IO uint32_t*)0x400F3558U) /**< (ESPI_IO) ACPI PM1 BAR Register */
#define REG_ESPI_IO_FAST_KDB_BASE_ADDR (*(__IO uint32_t*)0x400F355CU) /**< (ESPI_IO) Legacy (Fast Keyboard) BAR Register */
#define REG_ESPI_IO_UART_0_BASE_ADDR (*(__IO uint32_t*)0x400F3560U) /**< (ESPI_IO) UART 0 BAR Register */
#define REG_ESPI_IO_UART_1_BASE_ADDR (*(__IO uint32_t*)0x400F3564U) /**< (ESPI_IO) UART 1 BAR Register */
#define REG_ESPI_IO_EMI_0_BASE_ADDR (*(__IO uint32_t*)0x400F3568U) /**< (ESPI_IO) Embedded Memory Interface (EMI) 0 BAR Register */
#define REG_ESPI_IO_EMI_1_BASE_ADDR (*(__IO uint32_t*)0x400F356CU) /**< (ESPI_IO) Embedded Memory Interface (EMI) 1 BAR Register */
#define REG_ESPI_IO_EMI_2_BASE_ADDR (*(__IO uint32_t*)0x400F3570U) /**< (ESPI_IO) Embedded Memory Interface (EMI) 2 BAR Register */
#define REG_ESPI_IO_PORT80_0_BASE_ADDR (*(__IO uint32_t*)0x400F3574U) /**< (ESPI_IO) BIOS Debug Port (Port 80) 0 BAR Register */
#define REG_ESPI_IO_PORT80_1_BASE_ADDR (*(__IO uint32_t*)0x400F3578U) /**< (ESPI_IO) BIOS Debug Port (Port 80) 1 BAR Register */
#define REG_ESPI_IO_RTC_BASE_ADDR (*(__IO uint32_t*)0x400F357CU) /**< (ESPI_IO) RTC Base Address Register */
#define REG_ESPI_IO_UART_2_BASE_ADDR (*(__IO uint32_t*)0x400F3588U) /**< (ESPI_IO) UART 2 BAR Register */
#define REG_ESPI_IO_GLUE_BASE_ADDR (*(__IO uint32_t*)0x400F358CU) /**< (ESPI_IO) GLUE Base Address Register */
#define REG_ESPI_IO_UART_3_BASE_ADDR (*(__IO uint32_t*)0x400F3590U) /**< (ESPI_IO) UART 3 BAR Register */
#define REG_ESPI_IO_LTR_STS     (*(__IO uint32_t*)0x400F3620U) /**< (ESPI_IO) LTR Peripheral Status Register */
#define REG_ESPI_IO_LTR_EN      (*(__IO uint32_t*)0x400F3624U) /**< (ESPI_IO) LTR Peripheral Enable Register */
#define REG_ESPI_IO_LTR_CTRL    (*(__IO uint32_t*)0x400F3628U) /**< (ESPI_IO) LTR Peripheral Control Register */
#define REG_ESPI_IO_LTR_MESG    (*(__IO uint32_t*)0x400F362CU) /**< (ESPI_IO) LTR Peripheral Message Register */
#define REG_ESPI_IO_OOB_RX_ADDR_LSW (*(__IO uint32_t*)0x400F3640U) /**< (ESPI_IO) OOB Channel Receive Address Register */
#define REG_ESPI_IO_OOB_TX_ADDR_LSW (*(__IO uint32_t*)0x400F3648U) /**< (ESPI_IO) OOB Channel Transmit Address Register */
#define REG_ESPI_IO_OOB_RX_LEN  (*(__IO uint32_t*)0x400F3650U) /**< (ESPI_IO) OOB Channel Receive Length Register */
#define REG_ESPI_IO_OOB_TX_LEN  (*(__IO uint32_t*)0x400F3654U) /**< (ESPI_IO) OOB Channel Transmit Length Register */
#define REG_ESPI_IO_OOB_RX_CTRL (*(__IO uint32_t*)0x400F3658U) /**< (ESPI_IO) OOB Channel Receive Control Register */
#define REG_ESPI_IO_OOB_RX_IEN  (*(__IO uint32_t*)0x400F365CU) /**< (ESPI_IO) OOB Channel Receive Interrupt Enable Register */
#define REG_ESPI_IO_OOB_RX_STS  (*(__IO uint32_t*)0x400F3660U) /**< (ESPI_IO) OOB Channel Receive Status Register */
#define REG_ESPI_IO_OOB_TX_CTRL (*(__IO uint32_t*)0x400F3664U) /**< (ESPI_IO) OOB Channel Transmit Control Register */
#define REG_ESPI_IO_OOB_TX_IEN  (*(__IO uint32_t*)0x400F3668U) /**< (ESPI_IO) OOB Channel Transmit Interrupt Enable Register */
#define REG_ESPI_IO_OOB_TX_STS  (*(__IO uint32_t*)0x400F366CU) /**< (ESPI_IO) OOB Channel Transmit Status Register */
#define REG_ESPI_IO_FC_FLASH_ADDR_LSW (*(__IO uint32_t*)0x400F3680U) /**< (ESPI_IO) Flash Access Channel Flash Address Register */
#define REG_ESPI_IO_FC_BUF_ADDR_LSW (*(__IO uint32_t*)0x400F3688U) /**< (ESPI_IO) Flash Access Channel Buffer Address Register */
#define REG_ESPI_IO_FC_XFR_LEN  (*(__IO uint32_t*)0x400F3690U) /**< (ESPI_IO) Flash Access Channel Transfer Length Register */
#define REG_ESPI_IO_FC_CTRL     (*(__IO uint32_t*)0x400F3694U) /**< (ESPI_IO) Flash Access Channel Control Register */
#define REG_ESPI_IO_FC_IEN      (*(__IO uint32_t*)0x400F3698U) /**< (ESPI_IO) Flash Access Channel Interrupt Enable Register */
#define REG_ESPI_IO_FC_CFG      (*(__I  uint32_t*)0x400F369CU) /**< (ESPI_IO) Flash Access Channel Configuration Register */
#define REG_ESPI_IO_FC_STS      (*(__IO uint32_t*)0x400F36A0U) /**< (ESPI_IO) Flash Access Channel Status Register */
#define REG_ESPI_IO_VW_EN_STS   (*(__I  uint8_t*)0x400F36B0U) /**< (ESPI_IO) Virtual Wire Status Register */
#define REG_ESPI_IO_CAP_ID      (*(__IO uint8_t*)0x400F36E0U) /**< (ESPI_IO) eSPI Capabilities ID Register */
#define REG_ESPI_IO_GLB_CAP0    (*(__IO uint8_t*)0x400F36E1U) /**< (ESPI_IO) eSPI Capabilities Global Capabilities 0 Register */
#define REG_ESPI_IO_GLB_CAP1    (*(__IO uint8_t*)0x400F36E2U) /**< (ESPI_IO) eSPI Capabilities Global Capabilities 1 Register */
#define REG_ESPI_IO_PC_CAP      (*(__IO uint8_t*)0x400F36E3U) /**< (ESPI_IO) eSPI Peripheral Channel Capabilities Register */
#define REG_ESPI_IO_VW_CAP      (*(__IO uint8_t*)0x400F36E4U) /**< (ESPI_IO) eSPI Virtual Wire Channel Capabilities Register */
#define REG_ESPI_IO_OOB_CAP     (*(__IO uint8_t*)0x400F36E5U) /**< (ESPI_IO) eSPI OOB Channel Capabilities Register */
#define REG_ESPI_IO_FC_CAP      (*(__IO uint8_t*)0x400F36E6U) /**< (ESPI_IO) eSPI Flash Channel Capabilities Register */
#define REG_ESPI_IO_PC_READY    (*(__IO uint8_t*)0x400F36E7U) /**< (ESPI_IO) eSPI Peripheral Channel Ready Register */
#define REG_ESPI_IO_OOB_READY   (*(__IO uint8_t*)0x400F36E8U) /**< (ESPI_IO) eSPI OOB Channel Ready Register */
#define REG_ESPI_IO_FC_READY    (*(__IO uint8_t*)0x400F36E9U) /**< (ESPI_IO) eSPI Flash Channel Ready Register */
#define REG_ESPI_IO_RESET_STS   (*(__IO uint8_t*)0x400F36EAU) /**< (ESPI_IO) eSPI Reset Interrupt Status Register */
#define REG_ESPI_IO_RESET_IEN   (*(__IO uint8_t*)0x400F36EBU) /**< (ESPI_IO) eSPI Reset Interrupt Enable Register */
#define REG_ESPI_IO_PLTRST_SRC  (*(__IO uint8_t*)0x400F36ECU) /**< (ESPI_IO) PLTRST Source Register */
#define REG_ESPI_IO_VW_READY    (*(__IO uint8_t*)0x400F36EDU) /**< (ESPI_IO) eSPI Virtual Wire Channel Ready Register */
#define REG_ESPI_IO_RPMC_OP_DISP_RW (*(__IO uint32_t*)0x400F3700U) /**< (ESPI_IO) RPMC OP1 Opcode Display Configuration Register */
#define REG_ESPI_IO_RPMC_OPCOD_NUM_CNT (*(__IO uint32_t*)0x400F3704U) /**< (ESPI_IO) RPMC OP1 Opcode Num Counter Register */
#define REG_ESPI_IO_ACTIVATE    (*(__IO uint8_t*)0x400F3730U) /**< (ESPI_IO) eSPI Activate Register */
#define REG_ESPI_IO_ADDR        (*(__IO uint32_t*)0x400F3734U) /**< (ESPI_IO) eSPI I/O Base Address Configuration Register */
#define REG_ESPI_IO_ESPI_MEM_ADDR (*(__IO uint32_t*)0x400F3738U) /**< (ESPI_IO) eSPI Memory Base Address Configuration Register */
#define REG_ESPI_IO_MBX_ADDR    (*(__IO uint32_t*)0x400F373CU) /**< (ESPI_IO) Mailbox Base Address Configuration Register */
#define REG_ESPI_IO_EM8042_ADDR (*(__IO uint32_t*)0x400F3740U) /**< (ESPI_IO) 8042 Emulated Keyboard Controller Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC0_ADDR (*(__IO uint32_t*)0x400F3744U) /**< (ESPI_IO) ACPI EC 0 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC1_ADDR (*(__IO uint32_t*)0x400F3748U) /**< (ESPI_IO) ACPI EC 1 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC2_ADDR (*(__IO uint32_t*)0x400F374CU) /**< (ESPI_IO) ACPI EC 2 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC3_ADDR (*(__IO uint32_t*)0x400F3750U) /**< (ESPI_IO) ACPI EC 3 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_EC4_ADDR (*(__IO uint32_t*)0x400F3754U) /**< (ESPI_IO) ACPI EC 4 Base Address Configuration Register */
#define REG_ESPI_IO_ACPI_PM1_ADDR (*(__IO uint32_t*)0x400F3758U) /**< (ESPI_IO) ACPI PM1 Base Address Configuration Register */
#define REG_ESPI_IO_FAST_KBD_ADDR (*(__IO uint32_t*)0x400F375CU) /**< (ESPI_IO) I/O Base Address Configuration Register */
#define REG_ESPI_IO_UART0_ADDR  (*(__IO uint32_t*)0x400F3760U) /**< (ESPI_IO) UART 0 Base Address Configuration Register */
#define REG_ESPI_IO_UART1_ADDR  (*(__IO uint32_t*)0x400F3764U) /**< (ESPI_IO) UART 1 Base Address Configuration Register */
#define REG_ESPI_IO_EMI0_ADDR   (*(__IO uint32_t*)0x400F3768U) /**< (ESPI_IO) Embedded Memory Interface (EMI) 0 BAR Config Register */
#define REG_ESPI_IO_EMI1_ADDR   (*(__IO uint32_t*)0x400F376CU) /**< (ESPI_IO) Embedded Memory Interface (EMI) 1 BAR Config Register */
#define REG_ESPI_IO_EMI2_ADDR   (*(__IO uint32_t*)0x400F3770U) /**< (ESPI_IO) Embedded Memory Interface (EMI) 2 BAR Config Register */
#define REG_ESPI_IO_PORT80_0_ADDR (*(__IO uint32_t*)0x400F3774U) /**< (ESPI_IO) BIOS Debug Port (Port 80) 0 BAR Config Register */
#define REG_ESPI_IO_PORT80_1_ADDR (*(__IO uint32_t*)0x400F3778U) /**< (ESPI_IO) BIOS Debug Port (Port 80) 1 BAR Config Register */
#define REG_ESPI_IO_RTC_ADDR    (*(__IO uint32_t*)0x400F377CU) /**< (ESPI_IO) RTC BAR Config Register */
#define REG_ESPI_IO_UART2_ADDR  (*(__IO uint32_t*)0x400F3788U) /**< (ESPI_IO) UART 2 Base Address Configuration Register */
#define REG_ESPI_IO_GLUE_ADDR   (*(__IO uint32_t*)0x400F378CU) /**< (ESPI_IO) GLUE Base Address Configuration Register */
#define REG_ESPI_IO_MBX_HOST_SIRQ_IRQ (*(__IO uint8_t*)0x400F37ACU) /**< (ESPI_IO) Mailbox (MBX_Host_SIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_MBX_HOST_SMI_IRQ (*(__IO uint8_t*)0x400F37ADU) /**< (ESPI_IO) Mailbox (MBX_Host_SMI Interrupt) Selection Register */
#define REG_ESPI_IO_KIRQ_8042_IRQ (*(__IO uint8_t*)0x400F37AEU) /**< (ESPI_IO) 8042 (KIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_MIRQ_8042_IRQ (*(__IO uint8_t*)0x400F37AFU) /**< (ESPI_IO) 8042 (MIRQ Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC0_OBF_IRQ (*(__IO uint8_t*)0x400F37B0U) /**< (ESPI_IO) ACPI EC 0 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC1_OBF_IRQ (*(__IO uint8_t*)0x400F37B1U) /**< (ESPI_IO) ACPI EC 1 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC2_OBF_IRQ (*(__IO uint8_t*)0x400F37B2U) /**< (ESPI_IO) ACPI EC 2 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC3_OBF_IRQ (*(__IO uint8_t*)0x400F37B3U) /**< (ESPI_IO) ACPI EC 3 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_ACPI_EC4_OBF_IRQ (*(__IO uint8_t*)0x400F37B4U) /**< (ESPI_IO) ACPI EC 4 (EC_OBF Interrupt) Selection Register */
#define REG_ESPI_IO_UART0_IRQ   (*(__IO uint8_t*)0x400F37B5U) /**< (ESPI_IO) UART 0 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_UART1_IRQ   (*(__IO uint8_t*)0x400F37B6U) /**< (ESPI_IO) UART 1 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_EMI0_HOST_IRQ (*(__IO uint8_t*)0x400F37B7U) /**< (ESPI_IO) EMI 0 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI0_EC_HOST_IRQ (*(__IO uint8_t*)0x400F37B8U) /**< (ESPI_IO) EMI 0 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_EMI1_HOST_IRQ (*(__IO uint8_t*)0x400F37B9U) /**< (ESPI_IO) EMI 1 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI1_EC_HOST_IRQ (*(__IO uint8_t*)0x400F37BAU) /**< (ESPI_IO) EMI 1 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_EMI2_HOST_IRQ (*(__IO uint8_t*)0x400F37BBU) /**< (ESPI_IO) EMI 2 (Host Event Interrupt) Selection Register */
#define REG_ESPI_IO_EMI2_EC_HOST_IRQ (*(__IO uint8_t*)0x400F37BCU) /**< (ESPI_IO) EMI 2 (EC-to-Host Interrupt) Selection Register */
#define REG_ESPI_IO_RTC_IRQ     (*(__IO uint8_t*)0x400F37BDU) /**< (ESPI_IO) RTC (RTC Interrupt) Selection Register */
#define REG_ESPI_IO_EC_IRQ      (*(__IO uint8_t*)0x400F37BEU) /**< (ESPI_IO) EC (EC_IRQ Interrupt) Selection Register */
#define REG_ESPI_IO_UART2_IRQ   (*(__IO uint8_t*)0x400F37BFU) /**< (ESPI_IO) UART 2 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_UART3_IRQ   (*(__IO uint8_t*)0x400F37C1U) /**< (ESPI_IO) UART 3 (UART Interrupt) Selection Register */
#define REG_ESPI_IO_RPMC_NUM_DISP_R (*(__I  uint32_t*)0x400F37E4U) /**< (ESPI_IO) RPMC OP1 Opcode Num Counter Register */
#define REG_ESPI_IO_ESPI_VW_ERR (*(__IO uint8_t*)0x400F37F0U) /**< (ESPI_IO) eSPI Virtual Wire Errors Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC155x_ESPI_IO_INSTANCE_ */
