/*
 * Component description for QMSPI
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
#ifndef _MEC154x_QMSPI_COMPONENT_H_
#define _MEC154x_QMSPI_COMPONENT_H_
#define _MEC154x_QMSPI_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_QMSPI The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR QMSPI */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define QMSPI_147                        /**< (QMSPI) Module ID */
#define REV_QMSPI 0x10                   /**< (QMSPI) Module revision */

/* -------- QMSPI_LDMA_RXCTRL : (QMSPI Offset: 0x00) (R/W 32) QMSPI RX Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CH_EN:1;                   /**< bit:      0  This enables the Local RX DMA Channel.   */
    uint32_t RSTRT_EN:1;                /**< bit:      1  This bit automatically re-enables the Local DMA Channel after completion of previous transfer. */
    uint32_t BUF_ADDR_EN:1;             /**< bit:      2  Address re-enable will automatically re-enables the same address upon completion previous transfer. */
    uint32_t OVRD_LEN:1;                /**< bit:      3  Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. */
    uint32_t ACS_SZ:2;                  /**< bit:   4..5  Access Size selects the AHB Access Size. */
    uint32_t INC_ADDR_EN:1;             /**< bit:      6  When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_RXCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_RXCTRL_OFFSET            (0x00)                                        /**<  (QMSPI_LDMA_RXCTRL) QMSPI RX Control Register  Offset */
#define QMSPI_LDMA_RXCTRL_RESETVALUE        _U_(0x00)                                     /**<  (QMSPI_LDMA_RXCTRL) QMSPI RX Control Register  Reset Value */

#define QMSPI_LDMA_RXCTRL_CH_EN_Pos         0                                              /**< (QMSPI_LDMA_RXCTRL) This enables the Local RX DMA Channel. Position */
#define QMSPI_LDMA_RXCTRL_CH_EN_Msk         (_U_(0x1) << QMSPI_LDMA_RXCTRL_CH_EN_Pos)      /**< (QMSPI_LDMA_RXCTRL) This enables the Local RX DMA Channel. Mask */
#define QMSPI_LDMA_RXCTRL_CH_EN             QMSPI_LDMA_RXCTRL_CH_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_RXCTRL_CH_EN_Msk instead */
#define QMSPI_LDMA_RXCTRL_RSTRT_EN_Pos      1                                              /**< (QMSPI_LDMA_RXCTRL) This bit automatically re-enables the Local DMA Channel after completion of previous transfer. Position */
#define QMSPI_LDMA_RXCTRL_RSTRT_EN_Msk      (_U_(0x1) << QMSPI_LDMA_RXCTRL_RSTRT_EN_Pos)   /**< (QMSPI_LDMA_RXCTRL) This bit automatically re-enables the Local DMA Channel after completion of previous transfer. Mask */
#define QMSPI_LDMA_RXCTRL_RSTRT_EN          QMSPI_LDMA_RXCTRL_RSTRT_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_RXCTRL_RSTRT_EN_Msk instead */
#define QMSPI_LDMA_RXCTRL_BUF_ADDR_EN_Pos   2                                              /**< (QMSPI_LDMA_RXCTRL) Address re-enable will automatically re-enables the same address upon completion previous transfer. Position */
#define QMSPI_LDMA_RXCTRL_BUF_ADDR_EN_Msk   (_U_(0x1) << QMSPI_LDMA_RXCTRL_BUF_ADDR_EN_Pos)  /**< (QMSPI_LDMA_RXCTRL) Address re-enable will automatically re-enables the same address upon completion previous transfer. Mask */
#define QMSPI_LDMA_RXCTRL_BUF_ADDR_EN       QMSPI_LDMA_RXCTRL_BUF_ADDR_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_RXCTRL_BUF_ADDR_EN_Msk instead */
#define QMSPI_LDMA_RXCTRL_OVRD_LEN_Pos      3                                              /**< (QMSPI_LDMA_RXCTRL) Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. Position */
#define QMSPI_LDMA_RXCTRL_OVRD_LEN_Msk      (_U_(0x1) << QMSPI_LDMA_RXCTRL_OVRD_LEN_Pos)   /**< (QMSPI_LDMA_RXCTRL) Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. Mask */
#define QMSPI_LDMA_RXCTRL_OVRD_LEN          QMSPI_LDMA_RXCTRL_OVRD_LEN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_RXCTRL_OVRD_LEN_Msk instead */
#define QMSPI_LDMA_RXCTRL_ACS_SZ_Pos        4                                              /**< (QMSPI_LDMA_RXCTRL) Access Size selects the AHB Access Size. Position */
#define QMSPI_LDMA_RXCTRL_ACS_SZ_Msk        (_U_(0x3) << QMSPI_LDMA_RXCTRL_ACS_SZ_Pos)     /**< (QMSPI_LDMA_RXCTRL) Access Size selects the AHB Access Size. Mask */
#define QMSPI_LDMA_RXCTRL_ACS_SZ(value)     (QMSPI_LDMA_RXCTRL_ACS_SZ_Msk & ((value) << QMSPI_LDMA_RXCTRL_ACS_SZ_Pos))
#define QMSPI_LDMA_RXCTRL_INC_ADDR_EN_Pos   6                                              /**< (QMSPI_LDMA_RXCTRL) When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. Position */
#define QMSPI_LDMA_RXCTRL_INC_ADDR_EN_Msk   (_U_(0x1) << QMSPI_LDMA_RXCTRL_INC_ADDR_EN_Pos)  /**< (QMSPI_LDMA_RXCTRL) When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. Mask */
#define QMSPI_LDMA_RXCTRL_INC_ADDR_EN       QMSPI_LDMA_RXCTRL_INC_ADDR_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_RXCTRL_INC_ADDR_EN_Msk instead */
#define QMSPI_LDMA_RXCTRL_MASK              _U_(0x7F)                                      /**< \deprecated (QMSPI_LDMA_RXCTRL) Register MASK  (Use QMSPI_LDMA_RXCTRL_Msk instead)  */
#define QMSPI_LDMA_RXCTRL_Msk               _U_(0x7F)                                      /**< (QMSPI_LDMA_RXCTRL) Register Mask  */


/* -------- QMSPI_LDMA_RXSTRT_ADDR : (QMSPI Offset: 0x04) (R/W 32) QMSPI Local DMA Rx Start Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STRT_ADDR:32;              /**< bit:  0..31  This is the Starting Address for the DMA access into the memory space (write to this address on Rx). This address is updated by the transfer size based on the Local DMA Access Size after every access. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_RXSTRT_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_RXSTRT_ADDR_OFFSET       (0x04)                                        /**<  (QMSPI_LDMA_RXSTRT_ADDR) QMSPI Local DMA Rx Start Address Register  Offset */
#define QMSPI_LDMA_RXSTRT_ADDR_RESETVALUE   _U_(0x00)                                     /**<  (QMSPI_LDMA_RXSTRT_ADDR) QMSPI Local DMA Rx Start Address Register  Reset Value */

#define QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR_Pos 0                                              /**< (QMSPI_LDMA_RXSTRT_ADDR) This is the Starting Address for the DMA access into the memory space (write to this address on Rx). This address is updated by the transfer size based on the Local DMA Access Size after every access. Position */
#define QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR_Msk (_U_(0xFFFFFFFF) << QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR_Pos)  /**< (QMSPI_LDMA_RXSTRT_ADDR) This is the Starting Address for the DMA access into the memory space (write to this address on Rx). This address is updated by the transfer size based on the Local DMA Access Size after every access. Mask */
#define QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR(value) (QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR_Msk & ((value) << QMSPI_LDMA_RXSTRT_ADDR_STRT_ADDR_Pos))
#define QMSPI_LDMA_RXSTRT_ADDR_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_LDMA_RXSTRT_ADDR) Register MASK  (Use QMSPI_LDMA_RXSTRT_ADDR_Msk instead)  */
#define QMSPI_LDMA_RXSTRT_ADDR_Msk          _U_(0xFFFFFFFF)                                /**< (QMSPI_LDMA_RXSTRT_ADDR) Register Mask  */


/* -------- QMSPI_LDMA_RX_LEN : (QMSPI Offset: 0x08) (R/W 32) QMSPI Local DMA Rx Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_LEN:32;                 /**< bit:  0..31  This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_RX_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_RX_LEN_OFFSET            (0x08)                                        /**<  (QMSPI_LDMA_RX_LEN) QMSPI Local DMA Rx Length Register  Offset */
#define QMSPI_LDMA_RX_LEN_RESETVALUE        _U_(0x00)                                     /**<  (QMSPI_LDMA_RX_LEN) QMSPI Local DMA Rx Length Register  Reset Value */

#define QMSPI_LDMA_RX_LEN_RX_LEN_Pos        0                                              /**< (QMSPI_LDMA_RX_LEN) This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. Position */
#define QMSPI_LDMA_RX_LEN_RX_LEN_Msk        (_U_(0xFFFFFFFF) << QMSPI_LDMA_RX_LEN_RX_LEN_Pos)  /**< (QMSPI_LDMA_RX_LEN) This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. Mask */
#define QMSPI_LDMA_RX_LEN_RX_LEN(value)     (QMSPI_LDMA_RX_LEN_RX_LEN_Msk & ((value) << QMSPI_LDMA_RX_LEN_RX_LEN_Pos))
#define QMSPI_LDMA_RX_LEN_MASK              _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_LDMA_RX_LEN) Register MASK  (Use QMSPI_LDMA_RX_LEN_Msk instead)  */
#define QMSPI_LDMA_RX_LEN_Msk               _U_(0xFFFFFFFF)                                /**< (QMSPI_LDMA_RX_LEN) Register Mask  */


/* -------- QMSPI_RSVD : (QMSPI Offset: 0x0c) (R/ 32) Reserved Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_RSVD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_RSVD_OFFSET                   (0x0C)                                        /**<  (QMSPI_RSVD) Reserved Register  Offset */
#define QMSPI_RSVD_RESETVALUE               _U_(0x00)                                     /**<  (QMSPI_RSVD) Reserved Register  Reset Value */

#define QMSPI_RSVD_MASK                     _U_(0x00)                                      /**< \deprecated (QMSPI_RSVD) Register MASK  (Use QMSPI_RSVD_Msk instead)  */
#define QMSPI_RSVD_Msk                      _U_(0x00)                                      /**< (QMSPI_RSVD) Register Mask  */


/* -------- QMSPI_LDMA_TXCTRL : (QMSPI Offset: 0x00) (R/W 32) QMSPI TX Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CH_EN:1;                   /**< bit:      0  This enables the Local TX DMA Channel.   */
    uint32_t RSTRT_EN:1;                /**< bit:      1  This bit automatically re-enables the Local DMA Channel after completion of previous transfer. */
    uint32_t BUF_ADDR_EN:1;             /**< bit:      2  Address re-enable will automatically re-enables the same address upon completion previous transfer. */
    uint32_t OVRD_LEN:1;                /**< bit:      3  Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. */
    uint32_t ACS_SZ:2;                  /**< bit:   4..5  Access Size selects the AHB Access Size. */
    uint32_t INC_ADDR_EN:1;             /**< bit:      6  When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. */
    uint32_t :25;                       /**< bit:  7..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_TXCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_TXCTRL_OFFSET            (0x00)                                        /**<  (QMSPI_LDMA_TXCTRL) QMSPI TX Control Register  Offset */
#define QMSPI_LDMA_TXCTRL_RESETVALUE        _U_(0x00)                                     /**<  (QMSPI_LDMA_TXCTRL) QMSPI TX Control Register  Reset Value */

#define QMSPI_LDMA_TXCTRL_CH_EN_Pos         0                                              /**< (QMSPI_LDMA_TXCTRL) This enables the Local TX DMA Channel. Position */
#define QMSPI_LDMA_TXCTRL_CH_EN_Msk         (_U_(0x1) << QMSPI_LDMA_TXCTRL_CH_EN_Pos)      /**< (QMSPI_LDMA_TXCTRL) This enables the Local TX DMA Channel. Mask */
#define QMSPI_LDMA_TXCTRL_CH_EN             QMSPI_LDMA_TXCTRL_CH_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_TXCTRL_CH_EN_Msk instead */
#define QMSPI_LDMA_TXCTRL_RSTRT_EN_Pos      1                                              /**< (QMSPI_LDMA_TXCTRL) This bit automatically re-enables the Local DMA Channel after completion of previous transfer. Position */
#define QMSPI_LDMA_TXCTRL_RSTRT_EN_Msk      (_U_(0x1) << QMSPI_LDMA_TXCTRL_RSTRT_EN_Pos)   /**< (QMSPI_LDMA_TXCTRL) This bit automatically re-enables the Local DMA Channel after completion of previous transfer. Mask */
#define QMSPI_LDMA_TXCTRL_RSTRT_EN          QMSPI_LDMA_TXCTRL_RSTRT_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_TXCTRL_RSTRT_EN_Msk instead */
#define QMSPI_LDMA_TXCTRL_BUF_ADDR_EN_Pos   2                                              /**< (QMSPI_LDMA_TXCTRL) Address re-enable will automatically re-enables the same address upon completion previous transfer. Position */
#define QMSPI_LDMA_TXCTRL_BUF_ADDR_EN_Msk   (_U_(0x1) << QMSPI_LDMA_TXCTRL_BUF_ADDR_EN_Pos)  /**< (QMSPI_LDMA_TXCTRL) Address re-enable will automatically re-enables the same address upon completion previous transfer. Mask */
#define QMSPI_LDMA_TXCTRL_BUF_ADDR_EN       QMSPI_LDMA_TXCTRL_BUF_ADDR_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_TXCTRL_BUF_ADDR_EN_Msk instead */
#define QMSPI_LDMA_TXCTRL_OVRD_LEN_Pos      3                                              /**< (QMSPI_LDMA_TXCTRL) Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. Position */
#define QMSPI_LDMA_TXCTRL_OVRD_LEN_Msk      (_U_(0x1) << QMSPI_LDMA_TXCTRL_OVRD_LEN_Pos)   /**< (QMSPI_LDMA_TXCTRL) Override Lenght will override the length field to the QMSPI protocol FSM with the length programmed into the Local DMA. Mask */
#define QMSPI_LDMA_TXCTRL_OVRD_LEN          QMSPI_LDMA_TXCTRL_OVRD_LEN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_TXCTRL_OVRD_LEN_Msk instead */
#define QMSPI_LDMA_TXCTRL_ACS_SZ_Pos        4                                              /**< (QMSPI_LDMA_TXCTRL) Access Size selects the AHB Access Size. Position */
#define QMSPI_LDMA_TXCTRL_ACS_SZ_Msk        (_U_(0x3) << QMSPI_LDMA_TXCTRL_ACS_SZ_Pos)     /**< (QMSPI_LDMA_TXCTRL) Access Size selects the AHB Access Size. Mask */
#define QMSPI_LDMA_TXCTRL_ACS_SZ(value)     (QMSPI_LDMA_TXCTRL_ACS_SZ_Msk & ((value) << QMSPI_LDMA_TXCTRL_ACS_SZ_Pos))
#define QMSPI_LDMA_TXCTRL_INC_ADDR_EN_Pos   6                                              /**< (QMSPI_LDMA_TXCTRL) When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. Position */
#define QMSPI_LDMA_TXCTRL_INC_ADDR_EN_Msk   (_U_(0x1) << QMSPI_LDMA_TXCTRL_INC_ADDR_EN_Pos)  /**< (QMSPI_LDMA_TXCTRL) When set, the DMA Channels Start Address will increment on every access. If not set the address will not increment. Mask */
#define QMSPI_LDMA_TXCTRL_INC_ADDR_EN       QMSPI_LDMA_TXCTRL_INC_ADDR_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_LDMA_TXCTRL_INC_ADDR_EN_Msk instead */
#define QMSPI_LDMA_TXCTRL_MASK              _U_(0x7F)                                      /**< \deprecated (QMSPI_LDMA_TXCTRL) Register MASK  (Use QMSPI_LDMA_TXCTRL_Msk instead)  */
#define QMSPI_LDMA_TXCTRL_Msk               _U_(0x7F)                                      /**< (QMSPI_LDMA_TXCTRL) Register Mask  */


