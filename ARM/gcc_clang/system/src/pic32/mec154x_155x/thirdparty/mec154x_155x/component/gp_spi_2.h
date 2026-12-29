/*
 * Component description for GP_SPI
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
#ifndef _MEC155x_GP_SPI_COMPONENT_H_
#define _MEC155x_GP_SPI_COMPONENT_H_
#define _MEC155x_GP_SPI_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_GP_SPI The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR GP_SPI */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define GP_SPI_62b                        /**< (GP_SPI) Module ID */
#define REV_GP_SPI 0x10                   /**< (GP_SPI) Module revision */

/* -------- GP_SPI_MODE : (GP_SPI Offset: 0x00) (R/W 32) GP-SPI Mode Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  This bit is used to activate the GP-SPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. */
    uint32_t SOFT_RESET:1;              /**< bit:      1  Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. */
    uint32_t :6;                        /**< bit:   2..7  Reserved */
    uint32_t CPOL:1;                    /**< bit:      8  Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. */
    uint32_t CHPA_MOSI:1;               /**< bit:      9  Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock */
    uint32_t CHPA_MISO:1;               /**< bit:     10  Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t CLK_DIV:16;                /**< bit: 16..31  The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_MODE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_MODE_OFFSET                  (0x00)                                        /**<  (GP_SPI_MODE) GP-SPI Mode Register  Offset */
#define GP_SPI_MODE_RESETVALUE              _U_(0x00)                                     /**<  (GP_SPI_MODE) GP-SPI Mode Register  Reset Value */

#define GP_SPI_MODE_ACT_Pos                 0                                              /**< (GP_SPI_MODE) This bit is used to activate the GP-SPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. Position */
#define GP_SPI_MODE_ACT_Msk                 (_U_(0x1) << GP_SPI_MODE_ACT_Pos)              /**< (GP_SPI_MODE) This bit is used to activate the GP-SPI block.     1=Enabled. The block is fully operational                 0=Disabled. Clocks are gated to conserve power and the output signals are set to their inactive state. Mask */
#define GP_SPI_MODE_ACT                     GP_SPI_MODE_ACT_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_MODE_ACT_Msk instead */
#define GP_SPI_MODE_SOFT_RESET_Pos          1                                              /**< (GP_SPI_MODE) Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. Position */
#define GP_SPI_MODE_SOFT_RESET_Msk          (_U_(0x1) << GP_SPI_MODE_SOFT_RESET_Pos)       /**< (GP_SPI_MODE) Writing this bit with a 1 will reset the Quad SPI block. It is self-clearing. Mask */
#define GP_SPI_MODE_SOFT_RESET              GP_SPI_MODE_SOFT_RESET_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_MODE_SOFT_RESET_Msk instead */
#define GP_SPI_MODE_CPOL_Pos                8                                              /**< (GP_SPI_MODE) Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. Position */
#define GP_SPI_MODE_CPOL_Msk                (_U_(0x1) << GP_SPI_MODE_CPOL_Pos)             /**< (GP_SPI_MODE) Polarity of the SPI clock line when there are no transactions in process. 1=SPI Clock starts High; 0=SPI Clock starts Low. Mask */
#define GP_SPI_MODE_CPOL                    GP_SPI_MODE_CPOL_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_MODE_CPOL_Msk instead */
#define GP_SPI_MODE_CHPA_MOSI_Pos           9                                              /**< (GP_SPI_MODE) Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock Position */
#define GP_SPI_MODE_CHPA_MOSI_Msk           (_U_(0x1) << GP_SPI_MODE_CHPA_MOSI_Pos)        /**< (GP_SPI_MODE) Clock phase of the Master data out. Common SPI modes require this field to be programmed with the same value as CHPA_MISO in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data changes on the falling edge of the SPI clock; 0=Data changes on the rising edge of the SPI clock                 If CPOL=0: 1=Data changes on the rising edge of the SPI clock; 0=Data changes on the falling edge of the SPI clock Mask */
#define GP_SPI_MODE_CHPA_MOSI               GP_SPI_MODE_CHPA_MOSI_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_MODE_CHPA_MOSI_Msk instead */
#define GP_SPI_MODE_CHPA_MISO_Pos           10                                             /**< (GP_SPI_MODE) Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock Position */
#define GP_SPI_MODE_CHPA_MISO_Msk           (_U_(0x1) << GP_SPI_MODE_CHPA_MISO_Pos)        /**< (GP_SPI_MODE) Clock phase of the Master data in. Common SPI modes require this field to be programmed with the same value as CHPA_MOSI in this register.     e.g. Mode 0: CPOL=0; CHPA_MISO=0; CHPA_MOSI=0; Mode 3: CPOL=1; CHPA_MISO=1; CHPA_MOSI=1. See datasheet for alternate mode settings.                 If CPOL=1: 1=Data are captured on the rising edge of the SPI clock; 0=Data are captured on the falling edge of the SPI clock                 If CPOL=0: 1=Data are captured on the falling edge of the SPI clock; 0=Data are captured on the rising edge of the SPI clock Mask */
#define GP_SPI_MODE_CHPA_MISO               GP_SPI_MODE_CHPA_MISO_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_MODE_CHPA_MISO_Msk instead */
#define GP_SPI_MODE_CLK_DIV_Pos             16                                             /**< (GP_SPI_MODE) The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. Position */
#define GP_SPI_MODE_CLK_DIV_Msk             (_U_(0xFFFF) << GP_SPI_MODE_CLK_DIV_Pos)       /**< (GP_SPI_MODE) The SPI clock divide in number of system clocks. A value of 1 divides the master clock by 1, a value of 255 divides the master clock by 255. A value of 0 divides the master clock by 256. Mask */
#define GP_SPI_MODE_CLK_DIV(value)          (GP_SPI_MODE_CLK_DIV_Msk & ((value) << GP_SPI_MODE_CLK_DIV_Pos))
#define GP_SPI_MODE_MASK                    _U_(0xFFFF0703)                                /**< \deprecated (GP_SPI_MODE) Register MASK  (Use GP_SPI_MODE_Msk instead)  */
#define GP_SPI_MODE_Msk                     _U_(0xFFFF0703)                                /**< (GP_SPI_MODE) Register Mask  */


