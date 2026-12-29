/*
 * Component description for SPI_SLAVE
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
#ifndef _MEC1507_SPI_SLAVE_COMPONENT_H_
#define _MEC1507_SPI_SLAVE_COMPONENT_H_
#define _MEC1507_SPI_SLAVE_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1507_SPI_SLAVE SPI Slave Register.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR SPI_SLAVE */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define SPI_SLAVE_170                        /**< (SPI_SLAVE) Module ID */
#define REV_SPI_SLAVE 0x10                   /**< (SPI_SLAVE) Module revision */

/* -------- SPI_SLAVE_SPI_CFG : (SPI_SLAVE Offset: 0x00) (R/W 32) SPI Slave Communication Configuration Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SNG_QUD_SEL:1;             /**< bit:      0  This field defines the Single / Quad Wire mode of operation for SPI Slave block.         0 = Single Wire Slave SPI block operation.\n         1 = Quad Wire Slave SPI block operation.\n */
    uint32_t :7;                        /**< bit:   1..7  Reserved */
    uint32_t TAR_TIM_SEL:3;             /**< bit:  8..10  Turn Around Time select for Quad wire mode.\n         0h = 1 cycle.         1h = 2 cycles.         2h = 4 cycles.         3h = 8 cycles.         Other values are reserved. */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t WAIT_TIME:8;               /**< bit: 16..23  These bits set the amount of wait time in cycles before transmitting data back to master.\n         During this wait time status bits will be transmitted\n */
    uint32_t :8;                        /**< bit: 24..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SPI_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SPI_CFG_OFFSET            (0x00)                                        /**<  (SPI_SLAVE_SPI_CFG) SPI Slave Communication Configuration Register.\n  Offset */
#define SPI_SLAVE_SPI_CFG_RESETVALUE        _U_(0x40000)                                  /**<  (SPI_SLAVE_SPI_CFG) SPI Slave Communication Configuration Register.\n  Reset Value */

#define SPI_SLAVE_SPI_CFG_SNG_QUD_SEL_Pos   0                                              /**< (SPI_SLAVE_SPI_CFG) This field defines the Single / Quad Wire mode of operation for SPI Slave block.         0 = Single Wire Slave SPI block operation.\n         1 = Quad Wire Slave SPI block operation.\n Position */
#define SPI_SLAVE_SPI_CFG_SNG_QUD_SEL_Msk   (_U_(0x1) << SPI_SLAVE_SPI_CFG_SNG_QUD_SEL_Pos)  /**< (SPI_SLAVE_SPI_CFG) This field defines the Single / Quad Wire mode of operation for SPI Slave block.         0 = Single Wire Slave SPI block operation.\n         1 = Quad Wire Slave SPI block operation.\n Mask */
#define SPI_SLAVE_SPI_CFG_SNG_QUD_SEL       SPI_SLAVE_SPI_CFG_SNG_QUD_SEL_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_CFG_SNG_QUD_SEL_Msk instead */
#define SPI_SLAVE_SPI_CFG_TAR_TIM_SEL_Pos   8                                              /**< (SPI_SLAVE_SPI_CFG) Turn Around Time select for Quad wire mode.\n         0h = 1 cycle.         1h = 2 cycles.         2h = 4 cycles.         3h = 8 cycles.         Other values are reserved. Position */
#define SPI_SLAVE_SPI_CFG_TAR_TIM_SEL_Msk   (_U_(0x7) << SPI_SLAVE_SPI_CFG_TAR_TIM_SEL_Pos)  /**< (SPI_SLAVE_SPI_CFG) Turn Around Time select for Quad wire mode.\n         0h = 1 cycle.         1h = 2 cycles.         2h = 4 cycles.         3h = 8 cycles.         Other values are reserved. Mask */
#define SPI_SLAVE_SPI_CFG_TAR_TIM_SEL(value) (SPI_SLAVE_SPI_CFG_TAR_TIM_SEL_Msk & ((value) << SPI_SLAVE_SPI_CFG_TAR_TIM_SEL_Pos))
#define SPI_SLAVE_SPI_CFG_WAIT_TIME_Pos     16                                             /**< (SPI_SLAVE_SPI_CFG) These bits set the amount of wait time in cycles before transmitting data back to master.\n         During this wait time status bits will be transmitted\n Position */
#define SPI_SLAVE_SPI_CFG_WAIT_TIME_Msk     (_U_(0xFF) << SPI_SLAVE_SPI_CFG_WAIT_TIME_Pos)  /**< (SPI_SLAVE_SPI_CFG) These bits set the amount of wait time in cycles before transmitting data back to master.\n         During this wait time status bits will be transmitted\n Mask */
#define SPI_SLAVE_SPI_CFG_WAIT_TIME(value)  (SPI_SLAVE_SPI_CFG_WAIT_TIME_Msk & ((value) << SPI_SLAVE_SPI_CFG_WAIT_TIME_Pos))
#define SPI_SLAVE_SPI_CFG_MASK              _U_(0xFF0701)                                  /**< \deprecated (SPI_SLAVE_SPI_CFG) Register MASK  (Use SPI_SLAVE_SPI_CFG_Msk instead)  */
#define SPI_SLAVE_SPI_CFG_Msk               _U_(0xFF0701)                                  /**< (SPI_SLAVE_SPI_CFG) Register Mask  */


/* -------- SPI_SLAVE_SPI_STS : (SPI_SLAVE Offset: 0x04) (R/W 32) SPI Slave Status Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MEM_WR_DONE:1;             /**< bit:      0  When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes . Clear with new Write request.\n */
    uint32_t MEM_RD_DONE:1;             /**< bit:      1  When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t MEM_WR_BUSY:1;             /**< bit:      3  When an Memory Write transaction is currently being processed.\n */
    uint32_t MEM_RD_BUSY:1;             /**< bit:      4  When an Memory Read transaction is currently being processed.\n */
    uint32_t SREG_TRANS:1;              /**< bit:      5  When an SREG transaction is currently being processed.\n */
    uint32_t POLL_HIGH:1;               /**< bit:      6  If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t RXF_EMP:1;                 /**< bit:      8  Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n */
    uint32_t RXF_FUL:1;                 /**< bit:      9  The RX FIFO is full of data to be written to Memory.\n */
    uint32_t TXF_EMP:1;                 /**< bit:     10  Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n */
    uint32_t TXF_FUL:1;                 /**< bit:     11  The TX FIFO is full of data that was read from Memory.\n */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t TMCLK_CNT_ERR:1;           /**< bit:     13  This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n */
    uint32_t IBF_FLG:1;                 /**< bit:     14  Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n */
    uint32_t OBF_FLG:1;                 /**< bit:     15  Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n */
    uint32_t SPIM_RST_REQ:1;            /**< bit:     16  Set when the SPI Master Requested a Configuration Reset.\n */
    uint32_t RXF_RST_DN:1;              /**< bit:     17  Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n */
    uint32_t TXF_RST_DN:1;              /**< bit:     18  Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n */
    uint32_t OOL0_ERR:1;                /**< bit:     19  This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n */
    uint32_t OOL1_ERR:1;                /**< bit:     20  This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n */
    uint32_t ARMBUS_ERR:1;              /**< bit:     21  ARM Bus Error returned for the curren data transfer.\n */
    uint32_t UNDEF_CMD_ERR:1;           /**< bit:     22  Undefined Command Error: The command received from the master isn't defined.\n */
    uint32_t DV_BUSY:1;                 /**< bit:     23  If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n */
    uint32_t RXF_SIZE_ERR:1;            /**< bit:     24  If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n */
    uint32_t TXF_UNFLW:1;               /**< bit:     25  If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n */
    uint32_t TXF_OVRFLW:1;              /**< bit:     26  If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n */
    uint32_t RXF_UNFLW:1;               /**< bit:     27  If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n */
    uint32_t RXF_OVRFLW:1;              /**< bit:     28  If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SPI_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SPI_STS_OFFSET            (0x04)                                        /**<  (SPI_SLAVE_SPI_STS) SPI Slave Status Register.\n  Offset */
#define SPI_SLAVE_SPI_STS_RESETVALUE        _U_(0x500)                                    /**<  (SPI_SLAVE_SPI_STS) SPI Slave Status Register.\n  Reset Value */