/* -------- QMSPI_LDMA_TXSTRT_ADDR : (QMSPI Offset: 0x04) (R/W 32) QMSPI Local DMA Tx Start Address Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t STRT_ADDR:32;              /**< bit:  0..31  This is the Starting Address for the DMA access into the memory space (Read from this address on Tx). This address is updated by the transfer size based on the Local DMA Access Size after every access. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_TXSTRT_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_TXSTRT_ADDR_OFFSET       (0x04)                                        /**<  (QMSPI_LDMA_TXSTRT_ADDR) QMSPI Local DMA Tx Start Address Register  Offset */
#define QMSPI_LDMA_TXSTRT_ADDR_RESETVALUE   _U_(0x00)                                     /**<  (QMSPI_LDMA_TXSTRT_ADDR) QMSPI Local DMA Tx Start Address Register  Reset Value */

#define QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR_Pos 0                                              /**< (QMSPI_LDMA_TXSTRT_ADDR) This is the Starting Address for the DMA access into the memory space (Read from this address on Tx). This address is updated by the transfer size based on the Local DMA Access Size after every access. Position */
#define QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR_Msk (_U_(0xFFFFFFFF) << QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR_Pos)  /**< (QMSPI_LDMA_TXSTRT_ADDR) This is the Starting Address for the DMA access into the memory space (Read from this address on Tx). This address is updated by the transfer size based on the Local DMA Access Size after every access. Mask */
#define QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR(value) (QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR_Msk & ((value) << QMSPI_LDMA_TXSTRT_ADDR_STRT_ADDR_Pos))
#define QMSPI_LDMA_TXSTRT_ADDR_MASK         _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_LDMA_TXSTRT_ADDR) Register MASK  (Use QMSPI_LDMA_TXSTRT_ADDR_Msk instead)  */
#define QMSPI_LDMA_TXSTRT_ADDR_Msk          _U_(0xFFFFFFFF)                                /**< (QMSPI_LDMA_TXSTRT_ADDR) Register Mask  */


/* -------- QMSPI_LDMA_TX_LEN : (QMSPI Offset: 0x08) (R/W 32) QMSPI Local DMA Tx Length Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_LEN:32;                 /**< bit:  0..31  This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_LDMA_TX_LEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_LDMA_TX_LEN_OFFSET            (0x08)                                        /**<  (QMSPI_LDMA_TX_LEN) QMSPI Local DMA Tx Length Register  Offset */
#define QMSPI_LDMA_TX_LEN_RESETVALUE        _U_(0x00)                                     /**<  (QMSPI_LDMA_TX_LEN) QMSPI Local DMA Tx Length Register  Reset Value */

#define QMSPI_LDMA_TX_LEN_TX_LEN_Pos        0                                              /**< (QMSPI_LDMA_TX_LEN) This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. Position */
#define QMSPI_LDMA_TX_LEN_TX_LEN_Msk        (_U_(0xFFFFFFFF) << QMSPI_LDMA_TX_LEN_TX_LEN_Pos)  /**< (QMSPI_LDMA_TX_LEN) This is the maximum Length of the transfer in Bytes that the DMA Channel will allow access to. Mask */
#define QMSPI_LDMA_TX_LEN_TX_LEN(value)     (QMSPI_LDMA_TX_LEN_TX_LEN_Msk & ((value) << QMSPI_LDMA_TX_LEN_TX_LEN_Pos))
#define QMSPI_LDMA_TX_LEN_MASK              _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_LDMA_TX_LEN) Register MASK  (Use QMSPI_LDMA_TX_LEN_Msk instead)  */
#define QMSPI_LDMA_TX_LEN_Msk               _U_(0xFFFFFFFF)                                /**< (QMSPI_LDMA_TX_LEN) Register Mask  */


/* -------- QMSPI_RSVD : (QMSPI Offset: 0x0c) (R/ 32) Reserved Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* Note: Changed for MikroE implementation. Second definition of QMSPI_RSVD_Type removed. */
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_RSVD_OFFSET                   (0x0C)                                        /**<  (QMSPI_RSVD) Reserved Register  Offset */
#define QMSPI_RSVD_RESETVALUE               _U_(0x00)                                     /**<  (QMSPI_RSVD) Reserved Register  Reset Value */

#define QMSPI_RSVD_MASK                     _U_(0x00)                                      /**< \deprecated (QMSPI_RSVD) Register MASK  (Use QMSPI_RSVD_Msk instead)  */
#define QMSPI_RSVD_Msk                      _U_(0x00)                                      /**< (QMSPI_RSVD) Register Mask  */


/* -------- QMSPI_MODE : (QMSPI Offset: 0x00) (R/W 32) QMSPI Mode Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  This bit is used to activate the QMSPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. */
    uint32_t SOFT_RESET:1;              /**< bit:      1  Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. */
    uint32_t DMA_UNLGND_MOD:1;          /**< bit:      2  When enabled the DMA is allowed to operate w/ unaligned transfer lengths. */
    uint32_t LDMA_RXEN:1;               /**< bit:      3  This enables the Local DMA RX usage (instead of the Central DMA) when the Control register enables the DMA. */
    uint32_t LDMA_TXEN:1;               /**< bit:      4  This enables the Local DMA TX usage (instead of the Central DMA) when the Control register enables the DMA. */
    uint32_t :3;                        /**< bit:   5..7  Reserved */
    uint32_t CPOL:1;                    /**< bit:      8  Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. */
    uint32_t CHPA_MOSI:1;               /**< bit:      9  Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock */
    uint32_t CHPA_MISO:1;               /**< bit:     10  Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t CS:2;                      /**< bit: 12..13  This defines which Chip Select will be used by the H/W when doing a transfer. */
    uint32_t :2;                        /**< bit: 14..15  Reserved */
    uint32_t CLK_DIV:16;                /**< bit: 16..31  The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_MODE_OFFSET                   (0x00)                                        /**<  (QMSPI_MODE) QMSPI Mode Register  Offset */
#define QMSPI_MODE_RESETVALUE               _U_(0x00)                                     /**<  (QMSPI_MODE) QMSPI Mode Register  Reset Value */

#define QMSPI_MODE_ACT_Pos                  0                                              /**< (QMSPI_MODE) This bit is used to activate the QMSPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. Position */
#define QMSPI_MODE_ACT_Msk                  (_U_(0x1) << QMSPI_MODE_ACT_Pos)               /**< (QMSPI_MODE) This bit is used to activate the QMSPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. Mask */
#define QMSPI_MODE_ACT                      QMSPI_MODE_ACT_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_ACT_Msk instead */
#define QMSPI_MODE_SOFT_RESET_Pos           1                                              /**< (QMSPI_MODE) Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. Position */
#define QMSPI_MODE_SOFT_RESET_Msk           (_U_(0x1) << QMSPI_MODE_SOFT_RESET_Pos)        /**< (QMSPI_MODE) Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. Mask */
#define QMSPI_MODE_SOFT_RESET               QMSPI_MODE_SOFT_RESET_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_SOFT_RESET_Msk instead */
#define QMSPI_MODE_DMA_UNLGND_MOD_Pos       2                                              /**< (QMSPI_MODE) When enabled the DMA is allowed to operate w/ unaligned transfer lengths. Position */
#define QMSPI_MODE_DMA_UNLGND_MOD_Msk       (_U_(0x1) << QMSPI_MODE_DMA_UNLGND_MOD_Pos)    /**< (QMSPI_MODE) When enabled the DMA is allowed to operate w/ unaligned transfer lengths. Mask */
#define QMSPI_MODE_DMA_UNLGND_MOD           QMSPI_MODE_DMA_UNLGND_MOD_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_DMA_UNLGND_MOD_Msk instead */
#define QMSPI_MODE_LDMA_RXEN_Pos            3                                              /**< (QMSPI_MODE) This enables the Local DMA RX usage (instead of the Central DMA) when the Control register enables the DMA. Position */
#define QMSPI_MODE_LDMA_RXEN_Msk            (_U_(0x1) << QMSPI_MODE_LDMA_RXEN_Pos)         /**< (QMSPI_MODE) This enables the Local DMA RX usage (instead of the Central DMA) when the Control register enables the DMA. Mask */
#define QMSPI_MODE_LDMA_RXEN                QMSPI_MODE_LDMA_RXEN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_LDMA_RXEN_Msk instead */
#define QMSPI_MODE_LDMA_TXEN_Pos            4                                              /**< (QMSPI_MODE) This enables the Local DMA TX usage (instead of the Central DMA) when the Control register enables the DMA. Position */
#define QMSPI_MODE_LDMA_TXEN_Msk            (_U_(0x1) << QMSPI_MODE_LDMA_TXEN_Pos)         /**< (QMSPI_MODE) This enables the Local DMA TX usage (instead of the Central DMA) when the Control register enables the DMA. Mask */
#define QMSPI_MODE_LDMA_TXEN                QMSPI_MODE_LDMA_TXEN_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_LDMA_TXEN_Msk instead */
#define QMSPI_MODE_CPOL_Pos                 8                                              /**< (QMSPI_MODE) Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. Position */
#define QMSPI_MODE_CPOL_Msk                 (_U_(0x1) << QMSPI_MODE_CPOL_Pos)              /**< (QMSPI_MODE) Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. Mask */
#define QMSPI_MODE_CPOL                     QMSPI_MODE_CPOL_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_CPOL_Msk instead */
#define QMSPI_MODE_CHPA_MOSI_Pos            9                                              /**< (QMSPI_MODE) Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock Position */
#define QMSPI_MODE_CHPA_MOSI_Msk            (_U_(0x1) << QMSPI_MODE_CHPA_MOSI_Pos)         /**< (QMSPI_MODE) Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock Mask */
#define QMSPI_MODE_CHPA_MOSI                QMSPI_MODE_CHPA_MOSI_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_CHPA_MOSI_Msk instead */
#define QMSPI_MODE_CHPA_MISO_Pos            10                                             /**< (QMSPI_MODE) Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock Position */
#define QMSPI_MODE_CHPA_MISO_Msk            (_U_(0x1) << QMSPI_MODE_CHPA_MISO_Pos)         /**< (QMSPI_MODE) Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock Mask */
#define QMSPI_MODE_CHPA_MISO                QMSPI_MODE_CHPA_MISO_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_CHPA_MISO_Msk instead */
#define QMSPI_MODE_CS_Pos                   12                                             /**< (QMSPI_MODE) This defines which Chip Select will be used by the H/W when doing a transfer. Position */
#define QMSPI_MODE_CS_Msk                   (_U_(0x3) << QMSPI_MODE_CS_Pos)                /**< (QMSPI_MODE) This defines which Chip Select will be used by the H/W when doing a transfer. Mask */
#define QMSPI_MODE_CS(value)                (QMSPI_MODE_CS_Msk & ((value) << QMSPI_MODE_CS_Pos))
#define QMSPI_MODE_CLK_DIV_Pos              16                                             /**< (QMSPI_MODE) The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. Position */
#define QMSPI_MODE_CLK_DIV_Msk              (_U_(0xFFFF) << QMSPI_MODE_CLK_DIV_Pos)        /**< (QMSPI_MODE) The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. Mask */
#define QMSPI_MODE_CLK_DIV(value)           (QMSPI_MODE_CLK_DIV_Msk & ((value) << QMSPI_MODE_CLK_DIV_Pos))
#define QMSPI_MODE_MASK                     _U_(0xFFFF371F)                                /**< \deprecated (QMSPI_MODE) Register MASK  (Use QMSPI_MODE_Msk instead)  */
#define QMSPI_MODE_Msk                      _U_(0xFFFF371F)                                /**< (QMSPI_MODE) Register Mask  */


/* -------- QMSPI_CTRL : (QMSPI Offset: 0x04) (R/W 32) QMSPI SPI Control -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_MODE:2;                 /**< bit:   0..1  This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. */
    uint32_t TX_TRANS_EN:2;             /**< bit:   2..3  This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. */
    uint32_t TX_DMA_EN:2;               /**< bit:   4..5  This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware */
    uint32_t RX_TRANS_EN:1;             /**< bit:      6  This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled */
    uint32_t RX_DMA_EN:2;               /**< bit:   7..8  This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware */
    uint32_t CLOSE_TRANS_EN:1;          /**< bit:      9  This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated */
    uint32_t TRANS_UNITS:2;             /**< bit: 10..11  3=TRANSFER_LENGTH defined in units of 16-byte segments     2=TRANSFER_LENGTH defined in units of 4-byte segments     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. */
    uint32_t DESCR_BUFF_PTR:4;          /**< bit: 12..15  This field selects the first buffer used if Description Buffers are enabled. */
    uint32_t DESCR_BUFF_EN:1;           /**< bit:     16  This enables the Description Buffers to be used.     1=Description Buffers in use. The first buffer is defined in DESCRIPTION_BUFFER_POINTER     0=Description Buffers disabled. */
    uint32_t TRANS_LEN:15;              /**< bit: 17..31  The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_CTRL_OFFSET                   (0x04)                                        /**<  (QMSPI_CTRL) QMSPI SPI Control  Offset */
#define QMSPI_CTRL_RESETVALUE               _U_(0x00)                                     /**<  (QMSPI_CTRL) QMSPI SPI Control  Reset Value */