/* -------- GP_SPI_CTRL : (GP_SPI Offset: 0x04) (R/W 32) GP-SPI SPI Control -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_MODE:1;                 /**< bit:      0  This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  1=Dual Mode; 0=Single/Duplex Mode. */
    uint32_t :1;                        /**< bit:      1  Reserved */
    uint32_t TX_TRANS_EN:2;             /**< bit:   2..3  This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. */
    uint32_t TX_DMA_EN:2;               /**< bit:   4..5  This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware */
    uint32_t RX_TRANS_EN:1;             /**< bit:      6  This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled */
    uint32_t RX_DMA_EN:2;               /**< bit:   7..8  This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware */
    uint32_t CLOSE_TRANS_EN:1;          /**< bit:      9  This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated */
    uint32_t TRANS_UNITS:1;             /**< bit:     10  1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. */
    uint32_t :6;                        /**< bit: 11..16  Reserved */
    uint32_t TRANS_LEN:6;               /**< bit: 17..22  The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. */
    uint32_t :9;                        /**< bit: 23..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_CTRL_OFFSET                  (0x04)                                        /**<  (GP_SPI_CTRL) GP-SPI SPI Control  Offset */
#define GP_SPI_CTRL_RESETVALUE              _U_(0x00)                                     /**<  (GP_SPI_CTRL) GP-SPI SPI Control  Reset Value */

#define GP_SPI_CTRL_TX_MODE_Pos             0                                              /**< (GP_SPI_CTRL) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  1=Dual Mode; 0=Single/Duplex Mode. Position */
#define GP_SPI_CTRL_TX_MODE_Msk             (_U_(0x1) << GP_SPI_CTRL_TX_MODE_Pos)          /**< (GP_SPI_CTRL) This field sets the transmission mode. If this field is set for Dual Mode or Quad Mode then either      TX_TRANSFER_ENABLE or RX_TRANSFER_ENABLE must be 0.                  1=Dual Mode; 0=Single/Duplex Mode. Mask */
#define GP_SPI_CTRL_TX_MODE                 GP_SPI_CTRL_TX_MODE_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_CTRL_TX_MODE_Msk instead */
#define GP_SPI_CTRL_TX_TRANS_EN_Pos         2                                              /**< (GP_SPI_CTRL) This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Position */
#define GP_SPI_CTRL_TX_TRANS_EN_Msk         (_U_(0x3) << GP_SPI_CTRL_TX_TRANS_EN_Pos)      /**< (GP_SPI_CTRL) This field bit selects the transmit function of the SPI interface.                 3=Transmit Enabled in 1 Mode. The MOSI or IO Bus will send out only 1's. The Transmit Buffer will not be used.                 2=Transmit Enabled in 0 Mode. The MOSI or IO Bus will send out only 0's. The Transmit Buffer will not be used.                 1=Transmit Enabled. Data will be fetched from the Transmit Buffer and sent out on the MOSI or IO Bus.                 0=Transmit is Disabled. Not data is sent. This will cause the MOSI be to be undriven, or the IO bus to be undriven if Receive is also disabled. Mask */
#define GP_SPI_CTRL_TX_TRANS_EN(value)      (GP_SPI_CTRL_TX_TRANS_EN_Msk & ((value) << GP_SPI_CTRL_TX_TRANS_EN_Pos))
#define GP_SPI_CTRL_TX_DMA_EN_Pos           4                                              /**< (GP_SPI_CTRL) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware Position */
#define GP_SPI_CTRL_TX_DMA_EN_Msk           (_U_(0x3) << GP_SPI_CTRL_TX_DMA_EN_Pos)        /**< (GP_SPI_CTRL) This bit enables DMA support for Transmit Transfer. If enabled, DMA will be requested to fill the FIFO until either     the interface reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.     1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes.     0=DMA is disabled. All data in the Transmit Buffer must be emptied by firmware Mask */
#define GP_SPI_CTRL_TX_DMA_EN(value)        (GP_SPI_CTRL_TX_DMA_EN_Msk & ((value) << GP_SPI_CTRL_TX_DMA_EN_Pos))
#define GP_SPI_CTRL_RX_TRANS_EN_Pos         6                                              /**< (GP_SPI_CTRL) This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled Position */
#define GP_SPI_CTRL_RX_TRANS_EN_Msk         (_U_(0x1) << GP_SPI_CTRL_RX_TRANS_EN_Pos)      /**< (GP_SPI_CTRL) This bit enables the receive function of the SPI interface.                 1=Receive is enabled. Data received from the SPI Slave is stored in the Receive Buffer                 0=Receive is disabled Mask */
#define GP_SPI_CTRL_RX_TRANS_EN             GP_SPI_CTRL_RX_TRANS_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_CTRL_RX_TRANS_EN_Msk instead */
#define GP_SPI_CTRL_RX_DMA_EN_Pos           7                                              /**< (GP_SPI_CTRL) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware Position */
#define GP_SPI_CTRL_RX_DMA_EN_Msk           (_U_(0x3) << GP_SPI_CTRL_RX_DMA_EN_Pos)        /**< (GP_SPI_CTRL) This bit enables DMA support for Receive Transfer. If enabled, DMA will be requested to empty the FIFO until either the interface                 reaches TRANSFER_LENGTH or the DMA sends a termination request. The size defined here must match DMA programmed access size.                 1=DMA is enabled.and set to 1 Byte                 2=DMA is enabled and set to 2 Bytes                 3=DMA is enabled and set to 4 Bytes                 0=DMA is disabled. All data in the Receive Buffer must be emptied by firmware Mask */
#define GP_SPI_CTRL_RX_DMA_EN(value)        (GP_SPI_CTRL_RX_DMA_EN_Msk & ((value) << GP_SPI_CTRL_RX_DMA_EN_Pos))
#define GP_SPI_CTRL_CLOSE_TRANS_EN_Pos      9                                              /**< (GP_SPI_CTRL) This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated Position */
#define GP_SPI_CTRL_CLOSE_TRANS_EN_Msk      (_U_(0x1) << GP_SPI_CTRL_CLOSE_TRANS_EN_Pos)   /**< (GP_SPI_CTRL) This selects what action is taken at the end of a transfer. When the transaction closes, the Chip Select de-asserts, the SPI      interface returns to IDLE and the DMA interface terminates When Description Buffers are in use this bit must be set only on the Last Buffer.     1=The transaction is terminated     0=The transaction is not terminated Mask */
#define GP_SPI_CTRL_CLOSE_TRANS_EN          GP_SPI_CTRL_CLOSE_TRANS_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_CTRL_CLOSE_TRANS_EN_Msk instead */
#define GP_SPI_CTRL_TRANS_UNITS_Pos         10                                             /**< (GP_SPI_CTRL) 1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. Position */
#define GP_SPI_CTRL_TRANS_UNITS_Msk         (_U_(0x1) << GP_SPI_CTRL_TRANS_UNITS_Pos)      /**< (GP_SPI_CTRL) 1=TRANSFER_LENGTH defined in units of bytes     0=TRANSFER_LENGTH defined in units of bits. Mask */
#define GP_SPI_CTRL_TRANS_UNITS             GP_SPI_CTRL_TRANS_UNITS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_CTRL_TRANS_UNITS_Msk instead */
#define GP_SPI_CTRL_TRANS_LEN_Pos           17                                             /**< (GP_SPI_CTRL) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. Position */
#define GP_SPI_CTRL_TRANS_LEN_Msk           (_U_(0x3F) << GP_SPI_CTRL_TRANS_LEN_Pos)       /**< (GP_SPI_CTRL) The length of the SPI transfer. The count is in bytes or bits, depending on the value of TRANSFER_LENGTH_BITS.     A value of 0 means an infinite length transfer. Mask */
#define GP_SPI_CTRL_TRANS_LEN(value)        (GP_SPI_CTRL_TRANS_LEN_Msk & ((value) << GP_SPI_CTRL_TRANS_LEN_Pos))
#define GP_SPI_CTRL_MASK                    _U_(0x7E07FD)                                  /**< \deprecated (GP_SPI_CTRL) Register MASK  (Use GP_SPI_CTRL_Msk instead)  */
#define GP_SPI_CTRL_Msk                     _U_(0x7E07FD)                                  /**< (GP_SPI_CTRL) Register Mask  */