#define SPI_SLAVE_SPI_STS_MEM_WR_DONE_Pos   0                                              /**< (SPI_SLAVE_SPI_STS) When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes . Clear with new Write request.\n Position */
#define SPI_SLAVE_SPI_STS_MEM_WR_DONE_Msk   (_U_(0x1) << SPI_SLAVE_SPI_STS_MEM_WR_DONE_Pos)  /**< (SPI_SLAVE_SPI_STS) When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes . Clear with new Write request.\n Mask */
#define SPI_SLAVE_SPI_STS_MEM_WR_DONE       SPI_SLAVE_SPI_STS_MEM_WR_DONE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_MEM_WR_DONE_Msk instead */
#define SPI_SLAVE_SPI_STS_MEM_RD_DONE_Pos   1                                              /**< (SPI_SLAVE_SPI_STS) When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n Position */
#define SPI_SLAVE_SPI_STS_MEM_RD_DONE_Msk   (_U_(0x1) << SPI_SLAVE_SPI_STS_MEM_RD_DONE_Pos)  /**< (SPI_SLAVE_SPI_STS) When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n Mask */
#define SPI_SLAVE_SPI_STS_MEM_RD_DONE       SPI_SLAVE_SPI_STS_MEM_RD_DONE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_MEM_RD_DONE_Msk instead */
#define SPI_SLAVE_SPI_STS_MEM_WR_BUSY_Pos   3                                              /**< (SPI_SLAVE_SPI_STS) When an Memory Write transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_STS_MEM_WR_BUSY_Msk   (_U_(0x1) << SPI_SLAVE_SPI_STS_MEM_WR_BUSY_Pos)  /**< (SPI_SLAVE_SPI_STS) When an Memory Write transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_STS_MEM_WR_BUSY       SPI_SLAVE_SPI_STS_MEM_WR_BUSY_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_MEM_WR_BUSY_Msk instead */
#define SPI_SLAVE_SPI_STS_MEM_RD_BUSY_Pos   4                                              /**< (SPI_SLAVE_SPI_STS) When an Memory Read transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_STS_MEM_RD_BUSY_Msk   (_U_(0x1) << SPI_SLAVE_SPI_STS_MEM_RD_BUSY_Pos)  /**< (SPI_SLAVE_SPI_STS) When an Memory Read transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_STS_MEM_RD_BUSY       SPI_SLAVE_SPI_STS_MEM_RD_BUSY_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_MEM_RD_BUSY_Msk instead */
#define SPI_SLAVE_SPI_STS_SREG_TRANS_Pos    5                                              /**< (SPI_SLAVE_SPI_STS) When an SREG transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_STS_SREG_TRANS_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_SREG_TRANS_Pos)  /**< (SPI_SLAVE_SPI_STS) When an SREG transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_STS_SREG_TRANS        SPI_SLAVE_SPI_STS_SREG_TRANS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_SREG_TRANS_Msk instead */
#define SPI_SLAVE_SPI_STS_POLL_HIGH_Pos     6                                              /**< (SPI_SLAVE_SPI_STS) If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n Position */
#define SPI_SLAVE_SPI_STS_POLL_HIGH_Msk     (_U_(0x1) << SPI_SLAVE_SPI_STS_POLL_HIGH_Pos)  /**< (SPI_SLAVE_SPI_STS) If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n Mask */
#define SPI_SLAVE_SPI_STS_POLL_HIGH         SPI_SLAVE_SPI_STS_POLL_HIGH_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_POLL_HIGH_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_EMP_Pos       8                                              /**< (SPI_SLAVE_SPI_STS) Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_EMP_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_EMP_Pos)    /**< (SPI_SLAVE_SPI_STS) Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_EMP           SPI_SLAVE_SPI_STS_RXF_EMP_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_FUL_Pos       9                                              /**< (SPI_SLAVE_SPI_STS) The RX FIFO is full of data to be written to Memory.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_FUL_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_FUL_Pos)    /**< (SPI_SLAVE_SPI_STS) The RX FIFO is full of data to be written to Memory.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_FUL           SPI_SLAVE_SPI_STS_RXF_FUL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_STS_TXF_EMP_Pos       10                                             /**< (SPI_SLAVE_SPI_STS) Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n Position */
#define SPI_SLAVE_SPI_STS_TXF_EMP_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_TXF_EMP_Pos)    /**< (SPI_SLAVE_SPI_STS) Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n Mask */
#define SPI_SLAVE_SPI_STS_TXF_EMP           SPI_SLAVE_SPI_STS_TXF_EMP_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_STS_TXF_FUL_Pos       11                                             /**< (SPI_SLAVE_SPI_STS) The TX FIFO is full of data that was read from Memory.\n Position */
#define SPI_SLAVE_SPI_STS_TXF_FUL_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_TXF_FUL_Pos)    /**< (SPI_SLAVE_SPI_STS) The TX FIFO is full of data that was read from Memory.\n Mask */
#define SPI_SLAVE_SPI_STS_TXF_FUL           SPI_SLAVE_SPI_STS_TXF_FUL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR_Pos 13                                             /**< (SPI_SLAVE_SPI_STS) This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n Position */
#define SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR_Pos)  /**< (SPI_SLAVE_SPI_STS) This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n Mask */
#define SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR     SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TMCLK_CNT_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_IBF_FLG_Pos       14                                             /**< (SPI_SLAVE_SPI_STS) Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n Position */
#define SPI_SLAVE_SPI_STS_IBF_FLG_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_IBF_FLG_Pos)    /**< (SPI_SLAVE_SPI_STS) Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n Mask */
#define SPI_SLAVE_SPI_STS_IBF_FLG           SPI_SLAVE_SPI_STS_IBF_FLG_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_IBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_STS_OBF_FLG_Pos       15                                             /**< (SPI_SLAVE_SPI_STS) Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n Position */
#define SPI_SLAVE_SPI_STS_OBF_FLG_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_OBF_FLG_Pos)    /**< (SPI_SLAVE_SPI_STS) Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n Mask */
#define SPI_SLAVE_SPI_STS_OBF_FLG           SPI_SLAVE_SPI_STS_OBF_FLG_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_OBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_STS_SPIM_RST_REQ_Pos  16                                             /**< (SPI_SLAVE_SPI_STS) Set when the SPI Master Requested a Configuration Reset.\n Position */
#define SPI_SLAVE_SPI_STS_SPIM_RST_REQ_Msk  (_U_(0x1) << SPI_SLAVE_SPI_STS_SPIM_RST_REQ_Pos)  /**< (SPI_SLAVE_SPI_STS) Set when the SPI Master Requested a Configuration Reset.\n Mask */
#define SPI_SLAVE_SPI_STS_SPIM_RST_REQ      SPI_SLAVE_SPI_STS_SPIM_RST_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_SPIM_RST_REQ_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_RST_DN_Pos    17                                             /**< (SPI_SLAVE_SPI_STS) Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_RST_DN_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_STS) Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_RST_DN        SPI_SLAVE_SPI_STS_RXF_RST_DN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_STS_TXF_RST_DN_Pos    18                                             /**< (SPI_SLAVE_SPI_STS) Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n Position */
#define SPI_SLAVE_SPI_STS_TXF_RST_DN_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_TXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_STS) Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n Mask */
#define SPI_SLAVE_SPI_STS_TXF_RST_DN        SPI_SLAVE_SPI_STS_TXF_RST_DN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_STS_OOL0_ERR_Pos      19                                             /**< (SPI_SLAVE_SPI_STS) This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n Position */
#define SPI_SLAVE_SPI_STS_OOL0_ERR_Msk      (_U_(0x1) << SPI_SLAVE_SPI_STS_OOL0_ERR_Pos)   /**< (SPI_SLAVE_SPI_STS) This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n Mask */
#define SPI_SLAVE_SPI_STS_OOL0_ERR          SPI_SLAVE_SPI_STS_OOL0_ERR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_OOL0_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_OOL1_ERR_Pos      20                                             /**< (SPI_SLAVE_SPI_STS) This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n Position */
#define SPI_SLAVE_SPI_STS_OOL1_ERR_Msk      (_U_(0x1) << SPI_SLAVE_SPI_STS_OOL1_ERR_Pos)   /**< (SPI_SLAVE_SPI_STS) This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n Mask */
#define SPI_SLAVE_SPI_STS_OOL1_ERR          SPI_SLAVE_SPI_STS_OOL1_ERR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_OOL1_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_ARMBUS_ERR_Pos    21                                             /**< (SPI_SLAVE_SPI_STS) ARM Bus Error returned for the curren data transfer.\n Position */
#define SPI_SLAVE_SPI_STS_ARMBUS_ERR_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_ARMBUS_ERR_Pos)  /**< (SPI_SLAVE_SPI_STS) ARM Bus Error returned for the curren data transfer.\n Mask */
#define SPI_SLAVE_SPI_STS_ARMBUS_ERR        SPI_SLAVE_SPI_STS_ARMBUS_ERR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_ARMBUS_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR_Pos 22                                             /**< (SPI_SLAVE_SPI_STS) Undefined Command Error: The command received from the master isn't defined.\n Position */
#define SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR_Pos)  /**< (SPI_SLAVE_SPI_STS) Undefined Command Error: The command received from the master isn't defined.\n Mask */
#define SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR     SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_UNDEF_CMD_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_DV_BUSY_Pos       23                                             /**< (SPI_SLAVE_SPI_STS) If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n Position */
#define SPI_SLAVE_SPI_STS_DV_BUSY_Msk       (_U_(0x1) << SPI_SLAVE_SPI_STS_DV_BUSY_Pos)    /**< (SPI_SLAVE_SPI_STS) If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n Mask */
#define SPI_SLAVE_SPI_STS_DV_BUSY           SPI_SLAVE_SPI_STS_DV_BUSY_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_DV_BUSY_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_SIZE_ERR_Pos  24                                             /**< (SPI_SLAVE_SPI_STS) If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_SIZE_ERR_Msk  (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_SIZE_ERR_Pos)  /**< (SPI_SLAVE_SPI_STS) If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_SIZE_ERR      SPI_SLAVE_SPI_STS_RXF_SIZE_ERR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_SIZE_ERR_Msk instead */
#define SPI_SLAVE_SPI_STS_TXF_UNFLW_Pos     25                                             /**< (SPI_SLAVE_SPI_STS) If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n Position */
#define SPI_SLAVE_SPI_STS_TXF_UNFLW_Msk     (_U_(0x1) << SPI_SLAVE_SPI_STS_TXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_STS) If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n Mask */
#define SPI_SLAVE_SPI_STS_TXF_UNFLW         SPI_SLAVE_SPI_STS_TXF_UNFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_STS_TXF_OVRFLW_Pos    26                                             /**< (SPI_SLAVE_SPI_STS) If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n Position */
#define SPI_SLAVE_SPI_STS_TXF_OVRFLW_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_TXF_OVRFLW_Pos)  /**< (SPI_SLAVE_SPI_STS) If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n Mask */
#define SPI_SLAVE_SPI_STS_TXF_OVRFLW        SPI_SLAVE_SPI_STS_TXF_OVRFLW_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_TXF_OVRFLW_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_UNFLW_Pos     27                                             /**< (SPI_SLAVE_SPI_STS) If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_UNFLW_Msk     (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_STS) If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_UNFLW         SPI_SLAVE_SPI_STS_RXF_UNFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_STS_RXF_OVRFLW_Pos    28                                             /**< (SPI_SLAVE_SPI_STS) If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n Position */
#define SPI_SLAVE_SPI_STS_RXF_OVRFLW_Msk    (_U_(0x1) << SPI_SLAVE_SPI_STS_RXF_OVRFLW_Pos)  /**< (SPI_SLAVE_SPI_STS) If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n Mask */
#define SPI_SLAVE_SPI_STS_RXF_OVRFLW        SPI_SLAVE_SPI_STS_RXF_OVRFLW_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_STS_RXF_OVRFLW_Msk instead */
#define SPI_SLAVE_SPI_STS_MASK              _U_(0x1FFFEF7B)                                /**< \deprecated (SPI_SLAVE_SPI_STS) Register MASK  (Use SPI_SLAVE_SPI_STS_Msk instead)  */
#define SPI_SLAVE_SPI_STS_Msk               _U_(0x1FFFEF7B)                                /**< (SPI_SLAVE_SPI_STS) Register Mask  */


/* -------- SPI_SLAVE_SPI_EC_STS : (SPI_SLAVE Offset: 0x08) (R/W 32) SPI Slave EC Status Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MEM_WR_DONE:1;             /**< bit:      0  When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes .- clear with new Write request.\n */
    uint32_t MEM_RD_DONE:1;             /**< bit:      1  When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t MEM_WR_BUSY:1;             /**< bit:      3  When an Memory Write transaction is currently being processed.\n */
    uint32_t MEM_RD_BUSY:1;             /**< bit:      4  When an Memory Read transaction is currently being processed.\n */
    uint32_t SREG_TRANS:1;              /**< bit:      5  When an SREG transaction is currently being processed.\n */
    uint32_t POLL_HI:1;                 /**< bit:      6  If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t RXF_EMP:1;                 /**< bit:      8  Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n */
    uint32_t RXF_FUL:1;                 /**< bit:      9  The RX FIFO is full of data to be written to Memory.\n */
    uint32_t TXF_EMP:1;                 /**< bit:     10  Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n */
    uint32_t TXF_FUL:1;                 /**< bit:     11  The TX FIFO is full of data that was read from Memory.\n */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t TMCLK_CNT_ERR:1;           /**< bit:     13  This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n */
    uint32_t IBF_FLG:1;                 /**< bit:     14  Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n */
    uint32_t OBF_FLG:1;                 /**< bit:     15  Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n */
    uint32_t SPIM_RST_REQ:1;            /**< bit:     16  Set when the SPI Master Requested a Configuration Reset.\n */
    uint32_t RXF_RST_DN:1;              /**< bit:     17  Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n */
    uint32_t TXF_RST_DN:1;              /**< bit:     18  Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n */
    uint32_t OOL0_ERR:1;                /**< bit:     19  This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n */
    uint32_t OOL1_ERR:1;                /**< bit:     20  This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n */
    uint32_t ARMBUS_ERR:1;              /**< bit:     21  ARM Bus Error returned for the curren data transfer.\n */
    uint32_t UNDEF_CMD_ERR:1;           /**< bit:     22  Undefined Command Error: The command received from the master isn't defined.\n */
    uint32_t DV_BUSY:1;                 /**< bit:     23  If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n */
    uint32_t RXF_SIZE_ERR:1;            /**< bit:     24  If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n */
    uint32_t TXF_UNFLW:1;               /**< bit:     25  If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n */
    uint32_t TXF_OVRFLW:1;              /**< bit:     26  If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n */
    uint32_t RXF_UNFLW:1;               /**< bit:     27  If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n */
    uint32_t RXF_OVRFLW:1;              /**< bit:     28  If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SPI_EC_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SPI_EC_STS_OFFSET         (0x08)                                        /**<  (SPI_SLAVE_SPI_EC_STS) SPI Slave EC Status Register.\n  Offset */
#define SPI_SLAVE_SPI_EC_STS_RESETVALUE     _U_(0x500)                                    /**<  (SPI_SLAVE_SPI_EC_STS) SPI Slave EC Status Register.\n  Reset Value */