#define QMSPI_CTRL_TX_MODE_Pos              0                                              /**< (QMSPI_CTRL) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. Position */
#define QMSPI_CTRL_TX_MODE_Msk              (_U_(0x3) << QMSPI_CTRL_TX_MODE_Pos)           /**< (QMSPI_CTRL) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. Mask */
#define QMSPI_CTRL_TX_MODE(value)           (QMSPI_CTRL_TX_MODE_Msk & ((value) << QMSPI_CTRL_TX_MODE_Pos))
#define QMSPI_CTRL_TX_TRANS_EN_Pos          2                                              /**< (QMSPI_CTRL) This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Position */
#define QMSPI_CTRL_TX_TRANS_EN_Msk          (_U_(0x3) << QMSPI_CTRL_TX_TRANS_EN_Pos)       /**< (QMSPI_CTRL) This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Mask */
#define QMSPI_CTRL_TX_TRANS_EN(value)       (QMSPI_CTRL_TX_TRANS_EN_Msk & ((value) << QMSPI_CTRL_TX_TRANS_EN_Pos))
#define QMSPI_CTRL_TX_DMA_EN_Pos            4                                              /**< (QMSPI_CTRL) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware Position */
#define QMSPI_CTRL_TX_DMA_EN_Msk            (_U_(0x3) << QMSPI_CTRL_TX_DMA_EN_Pos)         /**< (QMSPI_CTRL) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware Mask */
#define QMSPI_CTRL_TX_DMA_EN(value)         (QMSPI_CTRL_TX_DMA_EN_Msk & ((value) << QMSPI_CTRL_TX_DMA_EN_Pos))
#define QMSPI_CTRL_RX_TRANS_EN_Pos          6                                              /**< (QMSPI_CTRL) This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled Position */
#define QMSPI_CTRL_RX_TRANS_EN_Msk          (_U_(0x1) << QMSPI_CTRL_RX_TRANS_EN_Pos)       /**< (QMSPI_CTRL) This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled Mask */
#define QMSPI_CTRL_RX_TRANS_EN              QMSPI_CTRL_RX_TRANS_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_CTRL_RX_TRANS_EN_Msk instead */
#define QMSPI_CTRL_RX_DMA_EN_Pos            7                                              /**< (QMSPI_CTRL) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware Position */
#define QMSPI_CTRL_RX_DMA_EN_Msk            (_U_(0x3) << QMSPI_CTRL_RX_DMA_EN_Pos)         /**< (QMSPI_CTRL) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware Mask */
#define QMSPI_CTRL_RX_DMA_EN(value)         (QMSPI_CTRL_RX_DMA_EN_Msk & ((value) << QMSPI_CTRL_RX_DMA_EN_Pos))
#define QMSPI_CTRL_CLOSE_TRANS_EN_Pos       9                                              /**< (QMSPI_CTRL) This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated Position */
#define QMSPI_CTRL_CLOSE_TRANS_EN_Msk       (_U_(0x1) << QMSPI_CTRL_CLOSE_TRANS_EN_Pos)    /**< (QMSPI_CTRL) This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated Mask */
#define QMSPI_CTRL_CLOSE_TRANS_EN           QMSPI_CTRL_CLOSE_TRANS_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_CTRL_CLOSE_TRANS_EN_Msk instead */
#define QMSPI_CTRL_TRANS_UNITS_Pos          10                                             /**< (QMSPI_CTRL) 3=TRANSFER_LENGTH defined in units of 16-byte segments     2=TRANSFER_LENGTH defined in units of 4-byte segments     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. Position */
#define QMSPI_CTRL_TRANS_UNITS_Msk          (_U_(0x3) << QMSPI_CTRL_TRANS_UNITS_Pos)       /**< (QMSPI_CTRL) 3=TRANSFER_LENGTH defined in units of 16-byte segments     2=TRANSFER_LENGTH defined in units of 4-byte segments     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. Mask */
#define QMSPI_CTRL_TRANS_UNITS(value)       (QMSPI_CTRL_TRANS_UNITS_Msk & ((value) << QMSPI_CTRL_TRANS_UNITS_Pos))
#define QMSPI_CTRL_DESCR_BUFF_PTR_Pos       12                                             /**< (QMSPI_CTRL) This field selects the first buffer used if Description Buffers are enabled. Position */
#define QMSPI_CTRL_DESCR_BUFF_PTR_Msk       (_U_(0xF) << QMSPI_CTRL_DESCR_BUFF_PTR_Pos)    /**< (QMSPI_CTRL) This field selects the first buffer used if Description Buffers are enabled. Mask */
#define QMSPI_CTRL_DESCR_BUFF_PTR(value)    (QMSPI_CTRL_DESCR_BUFF_PTR_Msk & ((value) << QMSPI_CTRL_DESCR_BUFF_PTR_Pos))
#define QMSPI_CTRL_DESCR_BUFF_EN_Pos        16                                             /**< (QMSPI_CTRL) This enables the Description Buffers to be used.     1=Description Buffers in use. The first buffer is defined in DESCRIPTION_BUFFER_POINTER     0=Description Buffers disabled. Position */
#define QMSPI_CTRL_DESCR_BUFF_EN_Msk        (_U_(0x1) << QMSPI_CTRL_DESCR_BUFF_EN_Pos)     /**< (QMSPI_CTRL) This enables the Description Buffers to be used.     1=Description Buffers in use. The first buffer is defined in DESCRIPTION_BUFFER_POINTER     0=Description Buffers disabled. Mask */
#define QMSPI_CTRL_DESCR_BUFF_EN            QMSPI_CTRL_DESCR_BUFF_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_CTRL_DESCR_BUFF_EN_Msk instead */
#define QMSPI_CTRL_TRANS_LEN_Pos            17                                             /**< (QMSPI_CTRL) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. Position */
#define QMSPI_CTRL_TRANS_LEN_Msk            (_U_(0x7FFF) << QMSPI_CTRL_TRANS_LEN_Pos)      /**< (QMSPI_CTRL) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. Mask */
#define QMSPI_CTRL_TRANS_LEN(value)         (QMSPI_CTRL_TRANS_LEN_Msk & ((value) << QMSPI_CTRL_TRANS_LEN_Pos))
#define QMSPI_CTRL_MASK                     _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_CTRL) Register MASK  (Use QMSPI_CTRL_Msk instead)  */
#define QMSPI_CTRL_Msk                      _U_(0xFFFFFFFF)                                /**< (QMSPI_CTRL) Register Mask  */


/* -------- QMSPI_EXE : (QMSPI Offset: 0x08) (R/W 32) QMSPI Execute Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START:1;                   /**< bit:      0  Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. */
    uint32_t STOP:1;                    /**< bit:      1  Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. */
    uint32_t CLR_DAT_BUFF:1;            /**< bit:      2  Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. */
    uint32_t :29;                       /**< bit:  3..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_EXE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_EXE_OFFSET                    (0x08)                                        /**<  (QMSPI_EXE) QMSPI Execute Register  Offset */
#define QMSPI_EXE_RESETVALUE                _U_(0x00)                                     /**<  (QMSPI_EXE) QMSPI Execute Register  Reset Value */

#define QMSPI_EXE_START_Pos                 0                                              /**< (QMSPI_EXE) Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. Position */
#define QMSPI_EXE_START_Msk                 (_U_(0x1) << QMSPI_EXE_START_Pos)              /**< (QMSPI_EXE) Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. Mask */
#define QMSPI_EXE_START                     QMSPI_EXE_START_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_EXE_START_Msk instead */
#define QMSPI_EXE_STOP_Pos                  1                                              /**< (QMSPI_EXE) Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. Position */
#define QMSPI_EXE_STOP_Msk                  (_U_(0x1) << QMSPI_EXE_STOP_Pos)               /**< (QMSPI_EXE) Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. Mask */
#define QMSPI_EXE_STOP                      QMSPI_EXE_STOP_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_EXE_STOP_Msk instead */
#define QMSPI_EXE_CLR_DAT_BUFF_Pos          2                                              /**< (QMSPI_EXE) Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. Position */
#define QMSPI_EXE_CLR_DAT_BUFF_Msk          (_U_(0x1) << QMSPI_EXE_CLR_DAT_BUFF_Pos)       /**< (QMSPI_EXE) Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. Mask */
#define QMSPI_EXE_CLR_DAT_BUFF              QMSPI_EXE_CLR_DAT_BUFF_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_EXE_CLR_DAT_BUFF_Msk instead */
#define QMSPI_EXE_MASK                      _U_(0x07)                                      /**< \deprecated (QMSPI_EXE) Register MASK  (Use QMSPI_EXE_Msk instead)  */
#define QMSPI_EXE_Msk                       _U_(0x07)                                      /**< (QMSPI_EXE) Register Mask  */


/* -------- QMSPI_IFCTRL : (QMSPI Offset: 0x0c) (R/W 32) QMSPI Interface Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WR_PRCT_OUT_VAL:1;         /**< bit:      0  This bit sets the value on the WRITE PROTECT SPI Output Port if it is driven.                 1=WRITE PROTECT is driven to 1; 0=WRITE PROTECT is driven to 0 */
    uint32_t WR_PRCT_OUT_EN:1;          /**< bit:      1  1=WRITE PROTECT SPI Output Port is driven                 0=WRITE PROTECT SPI Output Port is not driven */
    uint32_t HLD_OUT_VAL:1;             /**< bit:      2  This bit sets the value on the HOLD SPI Output Port if it is driven.                 1=HOLD is driven to 1; 0=HOLD is driven to 0. */
    uint32_t HLD_OUT_EN:1;              /**< bit:      3  1=HOLD SPI Output Port is driven                 0=HOLD SPI Output Port is not driven. */
    uint32_t PD_ON_NOT_SEL:1;           /**< bit:      4  1=Enable pull-down resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-down resistors enabled on Receive pins */
    uint32_t PU_ON_NOTSEL:1;            /**< bit:      5  1=Enable pull-up resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-up resistors enabled on Receive pins. */
    uint32_t PD_ON_NOTDRIVEN:1;         /**< bit:      6  1=Enable pull-down resistors on Transmit pins while the pins are not driven     0=No pull-down resistors enabled ion Transmit pins. */
    uint32_t PU_ON_NOTDRIVEN:1;         /**< bit:      7  1=Enable pull-up resistors on Transmit pins while the pins are not driven     0=No pull-up resistors enabled ion Transmit pins. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_IFCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_IFCTRL_OFFSET                 (0x0C)                                        /**<  (QMSPI_IFCTRL) QMSPI Interface Control Register  Offset */
#define QMSPI_IFCTRL_RESETVALUE             _U_(0x00)                                     /**<  (QMSPI_IFCTRL) QMSPI Interface Control Register  Reset Value */

#define QMSPI_IFCTRL_WR_PRCT_OUT_VAL_Pos    0                                              /**< (QMSPI_IFCTRL) This bit sets the value on the WRITE PROTECT SPI Output Port if it is driven.                 1=WRITE PROTECT is driven to 1; 0=WRITE PROTECT is driven to 0 Position */
#define QMSPI_IFCTRL_WR_PRCT_OUT_VAL_Msk    (_U_(0x1) << QMSPI_IFCTRL_WR_PRCT_OUT_VAL_Pos)  /**< (QMSPI_IFCTRL) This bit sets the value on the WRITE PROTECT SPI Output Port if it is driven.                 1=WRITE PROTECT is driven to 1; 0=WRITE PROTECT is driven to 0 Mask */
#define QMSPI_IFCTRL_WR_PRCT_OUT_VAL        QMSPI_IFCTRL_WR_PRCT_OUT_VAL_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_WR_PRCT_OUT_VAL_Msk instead */
#define QMSPI_IFCTRL_WR_PRCT_OUT_EN_Pos     1                                              /**< (QMSPI_IFCTRL) 1=WRITE PROTECT SPI Output Port is driven                 0=WRITE PROTECT SPI Output Port is not driven Position */
#define QMSPI_IFCTRL_WR_PRCT_OUT_EN_Msk     (_U_(0x1) << QMSPI_IFCTRL_WR_PRCT_OUT_EN_Pos)  /**< (QMSPI_IFCTRL) 1=WRITE PROTECT SPI Output Port is driven                 0=WRITE PROTECT SPI Output Port is not driven Mask */
#define QMSPI_IFCTRL_WR_PRCT_OUT_EN         QMSPI_IFCTRL_WR_PRCT_OUT_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_WR_PRCT_OUT_EN_Msk instead */
#define QMSPI_IFCTRL_HLD_OUT_VAL_Pos        2                                              /**< (QMSPI_IFCTRL) This bit sets the value on the HOLD SPI Output Port if it is driven.                 1=HOLD is driven to 1; 0=HOLD is driven to 0. Position */
#define QMSPI_IFCTRL_HLD_OUT_VAL_Msk        (_U_(0x1) << QMSPI_IFCTRL_HLD_OUT_VAL_Pos)     /**< (QMSPI_IFCTRL) This bit sets the value on the HOLD SPI Output Port if it is driven.                 1=HOLD is driven to 1; 0=HOLD is driven to 0. Mask */
#define QMSPI_IFCTRL_HLD_OUT_VAL            QMSPI_IFCTRL_HLD_OUT_VAL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_HLD_OUT_VAL_Msk instead */
#define QMSPI_IFCTRL_HLD_OUT_EN_Pos         3                                              /**< (QMSPI_IFCTRL) 1=HOLD SPI Output Port is driven                 0=HOLD SPI Output Port is not driven. Position */
#define QMSPI_IFCTRL_HLD_OUT_EN_Msk         (_U_(0x1) << QMSPI_IFCTRL_HLD_OUT_EN_Pos)      /**< (QMSPI_IFCTRL) 1=HOLD SPI Output Port is driven                 0=HOLD SPI Output Port is not driven. Mask */
#define QMSPI_IFCTRL_HLD_OUT_EN             QMSPI_IFCTRL_HLD_OUT_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_HLD_OUT_EN_Msk instead */
#define QMSPI_IFCTRL_PD_ON_NOT_SEL_Pos      4                                              /**< (QMSPI_IFCTRL) 1=Enable pull-down resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-down resistors enabled on Receive pins Position */
#define QMSPI_IFCTRL_PD_ON_NOT_SEL_Msk      (_U_(0x1) << QMSPI_IFCTRL_PD_ON_NOT_SEL_Pos)   /**< (QMSPI_IFCTRL) 1=Enable pull-down resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-down resistors enabled on Receive pins Mask */
#define QMSPI_IFCTRL_PD_ON_NOT_SEL          QMSPI_IFCTRL_PD_ON_NOT_SEL_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_PD_ON_NOT_SEL_Msk instead */
#define QMSPI_IFCTRL_PU_ON_NOTSEL_Pos       5                                              /**< (QMSPI_IFCTRL) 1=Enable pull-up resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-up resistors enabled on Receive pins. Position */
#define QMSPI_IFCTRL_PU_ON_NOTSEL_Msk       (_U_(0x1) << QMSPI_IFCTRL_PU_ON_NOTSEL_Pos)    /**< (QMSPI_IFCTRL) 1=Enable pull-up resistors on Receive pins while the SPI Chip Select signal is not asserted     0=No pull-up resistors enabled on Receive pins. Mask */
#define QMSPI_IFCTRL_PU_ON_NOTSEL           QMSPI_IFCTRL_PU_ON_NOTSEL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_PU_ON_NOTSEL_Msk instead */
#define QMSPI_IFCTRL_PD_ON_NOTDRIVEN_Pos    6                                              /**< (QMSPI_IFCTRL) 1=Enable pull-down resistors on Transmit pins while the pins are not driven     0=No pull-down resistors enabled ion Transmit pins. Position */
#define QMSPI_IFCTRL_PD_ON_NOTDRIVEN_Msk    (_U_(0x1) << QMSPI_IFCTRL_PD_ON_NOTDRIVEN_Pos)  /**< (QMSPI_IFCTRL) 1=Enable pull-down resistors on Transmit pins while the pins are not driven     0=No pull-down resistors enabled ion Transmit pins. Mask */
#define QMSPI_IFCTRL_PD_ON_NOTDRIVEN        QMSPI_IFCTRL_PD_ON_NOTDRIVEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_PD_ON_NOTDRIVEN_Msk instead */
#define QMSPI_IFCTRL_PU_ON_NOTDRIVEN_Pos    7                                              /**< (QMSPI_IFCTRL) 1=Enable pull-up resistors on Transmit pins while the pins are not driven     0=No pull-up resistors enabled ion Transmit pins. Position */
#define QMSPI_IFCTRL_PU_ON_NOTDRIVEN_Msk    (_U_(0x1) << QMSPI_IFCTRL_PU_ON_NOTDRIVEN_Pos)  /**< (QMSPI_IFCTRL) 1=Enable pull-up resistors on Transmit pins while the pins are not driven     0=No pull-up resistors enabled ion Transmit pins. Mask */
#define QMSPI_IFCTRL_PU_ON_NOTDRIVEN        QMSPI_IFCTRL_PU_ON_NOTDRIVEN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IFCTRL_PU_ON_NOTDRIVEN_Msk instead */
#define QMSPI_IFCTRL_MASK                   _U_(0xFF)                                      /**< \deprecated (QMSPI_IFCTRL) Register MASK  (Use QMSPI_IFCTRL_Msk instead)  */
#define QMSPI_IFCTRL_Msk                    _U_(0xFF)                                      /**< (QMSPI_IFCTRL) Register Mask  */