/* -------- GP_SPI_EXE : (GP_SPI Offset: 0x08) (R/W 32) GPSPI Execute Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t START:1;                   /**< bit:      0  Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. */
    uint32_t STOP:1;                    /**< bit:      1  Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. */
    uint32_t CLR_DAT_BUFF:1;            /**< bit:      2  Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. */
    uint32_t HALT:1;                    /**< bit:      3  1:Halt Transfer on next Byte Boundary    */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_EXE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_EXE_OFFSET                   (0x08)                                        /**<  (GP_SPI_EXE) GPSPI Execute Register  Offset */
#define GP_SPI_EXE_RESETVALUE               _U_(0x00)                                     /**<  (GP_SPI_EXE) GPSPI Execute Register  Reset Value */

#define GP_SPI_EXE_START_Pos                0                                              /**< (GP_SPI_EXE) Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. Position */
#define GP_SPI_EXE_START_Msk                (_U_(0x1) << GP_SPI_EXE_START_Pos)             /**< (GP_SPI_EXE) Writing a 1 to this bit will start the SPI transfer. Writing a 0 to this bit has no effect. This bit is self-clearing.     This bit must not be set to 1 if the field STOP in this register is set to 1. Mask */
#define GP_SPI_EXE_START                    GP_SPI_EXE_START_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_EXE_START_Msk instead */
#define GP_SPI_EXE_STOP_Pos                 1                                              /**< (GP_SPI_EXE) Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. Position */
#define GP_SPI_EXE_STOP_Msk                 (_U_(0x1) << GP_SPI_EXE_STOP_Pos)              /**< (GP_SPI_EXE) Writing a 1 to this bit will stop any transfer in progress at the next byte boundary. Writing a 0 to this bit has no effect.     This bit is self clearing. This bit must not be set to 1 if the field START in this register is set to 1. Mask */
#define GP_SPI_EXE_STOP                     GP_SPI_EXE_STOP_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_EXE_STOP_Msk instead */
#define GP_SPI_EXE_CLR_DAT_BUFF_Pos         2                                              /**< (GP_SPI_EXE) Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. Position */
#define GP_SPI_EXE_CLR_DAT_BUFF_Msk         (_U_(0x1) << GP_SPI_EXE_CLR_DAT_BUFF_Pos)      /**< (GP_SPI_EXE) Writing a 1 to this bit will clear out the Transmit and Receive FIFOs. Any data stored in the FIFOs is discarded and all count fields are reset.     Writing a 0 to this bit has no effect. This bit is self clearing. Mask */
#define GP_SPI_EXE_CLR_DAT_BUFF             GP_SPI_EXE_CLR_DAT_BUFF_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_EXE_CLR_DAT_BUFF_Msk instead */
#define GP_SPI_EXE_HALT_Pos                 3                                              /**< (GP_SPI_EXE) 1:Halt Transfer on next Byte Boundary Position */
#define GP_SPI_EXE_HALT_Msk                 (_U_(0x1) << GP_SPI_EXE_HALT_Pos)              /**< (GP_SPI_EXE) 1:Halt Transfer on next Byte Boundary Mask */
#define GP_SPI_EXE_HALT                     GP_SPI_EXE_HALT_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_EXE_HALT_Msk instead */
#define GP_SPI_EXE_MASK                     _U_(0x0F)                                      /**< \deprecated (GP_SPI_EXE) Register MASK  (Use GP_SPI_EXE_Msk instead)  */
#define GP_SPI_EXE_Msk                      _U_(0x0F)                                      /**< (GP_SPI_EXE) Register Mask  */


/* -------- GP_SPI_STS : (GP_SPI Offset: 0x10) (R/W 32) GPSPI Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL:1;             /**< bit:      0  In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. */
    uint32_t DMA_COMPL:1;               /**< bit:      1  This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. */
    uint32_t TX_BUFF_ERR:1;             /**< bit:      2  1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. */
    uint32_t RX_BUFF_ERR:1;             /**< bit:      3  1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. */
    uint32_t PRGM_ERR:1;                /**< bit:      4  This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. */
    uint32_t :3;                        /**< bit:   5..7  Reserved */
    uint32_t TX_BUFF_FULL:1;            /**< bit:      8  1=The Transmit Buffer is full     0=The Transmit Buffer is not full. */
    uint32_t TX_BUFF_EMP:1;             /**< bit:      9  1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. */
    uint32_t TX_BUFF_REQ:1;             /**< bit:     10  This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. */
    uint32_t TX_BUFF_STALL:1;           /**< bit:     11  1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. */
    uint32_t RX_BUFF_FULL:1;            /**< bit:     12  1=The Receive Buffer is full     0=The Receive Buffer is not full. */
    uint32_t RX_BUFF_EMP:1;             /**< bit:     13  1=The Receive Buffer is empty     0=The Receive Buffer is not empty. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t RX_BUFF_STALL:1;           /**< bit:     15  1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. */
    uint32_t TRANS_ACTIV:1;             /**< bit:     16  1=A transfer is currently executing     0=No transfer currently in progress. */
    uint32_t :7;                        /**< bit: 17..23  Reserved */
    uint32_t CUR_DESCR_BUF:4;           /**< bit: 24..27  This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. */
    uint32_t :4;                        /**< bit: 28..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_STS_OFFSET                   (0x10)                                        /**<  (GP_SPI_STS) GPSPI Status Register  Offset */