#define SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE_Pos 0                                              /**< (SPI_SLAVE_SPI_EC_STS) When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes .- clear with new Write request.\n Position */
#define SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) When the ARM BUS side has fully finished the last transaction from the FIFO to write the data to\n         Memory for Posted Writes .- clear with new Write request.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE    SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_MEM_WR_DONE_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE_Pos 1                                              /**< (SPI_SLAVE_SPI_EC_STS) When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n Position */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) When the ARM BUS side has fully finished writing the last written DWord to the FIFO for a set of data\n         read from Memory for Posted Reads. - cleared with new Read request.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE    SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_MEM_RD_DONE_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY_Pos 3                                              /**< (SPI_SLAVE_SPI_EC_STS) When an Memory Write transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) When an Memory Write transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY    SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_MEM_WR_BUSY_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY_Pos 4                                              /**< (SPI_SLAVE_SPI_EC_STS) When an Memory Read transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) When an Memory Read transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY    SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_MEM_RD_BUSY_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_SREG_TRANS_Pos 5                                              /**< (SPI_SLAVE_SPI_EC_STS) When an SREG transaction is currently being processed.\n Position */
#define SPI_SLAVE_SPI_EC_STS_SREG_TRANS_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_SREG_TRANS_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) When an SREG transaction is currently being processed.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_SREG_TRANS     SPI_SLAVE_SPI_EC_STS_SREG_TRANS_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_SREG_TRANS_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_POLL_HI_Pos    6                                              /**< (SPI_SLAVE_SPI_EC_STS) If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n Position */
#define SPI_SLAVE_SPI_EC_STS_POLL_HI_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_POLL_HI_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If this bit is set, then something in the high 16-bit of status register is set and needs to be checked.\n         SPI Master should take action to clear this.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_POLL_HI        SPI_SLAVE_SPI_EC_STS_POLL_HI_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_POLL_HI_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_EMP_Pos    8                                              /**< (SPI_SLAVE_SPI_EC_STS) Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_EMP_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_EMP_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Signifies all Memory write transactions for the SPI Masters requested size have been performed.\n         New transactions are allowed.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_EMP        SPI_SLAVE_SPI_EC_STS_RXF_EMP_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_FUL_Pos    9                                              /**< (SPI_SLAVE_SPI_EC_STS) The RX FIFO is full of data to be written to Memory.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_FUL_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_FUL_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) The RX FIFO is full of data to be written to Memory.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_FUL        SPI_SLAVE_SPI_EC_STS_RXF_FUL_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TXF_EMP_Pos    10                                             /**< (SPI_SLAVE_SPI_EC_STS) Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TXF_EMP_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TXF_EMP_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Signifies SPI Master has read the data requested from Memory. Can be used to show there is data\n         the SPI Master has requested and not been read yet. New read transactions will be aligned.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TXF_EMP        SPI_SLAVE_SPI_EC_STS_TXF_EMP_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TXF_FUL_Pos    11                                             /**< (SPI_SLAVE_SPI_EC_STS) The TX FIFO is full of data that was read from Memory.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TXF_FUL_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TXF_FUL_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) The TX FIFO is full of data that was read from Memory.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TXF_FUL        SPI_SLAVE_SPI_EC_STS_TXF_FUL_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR_Pos 13                                             /**< (SPI_SLAVE_SPI_EC_STS) This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) This bit is set when the SPI Clock Count Test Mode is set and there is an uneven amount of clocks.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR  SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TMCLK_CNT_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_IBF_FLG_Pos    14                                             /**< (SPI_SLAVE_SPI_EC_STS) Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n Position */
#define SPI_SLAVE_SPI_EC_STS_IBF_FLG_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_IBF_FLG_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Set when the Host writes to the Input Buffer signaling there is data for the EC to read.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_IBF_FLG        SPI_SLAVE_SPI_EC_STS_IBF_FLG_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_IBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_OBF_FLG_Pos    15                                             /**< (SPI_SLAVE_SPI_EC_STS) Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n Position */
#define SPI_SLAVE_SPI_EC_STS_OBF_FLG_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_OBF_FLG_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Set when the EC writes to the Output Buffer signaling there is data for the Host to read.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_OBF_FLG        SPI_SLAVE_SPI_EC_STS_OBF_FLG_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_OBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ_Pos 16                                             /**< (SPI_SLAVE_SPI_EC_STS) Set when the SPI Master Requested a Configuration Reset.\n Position */
#define SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Set when the SPI Master Requested a Configuration Reset.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ   SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_SPIM_RST_REQ_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_RST_DN_Pos 17                                             /**< (SPI_SLAVE_SPI_EC_STS) Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_RST_DN_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Set after the SPI Master initiates a RX FIFO reset and the reset has been processed. FIFO is cleared.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_RST_DN     SPI_SLAVE_SPI_EC_STS_RXF_RST_DN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TXF_RST_DN_Pos 18                                             /**< (SPI_SLAVE_SPI_EC_STS) Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TXF_RST_DN_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Set after the SPI Master initiates a TX FIFO reset and the reset has been processed. FIFO is cleared.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TXF_RST_DN     SPI_SLAVE_SPI_EC_STS_TXF_RST_DN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_OOL0_ERR_Pos   19                                             /**< (SPI_SLAVE_SPI_EC_STS) This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n Position */
#define SPI_SLAVE_SPI_EC_STS_OOL0_ERR_Msk   (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_OOL0_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) This flag is set with the transfer address requested by the master is out of Limit 0 range or when the BAR is disabled.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_OOL0_ERR       SPI_SLAVE_SPI_EC_STS_OOL0_ERR_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_OOL0_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_OOL1_ERR_Pos   20                                             /**< (SPI_SLAVE_SPI_EC_STS) This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n Position */
#define SPI_SLAVE_SPI_EC_STS_OOL1_ERR_Msk   (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_OOL1_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) This flag is set with the transfer address requested by the master is out of Limit 1 range or when the BAR is disabled.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_OOL1_ERR       SPI_SLAVE_SPI_EC_STS_OOL1_ERR_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_OOL1_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR_Pos 21                                             /**< (SPI_SLAVE_SPI_EC_STS) ARM Bus Error returned for the curren data transfer.\n Position */
#define SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) ARM Bus Error returned for the curren data transfer.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR     SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_ARMBUS_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR_Pos 22                                             /**< (SPI_SLAVE_SPI_EC_STS) Undefined Command Error: The command received from the master isn't defined.\n Position */
#define SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) Undefined Command Error: The command received from the master isn't defined.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR  SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR_Msk         /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_UNDEF_CMD_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_DV_BUSY_Pos    23                                             /**< (SPI_SLAVE_SPI_EC_STS) If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n Position */
#define SPI_SLAVE_SPI_EC_STS_DV_BUSY_Msk    (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_DV_BUSY_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If the Master requested a transaction whose destination is busy the request is ignored.\n         Should use the poll or wait for interrupts.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_DV_BUSY        SPI_SLAVE_SPI_EC_STS_DV_BUSY_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_DV_BUSY_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR_Pos 24                                             /**< (SPI_SLAVE_SPI_EC_STS) If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If size requested is more than what Master provided and the Master terminates early error flag         shut down request signal to ARM Bus. Size requested is less than what Master provided -- ignored and         continue transaction, may be taking in garbage.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR   SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_SIZE_ERR_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TXF_UNFLW_Pos  25                                             /**< (SPI_SLAVE_SPI_EC_STS) If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TXF_UNFLW_Msk  (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If Master reads more than what is in FIFO, FIFO will flag an underflow error and the data returned         will just be the last valid pointer value.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TXF_UNFLW      SPI_SLAVE_SPI_EC_STS_TXF_UNFLW_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW_Pos 26                                             /**< (SPI_SLAVE_SPI_EC_STS) If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n Position */
#define SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If Master doesn't read all of the data it requested from the posted read block cycle, than data         will still be left in the FIFO. This will cause misalignment with the following transactions and a new         read cycle can cause overflow.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW     SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_TXF_OVRFLW_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_UNFLW_Pos  27                                             /**< (SPI_SLAVE_SPI_EC_STS) If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_UNFLW_Msk  (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If the SPI Slave reads RX FIFO when it is empty, RX FIFO Underflow flag will be set. This condition         will never happen under normal situation.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_UNFLW      SPI_SLAVE_SPI_EC_STS_RXF_UNFLW_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW_Pos 28                                             /**< (SPI_SLAVE_SPI_EC_STS) If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n Position */
#define SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW_Msk (_U_(0x1) << SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW_Pos)  /**< (SPI_SLAVE_SPI_EC_STS) If SPI Master writes more than the space in the FIFO, the FIFO will flag an overflow error and data         will not be stored.\n Mask */
#define SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW     SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_EC_STS_RXF_OVRFLW_Msk instead */
#define SPI_SLAVE_SPI_EC_STS_MASK           _U_(0x1FFFEF7B)                                /**< \deprecated (SPI_SLAVE_SPI_EC_STS) Register MASK  (Use SPI_SLAVE_SPI_EC_STS_Msk instead)  */
#define SPI_SLAVE_SPI_EC_STS_Msk            _U_(0x1FFFEF7B)                                /**< (SPI_SLAVE_SPI_EC_STS) Register Mask  */


/* -------- SPI_SLAVE_SPI_IEN : (SPI_SLAVE Offset: 0x0c) (R/W 32) SPI Slave Interrupt Enable Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MEM_WR_DONE:1;             /**< bit:      0  Enable Memory Write Done Interrupt to SPI Master.\n */
    uint32_t MEM_RD_DONE:1;             /**< bit:      1  Enable Memory Read Done Interrupt to SPI Master.\n */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t MEM_WR_BUSY:1;             /**< bit:      3  Enable Memory Write Busy Interrupt to SPI Master.\n */
    uint32_t MEM_RD_BUSY:1;             /**< bit:      4  Enable Memory Read Busy Interrupt to SPI Master.\n */
    uint32_t SREG_TRANS:1;              /**< bit:      5  Enable SREG Trans Busy Interrupt to SPI Master.\n */
    uint32_t POLL_HI:1;                 /**< bit:      6  Enable Poll High Request Interrupt to SPI Master.\n */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t RXF_EMP:1;                 /**< bit:      8  Enable SREG RX FIFO Empty Interrupt to SPI Master.\n */
    uint32_t RXF_FUL:1;                 /**< bit:      9  Enable RX FIFO Full Interrupt to SPI Master.\n */
    uint32_t TXF_EMP:1;                 /**< bit:     10  Enable TX FIFO Empty Interrupt to SPI Master.\n */
    uint32_t TXF_FUL:1;                 /**< bit:     11  Enable TX FIFI FULL Interrupt to SPI Master.\n */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t TMCLK_CNT_ERR:1;           /**< bit:     13  Enable Test Mode SPI Clock Count Error Interrupt to SPI Master.\n */
    uint32_t IBF_FLG:1;                 /**< bit:     14  Enable Input Buffer Signaling Interrupt to SPI Master.\n */
    uint32_t OBF_FLG:1;                 /**< bit:     15  Enable Output Buffer signaling Interrupt to SPI Master.\n */
    uint32_t SPIM_RST_REQ:1;            /**< bit:     16  Enable SPI Master Request Reset Interrupt to SPI Master.\n */
    uint32_t RXF_RST_DN:1;              /**< bit:     17  Enable RX FIFO Reset Done Interrupt to SPI Master.\n */
    uint32_t TXF_RST_DN:1;              /**< bit:     18  Enable TX FIFO Reset Done Interrupt to SPI Master.\n */
    uint32_t OOL0_ERR:1;                /**< bit:     19  Enable Out Of Limit 0 Error Interrupt to SPI Master.\n */
    uint32_t OOL1_ERR:1;                /**< bit:     20  Enable Out Of Limit 1 Error Interrupt to SPI Master.\n */
    uint32_t ARMBUS_ERR:1;              /**< bit:     21  Enable AHB BUS Error Interrupt to SPI Master.\n */
    uint32_t UNDEF_CMD_ERR:1;           /**< bit:     22  Enable Undefined Command Error Interrupt to SPI Master.\n */
    uint32_t DV_BUSY:1;                 /**< bit:     23  Enable Device Busy Interrupt to SPI Master.\n */
    uint32_t RXF_SIZE_ERR:1;            /**< bit:     24  Enable RX FIFO SIZE Error Interrupt to SPI Master.\n */
    uint32_t TXF_UNFLW:1;               /**< bit:     25  Enable TX FIFO Underflow Interrupt to SPI Master.\n */
    uint32_t TXF_OVRFLOW:1;             /**< bit:     26  Enable TX FIFO Overflow Interrupt to SPI Master.\n */
    uint32_t RXF_UNFLW:1;               /**< bit:     27  Enable RX FIFO Underflow Interrupt to SPI Master.\n */
    uint32_t RXF_OVRFLW:1;              /**< bit:     28  Enable RX FIFO Overflow Interrupt to SPI Master.\n */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SPI_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SPI_IEN_OFFSET            (0x0C)                                        /**<  (SPI_SLAVE_SPI_IEN) SPI Slave Interrupt Enable Register.\n  Offset */
#define SPI_SLAVE_SPI_IEN_RESETVALUE        _U_(0x00)                                     /**<  (SPI_SLAVE_SPI_IEN) SPI Slave Interrupt Enable Register.\n  Reset Value */