/* -------- QMSPI_STS : (QMSPI Offset: 0x10) (R/W 32) QMSPI Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL:1;             /**< bit:      0  In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. */
    uint32_t DMA_COMPL:1;               /**< bit:      1  This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. */
    uint32_t TX_BUFF_ERR:1;             /**< bit:      2  1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. */
    uint32_t RX_BUFF_ERR:1;             /**< bit:      3  1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. */
    uint32_t PRGM_ERR:1;                /**< bit:      4  This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. */
    uint32_t LDMA_RXERR:1;              /**< bit:      5  This bit is set if Local DMA Receive error is detected.     1=Local DMA RX Error detected; 0=No Local DMA RX detected. */
    uint32_t LDMA_TXERR:1;              /**< bit:      6  This bit is set if Local DMA Transmit error is detected.     1=Local DMA TX Error detected; 0=No Local DMA TX detected. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t TX_BUFF_FULL:1;            /**< bit:      8  1=The Transmit Buffer is full     0=The Transmit Buffer is not full. */
    uint32_t TX_BUFF_EMP:1;             /**< bit:      9  1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. */
    uint32_t TX_BUFF_REQ:1;             /**< bit:     10  This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. */
    uint32_t TX_BUFF_STALL:1;           /**< bit:     11  1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. */
    uint32_t RX_BUFF_FULL:1;            /**< bit:     12  1=The Receive Buffer is full     0=The Receive Buffer is not full. */
    uint32_t RX_BUFF_EMP:1;             /**< bit:     13  1=The Receive Buffer is empty     0=The Receive Buffer is not empty. */
    uint32_t RX_BUFF_REQ:1;             /**< bit:     14  This status is asserted if the Receive Buffer reaches a high water mark established by the RECEIVE_BUFFER_TRIGGER field.                 1=RECEIVE_BUFFER_COUNT is greater than or equal to RECEIVE_BUFFER_TRIGGER                 0=RECEIVE_BUFFER_COUNT is less than RECEIVE_BUFFER_TRIGGER. */
    uint32_t RX_BUFF_STALL:1;           /**< bit:     15  1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. */
    uint32_t TRANS_ACTIV:1;             /**< bit:     16  1=A transfer is currently executing     0=No transfer currently in progress. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t CUR_DESCR_BUF:4;           /**< bit: 24..27  This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_STS_OFFSET                    (0x10)                                        /**<  (QMSPI_STS) QMSPI Status Register  Offset */
#define QMSPI_STS_RESETVALUE                _U_(0x2200)                                   /**<  (QMSPI_STS) QMSPI Status Register  Reset Value */

#define QMSPI_STS_TRANS_COMPL_Pos           0                                              /**< (QMSPI_STS) In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. Position */
#define QMSPI_STS_TRANS_COMPL_Msk           (_U_(0x1) << QMSPI_STS_TRANS_COMPL_Pos)        /**< (QMSPI_STS) In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. Mask */
#define QMSPI_STS_TRANS_COMPL               QMSPI_STS_TRANS_COMPL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TRANS_COMPL_Msk instead */
#define QMSPI_STS_DMA_COMPL_Pos             1                                              /**< (QMSPI_STS) This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. Position */
#define QMSPI_STS_DMA_COMPL_Msk             (_U_(0x1) << QMSPI_STS_DMA_COMPL_Pos)          /**< (QMSPI_STS) This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. Mask */
#define QMSPI_STS_DMA_COMPL                 QMSPI_STS_DMA_COMPL_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_DMA_COMPL_Msk instead */
#define QMSPI_STS_TX_BUFF_ERR_Pos           2                                              /**< (QMSPI_STS) 1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. Position */
#define QMSPI_STS_TX_BUFF_ERR_Msk           (_U_(0x1) << QMSPI_STS_TX_BUFF_ERR_Pos)        /**< (QMSPI_STS) 1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. Mask */
#define QMSPI_STS_TX_BUFF_ERR               QMSPI_STS_TX_BUFF_ERR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TX_BUFF_ERR_Msk instead */
#define QMSPI_STS_RX_BUFF_ERR_Pos           3                                              /**< (QMSPI_STS) 1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. Position */
#define QMSPI_STS_RX_BUFF_ERR_Msk           (_U_(0x1) << QMSPI_STS_RX_BUFF_ERR_Pos)        /**< (QMSPI_STS) 1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. Mask */
#define QMSPI_STS_RX_BUFF_ERR               QMSPI_STS_RX_BUFF_ERR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_RX_BUFF_ERR_Msk instead */
#define QMSPI_STS_PRGM_ERR_Pos              4                                              /**< (QMSPI_STS) This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. Position */
#define QMSPI_STS_PRGM_ERR_Msk              (_U_(0x1) << QMSPI_STS_PRGM_ERR_Pos)           /**< (QMSPI_STS) This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. Mask */
#define QMSPI_STS_PRGM_ERR                  QMSPI_STS_PRGM_ERR_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_PRGM_ERR_Msk instead */
#define QMSPI_STS_LDMA_RXERR_Pos            5                                              /**< (QMSPI_STS) This bit is set if Local DMA Receive error is detected.     1=Local DMA RX Error detected; 0=No Local DMA RX detected. Position */
#define QMSPI_STS_LDMA_RXERR_Msk            (_U_(0x1) << QMSPI_STS_LDMA_RXERR_Pos)         /**< (QMSPI_STS) This bit is set if Local DMA Receive error is detected.     1=Local DMA RX Error detected; 0=No Local DMA RX detected. Mask */
#define QMSPI_STS_LDMA_RXERR                QMSPI_STS_LDMA_RXERR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_LDMA_RXERR_Msk instead */
#define QMSPI_STS_LDMA_TXERR_Pos            6                                              /**< (QMSPI_STS) This bit is set if Local DMA Transmit error is detected.     1=Local DMA TX Error detected; 0=No Local DMA TX detected. Position */
#define QMSPI_STS_LDMA_TXERR_Msk            (_U_(0x1) << QMSPI_STS_LDMA_TXERR_Pos)         /**< (QMSPI_STS) This bit is set if Local DMA Transmit error is detected.     1=Local DMA TX Error detected; 0=No Local DMA TX detected. Mask */
#define QMSPI_STS_LDMA_TXERR                QMSPI_STS_LDMA_TXERR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_LDMA_TXERR_Msk instead */
#define QMSPI_STS_TX_BUFF_FULL_Pos          8                                              /**< (QMSPI_STS) 1=The Transmit Buffer is full     0=The Transmit Buffer is not full. Position */
#define QMSPI_STS_TX_BUFF_FULL_Msk          (_U_(0x1) << QMSPI_STS_TX_BUFF_FULL_Pos)       /**< (QMSPI_STS) 1=The Transmit Buffer is full     0=The Transmit Buffer is not full. Mask */
#define QMSPI_STS_TX_BUFF_FULL              QMSPI_STS_TX_BUFF_FULL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TX_BUFF_FULL_Msk instead */
#define QMSPI_STS_TX_BUFF_EMP_Pos           9                                              /**< (QMSPI_STS) 1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. Position */
#define QMSPI_STS_TX_BUFF_EMP_Msk           (_U_(0x1) << QMSPI_STS_TX_BUFF_EMP_Pos)        /**< (QMSPI_STS) 1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. Mask */
#define QMSPI_STS_TX_BUFF_EMP               QMSPI_STS_TX_BUFF_EMP_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TX_BUFF_EMP_Msk instead */
#define QMSPI_STS_TX_BUFF_REQ_Pos           10                                             /**< (QMSPI_STS) This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. Position */
#define QMSPI_STS_TX_BUFF_REQ_Msk           (_U_(0x1) << QMSPI_STS_TX_BUFF_REQ_Pos)        /**< (QMSPI_STS) This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. Mask */
#define QMSPI_STS_TX_BUFF_REQ               QMSPI_STS_TX_BUFF_REQ_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TX_BUFF_REQ_Msk instead */
#define QMSPI_STS_TX_BUFF_STALL_Pos         11                                             /**< (QMSPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. Position */
#define QMSPI_STS_TX_BUFF_STALL_Msk         (_U_(0x1) << QMSPI_STS_TX_BUFF_STALL_Pos)      /**< (QMSPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. Mask */
#define QMSPI_STS_TX_BUFF_STALL             QMSPI_STS_TX_BUFF_STALL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TX_BUFF_STALL_Msk instead */
#define QMSPI_STS_RX_BUFF_FULL_Pos          12                                             /**< (QMSPI_STS) 1=The Receive Buffer is full     0=The Receive Buffer is not full. Position */
#define QMSPI_STS_RX_BUFF_FULL_Msk          (_U_(0x1) << QMSPI_STS_RX_BUFF_FULL_Pos)       /**< (QMSPI_STS) 1=The Receive Buffer is full     0=The Receive Buffer is not full. Mask */
#define QMSPI_STS_RX_BUFF_FULL              QMSPI_STS_RX_BUFF_FULL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_RX_BUFF_FULL_Msk instead */
#define QMSPI_STS_RX_BUFF_EMP_Pos           13                                             /**< (QMSPI_STS) 1=The Receive Buffer is empty     0=The Receive Buffer is not empty. Position */
#define QMSPI_STS_RX_BUFF_EMP_Msk           (_U_(0x1) << QMSPI_STS_RX_BUFF_EMP_Pos)        /**< (QMSPI_STS) 1=The Receive Buffer is empty     0=The Receive Buffer is not empty. Mask */
#define QMSPI_STS_RX_BUFF_EMP               QMSPI_STS_RX_BUFF_EMP_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_RX_BUFF_EMP_Msk instead */
#define QMSPI_STS_RX_BUFF_REQ_Pos           14                                             /**< (QMSPI_STS) This status is asserted if the Receive Buffer reaches a high water mark established by the RECEIVE_BUFFER_TRIGGER field.                 1=RECEIVE_BUFFER_COUNT is greater than or equal to RECEIVE_BUFFER_TRIGGER                 0=RECEIVE_BUFFER_COUNT is less than RECEIVE_BUFFER_TRIGGER. Position */
#define QMSPI_STS_RX_BUFF_REQ_Msk           (_U_(0x1) << QMSPI_STS_RX_BUFF_REQ_Pos)        /**< (QMSPI_STS) This status is asserted if the Receive Buffer reaches a high water mark established by the RECEIVE_BUFFER_TRIGGER field.                 1=RECEIVE_BUFFER_COUNT is greater than or equal to RECEIVE_BUFFER_TRIGGER                 0=RECEIVE_BUFFER_COUNT is less than RECEIVE_BUFFER_TRIGGER. Mask */
#define QMSPI_STS_RX_BUFF_REQ               QMSPI_STS_RX_BUFF_REQ_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_RX_BUFF_REQ_Msk instead */
#define QMSPI_STS_RX_BUFF_STALL_Pos         15                                             /**< (QMSPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. Position */
#define QMSPI_STS_RX_BUFF_STALL_Msk         (_U_(0x1) << QMSPI_STS_RX_BUFF_STALL_Pos)      /**< (QMSPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. Mask */
#define QMSPI_STS_RX_BUFF_STALL             QMSPI_STS_RX_BUFF_STALL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_RX_BUFF_STALL_Msk instead */
#define QMSPI_STS_TRANS_ACTIV_Pos           16                                             /**< (QMSPI_STS) 1=A transfer is currently executing     0=No transfer currently in progress. Position */
#define QMSPI_STS_TRANS_ACTIV_Msk           (_U_(0x1) << QMSPI_STS_TRANS_ACTIV_Pos)        /**< (QMSPI_STS) 1=A transfer is currently executing     0=No transfer currently in progress. Mask */
#define QMSPI_STS_TRANS_ACTIV               QMSPI_STS_TRANS_ACTIV_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_STS_TRANS_ACTIV_Msk instead */
#define QMSPI_STS_CUR_DESCR_BUF_Pos         24                                             /**< (QMSPI_STS) This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. Position */
#define QMSPI_STS_CUR_DESCR_BUF_Msk         (_U_(0xF) << QMSPI_STS_CUR_DESCR_BUF_Pos)      /**< (QMSPI_STS) This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. Mask */
#define QMSPI_STS_CUR_DESCR_BUF(value)      (QMSPI_STS_CUR_DESCR_BUF_Msk & ((value) << QMSPI_STS_CUR_DESCR_BUF_Pos))
#define QMSPI_STS_MASK                      _U_(0xF01FF7F)                                 /**< \deprecated (QMSPI_STS) Register MASK  (Use QMSPI_STS_Msk instead)  */
#define QMSPI_STS_Msk                       _U_(0xF01FF7F)                                 /**< (QMSPI_STS) Register Mask  */


/* -------- QMSPI_BUF_CNT_STS : (QMSPI Offset: 0x14) (R/W 32) QMSPI Buffer Count Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUFF_CNT:16;            /**< bit:  0..15  This is a count of the number of bytes currently valid in the Transmit Buffer. */
    uint32_t RX_BUFF_CNT:16;            /**< bit: 16..31  This is a count of the number of bytes currently valid in the Receive Buffer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_BUF_CNT_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_BUF_CNT_STS_OFFSET            (0x14)                                        /**<  (QMSPI_BUF_CNT_STS) QMSPI Buffer Count Status Register  Offset */
#define QMSPI_BUF_CNT_STS_RESETVALUE        _U_(0x00)                                     /**<  (QMSPI_BUF_CNT_STS) QMSPI Buffer Count Status Register  Reset Value */

#define QMSPI_BUF_CNT_STS_TX_BUFF_CNT_Pos   0                                              /**< (QMSPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Transmit Buffer. Position */
#define QMSPI_BUF_CNT_STS_TX_BUFF_CNT_Msk   (_U_(0xFFFF) << QMSPI_BUF_CNT_STS_TX_BUFF_CNT_Pos)  /**< (QMSPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Transmit Buffer. Mask */
#define QMSPI_BUF_CNT_STS_TX_BUFF_CNT(value) (QMSPI_BUF_CNT_STS_TX_BUFF_CNT_Msk & ((value) << QMSPI_BUF_CNT_STS_TX_BUFF_CNT_Pos))
#define QMSPI_BUF_CNT_STS_RX_BUFF_CNT_Pos   16                                             /**< (QMSPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Receive Buffer. Position */
#define QMSPI_BUF_CNT_STS_RX_BUFF_CNT_Msk   (_U_(0xFFFF) << QMSPI_BUF_CNT_STS_RX_BUFF_CNT_Pos)  /**< (QMSPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Receive Buffer. Mask */
#define QMSPI_BUF_CNT_STS_RX_BUFF_CNT(value) (QMSPI_BUF_CNT_STS_RX_BUFF_CNT_Msk & ((value) << QMSPI_BUF_CNT_STS_RX_BUFF_CNT_Pos))
#define QMSPI_BUF_CNT_STS_MASK              _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_BUF_CNT_STS) Register MASK  (Use QMSPI_BUF_CNT_STS_Msk instead)  */
#define QMSPI_BUF_CNT_STS_Msk               _U_(0xFFFFFFFF)                                /**< (QMSPI_BUF_CNT_STS) Register Mask  */