#define GP_SPI_STS_RESETVALUE               _U_(0x2200)                                   /**<  (GP_SPI_STS) GPSPI Status Register  Reset Value */

#define GP_SPI_STS_TRANS_COMPL_Pos          0                                              /**< (GP_SPI_STS) In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. Position */
#define GP_SPI_STS_TRANS_COMPL_Msk          (_U_(0x1) << GP_SPI_STS_TRANS_COMPL_Pos)       /**< (GP_SPI_STS) In Manual Mode (neither DMA nor Description Buffers are enabled), this bit will be set to 1 when the transfer matches TRANSFER_LENGTH.                 If DMA Mode is enabled, this bit will be set to 1 when DMA_COMPLETE is set to 1. In Description Buffer Mode, this bit will be set to 1 only when the Last Buffer completes its transfer.     In all cases, this bit will be set to 1 if the STOP bit is set to 1 and the controller has completed the current 8 bits being copied.                 1=Transfer completed; 0=Transfer not complete. Mask */
#define GP_SPI_STS_TRANS_COMPL              GP_SPI_STS_TRANS_COMPL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TRANS_COMPL_Msk instead */
#define GP_SPI_STS_DMA_COMPL_Pos            1                                              /**< (GP_SPI_STS) This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. Position */
#define GP_SPI_STS_DMA_COMPL_Msk            (_U_(0x1) << GP_SPI_STS_DMA_COMPL_Pos)         /**< (GP_SPI_STS) This field has no meaning if DMA is not enabled. This bit will be set to 1 when the DMA controller asserts the DONE signal to the SPI controller.     This occurs either when the SPI controller has closed the DMA transfer, or the DMA channel has completed its count. If both Transmit and Receive DMA transfers are      active, then this bit will only assert after both have completed. If CLOSE_TRANSFER_ENABLE is enabled, DMA_COMPLETE and TRANSFER_COMPLETE will be asserted simultaneously.     This status is not inhibited by the description buffers, so it can fire on all valid description buffers while operating in that mode.                 1=DMA completed; 0=DMA not completed. Mask */
#define GP_SPI_STS_DMA_COMPL                GP_SPI_STS_DMA_COMPL_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_DMA_COMPL_Msk instead */
#define GP_SPI_STS_TX_BUFF_ERR_Pos          2                                              /**< (GP_SPI_STS) 1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. Position */
#define GP_SPI_STS_TX_BUFF_ERR_Msk          (_U_(0x1) << GP_SPI_STS_TX_BUFF_ERR_Pos)       /**< (GP_SPI_STS) 1=Overflow error occurred (attempt to write to a full Transmit Buffer)                 0=No overflow occurred. Mask */
#define GP_SPI_STS_TX_BUFF_ERR              GP_SPI_STS_TX_BUFF_ERR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TX_BUFF_ERR_Msk instead */
#define GP_SPI_STS_RX_BUFF_ERR_Pos          3                                              /**< (GP_SPI_STS) 1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. Position */
#define GP_SPI_STS_RX_BUFF_ERR_Msk          (_U_(0x1) << GP_SPI_STS_RX_BUFF_ERR_Pos)       /**< (GP_SPI_STS) 1=Underflow error occurred (attempt to read from an empty Receive Buffer)                 0=No underflow occurred. Mask */
#define GP_SPI_STS_RX_BUFF_ERR              GP_SPI_STS_RX_BUFF_ERR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_RX_BUFF_ERR_Msk instead */
#define GP_SPI_STS_PRGM_ERR_Pos             4                                              /**< (GP_SPI_STS) This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. Position */
#define GP_SPI_STS_PRGM_ERR_Msk             (_U_(0x1) << GP_SPI_STS_PRGM_ERR_Pos)          /**< (GP_SPI_STS) This bit if a programming error is detected.     1=Programming Error detected; 0=No programming error detected. Mask */
#define GP_SPI_STS_PRGM_ERR                 GP_SPI_STS_PRGM_ERR_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_PRGM_ERR_Msk instead */
#define GP_SPI_STS_TX_BUFF_FULL_Pos         8                                              /**< (GP_SPI_STS) 1=The Transmit Buffer is full     0=The Transmit Buffer is not full. Position */
#define GP_SPI_STS_TX_BUFF_FULL_Msk         (_U_(0x1) << GP_SPI_STS_TX_BUFF_FULL_Pos)      /**< (GP_SPI_STS) 1=The Transmit Buffer is full     0=The Transmit Buffer is not full. Mask */
#define GP_SPI_STS_TX_BUFF_FULL             GP_SPI_STS_TX_BUFF_FULL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TX_BUFF_FULL_Msk instead */
#define GP_SPI_STS_TX_BUFF_EMP_Pos          9                                              /**< (GP_SPI_STS) 1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. Position */
#define GP_SPI_STS_TX_BUFF_EMP_Msk          (_U_(0x1) << GP_SPI_STS_TX_BUFF_EMP_Pos)       /**< (GP_SPI_STS) 1=The Transmit Buffer is empty     0=The Transmit Buffer is not empty. Mask */
#define GP_SPI_STS_TX_BUFF_EMP              GP_SPI_STS_TX_BUFF_EMP_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TX_BUFF_EMP_Msk instead */
#define GP_SPI_STS_TX_BUFF_REQ_Pos          10                                             /**< (GP_SPI_STS) This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. Position */
#define GP_SPI_STS_TX_BUFF_REQ_Msk          (_U_(0x1) << GP_SPI_STS_TX_BUFF_REQ_Pos)       /**< (GP_SPI_STS) This status is asserted if the Transmit Buffer reaches a high water mark established by the TRANSMIT_BUFFER_TRIGGER field.     1=TRANSMIT_BUFFER_COUNT is less than or equal to TRANSMIT_BUFFER_TRIGGER; 0=TRANSMIT_BUFFER_COUNT is greater than TRANSMIT_BUFFER_TRIGGER. Mask */
#define GP_SPI_STS_TX_BUFF_REQ              GP_SPI_STS_TX_BUFF_REQ_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TX_BUFF_REQ_Msk instead */
#define GP_SPI_STS_TX_BUFF_STALL_Pos        11                                             /**< (GP_SPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. Position */
#define GP_SPI_STS_TX_BUFF_STALL_Msk        (_U_(0x1) << GP_SPI_STS_TX_BUFF_STALL_Pos)     /**< (GP_SPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to read from an empty Transmit Buffer)     0=No stalls occurred. Mask */
#define GP_SPI_STS_TX_BUFF_STALL            GP_SPI_STS_TX_BUFF_STALL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TX_BUFF_STALL_Msk instead */
#define GP_SPI_STS_RX_BUFF_FULL_Pos         12                                             /**< (GP_SPI_STS) 1=The Receive Buffer is full     0=The Receive Buffer is not full. Position */
#define GP_SPI_STS_RX_BUFF_FULL_Msk         (_U_(0x1) << GP_SPI_STS_RX_BUFF_FULL_Pos)      /**< (GP_SPI_STS) 1=The Receive Buffer is full     0=The Receive Buffer is not full. Mask */
#define GP_SPI_STS_RX_BUFF_FULL             GP_SPI_STS_RX_BUFF_FULL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_RX_BUFF_FULL_Msk instead */
#define GP_SPI_STS_RX_BUFF_EMP_Pos          13                                             /**< (GP_SPI_STS) 1=The Receive Buffer is empty     0=The Receive Buffer is not empty. Position */
#define GP_SPI_STS_RX_BUFF_EMP_Msk          (_U_(0x1) << GP_SPI_STS_RX_BUFF_EMP_Pos)       /**< (GP_SPI_STS) 1=The Receive Buffer is empty     0=The Receive Buffer is not empty. Mask */
#define GP_SPI_STS_RX_BUFF_EMP              GP_SPI_STS_RX_BUFF_EMP_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_RX_BUFF_EMP_Msk instead */
#define GP_SPI_STS_RX_BUFF_STALL_Pos        15                                             /**< (GP_SPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. Position */
#define GP_SPI_STS_RX_BUFF_STALL_Msk        (_U_(0x1) << GP_SPI_STS_RX_BUFF_STALL_Pos)     /**< (GP_SPI_STS) 1=The SPI interface had been stalled due to a flow issue (an attempt by the interface to write to a full Receive Buffer)     0=No stalls occurred. Mask */
#define GP_SPI_STS_RX_BUFF_STALL            GP_SPI_STS_RX_BUFF_STALL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_RX_BUFF_STALL_Msk instead */
#define GP_SPI_STS_TRANS_ACTIV_Pos          16                                             /**< (GP_SPI_STS) 1=A transfer is currently executing     0=No transfer currently in progress. Position */
#define GP_SPI_STS_TRANS_ACTIV_Msk          (_U_(0x1) << GP_SPI_STS_TRANS_ACTIV_Pos)       /**< (GP_SPI_STS) 1=A transfer is currently executing     0=No transfer currently in progress. Mask */
#define GP_SPI_STS_TRANS_ACTIV              GP_SPI_STS_TRANS_ACTIV_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_STS_TRANS_ACTIV_Msk instead */
#define GP_SPI_STS_CUR_DESCR_BUF_Pos        24                                             /**< (GP_SPI_STS) This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. Position */
#define GP_SPI_STS_CUR_DESCR_BUF_Msk        (_U_(0xF) << GP_SPI_STS_CUR_DESCR_BUF_Pos)     /**< (GP_SPI_STS) This field shows the Description Buffer currently active. This field has no meaning if Description Buffers are not enabled. Mask */
#define GP_SPI_STS_CUR_DESCR_BUF(value)     (GP_SPI_STS_CUR_DESCR_BUF_Msk & ((value) << GP_SPI_STS_CUR_DESCR_BUF_Pos))
#define GP_SPI_STS_MASK                     _U_(0xF01BF1F)                                 /**< \deprecated (GP_SPI_STS) Register MASK  (Use GP_SPI_STS_Msk instead)  */
#define GP_SPI_STS_Msk                      _U_(0xF01BF1F)                                 /**< (GP_SPI_STS) Register Mask  */