#define SPI_SLAVE_SPI_IEN_MEM_WR_DONE_Pos   0                                              /**< (SPI_SLAVE_SPI_IEN) Enable Memory Write Done Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_MEM_WR_DONE_Msk   (_U_(0x1) << SPI_SLAVE_SPI_IEN_MEM_WR_DONE_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Memory Write Done Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_MEM_WR_DONE       SPI_SLAVE_SPI_IEN_MEM_WR_DONE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_MEM_WR_DONE_Msk instead */
#define SPI_SLAVE_SPI_IEN_MEM_RD_DONE_Pos   1                                              /**< (SPI_SLAVE_SPI_IEN) Enable Memory Read Done Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_MEM_RD_DONE_Msk   (_U_(0x1) << SPI_SLAVE_SPI_IEN_MEM_RD_DONE_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Memory Read Done Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_MEM_RD_DONE       SPI_SLAVE_SPI_IEN_MEM_RD_DONE_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_MEM_RD_DONE_Msk instead */
#define SPI_SLAVE_SPI_IEN_MEM_WR_BUSY_Pos   3                                              /**< (SPI_SLAVE_SPI_IEN) Enable Memory Write Busy Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_MEM_WR_BUSY_Msk   (_U_(0x1) << SPI_SLAVE_SPI_IEN_MEM_WR_BUSY_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Memory Write Busy Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_MEM_WR_BUSY       SPI_SLAVE_SPI_IEN_MEM_WR_BUSY_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_MEM_WR_BUSY_Msk instead */
#define SPI_SLAVE_SPI_IEN_MEM_RD_BUSY_Pos   4                                              /**< (SPI_SLAVE_SPI_IEN) Enable Memory Read Busy Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_MEM_RD_BUSY_Msk   (_U_(0x1) << SPI_SLAVE_SPI_IEN_MEM_RD_BUSY_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Memory Read Busy Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_MEM_RD_BUSY       SPI_SLAVE_SPI_IEN_MEM_RD_BUSY_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_MEM_RD_BUSY_Msk instead */
#define SPI_SLAVE_SPI_IEN_SREG_TRANS_Pos    5                                              /**< (SPI_SLAVE_SPI_IEN) Enable SREG Trans Busy Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_SREG_TRANS_Msk    (_U_(0x1) << SPI_SLAVE_SPI_IEN_SREG_TRANS_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable SREG Trans Busy Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_SREG_TRANS        SPI_SLAVE_SPI_IEN_SREG_TRANS_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_SREG_TRANS_Msk instead */
#define SPI_SLAVE_SPI_IEN_POLL_HI_Pos       6                                              /**< (SPI_SLAVE_SPI_IEN) Enable Poll High Request Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_POLL_HI_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_POLL_HI_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable Poll High Request Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_POLL_HI           SPI_SLAVE_SPI_IEN_POLL_HI_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_POLL_HI_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_EMP_Pos       8                                              /**< (SPI_SLAVE_SPI_IEN) Enable SREG RX FIFO Empty Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_EMP_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_EMP_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable SREG RX FIFO Empty Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_EMP           SPI_SLAVE_SPI_IEN_RXF_EMP_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_FUL_Pos       9                                              /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Full Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_FUL_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_FUL_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Full Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_FUL           SPI_SLAVE_SPI_IEN_RXF_FUL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_IEN_TXF_EMP_Pos       10                                             /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Empty Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TXF_EMP_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_TXF_EMP_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Empty Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TXF_EMP           SPI_SLAVE_SPI_IEN_TXF_EMP_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TXF_EMP_Msk instead */
#define SPI_SLAVE_SPI_IEN_TXF_FUL_Pos       11                                             /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFI FULL Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TXF_FUL_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_TXF_FUL_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFI FULL Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TXF_FUL           SPI_SLAVE_SPI_IEN_TXF_FUL_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TXF_FUL_Msk instead */
#define SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR_Pos 13                                             /**< (SPI_SLAVE_SPI_IEN) Enable Test Mode SPI Clock Count Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Test Mode SPI Clock Count Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR     SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TMCLK_CNT_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_IBF_FLG_Pos       14                                             /**< (SPI_SLAVE_SPI_IEN) Enable Input Buffer Signaling Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_IBF_FLG_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_IBF_FLG_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable Input Buffer Signaling Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_IBF_FLG           SPI_SLAVE_SPI_IEN_IBF_FLG_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_IBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_IEN_OBF_FLG_Pos       15                                             /**< (SPI_SLAVE_SPI_IEN) Enable Output Buffer signaling Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_OBF_FLG_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_OBF_FLG_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable Output Buffer signaling Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_OBF_FLG           SPI_SLAVE_SPI_IEN_OBF_FLG_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_OBF_FLG_Msk instead */
#define SPI_SLAVE_SPI_IEN_SPIM_RST_REQ_Pos  16                                             /**< (SPI_SLAVE_SPI_IEN) Enable SPI Master Request Reset Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_SPIM_RST_REQ_Msk  (_U_(0x1) << SPI_SLAVE_SPI_IEN_SPIM_RST_REQ_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable SPI Master Request Reset Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_SPIM_RST_REQ      SPI_SLAVE_SPI_IEN_SPIM_RST_REQ_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_SPIM_RST_REQ_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_RST_DN_Pos    17                                             /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Reset Done Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_RST_DN_Msk    (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Reset Done Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_RST_DN        SPI_SLAVE_SPI_IEN_RXF_RST_DN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_IEN_TXF_RST_DN_Pos    18                                             /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Reset Done Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TXF_RST_DN_Msk    (_U_(0x1) << SPI_SLAVE_SPI_IEN_TXF_RST_DN_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Reset Done Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TXF_RST_DN        SPI_SLAVE_SPI_IEN_TXF_RST_DN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TXF_RST_DN_Msk instead */
#define SPI_SLAVE_SPI_IEN_OOL0_ERR_Pos      19                                             /**< (SPI_SLAVE_SPI_IEN) Enable Out Of Limit 0 Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_OOL0_ERR_Msk      (_U_(0x1) << SPI_SLAVE_SPI_IEN_OOL0_ERR_Pos)   /**< (SPI_SLAVE_SPI_IEN) Enable Out Of Limit 0 Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_OOL0_ERR          SPI_SLAVE_SPI_IEN_OOL0_ERR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_OOL0_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_OOL1_ERR_Pos      20                                             /**< (SPI_SLAVE_SPI_IEN) Enable Out Of Limit 1 Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_OOL1_ERR_Msk      (_U_(0x1) << SPI_SLAVE_SPI_IEN_OOL1_ERR_Pos)   /**< (SPI_SLAVE_SPI_IEN) Enable Out Of Limit 1 Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_OOL1_ERR          SPI_SLAVE_SPI_IEN_OOL1_ERR_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_OOL1_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_ARMBUS_ERR_Pos    21                                             /**< (SPI_SLAVE_SPI_IEN) Enable AHB BUS Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_ARMBUS_ERR_Msk    (_U_(0x1) << SPI_SLAVE_SPI_IEN_ARMBUS_ERR_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable AHB BUS Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_ARMBUS_ERR        SPI_SLAVE_SPI_IEN_ARMBUS_ERR_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_ARMBUS_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR_Pos 22                                             /**< (SPI_SLAVE_SPI_IEN) Enable Undefined Command Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR_Msk (_U_(0x1) << SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable Undefined Command Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR     SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_UNDEF_CMD_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_DV_BUSY_Pos       23                                             /**< (SPI_SLAVE_SPI_IEN) Enable Device Busy Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_DV_BUSY_Msk       (_U_(0x1) << SPI_SLAVE_SPI_IEN_DV_BUSY_Pos)    /**< (SPI_SLAVE_SPI_IEN) Enable Device Busy Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_DV_BUSY           SPI_SLAVE_SPI_IEN_DV_BUSY_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_DV_BUSY_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR_Pos  24                                             /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO SIZE Error Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR_Msk  (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO SIZE Error Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR      SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_SIZE_ERR_Msk instead */
#define SPI_SLAVE_SPI_IEN_TXF_UNFLW_Pos     25                                             /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Underflow Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TXF_UNFLW_Msk     (_U_(0x1) << SPI_SLAVE_SPI_IEN_TXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Underflow Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TXF_UNFLW         SPI_SLAVE_SPI_IEN_TXF_UNFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_IEN_TXF_OVRFLOW_Pos   26                                             /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Overflow Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_TXF_OVRFLOW_Msk   (_U_(0x1) << SPI_SLAVE_SPI_IEN_TXF_OVRFLOW_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable TX FIFO Overflow Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_TXF_OVRFLOW       SPI_SLAVE_SPI_IEN_TXF_OVRFLOW_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_TXF_OVRFLOW_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_UNFLW_Pos     27                                             /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Underflow Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_UNFLW_Msk     (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_UNFLW_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Underflow Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_UNFLW         SPI_SLAVE_SPI_IEN_RXF_UNFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_UNFLW_Msk instead */
#define SPI_SLAVE_SPI_IEN_RXF_OVRFLW_Pos    28                                             /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Overflow Interrupt to SPI Master.\n Position */
#define SPI_SLAVE_SPI_IEN_RXF_OVRFLW_Msk    (_U_(0x1) << SPI_SLAVE_SPI_IEN_RXF_OVRFLW_Pos)  /**< (SPI_SLAVE_SPI_IEN) Enable RX FIFO Overflow Interrupt to SPI Master.\n Mask */
#define SPI_SLAVE_SPI_IEN_RXF_OVRFLW        SPI_SLAVE_SPI_IEN_RXF_OVRFLW_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SPI_IEN_RXF_OVRFLW_Msk instead */
#define SPI_SLAVE_SPI_IEN_MASK              _U_(0x1FFFEF7B)                                /**< \deprecated (SPI_SLAVE_SPI_IEN) Register MASK  (Use SPI_SLAVE_SPI_IEN_Msk instead)  */
#define SPI_SLAVE_SPI_IEN_Msk               _U_(0x1FFFEF7B)                                /**< (SPI_SLAVE_SPI_IEN) Register Mask  */


/* -------- SPI_SLAVE_EC_IEN : (SPI_SLAVE Offset: 0x10) (R/W 32) SPI Slave EC Interrupt Enable Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t MEM_WR_DONE:1;             /**< bit:      0  Enable Memory Write Done Interrupt to EC.\n */
    uint32_t MEM_RD_DONE:1;             /**< bit:      1  Enable Memory Read Done Interrupt to EC.\n */
    uint32_t :1;                        /**< bit:      2  Reserved */
    uint32_t MEM_WR_BUSY:1;             /**< bit:      3  Enable Memory Write Busy Interrupt to EC.\n */
    uint32_t MEM_RD_BUSY:1;             /**< bit:      4  Enable Memory Read Busy Interrupt to EC.\n */
    uint32_t SREG_TRANS:1;              /**< bit:      5  Enable SREG Trans Busy Interrupt to EC.\n */
    uint32_t POLL_HI:1;                 /**< bit:      6  Enable Poll High Request Interrupt to EC.\n */
    uint32_t :1;                        /**< bit:      7  Reserved */
    uint32_t RXF_EMP:1;                 /**< bit:      8  Enable SREG RX FIFO Empty Interrupt to EC.\n */
    uint32_t RXF_FUL:1;                 /**< bit:      9  Enable RX FIFO Full Interrupt to EC.\n   */
    uint32_t TXF_EMP:1;                 /**< bit:     10  Enable TX FIFO Empty Interrupt to EC.\n  */
    uint32_t TXF_FUL:1;                 /**< bit:     11  Enable TX FIFI FULL Interrupt to EC.\n   */
    uint32_t :1;                        /**< bit:     12  Reserved */
    uint32_t TMCLK_CNT_ERR:1;           /**< bit:     13  Enable Test Mode SPI Clock Count Error Interrupt to EC.\n */
    uint32_t IBF_FLG:1;                 /**< bit:     14  Enable Input Buffer Signaling Interrupt to EC.\n */
    uint32_t OBF_FLG:1;                 /**< bit:     15  Enable Output Buffer signaling Interrupt to EC.\n */
    uint32_t SPIM_RST_REQ:1;            /**< bit:     16  Enable SPI Master Request Reset Interrupt to EC.\n */
    uint32_t RXF_RST_DN:1;              /**< bit:     17  Enable RX FIFO Reset Done Interrupt to EC.\n */
    uint32_t TXF_RST_DN:1;              /**< bit:     18  Enable TX FIFO Reset Done Interrupt to EC.\n */
    uint32_t OOL0_ERR:1;                /**< bit:     19  Enable Out Of Limit 0 Error Interrupt to EC.\n */
    uint32_t OOL1_ERR:1;                /**< bit:     20  Enable Out Of Limit 1 Error Interrupt to EC.\n */
    uint32_t ARMBUS_ERR:1;              /**< bit:     21  Enable AHB BUS Error Interrupt to EC.\n  */
    uint32_t UNDEF_CMD_ERR:1;           /**< bit:     22  Enable Undefined Command Error Interrupt to EC.\n */
    uint32_t DV_BUSY:1;                 /**< bit:     23  Enable Device Busy Interrupt to EC.\n    */
    uint32_t RXF_SIZE_ERR:1;            /**< bit:     24  Enable RX FIFO SIZE Error Interrupt to EC.\n */
    uint32_t TXF_UNFLW:1;               /**< bit:     25  Enable TX FIFO Underflow Interrupt to EC.\n */
    uint32_t TXF_OVRFLW:1;              /**< bit:     26  Enable TX FIFO Overflow Interrupt to EC.\n */
    uint32_t RXF_UNFLW:1;               /**< bit:     27  Enable RX FIFO Underflow Interrupt to EC.\n */
    uint32_t RXF_OVRFLW:1;              /**< bit:     28  Enable RX FIFO Overflow Interrupt to EC.\n */
    uint32_t :3;                        /**< bit: 29..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_EC_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_EC_IEN_OFFSET             (0x10)                                        /**<  (SPI_SLAVE_EC_IEN) SPI Slave EC Interrupt Enable Register.\n  Offset */
#define SPI_SLAVE_EC_IEN_RESETVALUE         _U_(0x00)                                     /**<  (SPI_SLAVE_EC_IEN) SPI Slave EC Interrupt Enable Register.\n  Reset Value */