/* -------- QMSPI_IEN : (QMSPI Offset: 0x18) (R/W 32) QMSPI Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL_EN:1;          /**< bit:      0  1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. */
    uint32_t DMA_COMPL_EN:1;            /**< bit:      1  1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. */
    uint32_t TX_BUF_ERR_EN:1;           /**< bit:      2  1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_ERR_EN:1;           /**< bit:      3  1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. */
    uint32_t PRGM_ERR_EN:1;             /**< bit:      4  1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. */
    uint32_t LDMA_RXERRIE:1;            /**< bit:      5  1=Enable an interrupt if Local DMA RX Error is asserted     0=Disable the interrupt. */
    uint32_t LDMA_TXERRIE:1;            /**< bit:      6  1=Enable an interrupt if Local DMA TX Error is asserted     0=Disable the interrupt. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t TX_BUF_FULL_EN:1;          /**< bit:      8  1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. */
    uint32_t TX_BUF_EMPTY_EN:1;         /**< bit:      9  1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. */
    uint32_t TX_BUF_REQ_EN:1;           /**< bit:     10  1=Enable an interrupt if TRANSMIT_BUFFER_REQUEST is asserted     0=Disable the interrupt. */
    uint32_t :1;                        /**< bit:     11  Reserved */
    uint32_t RX_BUF_FUL_EN:1;           /**< bit:     12  1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_EMPTY_EN:1;         /**< bit:     13  1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_REQ_EN:1;           /**< bit:     14  1=Enable an interrupt if RECEIVE_BUFFER_REQUEST is asserted     0=Disable the interrupt. */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_IEN_OFFSET                    (0x18)                                        /**<  (QMSPI_IEN) QMSPI Interrupt Enable Register  Offset */
#define QMSPI_IEN_RESETVALUE                _U_(0x2000)                                   /**<  (QMSPI_IEN) QMSPI Interrupt Enable Register  Reset Value */

#define QMSPI_IEN_TRANS_COMPL_EN_Pos        0                                              /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_TRANS_COMPL_EN_Msk        (_U_(0x1) << QMSPI_IEN_TRANS_COMPL_EN_Pos)     /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_TRANS_COMPL_EN            QMSPI_IEN_TRANS_COMPL_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_TRANS_COMPL_EN_Msk instead */
#define QMSPI_IEN_DMA_COMPL_EN_Pos          1                                              /**< (QMSPI_IEN) 1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_DMA_COMPL_EN_Msk          (_U_(0x1) << QMSPI_IEN_DMA_COMPL_EN_Pos)       /**< (QMSPI_IEN) 1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_DMA_COMPL_EN              QMSPI_IEN_DMA_COMPL_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_DMA_COMPL_EN_Msk instead */
#define QMSPI_IEN_TX_BUF_ERR_EN_Pos         2                                              /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_TX_BUF_ERR_EN_Msk         (_U_(0x1) << QMSPI_IEN_TX_BUF_ERR_EN_Pos)      /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_TX_BUF_ERR_EN             QMSPI_IEN_TX_BUF_ERR_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_TX_BUF_ERR_EN_Msk instead */
#define QMSPI_IEN_RX_BUF_ERR_EN_Pos         3                                              /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_RX_BUF_ERR_EN_Msk         (_U_(0x1) << QMSPI_IEN_RX_BUF_ERR_EN_Pos)      /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_RX_BUF_ERR_EN             QMSPI_IEN_RX_BUF_ERR_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_RX_BUF_ERR_EN_Msk instead */
#define QMSPI_IEN_PRGM_ERR_EN_Pos           4                                              /**< (QMSPI_IEN) 1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_PRGM_ERR_EN_Msk           (_U_(0x1) << QMSPI_IEN_PRGM_ERR_EN_Pos)        /**< (QMSPI_IEN) 1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_PRGM_ERR_EN               QMSPI_IEN_PRGM_ERR_EN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_PRGM_ERR_EN_Msk instead */
#define QMSPI_IEN_LDMA_RXERRIE_Pos          5                                              /**< (QMSPI_IEN) 1=Enable an interrupt if Local DMA RX Error is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_LDMA_RXERRIE_Msk          (_U_(0x1) << QMSPI_IEN_LDMA_RXERRIE_Pos)       /**< (QMSPI_IEN) 1=Enable an interrupt if Local DMA RX Error is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_LDMA_RXERRIE              QMSPI_IEN_LDMA_RXERRIE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_LDMA_RXERRIE_Msk instead */
#define QMSPI_IEN_LDMA_TXERRIE_Pos          6                                              /**< (QMSPI_IEN) 1=Enable an interrupt if Local DMA TX Error is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_LDMA_TXERRIE_Msk          (_U_(0x1) << QMSPI_IEN_LDMA_TXERRIE_Pos)       /**< (QMSPI_IEN) 1=Enable an interrupt if Local DMA TX Error is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_LDMA_TXERRIE              QMSPI_IEN_LDMA_TXERRIE_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_LDMA_TXERRIE_Msk instead */
#define QMSPI_IEN_TX_BUF_FULL_EN_Pos        8                                              /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_TX_BUF_FULL_EN_Msk        (_U_(0x1) << QMSPI_IEN_TX_BUF_FULL_EN_Pos)     /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_TX_BUF_FULL_EN            QMSPI_IEN_TX_BUF_FULL_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_TX_BUF_FULL_EN_Msk instead */
#define QMSPI_IEN_TX_BUF_EMPTY_EN_Pos       9                                              /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_TX_BUF_EMPTY_EN_Msk       (_U_(0x1) << QMSPI_IEN_TX_BUF_EMPTY_EN_Pos)    /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_TX_BUF_EMPTY_EN           QMSPI_IEN_TX_BUF_EMPTY_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_TX_BUF_EMPTY_EN_Msk instead */
#define QMSPI_IEN_TX_BUF_REQ_EN_Pos         10                                             /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_REQUEST is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_TX_BUF_REQ_EN_Msk         (_U_(0x1) << QMSPI_IEN_TX_BUF_REQ_EN_Pos)      /**< (QMSPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_REQUEST is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_TX_BUF_REQ_EN             QMSPI_IEN_TX_BUF_REQ_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_TX_BUF_REQ_EN_Msk instead */
#define QMSPI_IEN_RX_BUF_FUL_EN_Pos         12                                             /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_RX_BUF_FUL_EN_Msk         (_U_(0x1) << QMSPI_IEN_RX_BUF_FUL_EN_Pos)      /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_RX_BUF_FUL_EN             QMSPI_IEN_RX_BUF_FUL_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_RX_BUF_FUL_EN_Msk instead */
#define QMSPI_IEN_RX_BUF_EMPTY_EN_Pos       13                                             /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_RX_BUF_EMPTY_EN_Msk       (_U_(0x1) << QMSPI_IEN_RX_BUF_EMPTY_EN_Pos)    /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_RX_BUF_EMPTY_EN           QMSPI_IEN_RX_BUF_EMPTY_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_RX_BUF_EMPTY_EN_Msk instead */
#define QMSPI_IEN_RX_BUF_REQ_EN_Pos         14                                             /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_REQUEST is asserted     0=Disable the interrupt. Position */
#define QMSPI_IEN_RX_BUF_REQ_EN_Msk         (_U_(0x1) << QMSPI_IEN_RX_BUF_REQ_EN_Pos)      /**< (QMSPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_REQUEST is asserted     0=Disable the interrupt. Mask */
#define QMSPI_IEN_RX_BUF_REQ_EN             QMSPI_IEN_RX_BUF_REQ_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_IEN_RX_BUF_REQ_EN_Msk instead */
#define QMSPI_IEN_MASK                      _U_(0x777F)                                    /**< \deprecated (QMSPI_IEN) Register MASK  (Use QMSPI_IEN_Msk instead)  */
#define QMSPI_IEN_Msk                       _U_(0x777F)                                    /**< (QMSPI_IEN) Register Mask  */


/* -------- QMSPI_BUF_CNT_TRIG : (QMSPI Offset: 0x1c) (R/W 32) QMSPI Buffer Count Trigger Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUF_TRIG:16;            /**< bit:  0..15  An interrupt is triggered if the TRANSMIT_BUFFER_COUNT field is less than or equal to this value. A value of 0 disables the interrupt. */
    uint32_t RX_BUF_TRIG:16;            /**< bit: 16..31  An interrupt is triggered if the RECEIVE_BUFFER_COUNT field is greater than or equal to this value. A value of 0 disables the interrupt. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_BUF_CNT_TRIG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_BUF_CNT_TRIG_OFFSET           (0x1C)                                        /**<  (QMSPI_BUF_CNT_TRIG) QMSPI Buffer Count Trigger Register  Offset */
#define QMSPI_BUF_CNT_TRIG_RESETVALUE       _U_(0x00)                                     /**<  (QMSPI_BUF_CNT_TRIG) QMSPI Buffer Count Trigger Register  Reset Value */

#define QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG_Pos  0                                              /**< (QMSPI_BUF_CNT_TRIG) An interrupt is triggered if the TRANSMIT_BUFFER_COUNT field is less than or equal to this value. A value of 0 disables the interrupt. Position */
#define QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG_Msk  (_U_(0xFFFF) << QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG_Pos)  /**< (QMSPI_BUF_CNT_TRIG) An interrupt is triggered if the TRANSMIT_BUFFER_COUNT field is less than or equal to this value. A value of 0 disables the interrupt. Mask */
#define QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG(value) (QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG_Msk & ((value) << QMSPI_BUF_CNT_TRIG_TX_BUF_TRIG_Pos))
#define QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG_Pos  16                                             /**< (QMSPI_BUF_CNT_TRIG) An interrupt is triggered if the RECEIVE_BUFFER_COUNT field is greater than or equal to this value. A value of 0 disables the interrupt. Position */
#define QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG_Msk  (_U_(0xFFFF) << QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG_Pos)  /**< (QMSPI_BUF_CNT_TRIG) An interrupt is triggered if the RECEIVE_BUFFER_COUNT field is greater than or equal to this value. A value of 0 disables the interrupt. Mask */
#define QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG(value) (QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG_Msk & ((value) << QMSPI_BUF_CNT_TRIG_RX_BUF_TRIG_Pos))
#define QMSPI_BUF_CNT_TRIG_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_BUF_CNT_TRIG) Register MASK  (Use QMSPI_BUF_CNT_TRIG_Msk instead)  */
#define QMSPI_BUF_CNT_TRIG_Msk              _U_(0xFFFFFFFF)                                /**< (QMSPI_BUF_CNT_TRIG) Register Mask  */


/* -------- QMSPI_TX_FIFO : (QMSPI Offset: 0x20) (R/W 32) QMSPI Transmit Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUF:32;                 /**< bit:  0..31  Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_TX_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_TX_FIFO_OFFSET                (0x20)                                        /**<  (QMSPI_TX_FIFO) QMSPI Transmit Buffer Register  Offset */
#define QMSPI_TX_FIFO_RESETVALUE            _U_(0x00)                                     /**<  (QMSPI_TX_FIFO) QMSPI Transmit Buffer Register  Reset Value */

#define QMSPI_TX_FIFO_TX_BUF_Pos            0                                              /**< (QMSPI_TX_FIFO) Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. Position */
#define QMSPI_TX_FIFO_TX_BUF_Msk            (_U_(0xFFFFFFFF) << QMSPI_TX_FIFO_TX_BUF_Pos)  /**< (QMSPI_TX_FIFO) Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. Mask */
#define QMSPI_TX_FIFO_TX_BUF(value)         (QMSPI_TX_FIFO_TX_BUF_Msk & ((value) << QMSPI_TX_FIFO_TX_BUF_Pos))
#define QMSPI_TX_FIFO_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_TX_FIFO) Register MASK  (Use QMSPI_TX_FIFO_Msk instead)  */
#define QMSPI_TX_FIFO_Msk                   _U_(0xFFFFFFFF)                                /**< (QMSPI_TX_FIFO) Register Mask  */


/* -------- QMSPI_RX_FIFO : (QMSPI Offset: 0x24) (R/W 32) QMSPI Receive Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_BUF:32;                 /**< bit:  0..31  Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_RX_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_RX_FIFO_OFFSET                (0x24)                                        /**<  (QMSPI_RX_FIFO) QMSPI Receive Buffer Register  Offset */
#define QMSPI_RX_FIFO_RESETVALUE            _U_(0x00)                                     /**<  (QMSPI_RX_FIFO) QMSPI Receive Buffer Register  Reset Value */

#define QMSPI_RX_FIFO_RX_BUF_Pos            0                                              /**< (QMSPI_RX_FIFO) Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. Position */
#define QMSPI_RX_FIFO_RX_BUF_Msk            (_U_(0xFFFFFFFF) << QMSPI_RX_FIFO_RX_BUF_Pos)  /**< (QMSPI_RX_FIFO) Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. Mask */
#define QMSPI_RX_FIFO_RX_BUF(value)         (QMSPI_RX_FIFO_RX_BUF_Msk & ((value) << QMSPI_RX_FIFO_RX_BUF_Pos))
#define QMSPI_RX_FIFO_MASK                  _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_RX_FIFO) Register MASK  (Use QMSPI_RX_FIFO_Msk instead)  */
#define QMSPI_RX_FIFO_Msk                   _U_(0xFFFFFFFF)                                /**< (QMSPI_RX_FIFO) Register Mask  */


/* -------- QMSPI_CSTM : (QMSPI Offset: 0x28) (R/W 32) QMSPI Chip Select Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DLY_CS_ON_CLK_STRT:4;      /**< bit:   0..3  This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t DLY_CLK_STOP_CS_OFF:4;     /**< bit:  8..11  This selects the number of system clock cycles between the last clock edge and the deassertion of CS. */
    uint32_t :4;                        /**< bit: 12..15  Reserved */
    uint32_t DLY_LAST_DAT_HLD:4;        /**< bit: 16..19  This selects the number of system clock cycles between CS deassertion to the data ports for WP and HOLD     switching from input to output. */
    uint32_t :4;                        /**< bit: 20..23  Reserved */
    uint32_t DLY_OFF_TO_ON:8;           /**< bit: 24..31  This selects the number of system clock cycles between CS deassertion to CS assertion. This is the minimum            pulse width of CS deassertion. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_CSTM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_CSTM_OFFSET                   (0x28)                                        /**<  (QMSPI_CSTM) QMSPI Chip Select Timing Register  Offset */
#define QMSPI_CSTM_RESETVALUE               _U_(0x6060406)                                /**<  (QMSPI_CSTM) QMSPI Chip Select Timing Register  Reset Value */