/* -------- GP_SPI_BUF_CNT_STS : (GP_SPI Offset: 0x14) (R/W 32) GPSPI Buffer Count Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUFF_CNT:3;             /**< bit:   0..2  This is a count of the number of bytes currently valid in the Transmit Buffer. */
    uint32_t :13;                       /**< bit:  3..15  Reserved */
    uint32_t RX_BUFF_CNT:3;             /**< bit: 16..18  This is a count of the number of bytes currently valid in the Receive Buffer. */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_BUF_CNT_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_BUF_CNT_STS_OFFSET           (0x14)                                        /**<  (GP_SPI_BUF_CNT_STS) GPSPI Buffer Count Status Register  Offset */
#define GP_SPI_BUF_CNT_STS_RESETVALUE       _U_(0x00)                                     /**<  (GP_SPI_BUF_CNT_STS) GPSPI Buffer Count Status Register  Reset Value */

#define GP_SPI_BUF_CNT_STS_TX_BUFF_CNT_Pos  0                                              /**< (GP_SPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Transmit Buffer. Position */
#define GP_SPI_BUF_CNT_STS_TX_BUFF_CNT_Msk  (_U_(0x7) << GP_SPI_BUF_CNT_STS_TX_BUFF_CNT_Pos)  /**< (GP_SPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Transmit Buffer. Mask */
#define GP_SPI_BUF_CNT_STS_TX_BUFF_CNT(value) (GP_SPI_BUF_CNT_STS_TX_BUFF_CNT_Msk & ((value) << GP_SPI_BUF_CNT_STS_TX_BUFF_CNT_Pos))
#define GP_SPI_BUF_CNT_STS_RX_BUFF_CNT_Pos  16                                             /**< (GP_SPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Receive Buffer. Position */
#define GP_SPI_BUF_CNT_STS_RX_BUFF_CNT_Msk  (_U_(0x7) << GP_SPI_BUF_CNT_STS_RX_BUFF_CNT_Pos)  /**< (GP_SPI_BUF_CNT_STS) This is a count of the number of bytes currently valid in the Receive Buffer. Mask */
#define GP_SPI_BUF_CNT_STS_RX_BUFF_CNT(value) (GP_SPI_BUF_CNT_STS_RX_BUFF_CNT_Msk & ((value) << GP_SPI_BUF_CNT_STS_RX_BUFF_CNT_Pos))
#define GP_SPI_BUF_CNT_STS_MASK             _U_(0x70007)                                   /**< \deprecated (GP_SPI_BUF_CNT_STS) Register MASK  (Use GP_SPI_BUF_CNT_STS_Msk instead)  */
#define GP_SPI_BUF_CNT_STS_Msk              _U_(0x70007)                                   /**< (GP_SPI_BUF_CNT_STS) Register Mask  */