#define SPI_SLAVE_EC_IEN_MEM_WR_DONE_Pos    0                                              /**< (SPI_SLAVE_EC_IEN) Enable Memory Write Done Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_MEM_WR_DONE_Msk    (_U_(0x1) << SPI_SLAVE_EC_IEN_MEM_WR_DONE_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Memory Write Done Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_MEM_WR_DONE        SPI_SLAVE_EC_IEN_MEM_WR_DONE_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_MEM_WR_DONE_Msk instead */
#define SPI_SLAVE_EC_IEN_MEM_RD_DONE_Pos    1                                              /**< (SPI_SLAVE_EC_IEN) Enable Memory Read Done Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_MEM_RD_DONE_Msk    (_U_(0x1) << SPI_SLAVE_EC_IEN_MEM_RD_DONE_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Memory Read Done Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_MEM_RD_DONE        SPI_SLAVE_EC_IEN_MEM_RD_DONE_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_MEM_RD_DONE_Msk instead */
#define SPI_SLAVE_EC_IEN_MEM_WR_BUSY_Pos    3                                              /**< (SPI_SLAVE_EC_IEN) Enable Memory Write Busy Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_MEM_WR_BUSY_Msk    (_U_(0x1) << SPI_SLAVE_EC_IEN_MEM_WR_BUSY_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Memory Write Busy Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_MEM_WR_BUSY        SPI_SLAVE_EC_IEN_MEM_WR_BUSY_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_MEM_WR_BUSY_Msk instead */
#define SPI_SLAVE_EC_IEN_MEM_RD_BUSY_Pos    4                                              /**< (SPI_SLAVE_EC_IEN) Enable Memory Read Busy Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_MEM_RD_BUSY_Msk    (_U_(0x1) << SPI_SLAVE_EC_IEN_MEM_RD_BUSY_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Memory Read Busy Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_MEM_RD_BUSY        SPI_SLAVE_EC_IEN_MEM_RD_BUSY_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_MEM_RD_BUSY_Msk instead */
#define SPI_SLAVE_EC_IEN_SREG_TRANS_Pos     5                                              /**< (SPI_SLAVE_EC_IEN) Enable SREG Trans Busy Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_SREG_TRANS_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_SREG_TRANS_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable SREG Trans Busy Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_SREG_TRANS         SPI_SLAVE_EC_IEN_SREG_TRANS_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_SREG_TRANS_Msk instead */
#define SPI_SLAVE_EC_IEN_POLL_HI_Pos        6                                              /**< (SPI_SLAVE_EC_IEN) Enable Poll High Request Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_POLL_HI_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_POLL_HI_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable Poll High Request Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_POLL_HI            SPI_SLAVE_EC_IEN_POLL_HI_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_POLL_HI_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_EMP_Pos        8                                              /**< (SPI_SLAVE_EC_IEN) Enable SREG RX FIFO Empty Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_EMP_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_EMP_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable SREG RX FIFO Empty Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_EMP            SPI_SLAVE_EC_IEN_RXF_EMP_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_EMP_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_FUL_Pos        9                                              /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Full Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_FUL_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_FUL_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Full Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_FUL            SPI_SLAVE_EC_IEN_RXF_FUL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_FUL_Msk instead */
#define SPI_SLAVE_EC_IEN_TXF_EMP_Pos        10                                             /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Empty Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TXF_EMP_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_TXF_EMP_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Empty Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TXF_EMP            SPI_SLAVE_EC_IEN_TXF_EMP_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TXF_EMP_Msk instead */
#define SPI_SLAVE_EC_IEN_TXF_FUL_Pos        11                                             /**< (SPI_SLAVE_EC_IEN) Enable TX FIFI FULL Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TXF_FUL_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_TXF_FUL_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable TX FIFI FULL Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TXF_FUL            SPI_SLAVE_EC_IEN_TXF_FUL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TXF_FUL_Msk instead */
#define SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR_Pos  13                                             /**< (SPI_SLAVE_EC_IEN) Enable Test Mode SPI Clock Count Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR_Msk  (_U_(0x1) << SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Test Mode SPI Clock Count Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR      SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TMCLK_CNT_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_IBF_FLG_Pos        14                                             /**< (SPI_SLAVE_EC_IEN) Enable Input Buffer Signaling Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_IBF_FLG_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_IBF_FLG_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable Input Buffer Signaling Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_IBF_FLG            SPI_SLAVE_EC_IEN_IBF_FLG_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_IBF_FLG_Msk instead */
#define SPI_SLAVE_EC_IEN_OBF_FLG_Pos        15                                             /**< (SPI_SLAVE_EC_IEN) Enable Output Buffer signaling Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_OBF_FLG_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_OBF_FLG_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable Output Buffer signaling Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_OBF_FLG            SPI_SLAVE_EC_IEN_OBF_FLG_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_OBF_FLG_Msk instead */
#define SPI_SLAVE_EC_IEN_SPIM_RST_REQ_Pos   16                                             /**< (SPI_SLAVE_EC_IEN) Enable SPI Master Request Reset Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_SPIM_RST_REQ_Msk   (_U_(0x1) << SPI_SLAVE_EC_IEN_SPIM_RST_REQ_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable SPI Master Request Reset Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_SPIM_RST_REQ       SPI_SLAVE_EC_IEN_SPIM_RST_REQ_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_SPIM_RST_REQ_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_RST_DN_Pos     17                                             /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Reset Done Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_RST_DN_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_RST_DN_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Reset Done Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_RST_DN         SPI_SLAVE_EC_IEN_RXF_RST_DN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_RST_DN_Msk instead */
#define SPI_SLAVE_EC_IEN_TXF_RST_DN_Pos     18                                             /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Reset Done Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TXF_RST_DN_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_TXF_RST_DN_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Reset Done Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TXF_RST_DN         SPI_SLAVE_EC_IEN_TXF_RST_DN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TXF_RST_DN_Msk instead */
#define SPI_SLAVE_EC_IEN_OOL0_ERR_Pos       19                                             /**< (SPI_SLAVE_EC_IEN) Enable Out Of Limit 0 Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_OOL0_ERR_Msk       (_U_(0x1) << SPI_SLAVE_EC_IEN_OOL0_ERR_Pos)    /**< (SPI_SLAVE_EC_IEN) Enable Out Of Limit 0 Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_OOL0_ERR           SPI_SLAVE_EC_IEN_OOL0_ERR_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_OOL0_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_OOL1_ERR_Pos       20                                             /**< (SPI_SLAVE_EC_IEN) Enable Out Of Limit 1 Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_OOL1_ERR_Msk       (_U_(0x1) << SPI_SLAVE_EC_IEN_OOL1_ERR_Pos)    /**< (SPI_SLAVE_EC_IEN) Enable Out Of Limit 1 Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_OOL1_ERR           SPI_SLAVE_EC_IEN_OOL1_ERR_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_OOL1_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_ARMBUS_ERR_Pos     21                                             /**< (SPI_SLAVE_EC_IEN) Enable AHB BUS Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_ARMBUS_ERR_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_ARMBUS_ERR_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable AHB BUS Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_ARMBUS_ERR         SPI_SLAVE_EC_IEN_ARMBUS_ERR_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_ARMBUS_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR_Pos  22                                             /**< (SPI_SLAVE_EC_IEN) Enable Undefined Command Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR_Msk  (_U_(0x1) << SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable Undefined Command Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR      SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_UNDEF_CMD_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_DV_BUSY_Pos        23                                             /**< (SPI_SLAVE_EC_IEN) Enable Device Busy Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_DV_BUSY_Msk        (_U_(0x1) << SPI_SLAVE_EC_IEN_DV_BUSY_Pos)     /**< (SPI_SLAVE_EC_IEN) Enable Device Busy Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_DV_BUSY            SPI_SLAVE_EC_IEN_DV_BUSY_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_DV_BUSY_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_SIZE_ERR_Pos   24                                             /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO SIZE Error Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_SIZE_ERR_Msk   (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_SIZE_ERR_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO SIZE Error Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_SIZE_ERR       SPI_SLAVE_EC_IEN_RXF_SIZE_ERR_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_SIZE_ERR_Msk instead */
#define SPI_SLAVE_EC_IEN_TXF_UNFLW_Pos      25                                             /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Underflow Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TXF_UNFLW_Msk      (_U_(0x1) << SPI_SLAVE_EC_IEN_TXF_UNFLW_Pos)   /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Underflow Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TXF_UNFLW          SPI_SLAVE_EC_IEN_TXF_UNFLW_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TXF_UNFLW_Msk instead */
#define SPI_SLAVE_EC_IEN_TXF_OVRFLW_Pos     26                                             /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Overflow Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_TXF_OVRFLW_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_TXF_OVRFLW_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable TX FIFO Overflow Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_TXF_OVRFLW         SPI_SLAVE_EC_IEN_TXF_OVRFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_TXF_OVRFLW_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_UNFLW_Pos      27                                             /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Underflow Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_UNFLW_Msk      (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_UNFLW_Pos)   /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Underflow Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_UNFLW          SPI_SLAVE_EC_IEN_RXF_UNFLW_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_UNFLW_Msk instead */
#define SPI_SLAVE_EC_IEN_RXF_OVRFLW_Pos     28                                             /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Overflow Interrupt to EC.\n Position */
#define SPI_SLAVE_EC_IEN_RXF_OVRFLW_Msk     (_U_(0x1) << SPI_SLAVE_EC_IEN_RXF_OVRFLW_Pos)  /**< (SPI_SLAVE_EC_IEN) Enable RX FIFO Overflow Interrupt to EC.\n Mask */
#define SPI_SLAVE_EC_IEN_RXF_OVRFLW         SPI_SLAVE_EC_IEN_RXF_OVRFLW_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_EC_IEN_RXF_OVRFLW_Msk instead */
#define SPI_SLAVE_EC_IEN_MASK               _U_(0x1FFFEF7B)                                /**< \deprecated (SPI_SLAVE_EC_IEN) Register MASK  (Use SPI_SLAVE_EC_IEN_Msk instead)  */
#define SPI_SLAVE_EC_IEN_Msk                _U_(0x1FFFEF7B)                                /**< (SPI_SLAVE_EC_IEN) Register Mask  */


/* -------- SPI_SLAVE_MEM_CFG : (SPI_SLAVE Offset: 0x14) (R/W 32) SPI Slave Memory Configuration Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BAR_EN0_SEL:1;             /**< bit:      0  Enables Region 0 operation.         0 = Disable Region 0.\n         1 = Enable Region 0.\n */
    uint32_t BAR_EN1_SEL:1;             /**< bit:      1  Enables Region 1 operation.         0 = Disable Region 1.\n         1 = Enable Region 1.\n */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_CFG_OFFSET            (0x14)                                        /**<  (SPI_SLAVE_MEM_CFG) SPI Slave Memory Configuration Register.\n  Offset */
#define SPI_SLAVE_MEM_CFG_RESETVALUE        _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_CFG) SPI Slave Memory Configuration Register.\n  Reset Value */

#define SPI_SLAVE_MEM_CFG_BAR_EN0_SEL_Pos   0                                              /**< (SPI_SLAVE_MEM_CFG) Enables Region 0 operation.         0 = Disable Region 0.\n         1 = Enable Region 0.\n Position */
#define SPI_SLAVE_MEM_CFG_BAR_EN0_SEL_Msk   (_U_(0x1) << SPI_SLAVE_MEM_CFG_BAR_EN0_SEL_Pos)  /**< (SPI_SLAVE_MEM_CFG) Enables Region 0 operation.         0 = Disable Region 0.\n         1 = Enable Region 0.\n Mask */
#define SPI_SLAVE_MEM_CFG_BAR_EN0_SEL       SPI_SLAVE_MEM_CFG_BAR_EN0_SEL_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_MEM_CFG_BAR_EN0_SEL_Msk instead */
#define SPI_SLAVE_MEM_CFG_BAR_EN1_SEL_Pos   1                                              /**< (SPI_SLAVE_MEM_CFG) Enables Region 1 operation.         0 = Disable Region 1.\n         1 = Enable Region 1.\n Position */
#define SPI_SLAVE_MEM_CFG_BAR_EN1_SEL_Msk   (_U_(0x1) << SPI_SLAVE_MEM_CFG_BAR_EN1_SEL_Pos)  /**< (SPI_SLAVE_MEM_CFG) Enables Region 1 operation.         0 = Disable Region 1.\n         1 = Enable Region 1.\n Mask */
#define SPI_SLAVE_MEM_CFG_BAR_EN1_SEL       SPI_SLAVE_MEM_CFG_BAR_EN1_SEL_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_MEM_CFG_BAR_EN1_SEL_Msk instead */
#define SPI_SLAVE_MEM_CFG_MASK              _U_(0x03)                                      /**< \deprecated (SPI_SLAVE_MEM_CFG) Register MASK  (Use SPI_SLAVE_MEM_CFG_Msk instead)  */
#define SPI_SLAVE_MEM_CFG_Msk               _U_(0x03)                                      /**< (SPI_SLAVE_MEM_CFG) Register Mask  */