#define QMSPI_CSTM_DLY_CS_ON_CLK_STRT_Pos   0                                              /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. Position */
#define QMSPI_CSTM_DLY_CS_ON_CLK_STRT_Msk   (_U_(0xF) << QMSPI_CSTM_DLY_CS_ON_CLK_STRT_Pos)  /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. Mask */
#define QMSPI_CSTM_DLY_CS_ON_CLK_STRT(value) (QMSPI_CSTM_DLY_CS_ON_CLK_STRT_Msk & ((value) << QMSPI_CSTM_DLY_CS_ON_CLK_STRT_Pos))
#define QMSPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos  8                                              /**< (QMSPI_CSTM) This selects the number of system clock cycles between the last clock edge and the deassertion of CS. Position */
#define QMSPI_CSTM_DLY_CLK_STOP_CS_OFF_Msk  (_U_(0xF) << QMSPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos)  /**< (QMSPI_CSTM) This selects the number of system clock cycles between the last clock edge and the deassertion of CS. Mask */
#define QMSPI_CSTM_DLY_CLK_STOP_CS_OFF(value) (QMSPI_CSTM_DLY_CLK_STOP_CS_OFF_Msk & ((value) << QMSPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos))
#define QMSPI_CSTM_DLY_LAST_DAT_HLD_Pos     16                                             /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS deassertion to the data ports for WP and HOLD     switching from input to output. Position */
#define QMSPI_CSTM_DLY_LAST_DAT_HLD_Msk     (_U_(0xF) << QMSPI_CSTM_DLY_LAST_DAT_HLD_Pos)  /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS deassertion to the data ports for WP and HOLD     switching from input to output. Mask */
#define QMSPI_CSTM_DLY_LAST_DAT_HLD(value)  (QMSPI_CSTM_DLY_LAST_DAT_HLD_Msk & ((value) << QMSPI_CSTM_DLY_LAST_DAT_HLD_Pos))
#define QMSPI_CSTM_DLY_OFF_TO_ON_Pos        24                                             /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS deassertion to CS assertion. This is the minimum            pulse width of CS deassertion. Position */
#define QMSPI_CSTM_DLY_OFF_TO_ON_Msk        (_U_(0xFF) << QMSPI_CSTM_DLY_OFF_TO_ON_Pos)    /**< (QMSPI_CSTM) This selects the number of system clock cycles between CS deassertion to CS assertion. This is the minimum            pulse width of CS deassertion. Mask */
#define QMSPI_CSTM_DLY_OFF_TO_ON(value)     (QMSPI_CSTM_DLY_OFF_TO_ON_Msk & ((value) << QMSPI_CSTM_DLY_OFF_TO_ON_Pos))
#define QMSPI_CSTM_MASK                     _U_(0xFF0F0F0F)                                /**< \deprecated (QMSPI_CSTM) Register MASK  (Use QMSPI_CSTM_Msk instead)  */
#define QMSPI_CSTM_Msk                      _U_(0xFF0F0F0F)                                /**< (QMSPI_CSTM) Register Mask  */


/* -------- QMSPI_DESCR : (QMSPI Offset: 0x30) (R/W 32) QMSPI Description Buffer 0 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t INFACE_MOD:2;              /**< bit:   0..1  This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.     3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. */
    uint32_t TX_TRANS_EN:2;             /**< bit:   2..3  This field bit selects the transmit function of the SPI interface.     3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used     2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.     1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.     0=Transmit is Disabled. No data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. */
    uint32_t TX_DMA_EN:2;               /**< bit:   4..5  This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either the interface     reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte      2=DMA is enabled and set to 2 Bytes      3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware. */
    uint32_t RX_TRANS_EN:1;             /**< bit:      6  This bit enables the receive function of the SPI interface.     1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer; 0=Receive is disabled. */
    uint32_t RX_DMA_EN:2;               /**< bit:   7..8  This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte     2=DMA is enabled and set to 2 Bytes     3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware. */
    uint32_t CLOSE_TRANS_EN:1;          /**< bit:      9  This selects what action is taken at the end of a transfer. This bit must be set only on the Last Buffer.     1=The transfer is terminated. The Chip Select de-asserts, the SPI interface returns to IDLE and the DMA interface completes the transfer.     0=The transfer is not closed. Chip Select remains asserted and the DMA interface and the SPI interface remain active */
    uint32_t TRANS_LEN_BITS:2;          /**< bit: 10..11  3=TRANSFER_LENGTH defined in units of 16-byte segments,     2=TRANSFER_LENGTH defined in units of 4-byte segments,     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits */
    uint32_t DESCR_BUF_NXT_PTR:4;       /**< bit: 12..15  This defines the next buffer to be used if Description Buffers are enabled and this is not the last buffer. This can point to the current buffer, creating an infinite loop. */
    uint32_t DESCR_BUF_LAST:1;          /**< bit:     16  Last Descriptor. 1=Last Description Buffer in the chain. 0=This is not the last buffer. */
    uint32_t TX_LEN:15;                 /**< bit: 17..31  The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS. A value of 0 means an infinite length transfer. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_DESCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_DESCR_OFFSET                  (0x30)                                        /**<  (QMSPI_DESCR) QMSPI Description Buffer 0 Register  Offset */
#define QMSPI_DESCR_RESETVALUE              _U_(0x00)                                     /**<  (QMSPI_DESCR) QMSPI Description Buffer 0 Register  Reset Value */

#define QMSPI_DESCR_INFACE_MOD_Pos          0                                              /**< (QMSPI_DESCR) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.     3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. Position */
#define QMSPI_DESCR_INFACE_MOD_Msk          (_U_(0x3) << QMSPI_DESCR_INFACE_MOD_Pos)       /**< (QMSPI_DESCR) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.     3=Reserved; 2=Quad Mode; 1=Dual Mode; 0=Single/Duplex Mode. Mask */
#define QMSPI_DESCR_INFACE_MOD(value)       (QMSPI_DESCR_INFACE_MOD_Msk & ((value) << QMSPI_DESCR_INFACE_MOD_Pos))
#define QMSPI_DESCR_TX_TRANS_EN_Pos         2                                              /**< (QMSPI_DESCR) This field bit selects the transmit function of the SPI interface.     3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used     2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.     1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.     0=Transmit is Disabled. No data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Position */
#define QMSPI_DESCR_TX_TRANS_EN_Msk         (_U_(0x3) << QMSPI_DESCR_TX_TRANS_EN_Pos)      /**< (QMSPI_DESCR) This field bit selects the transmit function of the SPI interface.     3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used     2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.     1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.     0=Transmit is Disabled. No data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Mask */
#define QMSPI_DESCR_TX_TRANS_EN(value)      (QMSPI_DESCR_TX_TRANS_EN_Msk & ((value) << QMSPI_DESCR_TX_TRANS_EN_Pos))
#define QMSPI_DESCR_TX_DMA_EN_Pos           4                                              /**< (QMSPI_DESCR) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either the interface     reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte      2=DMA is enabled and set to 2 Bytes      3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware. Position */
#define QMSPI_DESCR_TX_DMA_EN_Msk           (_U_(0x3) << QMSPI_DESCR_TX_DMA_EN_Pos)        /**< (QMSPI_DESCR) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either the interface     reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte      2=DMA is enabled and set to 2 Bytes      3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware. Mask */
#define QMSPI_DESCR_TX_DMA_EN(value)        (QMSPI_DESCR_TX_DMA_EN_Msk & ((value) << QMSPI_DESCR_TX_DMA_EN_Pos))
#define QMSPI_DESCR_RX_TRANS_EN_Pos         6                                              /**< (QMSPI_DESCR) This bit enables the receive function of the SPI interface.     1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer; 0=Receive is disabled. Position */
#define QMSPI_DESCR_RX_TRANS_EN_Msk         (_U_(0x1) << QMSPI_DESCR_RX_TRANS_EN_Pos)      /**< (QMSPI_DESCR) This bit enables the receive function of the SPI interface.     1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer; 0=Receive is disabled. Mask */
#define QMSPI_DESCR_RX_TRANS_EN             QMSPI_DESCR_RX_TRANS_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_DESCR_RX_TRANS_EN_Msk instead */
#define QMSPI_DESCR_RX_DMA_EN_Pos           7                                              /**< (QMSPI_DESCR) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte     2=DMA is enabled and set to 2 Bytes     3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware. Position */
#define QMSPI_DESCR_RX_DMA_EN_Msk           (_U_(0x3) << QMSPI_DESCR_RX_DMA_EN_Pos)        /**< (QMSPI_DESCR) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte     2=DMA is enabled and set to 2 Bytes     3=DMA is enabled and set to 4 Bytes     0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware. Mask */
#define QMSPI_DESCR_RX_DMA_EN(value)        (QMSPI_DESCR_RX_DMA_EN_Msk & ((value) << QMSPI_DESCR_RX_DMA_EN_Pos))
#define QMSPI_DESCR_CLOSE_TRANS_EN_Pos      9                                              /**< (QMSPI_DESCR) This selects what action is taken at the end of a transfer. This bit must be set only on the Last Buffer.     1=The transfer is terminated. The Chip Select de-asserts, the SPI interface returns to IDLE and the DMA interface completes the transfer.     0=The transfer is not closed. Chip Select remains asserted and the DMA interface and the SPI interface remain active Position */
#define QMSPI_DESCR_CLOSE_TRANS_EN_Msk      (_U_(0x1) << QMSPI_DESCR_CLOSE_TRANS_EN_Pos)   /**< (QMSPI_DESCR) This selects what action is taken at the end of a transfer. This bit must be set only on the Last Buffer.     1=The transfer is terminated. The Chip Select de-asserts, the SPI interface returns to IDLE and the DMA interface completes the transfer.     0=The transfer is not closed. Chip Select remains asserted and the DMA interface and the SPI interface remain active Mask */
#define QMSPI_DESCR_CLOSE_TRANS_EN          QMSPI_DESCR_CLOSE_TRANS_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_DESCR_CLOSE_TRANS_EN_Msk instead */
#define QMSPI_DESCR_TRANS_LEN_BITS_Pos      10                                             /**< (QMSPI_DESCR) 3=TRANSFER_LENGTH defined in units of 16-byte segments,     2=TRANSFER_LENGTH defined in units of 4-byte segments,     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits Position */
#define QMSPI_DESCR_TRANS_LEN_BITS_Msk      (_U_(0x3) << QMSPI_DESCR_TRANS_LEN_BITS_Pos)   /**< (QMSPI_DESCR) 3=TRANSFER_LENGTH defined in units of 16-byte segments,     2=TRANSFER_LENGTH defined in units of 4-byte segments,     1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits Mask */
#define QMSPI_DESCR_TRANS_LEN_BITS(value)   (QMSPI_DESCR_TRANS_LEN_BITS_Msk & ((value) << QMSPI_DESCR_TRANS_LEN_BITS_Pos))
#define QMSPI_DESCR_DESCR_BUF_NXT_PTR_Pos   12                                             /**< (QMSPI_DESCR) This defines the next buffer to be used if Description Buffers are enabled and this is not the last buffer. This can point to the current buffer, creating an infinite loop. Position */
#define QMSPI_DESCR_DESCR_BUF_NXT_PTR_Msk   (_U_(0xF) << QMSPI_DESCR_DESCR_BUF_NXT_PTR_Pos)  /**< (QMSPI_DESCR) This defines the next buffer to be used if Description Buffers are enabled and this is not the last buffer. This can point to the current buffer, creating an infinite loop. Mask */
#define QMSPI_DESCR_DESCR_BUF_NXT_PTR(value) (QMSPI_DESCR_DESCR_BUF_NXT_PTR_Msk & ((value) << QMSPI_DESCR_DESCR_BUF_NXT_PTR_Pos))
#define QMSPI_DESCR_DESCR_BUF_LAST_Pos      16                                             /**< (QMSPI_DESCR) Last Descriptor. 1=Last Description Buffer in the chain. 0=This is not the last buffer. Position */
#define QMSPI_DESCR_DESCR_BUF_LAST_Msk      (_U_(0x1) << QMSPI_DESCR_DESCR_BUF_LAST_Pos)   /**< (QMSPI_DESCR) Last Descriptor. 1=Last Description Buffer in the chain. 0=This is not the last buffer. Mask */
#define QMSPI_DESCR_DESCR_BUF_LAST          QMSPI_DESCR_DESCR_BUF_LAST_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_DESCR_DESCR_BUF_LAST_Msk instead */
#define QMSPI_DESCR_TX_LEN_Pos              17                                             /**< (QMSPI_DESCR) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS. A value of 0 means an infinite length transfer. Position */
#define QMSPI_DESCR_TX_LEN_Msk              (_U_(0x7FFF) << QMSPI_DESCR_TX_LEN_Pos)        /**< (QMSPI_DESCR) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS. A value of 0 means an infinite length transfer. Mask */
#define QMSPI_DESCR_TX_LEN(value)           (QMSPI_DESCR_TX_LEN_Msk & ((value) << QMSPI_DESCR_TX_LEN_Pos))
#define QMSPI_DESCR_MASK                    _U_(0xFFFFFFFF)                                /**< \deprecated (QMSPI_DESCR) Register MASK  (Use QMSPI_DESCR_Msk instead)  */
#define QMSPI_DESCR_Msk                     _U_(0xFFFFFFFF)                                /**< (QMSPI_DESCR) Register Mask  */


/* -------- QMSPI_ALIAS_CTRL : (QMSPI Offset: 0xb0) (/W 32) QMSPI Alias Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ALS_EXEC_STRT:1;           /**< bit:      0  Alias for the QMSPI Execution:Start field. */
    uint32_t CLS_ALTMODE_EN:1;          /**< bit:      1  Enable the CS1 Clock Divide to be active if CS1 is the interface in use. */
    uint32_t ALS_WR_TXBUF:1;            /**< bit:      2  Alias that triggers a write to the Tx Buffer of 1 Byte using data from Alias Tx Buffer Data in this register. */
    uint32_t ALS_WRDBUF_XFRLEN:1;       /**< bit:      3  Alias that triggers a write to the Description Buffer pointed to by Alias Description Buffer Select in this register to modify the Transfer Length field with the value of Alias Description Buffer Transfer Length in this register. */
    uint32_t ALS_MOD_CS:2;              /**< bit:   4..5  Alias for the QMSPI Mode:Chip Select field. */
    uint32_t ALS_LDMA_INCR_ADD:1;       /**< bit:      6  Alias that overrides the value in all QMSPI Local DMA * [Tx/Rx] Control:Increment Address Enable fields w/ this value. */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t ALS_CTRL_DBUF_PTR:4;       /**< bit:  8..11  Alias for the QMSPI Control:Description Buffer Pointer field. */
    uint32_t ALS_DBUF_SEL:4;            /**< bit: 12..15  Which Description Buffer will be modified by a write if Alias Write Description Buffer Transfer Length is set. */
    uint32_t ALS_DBUF_XFR_LEN:8;        /**< bit: 16..23  The value of the data written to the Description Buffers Transfer Length field, if the write is enabled. */
    uint32_t ALS_TXDBUF_DATA:8;         /**< bit: 24..31  The Byte of data written into the Tx Buffer if the write is enabled. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_ALIAS_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_ALIAS_CTRL_OFFSET             (0xB0)                                        /**<  (QMSPI_ALIAS_CTRL) QMSPI Alias Control Register  Offset */
#define QMSPI_ALIAS_CTRL_RESETVALUE         _U_(0x00)                                     /**<  (QMSPI_ALIAS_CTRL) QMSPI Alias Control Register  Reset Value */