/* -------- GP_SPI_IEN : (GP_SPI Offset: 0x18) (R/W 32) GPSPI Interrupt Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TRANS_COMPL_EN:1;          /**< bit:      0  1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. */
    uint32_t DMA_COMPL_EN:1;            /**< bit:      1  1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. */
    uint32_t TX_BUF_ERR_EN:1;           /**< bit:      2  1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_ERR_EN:1;           /**< bit:      3  1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. */
    uint32_t PRGM_ERR_EN:1;             /**< bit:      4  1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. */
    uint32_t :3;                        /**< bit:   5..7  Reserved */
    uint32_t TX_BUF_FULL_EN:1;          /**< bit:      8  1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. */
    uint32_t TX_BUF_EMPTY_EN:1;         /**< bit:      9  1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. */
    uint32_t :1;                        /**< bit:     10  Reserved */
    uint32_t TX_BUF_STALL:1;            /**< bit:     11  1=Enable an interrupt if Stall is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_FUL_EN:1;           /**< bit:     12  1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. */
    uint32_t RX_BUF_EMPTY_EN:1;         /**< bit:     13  1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. */
    uint32_t :1;                        /**< bit:     14  Reserved */
    uint32_t RX_BUF_STALL_EN:1;         /**< bit:     15  1=Enable an interrupt if RECEIVE_BUFFER_STALL is asserted     0=Disable the interrupt. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_IEN_OFFSET                   (0x18)                                        /**<  (GP_SPI_IEN) GPSPI Interrupt Enable Register  Offset */
#define GP_SPI_IEN_RESETVALUE               _U_(0x2000)                                   /**<  (GP_SPI_IEN) GPSPI Interrupt Enable Register  Reset Value */

#define GP_SPI_IEN_TRANS_COMPL_EN_Pos       0                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_TRANS_COMPL_EN_Msk       (_U_(0x1) << GP_SPI_IEN_TRANS_COMPL_EN_Pos)    /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSFER_COMPLETE is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_TRANS_COMPL_EN           GP_SPI_IEN_TRANS_COMPL_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_TRANS_COMPL_EN_Msk instead */
#define GP_SPI_IEN_DMA_COMPL_EN_Pos         1                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_DMA_COMPL_EN_Msk         (_U_(0x1) << GP_SPI_IEN_DMA_COMPL_EN_Pos)      /**< (GP_SPI_IEN) 1=Enable an interrupt if DMA_COMPLETE is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_DMA_COMPL_EN             GP_SPI_IEN_DMA_COMPL_EN_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_DMA_COMPL_EN_Msk instead */
#define GP_SPI_IEN_TX_BUF_ERR_EN_Pos        2                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_TX_BUF_ERR_EN_Msk        (_U_(0x1) << GP_SPI_IEN_TX_BUF_ERR_EN_Pos)     /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_ERROR is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_TX_BUF_ERR_EN            GP_SPI_IEN_TX_BUF_ERR_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_TX_BUF_ERR_EN_Msk instead */
#define GP_SPI_IEN_RX_BUF_ERR_EN_Pos        3                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_RX_BUF_ERR_EN_Msk        (_U_(0x1) << GP_SPI_IEN_RX_BUF_ERR_EN_Pos)     /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_ERROR is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_RX_BUF_ERR_EN            GP_SPI_IEN_RX_BUF_ERR_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_RX_BUF_ERR_EN_Msk instead */
#define GP_SPI_IEN_PRGM_ERR_EN_Pos          4                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_PRGM_ERR_EN_Msk          (_U_(0x1) << GP_SPI_IEN_PRGM_ERR_EN_Pos)       /**< (GP_SPI_IEN) 1=Enable an interrupt if PROGRAMMING_ERROR is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_PRGM_ERR_EN              GP_SPI_IEN_PRGM_ERR_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_PRGM_ERR_EN_Msk instead */
#define GP_SPI_IEN_TX_BUF_FULL_EN_Pos       8                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_TX_BUF_FULL_EN_Msk       (_U_(0x1) << GP_SPI_IEN_TX_BUF_FULL_EN_Pos)    /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_FULL is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_TX_BUF_FULL_EN           GP_SPI_IEN_TX_BUF_FULL_EN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_TX_BUF_FULL_EN_Msk instead */
#define GP_SPI_IEN_TX_BUF_EMPTY_EN_Pos      9                                              /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_TX_BUF_EMPTY_EN_Msk      (_U_(0x1) << GP_SPI_IEN_TX_BUF_EMPTY_EN_Pos)   /**< (GP_SPI_IEN) 1=Enable an interrupt if TRANSMIT_BUFFER_EMPTY is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_TX_BUF_EMPTY_EN          GP_SPI_IEN_TX_BUF_EMPTY_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_TX_BUF_EMPTY_EN_Msk instead */
#define GP_SPI_IEN_TX_BUF_STALL_Pos         11                                             /**< (GP_SPI_IEN) 1=Enable an interrupt if Stall is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_TX_BUF_STALL_Msk         (_U_(0x1) << GP_SPI_IEN_TX_BUF_STALL_Pos)      /**< (GP_SPI_IEN) 1=Enable an interrupt if Stall is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_TX_BUF_STALL             GP_SPI_IEN_TX_BUF_STALL_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_TX_BUF_STALL_Msk instead */
#define GP_SPI_IEN_RX_BUF_FUL_EN_Pos        12                                             /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_RX_BUF_FUL_EN_Msk        (_U_(0x1) << GP_SPI_IEN_RX_BUF_FUL_EN_Pos)     /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_FULL is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_RX_BUF_FUL_EN            GP_SPI_IEN_RX_BUF_FUL_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_RX_BUF_FUL_EN_Msk instead */
#define GP_SPI_IEN_RX_BUF_EMPTY_EN_Pos      13                                             /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_RX_BUF_EMPTY_EN_Msk      (_U_(0x1) << GP_SPI_IEN_RX_BUF_EMPTY_EN_Pos)   /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_EMPTY is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_RX_BUF_EMPTY_EN          GP_SPI_IEN_RX_BUF_EMPTY_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_RX_BUF_EMPTY_EN_Msk instead */
#define GP_SPI_IEN_RX_BUF_STALL_EN_Pos      15                                             /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_STALL is asserted     0=Disable the interrupt. Position */
#define GP_SPI_IEN_RX_BUF_STALL_EN_Msk      (_U_(0x1) << GP_SPI_IEN_RX_BUF_STALL_EN_Pos)   /**< (GP_SPI_IEN) 1=Enable an interrupt if RECEIVE_BUFFER_STALL is asserted     0=Disable the interrupt. Mask */
#define GP_SPI_IEN_RX_BUF_STALL_EN          GP_SPI_IEN_RX_BUF_STALL_EN_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use GP_SPI_IEN_RX_BUF_STALL_EN_Msk instead */
#define GP_SPI_IEN_MASK                     _U_(0xBB1F)                                    /**< \deprecated (GP_SPI_IEN) Register MASK  (Use GP_SPI_IEN_Msk instead)  */
#define GP_SPI_IEN_Msk                      _U_(0xBB1F)                                    /**< (GP_SPI_IEN) Register Mask  */