/* -------- SPI_SLAVE_MEM_BAR0 : (SPI_SLAVE Offset: 0x18) (R/W 32) SPI Slave Memory Base Address0 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BAS_ADD0:32;               /**< bit:  0..31  Base Address for Region 0.\n             */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_BAR0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_BAR0_OFFSET           (0x18)                                        /**<  (SPI_SLAVE_MEM_BAR0) SPI Slave Memory Base Address0 Register.\n  Offset */
#define SPI_SLAVE_MEM_BAR0_RESETVALUE       _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_BAR0) SPI Slave Memory Base Address0 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_BAR0_BAS_ADD0_Pos     0                                              /**< (SPI_SLAVE_MEM_BAR0) Base Address for Region 0.\n Position */
#define SPI_SLAVE_MEM_BAR0_BAS_ADD0_Msk     (_U_(0xFFFFFFFF) << SPI_SLAVE_MEM_BAR0_BAS_ADD0_Pos)  /**< (SPI_SLAVE_MEM_BAR0) Base Address for Region 0.\n Mask */
#define SPI_SLAVE_MEM_BAR0_BAS_ADD0(value)  (SPI_SLAVE_MEM_BAR0_BAS_ADD0_Msk & ((value) << SPI_SLAVE_MEM_BAR0_BAS_ADD0_Pos))
#define SPI_SLAVE_MEM_BAR0_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (SPI_SLAVE_MEM_BAR0) Register MASK  (Use SPI_SLAVE_MEM_BAR0_Msk instead)  */
#define SPI_SLAVE_MEM_BAR0_Msk              _U_(0xFFFFFFFF)                                /**< (SPI_SLAVE_MEM_BAR0) Register Mask  */


/* -------- SPI_SLAVE_MEM_WR_LIM0 : (SPI_SLAVE Offset: 0x1c) (R/W 32) SPI Slave Memory Write LIMIT 0 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LMT0:15;                   /**< bit:  0..14  Write Limit for Region 0.\n              */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_WR_LIM0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_WR_LIM0_OFFSET        (0x1C)                                        /**<  (SPI_SLAVE_MEM_WR_LIM0) SPI Slave Memory Write LIMIT 0 Register.\n  Offset */
#define SPI_SLAVE_MEM_WR_LIM0_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_WR_LIM0) SPI Slave Memory Write LIMIT 0 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_WR_LIM0_LMT0_Pos      0                                              /**< (SPI_SLAVE_MEM_WR_LIM0) Write Limit for Region 0.\n Position */
#define SPI_SLAVE_MEM_WR_LIM0_LMT0_Msk      (_U_(0x7FFF) << SPI_SLAVE_MEM_WR_LIM0_LMT0_Pos)  /**< (SPI_SLAVE_MEM_WR_LIM0) Write Limit for Region 0.\n Mask */
#define SPI_SLAVE_MEM_WR_LIM0_LMT0(value)   (SPI_SLAVE_MEM_WR_LIM0_LMT0_Msk & ((value) << SPI_SLAVE_MEM_WR_LIM0_LMT0_Pos))
#define SPI_SLAVE_MEM_WR_LIM0_MASK          _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_MEM_WR_LIM0) Register MASK  (Use SPI_SLAVE_MEM_WR_LIM0_Msk instead)  */
#define SPI_SLAVE_MEM_WR_LIM0_Msk           _U_(0x7FFF)                                    /**< (SPI_SLAVE_MEM_WR_LIM0) Register Mask  */


/* -------- SPI_SLAVE_MEM_RD_LIM0 : (SPI_SLAVE Offset: 0x20) (R/W 32) SPI Slave Memory Read LIMIT 0 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LMT0:15;                   /**< bit:  0..14  Read Limit for Region 0.\n               */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_RD_LIM0_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_RD_LIM0_OFFSET        (0x20)                                        /**<  (SPI_SLAVE_MEM_RD_LIM0) SPI Slave Memory Read LIMIT 0 Register.\n  Offset */
#define SPI_SLAVE_MEM_RD_LIM0_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_RD_LIM0) SPI Slave Memory Read LIMIT 0 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_RD_LIM0_LMT0_Pos      0                                              /**< (SPI_SLAVE_MEM_RD_LIM0) Read Limit for Region 0.\n Position */
#define SPI_SLAVE_MEM_RD_LIM0_LMT0_Msk      (_U_(0x7FFF) << SPI_SLAVE_MEM_RD_LIM0_LMT0_Pos)  /**< (SPI_SLAVE_MEM_RD_LIM0) Read Limit for Region 0.\n Mask */
#define SPI_SLAVE_MEM_RD_LIM0_LMT0(value)   (SPI_SLAVE_MEM_RD_LIM0_LMT0_Msk & ((value) << SPI_SLAVE_MEM_RD_LIM0_LMT0_Pos))
#define SPI_SLAVE_MEM_RD_LIM0_MASK          _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_MEM_RD_LIM0) Register MASK  (Use SPI_SLAVE_MEM_RD_LIM0_Msk instead)  */
#define SPI_SLAVE_MEM_RD_LIM0_Msk           _U_(0x7FFF)                                    /**< (SPI_SLAVE_MEM_RD_LIM0) Register Mask  */


/* -------- SPI_SLAVE_MEM_BAR1 : (SPI_SLAVE Offset: 0x24) (R/W 32) SPI Slave Memory Base Address1 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ADD1:32;                   /**< bit:  0..31  Base Address for Region 1.\n             */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_BAR1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_BAR1_OFFSET           (0x24)                                        /**<  (SPI_SLAVE_MEM_BAR1) SPI Slave Memory Base Address1 Register.\n  Offset */
#define SPI_SLAVE_MEM_BAR1_RESETVALUE       _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_BAR1) SPI Slave Memory Base Address1 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_BAR1_ADD1_Pos         0                                              /**< (SPI_SLAVE_MEM_BAR1) Base Address for Region 1.\n Position */
#define SPI_SLAVE_MEM_BAR1_ADD1_Msk         (_U_(0xFFFFFFFF) << SPI_SLAVE_MEM_BAR1_ADD1_Pos)  /**< (SPI_SLAVE_MEM_BAR1) Base Address for Region 1.\n Mask */
#define SPI_SLAVE_MEM_BAR1_ADD1(value)      (SPI_SLAVE_MEM_BAR1_ADD1_Msk & ((value) << SPI_SLAVE_MEM_BAR1_ADD1_Pos))
#define SPI_SLAVE_MEM_BAR1_MASK             _U_(0xFFFFFFFF)                                /**< \deprecated (SPI_SLAVE_MEM_BAR1) Register MASK  (Use SPI_SLAVE_MEM_BAR1_Msk instead)  */
#define SPI_SLAVE_MEM_BAR1_Msk              _U_(0xFFFFFFFF)                                /**< (SPI_SLAVE_MEM_BAR1) Register Mask  */


/* -------- SPI_SLAVE_MEM_WR_LIM1 : (SPI_SLAVE Offset: 0x28) (R/W 32) SPI Slave Memory Write LIMIT 1 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LMT1:15;                   /**< bit:  0..14  Write Limit for Region 1.\n              */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_WR_LIM1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_WR_LIM1_OFFSET        (0x28)                                        /**<  (SPI_SLAVE_MEM_WR_LIM1) SPI Slave Memory Write LIMIT 1 Register.\n  Offset */
#define SPI_SLAVE_MEM_WR_LIM1_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_WR_LIM1) SPI Slave Memory Write LIMIT 1 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_WR_LIM1_LMT1_Pos      0                                              /**< (SPI_SLAVE_MEM_WR_LIM1) Write Limit for Region 1.\n Position */
#define SPI_SLAVE_MEM_WR_LIM1_LMT1_Msk      (_U_(0x7FFF) << SPI_SLAVE_MEM_WR_LIM1_LMT1_Pos)  /**< (SPI_SLAVE_MEM_WR_LIM1) Write Limit for Region 1.\n Mask */
#define SPI_SLAVE_MEM_WR_LIM1_LMT1(value)   (SPI_SLAVE_MEM_WR_LIM1_LMT1_Msk & ((value) << SPI_SLAVE_MEM_WR_LIM1_LMT1_Pos))
#define SPI_SLAVE_MEM_WR_LIM1_MASK          _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_MEM_WR_LIM1) Register MASK  (Use SPI_SLAVE_MEM_WR_LIM1_Msk instead)  */
#define SPI_SLAVE_MEM_WR_LIM1_Msk           _U_(0x7FFF)                                    /**< (SPI_SLAVE_MEM_WR_LIM1) Register Mask  */


/* -------- SPI_SLAVE_MEM_RD_LIM1 : (SPI_SLAVE Offset: 0x2c) (R/W 32) SPI Slave Memory Read LIMIT 1 Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LMT1:15;                   /**< bit:  0..14  Read Limit for Region 1.\n               */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_MEM_RD_LIM1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_MEM_RD_LIM1_OFFSET        (0x2C)                                        /**<  (SPI_SLAVE_MEM_RD_LIM1) SPI Slave Memory Read LIMIT 1 Register.\n  Offset */
#define SPI_SLAVE_MEM_RD_LIM1_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_MEM_RD_LIM1) SPI Slave Memory Read LIMIT 1 Register.\n  Reset Value */

#define SPI_SLAVE_MEM_RD_LIM1_LMT1_Pos      0                                              /**< (SPI_SLAVE_MEM_RD_LIM1) Read Limit for Region 1.\n Position */
#define SPI_SLAVE_MEM_RD_LIM1_LMT1_Msk      (_U_(0x7FFF) << SPI_SLAVE_MEM_RD_LIM1_LMT1_Pos)  /**< (SPI_SLAVE_MEM_RD_LIM1) Read Limit for Region 1.\n Mask */
#define SPI_SLAVE_MEM_RD_LIM1_LMT1(value)   (SPI_SLAVE_MEM_RD_LIM1_LMT1_Msk & ((value) << SPI_SLAVE_MEM_RD_LIM1_LMT1_Pos))
#define SPI_SLAVE_MEM_RD_LIM1_MASK          _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_MEM_RD_LIM1) Register MASK  (Use SPI_SLAVE_MEM_RD_LIM1_Msk instead)  */
#define SPI_SLAVE_MEM_RD_LIM1_Msk           _U_(0x7FFF)                                    /**< (SPI_SLAVE_MEM_RD_LIM1) Register Mask  */


/* -------- SPI_SLAVE_RXF_HOST_BAR : (SPI_SLAVE Offset: 0x30) (R/ 32) SPI Slave RX FIFO Host Bar Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BAR:16;                    /**< bit:  0..15  RX FIFO Host Bar Register.\n             */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_RXF_HOST_BAR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_RXF_HOST_BAR_OFFSET       (0x30)                                        /**<  (SPI_SLAVE_RXF_HOST_BAR) SPI Slave RX FIFO Host Bar Register.\n  Offset */
#define SPI_SLAVE_RXF_HOST_BAR_RESETVALUE   _U_(0x00)                                     /**<  (SPI_SLAVE_RXF_HOST_BAR) SPI Slave RX FIFO Host Bar Register.\n  Reset Value */

#define SPI_SLAVE_RXF_HOST_BAR_BAR_Pos      0                                              /**< (SPI_SLAVE_RXF_HOST_BAR) RX FIFO Host Bar Register.\n Position */
#define SPI_SLAVE_RXF_HOST_BAR_BAR_Msk      (_U_(0xFFFF) << SPI_SLAVE_RXF_HOST_BAR_BAR_Pos)  /**< (SPI_SLAVE_RXF_HOST_BAR) RX FIFO Host Bar Register.\n Mask */
#define SPI_SLAVE_RXF_HOST_BAR_BAR(value)   (SPI_SLAVE_RXF_HOST_BAR_BAR_Msk & ((value) << SPI_SLAVE_RXF_HOST_BAR_BAR_Pos))
#define SPI_SLAVE_RXF_HOST_BAR_MASK         _U_(0xFFFF)                                    /**< \deprecated (SPI_SLAVE_RXF_HOST_BAR) Register MASK  (Use SPI_SLAVE_RXF_HOST_BAR_Msk instead)  */
#define SPI_SLAVE_RXF_HOST_BAR_Msk          _U_(0xFFFF)                                    /**< (SPI_SLAVE_RXF_HOST_BAR) Register Mask  */


/* -------- SPI_SLAVE_RXF_BYTE_CNT : (SPI_SLAVE Offset: 0x34) (R/ 32) SPI Slave RX FIFO Byte Counter Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BCNT:15;                   /**< bit:  0..14  RX FIFO Byte Count Register.\n           */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_RXF_BYTE_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_RXF_BYTE_CNT_OFFSET       (0x34)                                        /**<  (SPI_SLAVE_RXF_BYTE_CNT) SPI Slave RX FIFO Byte Counter Register.\n  Offset */
#define SPI_SLAVE_RXF_BYTE_CNT_RESETVALUE   _U_(0x00)                                     /**<  (SPI_SLAVE_RXF_BYTE_CNT) SPI Slave RX FIFO Byte Counter Register.\n  Reset Value */

#define SPI_SLAVE_RXF_BYTE_CNT_BCNT_Pos     0                                              /**< (SPI_SLAVE_RXF_BYTE_CNT) RX FIFO Byte Count Register.\n Position */
#define SPI_SLAVE_RXF_BYTE_CNT_BCNT_Msk     (_U_(0x7FFF) << SPI_SLAVE_RXF_BYTE_CNT_BCNT_Pos)  /**< (SPI_SLAVE_RXF_BYTE_CNT) RX FIFO Byte Count Register.\n Mask */
#define SPI_SLAVE_RXF_BYTE_CNT_BCNT(value)  (SPI_SLAVE_RXF_BYTE_CNT_BCNT_Msk & ((value) << SPI_SLAVE_RXF_BYTE_CNT_BCNT_Pos))
#define SPI_SLAVE_RXF_BYTE_CNT_MASK         _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_RXF_BYTE_CNT) Register MASK  (Use SPI_SLAVE_RXF_BYTE_CNT_Msk instead)  */
#define SPI_SLAVE_RXF_BYTE_CNT_Msk          _U_(0x7FFF)                                    /**< (SPI_SLAVE_RXF_BYTE_CNT) Register Mask  */


