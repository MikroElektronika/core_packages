/*
 * Instance description for QMSPI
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
#ifndef _MEC155x_QMSPI_INSTANCE_H_
#define _MEC155x_QMSPI_INSTANCE_H_

/* ========== Register definition for QMSPI peripheral ========== */
#if (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))

#define REG_QMSPI_LDMA_RXCTRL0  (0x40070110) /**< (QMSPI) QMSPI RX Control Register 0 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR0 (0x40070114) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 0 */
#define REG_QMSPI_LDMA_RX_LEN0  (0x40070118) /**< (QMSPI) QMSPI Local DMA Rx Length Register 0 */
#define REG_QMSPI_RSVD0         (0x4007011C) /**< (QMSPI) Reserved Register 0 */
#define REG_QMSPI_LDMA_RXCTRL1  (0x40070120) /**< (QMSPI) QMSPI RX Control Register 1 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR1 (0x40070124) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 1 */
#define REG_QMSPI_LDMA_RX_LEN1  (0x40070128) /**< (QMSPI) QMSPI Local DMA Rx Length Register 1 */
#define REG_QMSPI_RSVD1         (0x4007012C) /**< (QMSPI) Reserved Register 1 */
#define REG_QMSPI_LDMA_RXCTRL2  (0x40070130) /**< (QMSPI) QMSPI RX Control Register 2 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR2 (0x40070134) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 2 */
#define REG_QMSPI_LDMA_RX_LEN2  (0x40070138) /**< (QMSPI) QMSPI Local DMA Rx Length Register 2 */
#define REG_QMSPI_RSVD2         (0x4007013C) /**< (QMSPI) Reserved Register 2 */
#define REG_QMSPI_LDMA_TXCTRL0  (0x40070140) /**< (QMSPI) QMSPI TX Control Register 0 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR0 (0x40070144) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 0 */
#define REG_QMSPI_LDMA_TX_LEN0  (0x40070148) /**< (QMSPI) QMSPI Local DMA Tx Length Register 0 */
#define REG_QMSPI_LDMA_TXCTRL1  (0x40070150) /**< (QMSPI) QMSPI TX Control Register 1 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR1 (0x40070154) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 1 */
#define REG_QMSPI_LDMA_TX_LEN1  (0x40070158) /**< (QMSPI) QMSPI Local DMA Tx Length Register 1 */
#define REG_QMSPI_LDMA_TXCTRL2  (0x40070160) /**< (QMSPI) QMSPI TX Control Register 2 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR2 (0x40070164) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 2 */
#define REG_QMSPI_LDMA_TX_LEN2  (0x40070168) /**< (QMSPI) QMSPI Local DMA Tx Length Register 2 */
#define REG_QMSPI_MODE          (0x40070000) /**< (QMSPI) QMSPI Mode Register */
#define REG_QMSPI_CTRL          (0x40070004) /**< (QMSPI) QMSPI SPI Control */
#define REG_QMSPI_EXE           (0x40070008) /**< (QMSPI) QMSPI Execute Register */
#define REG_QMSPI_IFCTRL        (0x4007000C) /**< (QMSPI) QMSPI Interface Control Register */
#define REG_QMSPI_STS           (0x40070010) /**< (QMSPI) QMSPI Status Register */
#define REG_QMSPI_BUF_CNT_STS   (0x40070014) /**< (QMSPI) QMSPI Buffer Count Status Register */
#define REG_QMSPI_IEN           (0x40070018) /**< (QMSPI) QMSPI Interrupt Enable Register */
#define REG_QMSPI_BUF_CNT_TRIG  (0x4007001C) /**< (QMSPI) QMSPI Buffer Count Trigger Register */
#define REG_QMSPI_TX_FIFO       (0x40070020) /**< (QMSPI) QMSPI Transmit Buffer Register */
#define REG_QMSPI_TX_FIFO0      (0x40070020) /**< (QMSPI) QMSPI Transmit Buffer Register 0 */
#define REG_QMSPI_RX_FIFO       (0x40070024) /**< (QMSPI) QMSPI Receive Buffer Register */
#define REG_QMSPI_RX_FIFO0      (0x40070024) /**< (QMSPI) QMSPI Receive Buffer Register 0 */
#define REG_QMSPI_CSTM          (0x40070028) /**< (QMSPI) QMSPI Chip Select Timing Register */
#define REG_QMSPI_DESCR         (0x40070030) /**< (QMSPI) QMSPI Description Buffer 0 Register */
#define REG_QMSPI_DESCR0        (0x40070030) /**< (QMSPI) QMSPI Description Buffer 0 Register 0 */
#define REG_QMSPI_DESCR1        (0x40070034) /**< (QMSPI) QMSPI Description Buffer 0 Register 1 */
#define REG_QMSPI_DESCR2        (0x40070038) /**< (QMSPI) QMSPI Description Buffer 0 Register 2 */
#define REG_QMSPI_DESCR3        (0x4007003C) /**< (QMSPI) QMSPI Description Buffer 0 Register 3 */
#define REG_QMSPI_DESCR4        (0x40070040) /**< (QMSPI) QMSPI Description Buffer 0 Register 4 */
#define REG_QMSPI_DESCR5        (0x40070044) /**< (QMSPI) QMSPI Description Buffer 0 Register 5 */
#define REG_QMSPI_DESCR6        (0x40070048) /**< (QMSPI) QMSPI Description Buffer 0 Register 6 */
#define REG_QMSPI_DESCR7        (0x4007004C) /**< (QMSPI) QMSPI Description Buffer 0 Register 7 */
#define REG_QMSPI_DESCR8        (0x40070050) /**< (QMSPI) QMSPI Description Buffer 0 Register 8 */
#define REG_QMSPI_DESCR9        (0x40070054) /**< (QMSPI) QMSPI Description Buffer 0 Register 9 */
#define REG_QMSPI_DESCR10       (0x40070058) /**< (QMSPI) QMSPI Description Buffer 0 Register 10 */
#define REG_QMSPI_DESCR11       (0x4007005C) /**< (QMSPI) QMSPI Description Buffer 0 Register 11 */
#define REG_QMSPI_DESCR12       (0x40070060) /**< (QMSPI) QMSPI Description Buffer 0 Register 12 */
#define REG_QMSPI_DESCR13       (0x40070064) /**< (QMSPI) QMSPI Description Buffer 0 Register 13 */
#define REG_QMSPI_DESCR14       (0x40070068) /**< (QMSPI) QMSPI Description Buffer 0 Register 14 */
#define REG_QMSPI_DESCR15       (0x4007006C) /**< (QMSPI) QMSPI Description Buffer 0 Register 15 */
#define REG_QMSPI_ALIAS_CTRL    (0x400700B0) /**< (QMSPI) QMSPI Alias Control Register */
#define REG_QMSPI_MODE_ALT1     (0x400700C0) /**< (QMSPI) QMSPI Mode Alternate 1 Register */
#define REG_QMSPI_TAPS          (0x400700D0) /**< (QMSPI) QMSPI TAPs Register */
#define REG_QMSPI_TAP_ADJ       (0x400700D4) /**< (QMSPI) QMSPI TAP Control Register */
#define REG_QMSPI_TAP_CTRL      (0x400700D8) /**< (QMSPI) QMSPI TAP Adjustment Register */
#define REG_QMSPI_DESC_LDMA_TXEN (0x40070104) /**< (QMSPI) QMSPI Descriptor Local DMA Tx Enable Register */
#define REG_QMSPI_DESC_LDMA_RXEN (0x40070100) /**< (QMSPI) QMSPI Descriptor Local DMA Rx Enable Register */