/* -------- GP_SPI_CSTM : (GP_SPI Offset: 0x1c) (R/W 32) GPSPI Chip Select Timing Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t DLY_CS_ON_CLK_STRT:4;      /**< bit:   0..3  This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. */
    uint32_t :4;                        /**< bit:   4..7  Reserved */
    uint32_t DLY_CLK_STOP_CS_OFF:4;     /**< bit:  8..11  This selects the number of system clock cycles between the last clock edge and the deassertion of CS. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_CSTM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_CSTM_OFFSET                  (0x1C)                                        /**<  (GP_SPI_CSTM) GPSPI Chip Select Timing Register  Offset */
#define GP_SPI_CSTM_RESETVALUE              _U_(0x6060406)                                /**<  (GP_SPI_CSTM) GPSPI Chip Select Timing Register  Reset Value */

#define GP_SPI_CSTM_DLY_CS_ON_CLK_STRT_Pos  0                                              /**< (GP_SPI_CSTM) This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. Position */
#define GP_SPI_CSTM_DLY_CS_ON_CLK_STRT_Msk  (_U_(0xF) << GP_SPI_CSTM_DLY_CS_ON_CLK_STRT_Pos)  /**< (GP_SPI_CSTM) This selects the number of system clock cycles between CS assertion to the start of the SPI Clock. Mask */
#define GP_SPI_CSTM_DLY_CS_ON_CLK_STRT(value) (GP_SPI_CSTM_DLY_CS_ON_CLK_STRT_Msk & ((value) << GP_SPI_CSTM_DLY_CS_ON_CLK_STRT_Pos))
#define GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos 8                                              /**< (GP_SPI_CSTM) This selects the number of system clock cycles between the last clock edge and the deassertion of CS. Position */
#define GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF_Msk (_U_(0xF) << GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos)  /**< (GP_SPI_CSTM) This selects the number of system clock cycles between the last clock edge and the deassertion of CS. Mask */
#define GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF(value) (GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF_Msk & ((value) << GP_SPI_CSTM_DLY_CLK_STOP_CS_OFF_Pos))
#define GP_SPI_CSTM_MASK                    _U_(0xF0F)                                     /**< \deprecated (GP_SPI_CSTM) Register MASK  (Use GP_SPI_CSTM_Msk instead)  */
#define GP_SPI_CSTM_Msk                     _U_(0xF0F)                                     /**< (GP_SPI_CSTM) Register Mask  */


/* -------- GP_SPI_TX_FIFO : (GP_SPI Offset: 0x20) (R/W 32) GPSPI Transmit Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TX_BUF:32;                 /**< bit:  0..31  Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_TX_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_TX_FIFO_OFFSET               (0x20)                                        /**<  (GP_SPI_TX_FIFO) GPSPI Transmit Buffer Register  Offset */
#define GP_SPI_TX_FIFO_RESETVALUE           _U_(0x00)                                     /**<  (GP_SPI_TX_FIFO) GPSPI Transmit Buffer Register  Reset Value */

#define GP_SPI_TX_FIFO_TX_BUF_Pos           0                                              /**< (GP_SPI_TX_FIFO) Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. Position */
#define GP_SPI_TX_FIFO_TX_BUF_Msk           (_U_(0xFFFFFFFF) << GP_SPI_TX_FIFO_TX_BUF_Pos)  /**< (GP_SPI_TX_FIFO) Writes to this register store data to be transmitted from the SPI Master to the external SPI Slave.     Writes to this block will be written to the Transmit FIFO. A 1 Byte write fills 1 byte of the FIFO. A Word write fills 2 Bytes and a Doubleword write fills 4 bytes.     The data must always be aligned to the bottom most byte (so 1 byte write is on bits [7:0] and Word write is on [15:0]).     An overflow condition, TRANSMIT_BUFFER_ERROR, if a write to a full FIFO occurs. Write accesses to this register increment the TRANSMIT_BUFFER_COUNT field. Mask */
#define GP_SPI_TX_FIFO_TX_BUF(value)        (GP_SPI_TX_FIFO_TX_BUF_Msk & ((value) << GP_SPI_TX_FIFO_TX_BUF_Pos))
#define GP_SPI_TX_FIFO_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (GP_SPI_TX_FIFO) Register MASK  (Use GP_SPI_TX_FIFO_Msk instead)  */
#define GP_SPI_TX_FIFO_Msk                  _U_(0xFFFFFFFF)                                /**< (GP_SPI_TX_FIFO) Register Mask  */


/* -------- GP_SPI_RX_FIFO : (GP_SPI Offset: 0x24) (R/W 32) GPSPI Receive Buffer Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RX_BUF:32;                 /**< bit:  0..31  Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_RX_FIFO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_RX_FIFO_OFFSET               (0x24)                                        /**<  (GP_SPI_RX_FIFO) GPSPI Receive Buffer Register  Offset */
#define GP_SPI_RX_FIFO_RESETVALUE           _U_(0x00)                                     /**<  (GP_SPI_RX_FIFO) GPSPI Receive Buffer Register  Reset Value */

#define GP_SPI_RX_FIFO_RX_BUF_Pos           0                                              /**< (GP_SPI_RX_FIFO) Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. Position */
#define GP_SPI_RX_FIFO_RX_BUF_Msk           (_U_(0xFFFFFFFF) << GP_SPI_RX_FIFO_RX_BUF_Pos)  /**< (GP_SPI_RX_FIFO) Buffer that stores data from the external SPI Slave device to the SPI Master (this block), which is received over MISO or IO.     Reads from this register will empty the Rx FIFO. A 1 Byte read will have valid data on bits [7:0] and a Word read will have data on bits [15:0].     It is possible to request more data than the FIFO has (underflow condition), but this will cause an error (Rx Buffer Error).     Read accesses to this register decrement the RECEIVE_BUFFER_COUNT field. Mask */
#define GP_SPI_RX_FIFO_RX_BUF(value)        (GP_SPI_RX_FIFO_RX_BUF_Msk & ((value) << GP_SPI_RX_FIFO_RX_BUF_Pos))
#define GP_SPI_RX_FIFO_MASK                 _U_(0xFFFFFFFF)                                /**< \deprecated (GP_SPI_RX_FIFO) Register MASK  (Use GP_SPI_RX_FIFO_Msk instead)  */
#define GP_SPI_RX_FIFO_Msk                  _U_(0xFFFFFFFF)                                /**< (GP_SPI_RX_FIFO) Register Mask  */