/* -------- SPI_SLAVE_TXF_HOST_BAR : (SPI_SLAVE Offset: 0x38) (R/ 32) SPI Slave TX FIFO Host Bar Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BAR:16;                    /**< bit:  0..15  TX FIFO Host Bar Register.\n             */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_TXF_HOST_BAR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_TXF_HOST_BAR_OFFSET       (0x38)                                        /**<  (SPI_SLAVE_TXF_HOST_BAR) SPI Slave TX FIFO Host Bar Register.\n  Offset */
#define SPI_SLAVE_TXF_HOST_BAR_RESETVALUE   _U_(0x00)                                     /**<  (SPI_SLAVE_TXF_HOST_BAR) SPI Slave TX FIFO Host Bar Register.\n  Reset Value */

#define SPI_SLAVE_TXF_HOST_BAR_BAR_Pos      0                                              /**< (SPI_SLAVE_TXF_HOST_BAR) TX FIFO Host Bar Register.\n Position */
#define SPI_SLAVE_TXF_HOST_BAR_BAR_Msk      (_U_(0xFFFF) << SPI_SLAVE_TXF_HOST_BAR_BAR_Pos)  /**< (SPI_SLAVE_TXF_HOST_BAR) TX FIFO Host Bar Register.\n Mask */
#define SPI_SLAVE_TXF_HOST_BAR_BAR(value)   (SPI_SLAVE_TXF_HOST_BAR_BAR_Msk & ((value) << SPI_SLAVE_TXF_HOST_BAR_BAR_Pos))
#define SPI_SLAVE_TXF_HOST_BAR_MASK         _U_(0xFFFF)                                    /**< \deprecated (SPI_SLAVE_TXF_HOST_BAR) Register MASK  (Use SPI_SLAVE_TXF_HOST_BAR_Msk instead)  */
#define SPI_SLAVE_TXF_HOST_BAR_Msk          _U_(0xFFFF)                                    /**< (SPI_SLAVE_TXF_HOST_BAR) Register Mask  */


/* -------- SPI_SLAVE_TXF_BYTE_CNT : (SPI_SLAVE Offset: 0x3c) (R/ 32) SPI Slave TX FIFO Byte Counter Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BCNT:15;                   /**< bit:  0..14  TX FIFO Byte Count Register.\n           */
    uint32_t :17;                       /**< bit: 15..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_TXF_BYTE_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_TXF_BYTE_CNT_OFFSET       (0x3C)                                        /**<  (SPI_SLAVE_TXF_BYTE_CNT) SPI Slave TX FIFO Byte Counter Register.\n  Offset */
#define SPI_SLAVE_TXF_BYTE_CNT_RESETVALUE   _U_(0x00)                                     /**<  (SPI_SLAVE_TXF_BYTE_CNT) SPI Slave TX FIFO Byte Counter Register.\n  Reset Value */

#define SPI_SLAVE_TXF_BYTE_CNT_BCNT_Pos     0                                              /**< (SPI_SLAVE_TXF_BYTE_CNT) TX FIFO Byte Count Register.\n Position */
#define SPI_SLAVE_TXF_BYTE_CNT_BCNT_Msk     (_U_(0x7FFF) << SPI_SLAVE_TXF_BYTE_CNT_BCNT_Pos)  /**< (SPI_SLAVE_TXF_BYTE_CNT) TX FIFO Byte Count Register.\n Mask */
#define SPI_SLAVE_TXF_BYTE_CNT_BCNT(value)  (SPI_SLAVE_TXF_BYTE_CNT_BCNT_Msk & ((value) << SPI_SLAVE_TXF_BYTE_CNT_BCNT_Pos))
#define SPI_SLAVE_TXF_BYTE_CNT_MASK         _U_(0x7FFF)                                    /**< \deprecated (SPI_SLAVE_TXF_BYTE_CNT) Register MASK  (Use SPI_SLAVE_TXF_BYTE_CNT_Msk instead)  */
#define SPI_SLAVE_TXF_BYTE_CNT_Msk          _U_(0x7FFF)                                    /**< (SPI_SLAVE_TXF_BYTE_CNT) Register Mask  */


/* -------- SPI_SLAVE_SYS_CFG : (SPI_SLAVE Offset: 0x40) (R/W 32) SPI Slave System Configuration Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t SOFT_RST:1;                /**< bit:      0  Soft reset for entire SPI Slave Block. This bit is self clearing.\n */
    uint32_t LOCK_QUAD_SNGL_WRMOD:1;    /**< bit:      1  Lock Quad / Single Write Mode bit, write access from SPI Master.\n */
    uint32_t LOCK_TAR_TIME:1;           /**< bit:      2  Lock Tar Time bit, write access from SPI Master.\n */
    uint32_t LOCK_WAIT_CYCL:1;          /**< bit:      3  Lock Wait Cycle bits, write access from SPI Master.\n */
    uint32_t LOCK_MEM_CFG:1;            /**< bit:      4  Lock Memory Configuration register, write access from SPI Master.\n */
    uint32_t LOCK_SPIINT_EN:1;          /**< bit:      5  Lock SPI Interrupt Enable register, write access from SPI Master.\n */
    uint32_t LOCK_MEM_BAR0:1;           /**< bit:      6  Lock Memory Bar 0 register, write access from SPI Master.\n */
    uint32_t LOCK_MEM_BAR1:1;           /**< bit:      7  Lock Memory Bar 1 register, write access from SPI Master.\n */
    uint32_t :2;                        /**< bit:   8..9  Reserved */
    uint32_t LOCK_TEST_MODE:1;          /**< bit:     10  Lock TEST Mode register, write access from SPI Master.\n */
    uint32_t :5;                        /**< bit: 11..15  Reserved */
    uint32_t SPI_SLV_EN:1;              /**< bit:     16  Enable / Disable SPI Slave Block.\n         0 = Disable SPI Slave module.\n         1 = Enable SPI Slave module.\n */
    uint32_t MAS_ECREG:1;               /**< bit:     17  Mask EC register 'fld_mask_ec_register' from SPI Master. All the register are         neither readable now writable from SPI Master.\n */
    uint32_t SIM_EN:1;                  /**< bit:     18  Enable SPI Slave Simple Mode operation.\n */
    uint32_t ECDAT_AVL:1;               /**< bit:     19  Notification to TX FIFO Engine that data is available for AHB Transfer. This register         but is cleared by Hardware at the end of the transaction, with SPI_CS_N de-assertion.         (R/WC).\n */
    uint32_t :12;                       /**< bit: 20..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint32_t :6;                        /**< bit:   0..5  Reserved */
    uint32_t LOCK_MEM_BAR:2;            /**< bit:   6..7  Lock Memory Bar x register, write access from SPI Master.\n */
    uint32_t :24;                       /**< bit:  8..31 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SYS_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SYS_CFG_OFFSET            (0x40)                                        /**<  (SPI_SLAVE_SYS_CFG) SPI Slave System Configuration Register.\n  Offset */
#define SPI_SLAVE_SYS_CFG_RESETVALUE        _U_(0x4C0)                                    /**<  (SPI_SLAVE_SYS_CFG) SPI Slave System Configuration Register.\n  Reset Value */

#define SPI_SLAVE_SYS_CFG_SOFT_RST_Pos      0                                              /**< (SPI_SLAVE_SYS_CFG) Soft reset for entire SPI Slave Block. This bit is self clearing.\n Position */
#define SPI_SLAVE_SYS_CFG_SOFT_RST_Msk      (_U_(0x1) << SPI_SLAVE_SYS_CFG_SOFT_RST_Pos)   /**< (SPI_SLAVE_SYS_CFG) Soft reset for entire SPI Slave Block. This bit is self clearing.\n Mask */
#define SPI_SLAVE_SYS_CFG_SOFT_RST          SPI_SLAVE_SYS_CFG_SOFT_RST_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_SOFT_RST_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD_Pos 1                                              /**< (SPI_SLAVE_SYS_CFG) Lock Quad / Single Write Mode bit, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Quad / Single Write Mode bit, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_QUAD_SNGL_WRMOD_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME_Pos 2                                              /**< (SPI_SLAVE_SYS_CFG) Lock Tar Time bit, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Tar Time bit, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME     SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_TAR_TIME_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL_Pos 3                                              /**< (SPI_SLAVE_SYS_CFG) Lock Wait Cycle bits, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Wait Cycle bits, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL    SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_WAIT_CYCL_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG_Pos  4                                              /**< (SPI_SLAVE_SYS_CFG) Lock Memory Configuration register, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG_Msk  (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Memory Configuration register, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG      SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_MEM_CFG_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN_Pos 5                                              /**< (SPI_SLAVE_SYS_CFG) Lock SPI Interrupt Enable register, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock SPI Interrupt Enable register, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN    SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_SPIINT_EN_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0_Pos 6                                              /**< (SPI_SLAVE_SYS_CFG) Lock Memory Bar 0 register, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Memory Bar 0 register, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0     SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR0_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1_Pos 7                                              /**< (SPI_SLAVE_SYS_CFG) Lock Memory Bar 1 register, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock Memory Bar 1 register, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1     SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR1_Msk instead */
#define SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE_Pos 10                                             /**< (SPI_SLAVE_SYS_CFG) Lock TEST Mode register, write access from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE_Msk (_U_(0x1) << SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE_Pos)  /**< (SPI_SLAVE_SYS_CFG) Lock TEST Mode register, write access from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE    SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_LOCK_TEST_MODE_Msk instead */
#define SPI_SLAVE_SYS_CFG_SPI_SLV_EN_Pos    16                                             /**< (SPI_SLAVE_SYS_CFG) Enable / Disable SPI Slave Block.\n         0 = Disable SPI Slave module.\n         1 = Enable SPI Slave module.\n Position */
#define SPI_SLAVE_SYS_CFG_SPI_SLV_EN_Msk    (_U_(0x1) << SPI_SLAVE_SYS_CFG_SPI_SLV_EN_Pos)  /**< (SPI_SLAVE_SYS_CFG) Enable / Disable SPI Slave Block.\n         0 = Disable SPI Slave module.\n         1 = Enable SPI Slave module.\n Mask */
#define SPI_SLAVE_SYS_CFG_SPI_SLV_EN        SPI_SLAVE_SYS_CFG_SPI_SLV_EN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_SPI_SLV_EN_Msk instead */
#define SPI_SLAVE_SYS_CFG_MAS_ECREG_Pos     17                                             /**< (SPI_SLAVE_SYS_CFG) Mask EC register 'fld_mask_ec_register' from SPI Master. All the register are         neither readable now writable from SPI Master.\n Position */
#define SPI_SLAVE_SYS_CFG_MAS_ECREG_Msk     (_U_(0x1) << SPI_SLAVE_SYS_CFG_MAS_ECREG_Pos)  /**< (SPI_SLAVE_SYS_CFG) Mask EC register 'fld_mask_ec_register' from SPI Master. All the register are         neither readable now writable from SPI Master.\n Mask */
#define SPI_SLAVE_SYS_CFG_MAS_ECREG         SPI_SLAVE_SYS_CFG_MAS_ECREG_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_MAS_ECREG_Msk instead */
#define SPI_SLAVE_SYS_CFG_SIM_EN_Pos        18                                             /**< (SPI_SLAVE_SYS_CFG) Enable SPI Slave Simple Mode operation.\n Position */
#define SPI_SLAVE_SYS_CFG_SIM_EN_Msk        (_U_(0x1) << SPI_SLAVE_SYS_CFG_SIM_EN_Pos)     /**< (SPI_SLAVE_SYS_CFG) Enable SPI Slave Simple Mode operation.\n Mask */
#define SPI_SLAVE_SYS_CFG_SIM_EN            SPI_SLAVE_SYS_CFG_SIM_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_SIM_EN_Msk instead */
#define SPI_SLAVE_SYS_CFG_ECDAT_AVL_Pos     19                                             /**< (SPI_SLAVE_SYS_CFG) Notification to TX FIFO Engine that data is available for AHB Transfer. This register         but is cleared by Hardware at the end of the transaction, with SPI_CS_N de-assertion.         (R/WC).\n Position */
#define SPI_SLAVE_SYS_CFG_ECDAT_AVL_Msk     (_U_(0x1) << SPI_SLAVE_SYS_CFG_ECDAT_AVL_Pos)  /**< (SPI_SLAVE_SYS_CFG) Notification to TX FIFO Engine that data is available for AHB Transfer. This register         but is cleared by Hardware at the end of the transaction, with SPI_CS_N de-assertion.         (R/WC).\n Mask */
#define SPI_SLAVE_SYS_CFG_ECDAT_AVL         SPI_SLAVE_SYS_CFG_ECDAT_AVL_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use SPI_SLAVE_SYS_CFG_ECDAT_AVL_Msk instead */
#define SPI_SLAVE_SYS_CFG_MASK              _U_(0xF04FF)                                   /**< \deprecated (SPI_SLAVE_SYS_CFG) Register MASK  (Use SPI_SLAVE_SYS_CFG_Msk instead)  */
#define SPI_SLAVE_SYS_CFG_Msk               _U_(0xF04FF)                                   /**< (SPI_SLAVE_SYS_CFG) Register Mask  */