#else

#define REG_QMSPI_LDMA_RXCTRL0  (*(__IO uint32_t*)0x40070110U) /**< (QMSPI) QMSPI RX Control Register 0 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR0 (*(__IO uint32_t*)0x40070114U) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 0 */
#define REG_QMSPI_LDMA_RX_LEN0  (*(__IO uint32_t*)0x40070118U) /**< (QMSPI) QMSPI Local DMA Rx Length Register 0 */
#define REG_QMSPI_RSVD0         (*(__I  uint32_t*)0x4007011CU) /**< (QMSPI) Reserved Register 0 */
#define REG_QMSPI_LDMA_RXCTRL1  (*(__IO uint32_t*)0x40070120U) /**< (QMSPI) QMSPI RX Control Register 1 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR1 (*(__IO uint32_t*)0x40070124U) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 1 */
#define REG_QMSPI_LDMA_RX_LEN1  (*(__IO uint32_t*)0x40070128U) /**< (QMSPI) QMSPI Local DMA Rx Length Register 1 */
#define REG_QMSPI_RSVD1         (*(__I  uint32_t*)0x4007012CU) /**< (QMSPI) Reserved Register 1 */
#define REG_QMSPI_LDMA_RXCTRL2  (*(__IO uint32_t*)0x40070130U) /**< (QMSPI) QMSPI RX Control Register 2 */
#define REG_QMSPI_LDMA_RXSTRT_ADDR2 (*(__IO uint32_t*)0x40070134U) /**< (QMSPI) QMSPI Local DMA Rx Start Address Register 2 */
#define REG_QMSPI_LDMA_RX_LEN2  (*(__IO uint32_t*)0x40070138U) /**< (QMSPI) QMSPI Local DMA Rx Length Register 2 */
#define REG_QMSPI_RSVD2         (*(__I  uint32_t*)0x4007013CU) /**< (QMSPI) Reserved Register 2 */
#define REG_QMSPI_LDMA_TXCTRL0  (*(__IO uint32_t*)0x40070140U) /**< (QMSPI) QMSPI TX Control Register 0 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR0 (*(__IO uint32_t*)0x40070144U) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 0 */
#define REG_QMSPI_LDMA_TX_LEN0  (*(__IO uint32_t*)0x40070148U) /**< (QMSPI) QMSPI Local DMA Tx Length Register 0 */
#define REG_QMSPI_LDMA_TXCTRL1  (*(__IO uint32_t*)0x40070150U) /**< (QMSPI) QMSPI TX Control Register 1 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR1 (*(__IO uint32_t*)0x40070154U) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 1 */
#define REG_QMSPI_LDMA_TX_LEN1  (*(__IO uint32_t*)0x40070158U) /**< (QMSPI) QMSPI Local DMA Tx Length Register 1 */
#define REG_QMSPI_LDMA_TXCTRL2  (*(__IO uint32_t*)0x40070160U) /**< (QMSPI) QMSPI TX Control Register 2 */
#define REG_QMSPI_LDMA_TXSTRT_ADDR2 (*(__IO uint32_t*)0x40070164U) /**< (QMSPI) QMSPI Local DMA Tx Start Address Register 2 */
#define REG_QMSPI_LDMA_TX_LEN2  (*(__IO uint32_t*)0x40070168U) /**< (QMSPI) QMSPI Local DMA Tx Length Register 2 */
#define REG_QMSPI_MODE          (*(__IO uint32_t*)0x40070000U) /**< (QMSPI) QMSPI Mode Register */
#define REG_QMSPI_CTRL          (*(__IO uint32_t*)0x40070004U) /**< (QMSPI) QMSPI SPI Control */
#define REG_QMSPI_EXE           (*(__IO uint32_t*)0x40070008U) /**< (QMSPI) QMSPI Execute Register */
#define REG_QMSPI_IFCTRL        (*(__IO uint32_t*)0x4007000CU) /**< (QMSPI) QMSPI Interface Control Register */
#define REG_QMSPI_STS           (*(__IO uint32_t*)0x40070010U) /**< (QMSPI) QMSPI Status Register */
#define REG_QMSPI_BUF_CNT_STS   (*(__IO uint32_t*)0x40070014U) /**< (QMSPI) QMSPI Buffer Count Status Register */
#define REG_QMSPI_IEN           (*(__IO uint32_t*)0x40070018U) /**< (QMSPI) QMSPI Interrupt Enable Register */
#define REG_QMSPI_BUF_CNT_TRIG  (*(__IO uint32_t*)0x4007001CU) /**< (QMSPI) QMSPI Buffer Count Trigger Register */
#define REG_QMSPI_TX_FIFO       (*(__IO uint32_t*)0x40070020U) /**< (QMSPI) QMSPI Transmit Buffer Register */
#define REG_QMSPI_TX_FIFO0      (*(__IO uint32_t*)0x40070020U) /**< (QMSPI) QMSPI Transmit Buffer Register 0 */
#define REG_QMSPI_RX_FIFO       (*(__IO uint32_t*)0x40070024U) /**< (QMSPI) QMSPI Receive Buffer Register */
#define REG_QMSPI_RX_FIFO0      (*(__IO uint32_t*)0x40070024U) /**< (QMSPI) QMSPI Receive Buffer Register 0 */
#define REG_QMSPI_CSTM          (*(__IO uint32_t*)0x40070028U) /**< (QMSPI) QMSPI Chip Select Timing Register */
#define REG_QMSPI_DESCR         (*(__IO uint32_t*)0x40070030U) /**< (QMSPI) QMSPI Description Buffer 0 Register */
#define REG_QMSPI_DESCR0        (*(__IO uint32_t*)0x40070030U) /**< (QMSPI) QMSPI Description Buffer 0 Register 0 */
#define REG_QMSPI_DESCR1        (*(__IO uint32_t*)0x40070034U) /**< (QMSPI) QMSPI Description Buffer 0 Register 1 */
#define REG_QMSPI_DESCR2        (*(__IO uint32_t*)0x40070038U) /**< (QMSPI) QMSPI Description Buffer 0 Register 2 */
#define REG_QMSPI_DESCR3        (*(__IO uint32_t*)0x4007003CU) /**< (QMSPI) QMSPI Description Buffer 0 Register 3 */
#define REG_QMSPI_DESCR4        (*(__IO uint32_t*)0x40070040U) /**< (QMSPI) QMSPI Description Buffer 0 Register 4 */
#define REG_QMSPI_DESCR5        (*(__IO uint32_t*)0x40070044U) /**< (QMSPI) QMSPI Description Buffer 0 Register 5 */
#define REG_QMSPI_DESCR6        (*(__IO uint32_t*)0x40070048U) /**< (QMSPI) QMSPI Description Buffer 0 Register 6 */
#define REG_QMSPI_DESCR7        (*(__IO uint32_t*)0x4007004CU) /**< (QMSPI) QMSPI Description Buffer 0 Register 7 */
#define REG_QMSPI_DESCR8        (*(__IO uint32_t*)0x40070050U) /**< (QMSPI) QMSPI Description Buffer 0 Register 8 */
#define REG_QMSPI_DESCR9        (*(__IO uint32_t*)0x40070054U) /**< (QMSPI) QMSPI Description Buffer 0 Register 9 */
#define REG_QMSPI_DESCR10       (*(__IO uint32_t*)0x40070058U) /**< (QMSPI) QMSPI Description Buffer 0 Register 10 */
#define REG_QMSPI_DESCR11       (*(__IO uint32_t*)0x4007005CU) /**< (QMSPI) QMSPI Description Buffer 0 Register 11 */
#define REG_QMSPI_DESCR12       (*(__IO uint32_t*)0x40070060U) /**< (QMSPI) QMSPI Description Buffer 0 Register 12 */
#define REG_QMSPI_DESCR13       (*(__IO uint32_t*)0x40070064U) /**< (QMSPI) QMSPI Description Buffer 0 Register 13 */
#define REG_QMSPI_DESCR14       (*(__IO uint32_t*)0x40070068U) /**< (QMSPI) QMSPI Description Buffer 0 Register 14 */
#define REG_QMSPI_DESCR15       (*(__IO uint32_t*)0x4007006CU) /**< (QMSPI) QMSPI Description Buffer 0 Register 15 */
#define REG_QMSPI_ALIAS_CTRL    (*(__O  uint32_t*)0x400700B0U) /**< (QMSPI) QMSPI Alias Control Register */
#define REG_QMSPI_MODE_ALT1     (*(__IO uint32_t*)0x400700C0U) /**< (QMSPI) QMSPI Mode Alternate 1 Register */
#define REG_QMSPI_TAPS          (*(__IO uint32_t*)0x400700D0U) /**< (QMSPI) QMSPI TAPs Register */
#define REG_QMSPI_TAP_ADJ       (*(__IO uint32_t*)0x400700D4U) /**< (QMSPI) QMSPI TAP Control Register */
#define REG_QMSPI_TAP_CTRL      (*(__IO uint32_t*)0x400700D8U) /**< (QMSPI) QMSPI TAP Adjustment Register */
#define REG_QMSPI_DESC_LDMA_TXEN (*(__IO uint32_t*)0x40070104U) /**< (QMSPI) QMSPI Descriptor Local DMA Tx Enable Register */
#define REG_QMSPI_DESC_LDMA_RXEN (*(__IO uint32_t*)0x40070100U) /**< (QMSPI) QMSPI Descriptor Local DMA Rx Enable Register */

#endif /* (defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

/* ========== Instance Parameter definitions for QMSPI peripheral ========== */
#define QMSPI_DMA_ID_TX                          10         /* device number of DMA TX trigger */
#define QMSPI_DMA_ID_RX                          11         /* device number of DMA RX trigger */

#endif /* _MEC155x_QMSPI_INSTANCE_ */
