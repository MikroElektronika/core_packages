/*
 * Instance description for DMA_MAIN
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
#ifndef _MEC155x_DMA_MAIN_INSTANCE_H_
#define _MEC155x_DMA_MAIN_INSTANCE_H_

/* ========== Register definition for DMA_MAIN peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_DMA_MAIN_ACTRST     (0x40002400) /**< (DMA_MAIN) Soft reset the entire module. Enable the blocks operation. */
#define REG_DMA_MAIN_DATA_PKT   (0x40002404) /**< (DMA_MAIN) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source. */

#else

#define REG_DMA_MAIN_ACTRST     (*(__IO uint8_t*)0x40002400U) /**< (DMA_MAIN) Soft reset the entire module. Enable the blocks operation. */
#define REG_DMA_MAIN_DATA_PKT   (*(__I  uint32_t*)0x40002404U) /**< (DMA_MAIN) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source. */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for DMA_MAIN peripheral ========== */
#define DMA_MAIN_CH_NUM                          19         /* Number of channels */

#endif /* _MEC155x_DMA_MAIN_INSTANCE_ */