#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR_Pos  6                                              /**< (SPI_SLAVE_SYS_CFG Position) Lock Memory Bar x register, write access from SPI Master.\n */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR_Msk  (_U_(0x3) << SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR_Pos)  /**< (SPI_SLAVE_SYS_CFG Mask) LOCK_MEM_BAR */
#define SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR(value) (SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR_Msk & ((value) << SPI_SLAVE_SYS_CFG_LOCK_MEM_BAR_Pos))  

/* -------- SPI_SLAVE_SPIM2EC_MBX : (SPI_SLAVE Offset: 0x44) (R/W 32) SPI Slave Master to EC Mailbox Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t M2EC:32;                   /**< bit:  0..31  Write only register for the Host. When data is written to this register the IBF Flag         is set. EC can read the data and writes of 0xFFFF will clear this register. Any form of         read will clear the flag for this register.\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_SPIM2EC_MBX_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_SPIM2EC_MBX_OFFSET        (0x44)                                        /**<  (SPI_SLAVE_SPIM2EC_MBX) SPI Slave Master to EC Mailbox Register.\n  Offset */
#define SPI_SLAVE_SPIM2EC_MBX_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_SPIM2EC_MBX) SPI Slave Master to EC Mailbox Register.\n  Reset Value */

#define SPI_SLAVE_SPIM2EC_MBX_M2EC_Pos      0                                              /**< (SPI_SLAVE_SPIM2EC_MBX) Write only register for the Host. When data is written to this register the IBF Flag         is set. EC can read the data and writes of 0xFFFF will clear this register. Any form of         read will clear the flag for this register.\n Position */
#define SPI_SLAVE_SPIM2EC_MBX_M2EC_Msk      (_U_(0xFFFFFFFF) << SPI_SLAVE_SPIM2EC_MBX_M2EC_Pos)  /**< (SPI_SLAVE_SPIM2EC_MBX) Write only register for the Host. When data is written to this register the IBF Flag         is set. EC can read the data and writes of 0xFFFF will clear this register. Any form of         read will clear the flag for this register.\n Mask */
#define SPI_SLAVE_SPIM2EC_MBX_M2EC(value)   (SPI_SLAVE_SPIM2EC_MBX_M2EC_Msk & ((value) << SPI_SLAVE_SPIM2EC_MBX_M2EC_Pos))
#define SPI_SLAVE_SPIM2EC_MBX_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (SPI_SLAVE_SPIM2EC_MBX) Register MASK  (Use SPI_SLAVE_SPIM2EC_MBX_Msk instead)  */
#define SPI_SLAVE_SPIM2EC_MBX_Msk           _U_(0xFFFFFFFF)                                /**< (SPI_SLAVE_SPIM2EC_MBX) Register Mask  */


/* -------- SPI_SLAVE_EC2SPIM_MBX : (SPI_SLAVE Offset: 0x48) (R/W 32) SPI Slave Master to EC Mailbox Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EC2M:32;                   /**< bit:  0..31  Read only register for the Host. When data is written to this register the OBF Flag         is set. Host can read the data and writes of 0xFFFF_FFFF will clear this register, also         clearing the flag. Any form of read will clear the flag for this register\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} SPI_SLAVE_EC2SPIM_MBX_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define SPI_SLAVE_EC2SPIM_MBX_OFFSET        (0x48)                                        /**<  (SPI_SLAVE_EC2SPIM_MBX) SPI Slave Master to EC Mailbox Register.\n  Offset */
#define SPI_SLAVE_EC2SPIM_MBX_RESETVALUE    _U_(0x00)                                     /**<  (SPI_SLAVE_EC2SPIM_MBX) SPI Slave Master to EC Mailbox Register.\n  Reset Value */

#define SPI_SLAVE_EC2SPIM_MBX_EC2M_Pos      0                                              /**< (SPI_SLAVE_EC2SPIM_MBX) Read only register for the Host. When data is written to this register the OBF Flag         is set. Host can read the data and writes of 0xFFFF_FFFF will clear this register, also         clearing the flag. Any form of read will clear the flag for this register\n Position */
#define SPI_SLAVE_EC2SPIM_MBX_EC2M_Msk      (_U_(0xFFFFFFFF) << SPI_SLAVE_EC2SPIM_MBX_EC2M_Pos)  /**< (SPI_SLAVE_EC2SPIM_MBX) Read only register for the Host. When data is written to this register the OBF Flag         is set. Host can read the data and writes of 0xFFFF_FFFF will clear this register, also         clearing the flag. Any form of read will clear the flag for this register\n Mask */
#define SPI_SLAVE_EC2SPIM_MBX_EC2M(value)   (SPI_SLAVE_EC2SPIM_MBX_EC2M_Msk & ((value) << SPI_SLAVE_EC2SPIM_MBX_EC2M_Pos))
#define SPI_SLAVE_EC2SPIM_MBX_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (SPI_SLAVE_EC2SPIM_MBX) Register MASK  (Use SPI_SLAVE_EC2SPIM_MBX_Msk instead)  */
#define SPI_SLAVE_EC2SPIM_MBX_Msk           _U_(0xFFFFFFFF)                                /**< (SPI_SLAVE_EC2SPIM_MBX) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief SPI_SLAVE hardware registers */
typedef struct {  /* SPI Slave Register. */
  RwReg   SPI_CFG;        /**< (SPI_SLAVE Offset: 0x00) SPI Slave Communication Configuration Register.\n */
  RwReg   SPI_STS;        /**< (SPI_SLAVE Offset: 0x04) SPI Slave Status Register.\n */
  RwReg   SPI_EC_STS;     /**< (SPI_SLAVE Offset: 0x08) SPI Slave EC Status Register.\n */
  RwReg   SPI_IEN;        /**< (SPI_SLAVE Offset: 0x0C) SPI Slave Interrupt Enable Register.\n */
  RwReg   EC_IEN;         /**< (SPI_SLAVE Offset: 0x10) SPI Slave EC Interrupt Enable Register.\n */
  RwReg   MEM_CFG;        /**< (SPI_SLAVE Offset: 0x14) SPI Slave Memory Configuration Register.\n */
  RwReg   MEM_BAR0;       /**< (SPI_SLAVE Offset: 0x18) SPI Slave Memory Base Address0 Register.\n */
  RwReg   MEM_WR_LIM0;    /**< (SPI_SLAVE Offset: 0x1C) SPI Slave Memory Write LIMIT 0 Register.\n */
  RwReg   MEM_RD_LIM0;    /**< (SPI_SLAVE Offset: 0x20) SPI Slave Memory Read LIMIT 0 Register.\n */
  RwReg   MEM_BAR1;       /**< (SPI_SLAVE Offset: 0x24) SPI Slave Memory Base Address1 Register.\n */
  RwReg   MEM_WR_LIM1;    /**< (SPI_SLAVE Offset: 0x28) SPI Slave Memory Write LIMIT 1 Register.\n */
  RwReg   MEM_RD_LIM1;    /**< (SPI_SLAVE Offset: 0x2C) SPI Slave Memory Read LIMIT 1 Register.\n */
  RoReg   RXF_HOST_BAR;   /**< (SPI_SLAVE Offset: 0x30) SPI Slave RX FIFO Host Bar Register.\n */
  RoReg   RXF_BYTE_CNT;   /**< (SPI_SLAVE Offset: 0x34) SPI Slave RX FIFO Byte Counter Register.\n */
  RoReg   TXF_HOST_BAR;   /**< (SPI_SLAVE Offset: 0x38) SPI Slave TX FIFO Host Bar Register.\n */
  RoReg   TXF_BYTE_CNT;   /**< (SPI_SLAVE Offset: 0x3C) SPI Slave TX FIFO Byte Counter Register.\n */
  RwReg   SYS_CFG;        /**< (SPI_SLAVE Offset: 0x40) SPI Slave System Configuration Register.\n */
  RwReg   SPIM2EC_MBX;    /**< (SPI_SLAVE Offset: 0x44) SPI Slave Master to EC Mailbox Register.\n */
  RwReg   EC2SPIM_MBX;    /**< (SPI_SLAVE Offset: 0x48) SPI Slave Master to EC Mailbox Register.\n */
} SpiSlave;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief SPI_SLAVE hardware registers */
typedef struct {  /* SPI Slave Register. */
  __IO SPI_SLAVE_SPI_CFG_Type         SPI_CFG;        /**< Offset: 0x00 (R/W  32) SPI Slave Communication Configuration Register.\n */
  __IO SPI_SLAVE_SPI_STS_Type         SPI_STS;        /**< Offset: 0x04 (R/W  32) SPI Slave Status Register.\n */
  __IO SPI_SLAVE_SPI_EC_STS_Type      SPI_EC_STS;     /**< Offset: 0x08 (R/W  32) SPI Slave EC Status Register.\n */
  __IO SPI_SLAVE_SPI_IEN_Type         SPI_IEN;        /**< Offset: 0x0C (R/W  32) SPI Slave Interrupt Enable Register.\n */
  __IO SPI_SLAVE_EC_IEN_Type          EC_IEN;         /**< Offset: 0x10 (R/W  32) SPI Slave EC Interrupt Enable Register.\n */
  __IO SPI_SLAVE_MEM_CFG_Type         MEM_CFG;        /**< Offset: 0x14 (R/W  32) SPI Slave Memory Configuration Register.\n */
  __IO SPI_SLAVE_MEM_BAR0_Type        MEM_BAR0;       /**< Offset: 0x18 (R/W  32) SPI Slave Memory Base Address0 Register.\n */
  __IO SPI_SLAVE_MEM_WR_LIM0_Type     MEM_WR_LIM0;    /**< Offset: 0x1C (R/W  32) SPI Slave Memory Write LIMIT 0 Register.\n */
  __IO SPI_SLAVE_MEM_RD_LIM0_Type     MEM_RD_LIM0;    /**< Offset: 0x20 (R/W  32) SPI Slave Memory Read LIMIT 0 Register.\n */
  __IO SPI_SLAVE_MEM_BAR1_Type        MEM_BAR1;       /**< Offset: 0x24 (R/W  32) SPI Slave Memory Base Address1 Register.\n */
  __IO SPI_SLAVE_MEM_WR_LIM1_Type     MEM_WR_LIM1;    /**< Offset: 0x28 (R/W  32) SPI Slave Memory Write LIMIT 1 Register.\n */
  __IO SPI_SLAVE_MEM_RD_LIM1_Type     MEM_RD_LIM1;    /**< Offset: 0x2C (R/W  32) SPI Slave Memory Read LIMIT 1 Register.\n */
  __I  SPI_SLAVE_RXF_HOST_BAR_Type    RXF_HOST_BAR;   /**< Offset: 0x30 (R/   32) SPI Slave RX FIFO Host Bar Register.\n */
  __I  SPI_SLAVE_RXF_BYTE_CNT_Type    RXF_BYTE_CNT;   /**< Offset: 0x34 (R/   32) SPI Slave RX FIFO Byte Counter Register.\n */
  __I  SPI_SLAVE_TXF_HOST_BAR_Type    TXF_HOST_BAR;   /**< Offset: 0x38 (R/   32) SPI Slave TX FIFO Host Bar Register.\n */
  __I  SPI_SLAVE_TXF_BYTE_CNT_Type    TXF_BYTE_CNT;   /**< Offset: 0x3C (R/   32) SPI Slave TX FIFO Byte Counter Register.\n */
  __IO SPI_SLAVE_SYS_CFG_Type         SYS_CFG;        /**< Offset: 0x40 (R/W  32) SPI Slave System Configuration Register.\n */
  __IO SPI_SLAVE_SPIM2EC_MBX_Type     SPIM2EC_MBX;    /**< Offset: 0x44 (R/W  32) SPI Slave Master to EC Mailbox Register.\n */
  __IO SPI_SLAVE_EC2SPIM_MBX_Type     EC2SPIM_MBX;    /**< Offset: 0x48 (R/W  32) SPI Slave Master to EC Mailbox Register.\n */
} SpiSlave;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of SPI Slave Register. */

#endif /* _MEC1507_SPI_SLAVE_COMPONENT_H_ */