#define QMSPI_ALIAS_CTRL_ALS_EXEC_STRT_Pos  0                                              /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Execution:Start field. Position */
#define QMSPI_ALIAS_CTRL_ALS_EXEC_STRT_Msk  (_U_(0x1) << QMSPI_ALIAS_CTRL_ALS_EXEC_STRT_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Execution:Start field. Mask */
#define QMSPI_ALIAS_CTRL_ALS_EXEC_STRT      QMSPI_ALIAS_CTRL_ALS_EXEC_STRT_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_ALIAS_CTRL_ALS_EXEC_STRT_Msk instead */
#define QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN_Pos 1                                              /**< (QMSPI_ALIAS_CTRL) Enable the CS1 Clock Divide to be active if CS1 is the interface in use. Position */
#define QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN_Msk (_U_(0x1) << QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN_Pos)  /**< (QMSPI_ALIAS_CTRL) Enable the CS1 Clock Divide to be active if CS1 is the interface in use. Mask */
#define QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN     QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_ALIAS_CTRL_CLS_ALTMODE_EN_Msk instead */
#define QMSPI_ALIAS_CTRL_ALS_WR_TXBUF_Pos   2                                              /**< (QMSPI_ALIAS_CTRL) Alias that triggers a write to the Tx Buffer of 1 Byte using data from Alias Tx Buffer Data in this register. Position */
#define QMSPI_ALIAS_CTRL_ALS_WR_TXBUF_Msk   (_U_(0x1) << QMSPI_ALIAS_CTRL_ALS_WR_TXBUF_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias that triggers a write to the Tx Buffer of 1 Byte using data from Alias Tx Buffer Data in this register. Mask */
#define QMSPI_ALIAS_CTRL_ALS_WR_TXBUF       QMSPI_ALIAS_CTRL_ALS_WR_TXBUF_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_ALIAS_CTRL_ALS_WR_TXBUF_Msk instead */
#define QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN_Pos 3                                              /**< (QMSPI_ALIAS_CTRL) Alias that triggers a write to the Description Buffer pointed to by Alias Description Buffer Select in this register to modify the Transfer Length field with the value of Alias Description Buffer Transfer Length in this register. Position */
#define QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN_Msk (_U_(0x1) << QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias that triggers a write to the Description Buffer pointed to by Alias Description Buffer Select in this register to modify the Transfer Length field with the value of Alias Description Buffer Transfer Length in this register. Mask */
#define QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN  QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_ALIAS_CTRL_ALS_WRDBUF_XFRLEN_Msk instead */
#define QMSPI_ALIAS_CTRL_ALS_MOD_CS_Pos     4                                              /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Mode:Chip Select field. Position */
#define QMSPI_ALIAS_CTRL_ALS_MOD_CS_Msk     (_U_(0x3) << QMSPI_ALIAS_CTRL_ALS_MOD_CS_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Mode:Chip Select field. Mask */
#define QMSPI_ALIAS_CTRL_ALS_MOD_CS(value)  (QMSPI_ALIAS_CTRL_ALS_MOD_CS_Msk & ((value) << QMSPI_ALIAS_CTRL_ALS_MOD_CS_Pos))
#define QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD_Pos 6                                              /**< (QMSPI_ALIAS_CTRL) Alias that overrides the value in all QMSPI Local DMA * [Tx/Rx] Control:Increment Address Enable fields w/ this value. Position */
#define QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD_Msk (_U_(0x1) << QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias that overrides the value in all QMSPI Local DMA * [Tx/Rx] Control:Increment Address Enable fields w/ this value. Mask */
#define QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD  QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_ALIAS_CTRL_ALS_LDMA_INCR_ADD_Msk instead */
#define QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR_Pos 8                                              /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Control:Description Buffer Pointer field. Position */
#define QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR_Msk (_U_(0xF) << QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR_Pos)  /**< (QMSPI_ALIAS_CTRL) Alias for the QMSPI Control:Description Buffer Pointer field. Mask */
#define QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR(value) (QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR_Msk & ((value) << QMSPI_ALIAS_CTRL_ALS_CTRL_DBUF_PTR_Pos))
#define QMSPI_ALIAS_CTRL_ALS_DBUF_SEL_Pos   12                                             /**< (QMSPI_ALIAS_CTRL) Which Description Buffer will be modified by a write if Alias Write Description Buffer Transfer Length is set. Position */
#define QMSPI_ALIAS_CTRL_ALS_DBUF_SEL_Msk   (_U_(0xF) << QMSPI_ALIAS_CTRL_ALS_DBUF_SEL_Pos)  /**< (QMSPI_ALIAS_CTRL) Which Description Buffer will be modified by a write if Alias Write Description Buffer Transfer Length is set. Mask */
#define QMSPI_ALIAS_CTRL_ALS_DBUF_SEL(value) (QMSPI_ALIAS_CTRL_ALS_DBUF_SEL_Msk & ((value) << QMSPI_ALIAS_CTRL_ALS_DBUF_SEL_Pos))
#define QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN_Pos 16                                             /**< (QMSPI_ALIAS_CTRL) The value of the data written to the Description Buffers Transfer Length field, if the write is enabled. Position */
#define QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN_Msk (_U_(0xFF) << QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN_Pos)  /**< (QMSPI_ALIAS_CTRL) The value of the data written to the Description Buffers Transfer Length field, if the write is enabled. Mask */
#define QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN(value) (QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN_Msk & ((value) << QMSPI_ALIAS_CTRL_ALS_DBUF_XFR_LEN_Pos))
#define QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA_Pos 24                                             /**< (QMSPI_ALIAS_CTRL) The Byte of data written into the Tx Buffer if the write is enabled. Position */
#define QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA_Msk (_U_(0xFF) << QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA_Pos)  /**< (QMSPI_ALIAS_CTRL) The Byte of data written into the Tx Buffer if the write is enabled. Mask */
#define QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA(value) (QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA_Msk & ((value) << QMSPI_ALIAS_CTRL_ALS_TXDBUF_DATA_Pos))
#define QMSPI_ALIAS_CTRL_MASK               _U_(0xFFFFFF7F)                                /**< \deprecated (QMSPI_ALIAS_CTRL) Register MASK  (Use QMSPI_ALIAS_CTRL_Msk instead)  */
#define QMSPI_ALIAS_CTRL_Msk                _U_(0xFFFFFF7F)                                /**< (QMSPI_ALIAS_CTRL) Register Mask  */


/* -------- QMSPI_MODE_ALT1 : (QMSPI Offset: 0xc0) (R/W 32) QMSPI Mode Alternate 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t CS1_ALTMOD_EN:1;           /**< bit:      0  Enable the CS1 Clock Divide to be active if CS1 is the interface in use. */
    uint32_t :15;                       /**< bit:  1..15  Reserved */
    uint32_t CS1_ALTCLK_DIV:16;         /**< bit: 16..31  The SPI clock divide in number of system clocks when CS1 is in use and CS1 Alt Mode Enable is set. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_MODE_ALT1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_MODE_ALT1_OFFSET              (0xC0)                                        /**<  (QMSPI_MODE_ALT1) QMSPI Mode Alternate 1 Register  Offset */
#define QMSPI_MODE_ALT1_RESETVALUE          _U_(0x00)                                     /**<  (QMSPI_MODE_ALT1) QMSPI Mode Alternate 1 Register  Reset Value */

#define QMSPI_MODE_ALT1_CS1_ALTMOD_EN_Pos   0                                              /**< (QMSPI_MODE_ALT1) Enable the CS1 Clock Divide to be active if CS1 is the interface in use. Position */
#define QMSPI_MODE_ALT1_CS1_ALTMOD_EN_Msk   (_U_(0x1) << QMSPI_MODE_ALT1_CS1_ALTMOD_EN_Pos)  /**< (QMSPI_MODE_ALT1) Enable the CS1 Clock Divide to be active if CS1 is the interface in use. Mask */
#define QMSPI_MODE_ALT1_CS1_ALTMOD_EN       QMSPI_MODE_ALT1_CS1_ALTMOD_EN_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_MODE_ALT1_CS1_ALTMOD_EN_Msk instead */
#define QMSPI_MODE_ALT1_CS1_ALTCLK_DIV_Pos  16                                             /**< (QMSPI_MODE_ALT1) The SPI clock divide in number of system clocks when CS1 is in use and CS1 Alt Mode Enable is set. Position */
#define QMSPI_MODE_ALT1_CS1_ALTCLK_DIV_Msk  (_U_(0xFFFF) << QMSPI_MODE_ALT1_CS1_ALTCLK_DIV_Pos)  /**< (QMSPI_MODE_ALT1) The SPI clock divide in number of system clocks when CS1 is in use and CS1 Alt Mode Enable is set. Mask */
#define QMSPI_MODE_ALT1_CS1_ALTCLK_DIV(value) (QMSPI_MODE_ALT1_CS1_ALTCLK_DIV_Msk & ((value) << QMSPI_MODE_ALT1_CS1_ALTCLK_DIV_Pos))
#define QMSPI_MODE_ALT1_MASK                _U_(0xFFFF0001)                                /**< \deprecated (QMSPI_MODE_ALT1) Register MASK  (Use QMSPI_MODE_ALT1_Msk instead)  */
#define QMSPI_MODE_ALT1_Msk                 _U_(0xFFFF0001)                                /**< (QMSPI_MODE_ALT1) Register Mask  */


/* -------- QMSPI_TAPS : (QMSPI Offset: 0xd0) (R/W 32) QMSPI TAPs Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCK_TAP:8;                 /**< bit:   0..7  This will select the tap point for the feed-back SCK. */
    uint32_t CTRL_TAP:8;                /**< bit:  8..15  This will select the tap point for signals that go from the System Domain. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_TAPS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_TAPS_OFFSET                   (0xD0)                                        /**<  (QMSPI_TAPS) QMSPI TAPs Register  Offset */
#define QMSPI_TAPS_RESETVALUE               _U_(0x00)                                     /**<  (QMSPI_TAPS) QMSPI TAPs Register  Reset Value */

#define QMSPI_TAPS_SCK_TAP_Pos              0                                              /**< (QMSPI_TAPS) This will select the tap point for the feed-back SCK. Position */
#define QMSPI_TAPS_SCK_TAP_Msk              (_U_(0xFF) << QMSPI_TAPS_SCK_TAP_Pos)          /**< (QMSPI_TAPS) This will select the tap point for the feed-back SCK. Mask */
#define QMSPI_TAPS_SCK_TAP(value)           (QMSPI_TAPS_SCK_TAP_Msk & ((value) << QMSPI_TAPS_SCK_TAP_Pos))
#define QMSPI_TAPS_CTRL_TAP_Pos             8                                              /**< (QMSPI_TAPS) This will select the tap point for signals that go from the System Domain. Position */
#define QMSPI_TAPS_CTRL_TAP_Msk             (_U_(0xFF) << QMSPI_TAPS_CTRL_TAP_Pos)         /**< (QMSPI_TAPS) This will select the tap point for signals that go from the System Domain. Mask */
#define QMSPI_TAPS_CTRL_TAP(value)          (QMSPI_TAPS_CTRL_TAP_Msk & ((value) << QMSPI_TAPS_CTRL_TAP_Pos))
#define QMSPI_TAPS_MASK                     _U_(0xFFFF)                                    /**< \deprecated (QMSPI_TAPS) Register MASK  (Use QMSPI_TAPS_Msk instead)  */
#define QMSPI_TAPS_Msk                      _U_(0xFFFF)                                    /**< (QMSPI_TAPS) Register Mask  */


/* -------- QMSPI_TAP_ADJ : (QMSPI Offset: 0xd4) (R/W 32) QMSPI TAP Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCK_ADJ:8;                 /**< bit:   0..7  This is a signed value that will be added to the Select SCK Tap to come up with the final value for the delay. */
    uint32_t CTRL_ADJ:8;                /**< bit:  8..15  This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_TAP_ADJ_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_TAP_ADJ_OFFSET                (0xD4)                                        /**<  (QMSPI_TAP_ADJ) QMSPI TAP Control Register  Offset */
#define QMSPI_TAP_ADJ_RESETVALUE            _U_(0x00)                                     /**<  (QMSPI_TAP_ADJ) QMSPI TAP Control Register  Reset Value */

#define QMSPI_TAP_ADJ_SCK_ADJ_Pos           0                                              /**< (QMSPI_TAP_ADJ) This is a signed value that will be added to the Select SCK Tap to come up with the final value for the delay. Position */
#define QMSPI_TAP_ADJ_SCK_ADJ_Msk           (_U_(0xFF) << QMSPI_TAP_ADJ_SCK_ADJ_Pos)       /**< (QMSPI_TAP_ADJ) This is a signed value that will be added to the Select SCK Tap to come up with the final value for the delay. Mask */
#define QMSPI_TAP_ADJ_SCK_ADJ(value)        (QMSPI_TAP_ADJ_SCK_ADJ_Msk & ((value) << QMSPI_TAP_ADJ_SCK_ADJ_Pos))
#define QMSPI_TAP_ADJ_CTRL_ADJ_Pos          8                                              /**< (QMSPI_TAP_ADJ) This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. Position */
#define QMSPI_TAP_ADJ_CTRL_ADJ_Msk          (_U_(0xFF) << QMSPI_TAP_ADJ_CTRL_ADJ_Pos)      /**< (QMSPI_TAP_ADJ) This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. Mask */
#define QMSPI_TAP_ADJ_CTRL_ADJ(value)       (QMSPI_TAP_ADJ_CTRL_ADJ_Msk & ((value) << QMSPI_TAP_ADJ_CTRL_ADJ_Pos))
#define QMSPI_TAP_ADJ_MASK                  _U_(0xFFFF)                                    /**< \deprecated (QMSPI_TAP_ADJ) Register MASK  (Use QMSPI_TAP_ADJ_Msk instead)  */
#define QMSPI_TAP_ADJ_Msk                   _U_(0xFFFF)                                    /**< (QMSPI_TAP_ADJ) Register Mask  */


/* -------- QMSPI_TAP_CTRL : (QMSPI Offset: 0xd8) (R/W 32) QMSPI TAP Adjustment Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t AUTO_MOD:2;                /**< bit:   0..1  This enables the automatic H/W trim of the Tap. */
    uint32_t CTRL:1;                    /**< bit:      2  This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t FW_GO:1;                   /**< bit:      8  This will force the auto-trim H/W to run and find a new trim value. */
    uint32_t :7;                        /**< bit:  9..15  Reserved */
    uint32_t AUTO_MULT:3;               /**< bit: 16..18  This will multiply the target delay value the Auto-trim H/W will search for. */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_TAP_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_TAP_CTRL_OFFSET               (0xD8)                                        /**<  (QMSPI_TAP_CTRL) QMSPI TAP Adjustment Register  Offset */
#define QMSPI_TAP_CTRL_RESETVALUE           _U_(0x00)                                     /**<  (QMSPI_TAP_CTRL) QMSPI TAP Adjustment Register  Reset Value */