/* -------- GP_SPI_TAPS : (GP_SPI Offset: 0x28) (R/W 32) GPSPI TAPs Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SCK_TAP:3;                 /**< bit:   0..2  This will select the tap point for the feed-back SCK. */
    uint32_t :5;                        /**< bit:   3..7  Reserved */
    uint32_t CTRL_TAP:3;                /**< bit:  8..10  This will select the tap point for signals that go from the System Domain. */
    uint32_t :21;                       /**< bit: 11..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} GP_SPI_TAPS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define GP_SPI_TAPS_OFFSET                  (0x28)                                        /**<  (GP_SPI_TAPS) GPSPI TAPs Register  Offset */
#define GP_SPI_TAPS_RESETVALUE              _U_(0x00)                                     /**<  (GP_SPI_TAPS) GPSPI TAPs Register  Reset Value */

#define GP_SPI_TAPS_SCK_TAP_Pos             0                                              /**< (GP_SPI_TAPS) This will select the tap point for the feed-back SCK. Position */
#define GP_SPI_TAPS_SCK_TAP_Msk             (_U_(0x7) << GP_SPI_TAPS_SCK_TAP_Pos)          /**< (GP_SPI_TAPS) This will select the tap point for the feed-back SCK. Mask */
#define GP_SPI_TAPS_SCK_TAP(value)          (GP_SPI_TAPS_SCK_TAP_Msk & ((value) << GP_SPI_TAPS_SCK_TAP_Pos))
#define GP_SPI_TAPS_CTRL_TAP_Pos            8                                              /**< (GP_SPI_TAPS) This will select the tap point for signals that go from the System Domain. Position */
#define GP_SPI_TAPS_CTRL_TAP_Msk            (_U_(0x7) << GP_SPI_TAPS_CTRL_TAP_Pos)         /**< (GP_SPI_TAPS) This will select the tap point for signals that go from the System Domain. Mask */
#define GP_SPI_TAPS_CTRL_TAP(value)         (GP_SPI_TAPS_CTRL_TAP_Msk & ((value) << GP_SPI_TAPS_CTRL_TAP_Pos))
#define GP_SPI_TAPS_MASK                    _U_(0x707)                                     /**< \deprecated (GP_SPI_TAPS) Register MASK  (Use GP_SPI_TAPS_Msk instead)  */
#define GP_SPI_TAPS_Msk                     _U_(0x707)                                     /**< (GP_SPI_TAPS) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief GP_SPI hardware registers */
typedef struct {  /* The General Purpose Serial Peripheral Interface (GP-SPI) may be used          to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a           standard Serial Peripheral Interface. */
  RwReg   MODE;           /**< (GP_SPI Offset: 0x00) GP-SPI Mode Register */
  RwReg   CTRL;           /**< (GP_SPI Offset: 0x04) GP-SPI SPI Control */
  RwReg   EXE;            /**< (GP_SPI Offset: 0x08) GPSPI Execute Register */
  __I  uint8_t                        Reserved1[4];
  RwReg   STS;            /**< (GP_SPI Offset: 0x10) GPSPI Status Register */
  RwReg   BUF_CNT_STS;    /**< (GP_SPI Offset: 0x14) GPSPI Buffer Count Status Register */
  RwReg   IEN;            /**< (GP_SPI Offset: 0x18) GPSPI Interrupt Enable Register */
  RwReg   CSTM;           /**< (GP_SPI Offset: 0x1C) GPSPI Chip Select Timing Register */
  RwReg   TX_FIFO;        /**< (GP_SPI Offset: 0x20) GPSPI Transmit Buffer Register */
  RwReg   RX_FIFO;        /**< (GP_SPI Offset: 0x24) GPSPI Receive Buffer Register */
  RwReg   TAPS;           /**< (GP_SPI Offset: 0x28) GPSPI TAPs Register */
} GpSpi;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief GP_SPI hardware registers */
typedef struct {  /* The General Purpose Serial Peripheral Interface (GP-SPI) may be used          to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a           standard Serial Peripheral Interface. */
  __IO GP_SPI_MODE_Type               MODE;           /**< Offset: 0x00 (R/W  32) GP-SPI Mode Register */
  __IO GP_SPI_CTRL_Type               CTRL;           /**< Offset: 0x04 (R/W  32) GP-SPI SPI Control */
  __IO GP_SPI_EXE_Type                EXE;            /**< Offset: 0x08 (R/W  32) GPSPI Execute Register */
  __I  uint8_t                        Reserved1[4];
  __IO GP_SPI_STS_Type                STS;            /**< Offset: 0x10 (R/W  32) GPSPI Status Register */
  __IO GP_SPI_BUF_CNT_STS_Type        BUF_CNT_STS;    /**< Offset: 0x14 (R/W  32) GPSPI Buffer Count Status Register */
  __IO GP_SPI_IEN_Type                IEN;            /**< Offset: 0x18 (R/W  32) GPSPI Interrupt Enable Register */
  __IO GP_SPI_CSTM_Type               CSTM;           /**< Offset: 0x1C (R/W  32) GPSPI Chip Select Timing Register */
  __IO GP_SPI_TX_FIFO_Type            TX_FIFO;        /**< Offset: 0x20 (R/W  32) GPSPI Transmit Buffer Register */
  __IO GP_SPI_RX_FIFO_Type            RX_FIFO;        /**< Offset: 0x24 (R/W  32) GPSPI Receive Buffer Register */
  __IO GP_SPI_TAPS_Type               TAPS;           /**< Offset: 0x28 (R/W  32) GPSPI TAPs Register */
} GpSpi;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The General Purpose Serial Peripheral Interface (GP-SPI) may be used       to communicate with various peripheral devices, e.g., EEPROMS, DACs, ADCs, that use a         standard Serial Peripheral Interface. */

#endif /* _MEC155x_GP_SPI_COMPONENT_H_ */