#define QMSPI_TAP_CTRL_AUTO_MOD_Pos         0                                              /**< (QMSPI_TAP_CTRL) This enables the automatic H/W trim of the Tap. Position */
#define QMSPI_TAP_CTRL_AUTO_MOD_Msk         (_U_(0x3) << QMSPI_TAP_CTRL_AUTO_MOD_Pos)      /**< (QMSPI_TAP_CTRL) This enables the automatic H/W trim of the Tap. Mask */
#define QMSPI_TAP_CTRL_AUTO_MOD(value)      (QMSPI_TAP_CTRL_AUTO_MOD_Msk & ((value) << QMSPI_TAP_CTRL_AUTO_MOD_Pos))
#define QMSPI_TAP_CTRL_CTRL_Pos             2                                              /**< (QMSPI_TAP_CTRL) This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. Position */
#define QMSPI_TAP_CTRL_CTRL_Msk             (_U_(0x1) << QMSPI_TAP_CTRL_CTRL_Pos)          /**< (QMSPI_TAP_CTRL) This is a signed value that will be added to the Select Control Tap to come up with the final value for the delay. Mask */
#define QMSPI_TAP_CTRL_CTRL                 QMSPI_TAP_CTRL_CTRL_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_TAP_CTRL_CTRL_Msk instead */
#define QMSPI_TAP_CTRL_FW_GO_Pos            8                                              /**< (QMSPI_TAP_CTRL) This will force the auto-trim H/W to run and find a new trim value. Position */
#define QMSPI_TAP_CTRL_FW_GO_Msk            (_U_(0x1) << QMSPI_TAP_CTRL_FW_GO_Pos)         /**< (QMSPI_TAP_CTRL) This will force the auto-trim H/W to run and find a new trim value. Mask */
#define QMSPI_TAP_CTRL_FW_GO                QMSPI_TAP_CTRL_FW_GO_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use QMSPI_TAP_CTRL_FW_GO_Msk instead */
#define QMSPI_TAP_CTRL_AUTO_MULT_Pos        16                                             /**< (QMSPI_TAP_CTRL) This will multiply the target delay value the Auto-trim H/W will search for. Position */
#define QMSPI_TAP_CTRL_AUTO_MULT_Msk        (_U_(0x7) << QMSPI_TAP_CTRL_AUTO_MULT_Pos)     /**< (QMSPI_TAP_CTRL) This will multiply the target delay value the Auto-trim H/W will search for. Mask */
#define QMSPI_TAP_CTRL_AUTO_MULT(value)     (QMSPI_TAP_CTRL_AUTO_MULT_Msk & ((value) << QMSPI_TAP_CTRL_AUTO_MULT_Pos))
#define QMSPI_TAP_CTRL_MASK                 _U_(0x70107)                                   /**< \deprecated (QMSPI_TAP_CTRL) Register MASK  (Use QMSPI_TAP_CTRL_Msk instead)  */
#define QMSPI_TAP_CTRL_Msk                  _U_(0x70107)                                   /**< (QMSPI_TAP_CTRL) Register Mask  */


/* -------- QMSPI_DESC_LDMA_TXEN : (QMSPI Offset: 0x104) (R/W 32) QMSPI Descriptor Local DMA Tx Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DESC_LDMA_TXEN:16;         /**< bit:  0..15  This enables the Local TX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_DESC_LDMA_TXEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_DESC_LDMA_TXEN_OFFSET         (0x104)                                       /**<  (QMSPI_DESC_LDMA_TXEN) QMSPI Descriptor Local DMA Tx Enable Register  Offset */
#define QMSPI_DESC_LDMA_TXEN_RESETVALUE     _U_(0x00)                                     /**<  (QMSPI_DESC_LDMA_TXEN) QMSPI Descriptor Local DMA Tx Enable Register  Reset Value */

#define QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN_Pos 0                                              /**< (QMSPI_DESC_LDMA_TXEN) This enables the Local TX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. Position */
#define QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN_Msk (_U_(0xFFFF) << QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN_Pos)  /**< (QMSPI_DESC_LDMA_TXEN) This enables the Local TX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. Mask */
#define QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN(value) (QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN_Msk & ((value) << QMSPI_DESC_LDMA_TXEN_DESC_LDMA_TXEN_Pos))
#define QMSPI_DESC_LDMA_TXEN_MASK           _U_(0xFFFF)                                    /**< \deprecated (QMSPI_DESC_LDMA_TXEN) Register MASK  (Use QMSPI_DESC_LDMA_TXEN_Msk instead)  */
#define QMSPI_DESC_LDMA_TXEN_Msk            _U_(0xFFFF)                                    /**< (QMSPI_DESC_LDMA_TXEN) Register Mask  */


/* -------- QMSPI_DESC_LDMA_RXEN : (QMSPI Offset: 0x100) (R/W 32) QMSPI Descriptor Local DMA Rx Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DESC_LDMA_RXEN:16;         /**< bit:  0..15  This enables the Local RX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} QMSPI_DESC_LDMA_RXEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define QMSPI_DESC_LDMA_RXEN_OFFSET         (0x100)                                       /**<  (QMSPI_DESC_LDMA_RXEN) QMSPI Descriptor Local DMA Rx Enable Register  Offset */
#define QMSPI_DESC_LDMA_RXEN_RESETVALUE     _U_(0x00)                                     /**<  (QMSPI_DESC_LDMA_RXEN) QMSPI Descriptor Local DMA Rx Enable Register  Reset Value */

#define QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN_Pos 0                                              /**< (QMSPI_DESC_LDMA_RXEN) This enables the Local RX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. Position */
#define QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN_Msk (_U_(0xFFFF) << QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN_Pos)  /**< (QMSPI_DESC_LDMA_RXEN) This enables the Local RX DMA usage (instead of the Central DMA) when the Descriptor Buffer register enables the DMA. Mask */
#define QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN(value) (QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN_Msk & ((value) << QMSPI_DESC_LDMA_RXEN_DESC_LDMA_RXEN_Pos))
#define QMSPI_DESC_LDMA_RXEN_MASK           _U_(0xFFFF)                                    /**< \deprecated (QMSPI_DESC_LDMA_RXEN) Register MASK  (Use QMSPI_DESC_LDMA_RXEN_Msk instead)  */
#define QMSPI_DESC_LDMA_RXEN_Msk            _U_(0xFFFF)                                    /**< (QMSPI_DESC_LDMA_RXEN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief LDMA_RX hardware registers */
typedef struct {  /* Local DMA RX Component */
  RwReg   LDMA_RXCTRL;    /**< (LDMA_RX Offset: 0x00) QMSPI RX Control Register */
  RwReg   LDMA_RXSTRT_ADDR; /**< (LDMA_RX Offset: 0x04) QMSPI Local DMA Rx Start Address Register */
  RwReg   LDMA_RX_LEN;    /**< (LDMA_RX Offset: 0x08) QMSPI Local DMA Rx Length Register */
  RoReg   RSVD;           /**< (LDMA_RX Offset: 0x0C) Reserved Register */
} QmspiLdmaRx;

/** \brief LDMA_TX hardware registers */
typedef struct {  /* Local DMA TX Component */
  RwReg   LDMA_TXCTRL;    /**< (LDMA_TX Offset: 0x00) QMSPI TX Control Register */
  RwReg   LDMA_TXSTRT_ADDR; /**< (LDMA_TX Offset: 0x04) QMSPI Local DMA Tx Start Address Register */
  RwReg   LDMA_TX_LEN;    /**< (LDMA_TX Offset: 0x08) QMSPI Local DMA Tx Length Register */
  RoReg   RSVD;           /**< (LDMA_TX Offset: 0x0C) Reserved Register */
} QmspiLdmaTx;

#define LDMARX_NUMBER 3
#define LDMATX_NUMBER 3
/** \brief QMSPI hardware registers */
typedef struct {  /* The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface. */
  RwReg   MODE;           /**< (QMSPI Offset: 0x00) QMSPI Mode Register */
  RwReg   CTRL;           /**< (QMSPI Offset: 0x04) QMSPI SPI Control */
  RwReg   EXE;            /**< (QMSPI Offset: 0x08) QMSPI Execute Register */
  RwReg   IFCTRL;         /**< (QMSPI Offset: 0x0C) QMSPI Interface Control Register */
  RwReg   STS;            /**< (QMSPI Offset: 0x10) QMSPI Status Register */
  RwReg   BUF_CNT_STS;    /**< (QMSPI Offset: 0x14) QMSPI Buffer Count Status Register */
  RwReg   IEN;            /**< (QMSPI Offset: 0x18) QMSPI Interrupt Enable Register */
  RwReg   BUF_CNT_TRIG;   /**< (QMSPI Offset: 0x1C) QMSPI Buffer Count Trigger Register */
  RwReg   TX_FIFO;        /**< (QMSPI Offset: 0x20) QMSPI Transmit Buffer Register */
  RwReg   RX_FIFO;        /**< (QMSPI Offset: 0x24) QMSPI Receive Buffer Register */
  RwReg   CSTM;           /**< (QMSPI Offset: 0x28) QMSPI Chip Select Timing Register */
  __I  uint8_t                        Reserved1[4];
  RwReg   DESCR[16];      /**< (QMSPI Offset: 0x30) QMSPI Description Buffer 0 Register */
  __I  uint8_t                        Reserved2[64];
  WoReg   ALIAS_CTRL;     /**< (QMSPI Offset: 0xB0) QMSPI Alias Control Register */
  __I  uint8_t                        Reserved3[12];
  RwReg   MODE_ALT1;      /**< (QMSPI Offset: 0xC0) QMSPI Mode Alternate 1 Register */
  __I  uint8_t                        Reserved4[12];
  RwReg   TAPS;           /**< (QMSPI Offset: 0xD0) QMSPI TAPs Register */
  RwReg   TAP_ADJ;        /**< (QMSPI Offset: 0xD4) QMSPI TAP Control Register */
  RwReg   TAP_CTRL;       /**< (QMSPI Offset: 0xD8) QMSPI TAP Adjustment Register */
  __I  uint8_t                        Reserved5[36];
  RwReg   DESC_LDMA_RXEN; /**< (QMSPI Offset: 0x100) QMSPI Descriptor Local DMA Rx Enable Register */
  RwReg   DESC_LDMA_TXEN; /**< (QMSPI Offset: 0x104) QMSPI Descriptor Local DMA Tx Enable Register */
  __I  uint8_t                        Reserved6[8];
       QmspiLdmaRx LdmaRx[LDMARX_NUMBER]; /**< Offset: 0x110  */
       QmspiLdmaTx LdmaTx[LDMATX_NUMBER]; /**< Offset: 0x140  */
} Qmspi;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief LDMA_RX hardware registers */
typedef struct {  /* Local DMA RX Component */
  __IO QMSPI_LDMA_RXCTRL_Type         LDMA_RXCTRL;    /**< Offset: 0x00 (R/W  32) QMSPI RX Control Register */
  __IO QMSPI_LDMA_RXSTRT_ADDR_Type    LDMA_RXSTRT_ADDR; /**< Offset: 0x04 (R/W  32) QMSPI Local DMA Rx Start Address Register */
  __IO QMSPI_LDMA_RX_LEN_Type         LDMA_RX_LEN;    /**< Offset: 0x08 (R/W  32) QMSPI Local DMA Rx Length Register */
  __I  QMSPI_RSVD_Type                RSVD;           /**< Offset: 0x0C (R/   32) Reserved Register */
} QmspiLdmaRx;

/** \brief LDMA_TX hardware registers */
typedef struct {  /* Local DMA TX Component */
  __IO QMSPI_LDMA_TXCTRL_Type         LDMA_TXCTRL;    /**< Offset: 0x00 (R/W  32) QMSPI TX Control Register */
  __IO QMSPI_LDMA_TXSTRT_ADDR_Type    LDMA_TXSTRT_ADDR; /**< Offset: 0x04 (R/W  32) QMSPI Local DMA Tx Start Address Register */
  __IO QMSPI_LDMA_TX_LEN_Type         LDMA_TX_LEN;    /**< Offset: 0x08 (R/W  32) QMSPI Local DMA Tx Length Register */
  __I  QMSPI_RSVD_Type                RSVD;           /**< Offset: 0x0C (R/   32) Reserved Register */
} QmspiLdmaTx;

/** \brief QMSPI hardware registers */
typedef struct {  /* The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface. */
  __IO QMSPI_MODE_Type                MODE;           /**< Offset: 0x00 (R/W  32) QMSPI Mode Register */
  __IO QMSPI_CTRL_Type                CTRL;           /**< Offset: 0x04 (R/W  32) QMSPI SPI Control */
  __IO QMSPI_EXE_Type                 EXE;            /**< Offset: 0x08 (R/W  32) QMSPI Execute Register */
  __IO QMSPI_IFCTRL_Type              IFCTRL;         /**< Offset: 0x0C (R/W  32) QMSPI Interface Control Register */
  __IO QMSPI_STS_Type                 STS;            /**< Offset: 0x10 (R/W  32) QMSPI Status Register */
  __IO QMSPI_BUF_CNT_STS_Type         BUF_CNT_STS;    /**< Offset: 0x14 (R/W  32) QMSPI Buffer Count Status Register */
  __IO QMSPI_IEN_Type                 IEN;            /**< Offset: 0x18 (R/W  32) QMSPI Interrupt Enable Register */
  __IO QMSPI_BUF_CNT_TRIG_Type        BUF_CNT_TRIG;   /**< Offset: 0x1C (R/W  32) QMSPI Buffer Count Trigger Register */
  __IO QMSPI_TX_FIFO_Type             TX_FIFO;        /**< Offset: 0x20 (R/W  32) QMSPI Transmit Buffer Register */
  __IO QMSPI_RX_FIFO_Type             RX_FIFO;        /**< Offset: 0x24 (R/W  32) QMSPI Receive Buffer Register */
  __IO QMSPI_CSTM_Type                CSTM;           /**< Offset: 0x28 (R/W  32) QMSPI Chip Select Timing Register */
  __I  uint8_t                        Reserved1[4];
  __IO QMSPI_DESCR_Type               DESCR[16];      /**< Offset: 0x30 (R/W  32) QMSPI Description Buffer 0 Register */
  __I  uint8_t                        Reserved2[64];
  __O  QMSPI_ALIAS_CTRL_Type          ALIAS_CTRL;     /**< Offset: 0xB0 ( /W  32) QMSPI Alias Control Register */
  __I  uint8_t                        Reserved3[12];
  __IO QMSPI_MODE_ALT1_Type           MODE_ALT1;      /**< Offset: 0xC0 (R/W  32) QMSPI Mode Alternate 1 Register */
  __I  uint8_t                        Reserved4[12];
  __IO QMSPI_TAPS_Type                TAPS;           /**< Offset: 0xD0 (R/W  32) QMSPI TAPs Register */
  __IO QMSPI_TAP_ADJ_Type             TAP_ADJ;        /**< Offset: 0xD4 (R/W  32) QMSPI TAP Control Register */
  __IO QMSPI_TAP_CTRL_Type            TAP_CTRL;       /**< Offset: 0xD8 (R/W  32) QMSPI TAP Adjustment Register */
  __I  uint8_t                        Reserved5[36];
  __IO QMSPI_DESC_LDMA_RXEN_Type      DESC_LDMA_RXEN; /**< Offset: 0x100 (R/W  32) QMSPI Descriptor Local DMA Rx Enable Register */
  __IO QMSPI_DESC_LDMA_TXEN_Type      DESC_LDMA_TXEN; /**< Offset: 0x104 (R/W  32) QMSPI Descriptor Local DMA Tx Enable Register */
  __I  uint8_t                        Reserved6[8];
       QmspiLdmaRx                    LdmaRx[3];      /**< Offset: 0x110  */
       QmspiLdmaTx                    LdmaTx[3];      /**< Offset: 0x140  */
} Qmspi;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The QMSPI may be used to communicate with various peripheral devices that use a Serial Peripheral Interface. */

#endif /* _MEC154x_QMSPI_COMPONENT_H_ */
