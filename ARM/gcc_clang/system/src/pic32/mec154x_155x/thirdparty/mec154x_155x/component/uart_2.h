/*
 * Component description for UART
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
#ifndef _MEC155x_UART_COMPONENT_H_
#define _MEC155x_UART_COMPONENT_H_
#define _MEC155x_UART_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_UART The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR UART */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define UART_39                         /**< (UART) Module ID */
#define REV_UART 0x10                   /**< (UART) Module revision */

/* -------- UART_DATA_RX_DAT : (UART Offset: 0x00) (R/ 8) UART Receive (Read) Buffer Register (DLAB=0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_RX_DAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_RX_DAT_OFFSET             (0x00)                                        /**<  (UART_DATA_RX_DAT) UART Receive (Read) Buffer Register (DLAB=0)  Offset */
#define UART_DATA_RX_DAT_RESETVALUE         _U_(0x00)                                     /**<  (UART_DATA_RX_DAT) UART Receive (Read) Buffer Register (DLAB=0)  Reset Value */

#define UART_DATA_RX_DAT_MASK               _U_(0x00)                                      /**< \deprecated (UART_DATA_RX_DAT) Register MASK  (Use UART_DATA_RX_DAT_Msk instead)  */
#define UART_DATA_RX_DAT_Msk                _U_(0x00)                                      /**< (UART_DATA_RX_DAT) Register Mask  */


/* -------- UART_DATA_TX_DAT : (UART Offset: 0x00) (/W 8) UART Transmit (Write) Buffer Register (DLAB=0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_TX_DAT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_TX_DAT_OFFSET             (0x00)                                        /**<  (UART_DATA_TX_DAT) UART Transmit (Write) Buffer Register (DLAB=0)  Offset */
#define UART_DATA_TX_DAT_RESETVALUE         _U_(0x00)                                     /**<  (UART_DATA_TX_DAT) UART Transmit (Write) Buffer Register (DLAB=0)  Reset Value */

#define UART_DATA_TX_DAT_MASK               _U_(0x00)                                      /**< \deprecated (UART_DATA_TX_DAT) Register MASK  (Use UART_DATA_TX_DAT_Msk instead)  */
#define UART_DATA_TX_DAT_Msk                _U_(0x00)                                      /**< (UART_DATA_TX_DAT) Register Mask  */


/* -------- UART_DLAB_BAUDRT_LSB : (UART Offset: 0x00) (R/W 8) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_BAUDRT_LSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_BAUDRT_LSB_OFFSET         (0x00)                                        /**<  (UART_DLAB_BAUDRT_LSB) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1)  Offset */
#define UART_DLAB_BAUDRT_LSB_RESETVALUE     _U_(0x00)                                     /**<  (UART_DLAB_BAUDRT_LSB) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1)  Reset Value */

#define UART_DLAB_BAUDRT_LSB_MASK           _U_(0x00)                                      /**< \deprecated (UART_DLAB_BAUDRT_LSB) Register MASK  (Use UART_DLAB_BAUDRT_LSB_Msk instead)  */
#define UART_DLAB_BAUDRT_LSB_Msk            _U_(0x00)                                      /**< (UART_DLAB_BAUDRT_LSB) Register Mask  */


/* -------- UART_DLAB_BAUDRT_MSB : (UART Offset: 0x01) (R/W 8) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  BAUDRT_DIV_MSB:7;          /**< bit:   0..6  Baud Rate divisor (MSB).                 */
    uint8_t  BAUD_CLK_SEL:1;            /**< bit:      7  Baud Clock Selection                     */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_BAUDRT_MSB_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_BAUDRT_MSB_OFFSET         (0x01)                                        /**<  (UART_DLAB_BAUDRT_MSB) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect  Offset */
#define UART_DLAB_BAUDRT_MSB_RESETVALUE     _U_(0x00)                                     /**<  (UART_DLAB_BAUDRT_MSB) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect  Reset Value */

#define UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB_Pos 0                                              /**< (UART_DLAB_BAUDRT_MSB) Baud Rate divisor (MSB). Position */
#define UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB_Msk (_U_(0x7F) << UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB_Pos)  /**< (UART_DLAB_BAUDRT_MSB) Baud Rate divisor (MSB). Mask */
#define UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB(value) (UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB_Msk & ((value) << UART_DLAB_BAUDRT_MSB_BAUDRT_DIV_MSB_Pos))
#define UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Pos 7                                              /**< (UART_DLAB_BAUDRT_MSB) Baud Clock Selection Position */
#define UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Msk (_U_(0x1) << UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Pos)  /**< (UART_DLAB_BAUDRT_MSB) Baud Clock Selection Mask */
#define UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL   UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Msk          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Msk instead */
#define   UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_1843200_Hz_Val _U_(0x0)                                       /**< (UART_DLAB_BAUDRT_MSB) Baud clock is derived from the 1.8432MHz Clk  */
#define   UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_48000000_HZ_Val _U_(0x1)                                       /**< (UART_DLAB_BAUDRT_MSB) baud clock is derived from the 48MHz Clk  */
#define UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_1843200_Hz (UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_1843200_Hz_Val << UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Pos)  /**< (UART_DLAB_BAUDRT_MSB) Baud clock is derived from the 1.8432MHz Clk Position  */
#define UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_48000000_HZ (UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_48000000_HZ_Val << UART_DLAB_BAUDRT_MSB_BAUD_CLK_SEL_Pos)  /**< (UART_DLAB_BAUDRT_MSB) baud clock is derived from the 48MHz Clk Position  */
#define UART_DLAB_BAUDRT_MSB_MASK           _U_(0xFF)                                      /**< \deprecated (UART_DLAB_BAUDRT_MSB) Register MASK  (Use UART_DLAB_BAUDRT_MSB_Msk instead)  */
#define UART_DLAB_BAUDRT_MSB_Msk            _U_(0xFF)                                      /**< (UART_DLAB_BAUDRT_MSB) Register Mask  */


/* -------- UART_DATA_IEN : (UART Offset: 0x01) (R/W 8) UART Interrupt Enable Register (DLAB=0) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ERDAI:1;                   /**< bit:      0  ERDAI This bit enables the Received Data Available Interrupt (and timeout interrupts in the FIFO mode) when set to logic '1'. */
    uint8_t  ETHREI:1;                  /**< bit:      1  ETHREI This bit enables the Transmitter Holding Register Empty Interrupt when set to logic '1'. */
    uint8_t  ELSI:1;                    /**< bit:      2  ELSI This bit enables the Received Line Status Interrupt when set to logic '1'. */
    uint8_t  EMSI:1;                    /**< bit:      3  EMSI  This bit enables the MODEM Status Interrupt when set to logic '1'. */
    uint8_t  :4;                        /**< bit:   4..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_IEN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_IEN_OFFSET                (0x01)                                        /**<  (UART_DATA_IEN) UART Interrupt Enable Register (DLAB=0)  Offset */
#define UART_DATA_IEN_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_IEN) UART Interrupt Enable Register (DLAB=0)  Reset Value */

#define UART_DATA_IEN_ERDAI_Pos             0                                              /**< (UART_DATA_IEN) ERDAI This bit enables the Received Data Available Interrupt (and timeout interrupts in the FIFO mode) when set to logic '1'. Position */
#define UART_DATA_IEN_ERDAI_Msk             (_U_(0x1) << UART_DATA_IEN_ERDAI_Pos)          /**< (UART_DATA_IEN) ERDAI This bit enables the Received Data Available Interrupt (and timeout interrupts in the FIFO mode) when set to logic '1'. Mask */
#define UART_DATA_IEN_ERDAI                 UART_DATA_IEN_ERDAI_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_IEN_ERDAI_Msk instead */
#define UART_DATA_IEN_ETHREI_Pos            1                                              /**< (UART_DATA_IEN) ETHREI This bit enables the Transmitter Holding Register Empty Interrupt when set to logic '1'. Position */
#define UART_DATA_IEN_ETHREI_Msk            (_U_(0x1) << UART_DATA_IEN_ETHREI_Pos)         /**< (UART_DATA_IEN) ETHREI This bit enables the Transmitter Holding Register Empty Interrupt when set to logic '1'. Mask */
#define UART_DATA_IEN_ETHREI                UART_DATA_IEN_ETHREI_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_IEN_ETHREI_Msk instead */
#define UART_DATA_IEN_ELSI_Pos              2                                              /**< (UART_DATA_IEN) ELSI This bit enables the Received Line Status Interrupt when set to logic '1'. Position */
#define UART_DATA_IEN_ELSI_Msk              (_U_(0x1) << UART_DATA_IEN_ELSI_Pos)           /**< (UART_DATA_IEN) ELSI This bit enables the Received Line Status Interrupt when set to logic '1'. Mask */
#define UART_DATA_IEN_ELSI                  UART_DATA_IEN_ELSI_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_IEN_ELSI_Msk instead */
#define UART_DATA_IEN_EMSI_Pos              3                                              /**< (UART_DATA_IEN) EMSI  This bit enables the MODEM Status Interrupt when set to logic '1'. Position */
#define UART_DATA_IEN_EMSI_Msk              (_U_(0x1) << UART_DATA_IEN_EMSI_Pos)           /**< (UART_DATA_IEN) EMSI  This bit enables the MODEM Status Interrupt when set to logic '1'. Mask */
#define UART_DATA_IEN_EMSI                  UART_DATA_IEN_EMSI_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_IEN_EMSI_Msk instead */
#define UART_DATA_IEN_MASK                  _U_(0x0F)                                      /**< \deprecated (UART_DATA_IEN) Register MASK  (Use UART_DATA_IEN_Msk instead)  */
#define UART_DATA_IEN_Msk                   _U_(0x0F)                                      /**< (UART_DATA_IEN) Register Mask  */


/* -------- UART_DLAB_FIFO_CR : (UART Offset: 0x02) (/W 8) UART FIFO Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EXRF:1;                    /**< bit:      0  EXRF Enable XMIT and RECV FIFO.          */
    uint8_t  CLR_RECV_FIFO:1;           /**< bit:      1  CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. */
    uint8_t  CLR_XMIT_FIFO:1;           /**< bit:      2  CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. */
    uint8_t  DMA_MODE_SEL:1;            /**< bit:      3  DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. */
    uint8_t  :2;                        /**< bit:   4..5  Reserved */
    uint8_t  RECV_FIFO_TRIG_LVL:2;      /**< bit:   6..7  RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_FIFO_CR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_FIFO_CR_OFFSET            (0x02)                                        /**<  (UART_DLAB_FIFO_CR) UART FIFO Control Register  Offset */
#define UART_DLAB_FIFO_CR_RESETVALUE        _U_(0x00)                                     /**<  (UART_DLAB_FIFO_CR) UART FIFO Control Register  Reset Value */

#define UART_DLAB_FIFO_CR_EXRF_Pos          0                                              /**< (UART_DLAB_FIFO_CR) EXRF Enable XMIT and RECV FIFO. Position */
#define UART_DLAB_FIFO_CR_EXRF_Msk          (_U_(0x1) << UART_DLAB_FIFO_CR_EXRF_Pos)       /**< (UART_DLAB_FIFO_CR) EXRF Enable XMIT and RECV FIFO. Mask */
#define UART_DLAB_FIFO_CR_EXRF              UART_DLAB_FIFO_CR_EXRF_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_FIFO_CR_EXRF_Msk instead */
#define UART_DLAB_FIFO_CR_CLR_RECV_FIFO_Pos 1                                              /**< (UART_DLAB_FIFO_CR) CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. Position */
#define UART_DLAB_FIFO_CR_CLR_RECV_FIFO_Msk (_U_(0x1) << UART_DLAB_FIFO_CR_CLR_RECV_FIFO_Pos)  /**< (UART_DLAB_FIFO_CR) CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. Mask */
#define UART_DLAB_FIFO_CR_CLR_RECV_FIFO     UART_DLAB_FIFO_CR_CLR_RECV_FIFO_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_FIFO_CR_CLR_RECV_FIFO_Msk instead */
#define UART_DLAB_FIFO_CR_CLR_XMIT_FIFO_Pos 2                                              /**< (UART_DLAB_FIFO_CR) CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. Position */
#define UART_DLAB_FIFO_CR_CLR_XMIT_FIFO_Msk (_U_(0x1) << UART_DLAB_FIFO_CR_CLR_XMIT_FIFO_Pos)  /**< (UART_DLAB_FIFO_CR) CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. Mask */
#define UART_DLAB_FIFO_CR_CLR_XMIT_FIFO     UART_DLAB_FIFO_CR_CLR_XMIT_FIFO_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_FIFO_CR_CLR_XMIT_FIFO_Msk instead */
#define UART_DLAB_FIFO_CR_DMA_MODE_SEL_Pos  3                                              /**< (UART_DLAB_FIFO_CR) DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. Position */
#define UART_DLAB_FIFO_CR_DMA_MODE_SEL_Msk  (_U_(0x1) << UART_DLAB_FIFO_CR_DMA_MODE_SEL_Pos)  /**< (UART_DLAB_FIFO_CR) DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. Mask */
#define UART_DLAB_FIFO_CR_DMA_MODE_SEL      UART_DLAB_FIFO_CR_DMA_MODE_SEL_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_FIFO_CR_DMA_MODE_SEL_Msk instead */
#define UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos 6                                              /**< (UART_DLAB_FIFO_CR) RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. Position */
#define UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL_Msk (_U_(0x3) << UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos)  /**< (UART_DLAB_FIFO_CR) RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. Mask */
#define UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL(value) (UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL_Msk & ((value) << UART_DLAB_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos))
#define UART_DLAB_FIFO_CR_MASK              _U_(0xCF)                                      /**< \deprecated (UART_DLAB_FIFO_CR) Register MASK  (Use UART_DLAB_FIFO_CR_Msk instead)  */
#define UART_DLAB_FIFO_CR_Msk               _U_(0xCF)                                      /**< (UART_DLAB_FIFO_CR) Register Mask  */


/* -------- UART_DATA_FIFO_CR : (UART Offset: 0x02) (/W 8) UART FIFO Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EXRF:1;                    /**< bit:      0  EXRF Enable XMIT and RECV FIFO.          */
    uint8_t  CLR_RECV_FIFO:1;           /**< bit:      1  CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. */
    uint8_t  CLR_XMIT_FIFO:1;           /**< bit:      2  CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. */
    uint8_t  DMA_MODE_SEL:1;            /**< bit:      3  DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. */
    uint8_t  :2;                        /**< bit:   4..5  Reserved */
    uint8_t  RECV_FIFO_TRIG_LVL:2;      /**< bit:   6..7  RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_FIFO_CR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_FIFO_CR_OFFSET            (0x02)                                        /**<  (UART_DATA_FIFO_CR) UART FIFO Control Register  Offset */
#define UART_DATA_FIFO_CR_RESETVALUE        _U_(0x00)                                     /**<  (UART_DATA_FIFO_CR) UART FIFO Control Register  Reset Value */

#define UART_DATA_FIFO_CR_EXRF_Pos          0                                              /**< (UART_DATA_FIFO_CR) EXRF Enable XMIT and RECV FIFO. Position */
#define UART_DATA_FIFO_CR_EXRF_Msk          (_U_(0x1) << UART_DATA_FIFO_CR_EXRF_Pos)       /**< (UART_DATA_FIFO_CR) EXRF Enable XMIT and RECV FIFO. Mask */
#define UART_DATA_FIFO_CR_EXRF              UART_DATA_FIFO_CR_EXRF_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_FIFO_CR_EXRF_Msk instead */
#define UART_DATA_FIFO_CR_CLR_RECV_FIFO_Pos 1                                              /**< (UART_DATA_FIFO_CR) CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. Position */
#define UART_DATA_FIFO_CR_CLR_RECV_FIFO_Msk (_U_(0x1) << UART_DATA_FIFO_CR_CLR_RECV_FIFO_Pos)  /**< (UART_DATA_FIFO_CR) CLEAR_RECV_FIFO  Setting this bit to a logic '1' clears all bytes in the RCVR FIFO and resets its counter logic to '0'. Mask */
#define UART_DATA_FIFO_CR_CLR_RECV_FIFO     UART_DATA_FIFO_CR_CLR_RECV_FIFO_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_FIFO_CR_CLR_RECV_FIFO_Msk instead */
#define UART_DATA_FIFO_CR_CLR_XMIT_FIFO_Pos 2                                              /**< (UART_DATA_FIFO_CR) CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. Position */
#define UART_DATA_FIFO_CR_CLR_XMIT_FIFO_Msk (_U_(0x1) << UART_DATA_FIFO_CR_CLR_XMIT_FIFO_Pos)  /**< (UART_DATA_FIFO_CR) CLEAR_XMIT_FIFO  Setting this bit to a logic '1' clears all bytes in the XMIT FIFO and resets its counter logic to '0' . The shift register is not cleared. This bit is self-clearing. Mask */
#define UART_DATA_FIFO_CR_CLR_XMIT_FIFO     UART_DATA_FIFO_CR_CLR_XMIT_FIFO_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_FIFO_CR_CLR_XMIT_FIFO_Msk instead */
#define UART_DATA_FIFO_CR_DMA_MODE_SEL_Pos  3                                              /**< (UART_DATA_FIFO_CR) DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. Position */
#define UART_DATA_FIFO_CR_DMA_MODE_SEL_Msk  (_U_(0x1) << UART_DATA_FIFO_CR_DMA_MODE_SEL_Pos)  /**< (UART_DATA_FIFO_CR) DMA_MODE_SELECT  Writing to this bit has no effect on the operation of the UART. The RXRDY and TXRDY pins are not available on this chip. Mask */
#define UART_DATA_FIFO_CR_DMA_MODE_SEL      UART_DATA_FIFO_CR_DMA_MODE_SEL_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_FIFO_CR_DMA_MODE_SEL_Msk instead */
#define UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos 6                                              /**< (UART_DATA_FIFO_CR) RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. Position */
#define UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL_Msk (_U_(0x3) << UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos)  /**< (UART_DATA_FIFO_CR) RECV_FIFO_TRIGGER_LEVEL These bits are used to set the trigger level for the RCVR FIFO interrupt. Mask */
#define UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL(value) (UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL_Msk & ((value) << UART_DATA_FIFO_CR_RECV_FIFO_TRIG_LVL_Pos))
#define UART_DATA_FIFO_CR_MASK              _U_(0xCF)                                      /**< \deprecated (UART_DATA_FIFO_CR) Register MASK  (Use UART_DATA_FIFO_CR_Msk instead)  */
#define UART_DATA_FIFO_CR_Msk               _U_(0xCF)                                      /**< (UART_DATA_FIFO_CR) Register Mask  */


/* -------- UART_DLAB_INT_ID : (UART Offset: 0x02) (R/ 8) UART Interrupt Identification Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IPEND:1;                   /**< bit:      0  IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. */
    uint8_t  INTID:3;                   /**< bit:   1..3  INTID  These bits identify the highest priority interrupt pending */
    uint8_t  :2;                        /**< bit:   4..5  Reserved */
    uint8_t  FIFO_EN:2;                 /**< bit:   6..7  These two bits are set when the FIFO CONTROL Register bit 0 equals 1. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_INT_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_INT_ID_OFFSET             (0x02)                                        /**<  (UART_DLAB_INT_ID) UART Interrupt Identification Register  Offset */
#define UART_DLAB_INT_ID_RESETVALUE         _U_(0x00)                                     /**<  (UART_DLAB_INT_ID) UART Interrupt Identification Register  Reset Value */

#define UART_DLAB_INT_ID_IPEND_Pos          0                                              /**< (UART_DLAB_INT_ID) IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. Position */
#define UART_DLAB_INT_ID_IPEND_Msk          (_U_(0x1) << UART_DLAB_INT_ID_IPEND_Pos)       /**< (UART_DLAB_INT_ID) IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. Mask */
#define UART_DLAB_INT_ID_IPEND              UART_DLAB_INT_ID_IPEND_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_INT_ID_IPEND_Msk instead */
#define UART_DLAB_INT_ID_INTID_Pos          1                                              /**< (UART_DLAB_INT_ID) INTID  These bits identify the highest priority interrupt pending Position */
#define UART_DLAB_INT_ID_INTID_Msk          (_U_(0x7) << UART_DLAB_INT_ID_INTID_Pos)       /**< (UART_DLAB_INT_ID) INTID  These bits identify the highest priority interrupt pending Mask */
#define UART_DLAB_INT_ID_INTID(value)       (UART_DLAB_INT_ID_INTID_Msk & ((value) << UART_DLAB_INT_ID_INTID_Pos))
#define UART_DLAB_INT_ID_FIFO_EN_Pos        6                                              /**< (UART_DLAB_INT_ID) These two bits are set when the FIFO CONTROL Register bit 0 equals 1. Position */
#define UART_DLAB_INT_ID_FIFO_EN_Msk        (_U_(0x3) << UART_DLAB_INT_ID_FIFO_EN_Pos)     /**< (UART_DLAB_INT_ID) These two bits are set when the FIFO CONTROL Register bit 0 equals 1. Mask */
#define UART_DLAB_INT_ID_FIFO_EN(value)     (UART_DLAB_INT_ID_FIFO_EN_Msk & ((value) << UART_DLAB_INT_ID_FIFO_EN_Pos))
#define UART_DLAB_INT_ID_MASK               _U_(0xCF)                                      /**< \deprecated (UART_DLAB_INT_ID) Register MASK  (Use UART_DLAB_INT_ID_Msk instead)  */
#define UART_DLAB_INT_ID_Msk                _U_(0xCF)                                      /**< (UART_DLAB_INT_ID) Register Mask  */


/* -------- UART_DATA_INT_ID : (UART Offset: 0x02) (R/ 8) UART Interrupt Identification Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  IPEND:1;                   /**< bit:      0  IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. */
    uint8_t  INTID:3;                   /**< bit:   1..3  INTID  These bits identify the highest priority interrupt pending */
    uint8_t  :2;                        /**< bit:   4..5  Reserved */
    uint8_t  FIFO_EN:2;                 /**< bit:   6..7  These two bits are set when the FIFO CONTROL Register bit 0 equals 1. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_INT_ID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_INT_ID_OFFSET             (0x02)                                        /**<  (UART_DATA_INT_ID) UART Interrupt Identification Register  Offset */
#define UART_DATA_INT_ID_RESETVALUE         _U_(0x00)                                     /**<  (UART_DATA_INT_ID) UART Interrupt Identification Register  Reset Value */

#define UART_DATA_INT_ID_IPEND_Pos          0                                              /**< (UART_DATA_INT_ID) IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. Position */
#define UART_DATA_INT_ID_IPEND_Msk          (_U_(0x1) << UART_DATA_INT_ID_IPEND_Pos)       /**< (UART_DATA_INT_ID) IPEND  This bit can be used in either a hardwired prioritized or polled environment to indicate whether an interrupt is pending. Mask */
#define UART_DATA_INT_ID_IPEND              UART_DATA_INT_ID_IPEND_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_INT_ID_IPEND_Msk instead */
#define UART_DATA_INT_ID_INTID_Pos          1                                              /**< (UART_DATA_INT_ID) INTID  These bits identify the highest priority interrupt pending Position */
#define UART_DATA_INT_ID_INTID_Msk          (_U_(0x7) << UART_DATA_INT_ID_INTID_Pos)       /**< (UART_DATA_INT_ID) INTID  These bits identify the highest priority interrupt pending Mask */
#define UART_DATA_INT_ID_INTID(value)       (UART_DATA_INT_ID_INTID_Msk & ((value) << UART_DATA_INT_ID_INTID_Pos))
#define UART_DATA_INT_ID_FIFO_EN_Pos        6                                              /**< (UART_DATA_INT_ID) These two bits are set when the FIFO CONTROL Register bit 0 equals 1. Position */
#define UART_DATA_INT_ID_FIFO_EN_Msk        (_U_(0x3) << UART_DATA_INT_ID_FIFO_EN_Pos)     /**< (UART_DATA_INT_ID) These two bits are set when the FIFO CONTROL Register bit 0 equals 1. Mask */
#define UART_DATA_INT_ID_FIFO_EN(value)     (UART_DATA_INT_ID_FIFO_EN_Msk & ((value) << UART_DATA_INT_ID_FIFO_EN_Pos))
#define UART_DATA_INT_ID_MASK               _U_(0xCF)                                      /**< \deprecated (UART_DATA_INT_ID) Register MASK  (Use UART_DATA_INT_ID_Msk instead)  */
#define UART_DATA_INT_ID_Msk                _U_(0xCF)                                      /**< (UART_DATA_INT_ID) Register Mask  */


/* -------- UART_DLAB_LCR : (UART Offset: 0x03) (R/W 8) UART Line Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WORD_LEN:2;                /**< bit:   0..1  WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. */
    uint8_t  STOP_BITS:1;               /**< bit:      2  STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. */
    uint8_t  EN_PAR:1;                  /**< bit:      3  ENABLE_PARITY  Parity Enable bit.        */
    uint8_t  PAR_SEL:1;                 /**< bit:      4  PARITY_SELECT Even Parity Select bit.    */
    uint8_t  STICK_PAR:1;               /**< bit:      5  STICK_PARITY  Stick Parity bit.          */
    uint8_t  BRK_CTRL:1;                /**< bit:      6  BREAK_CONTROL Set Break Control bit      */
    uint8_t  DLAB:1;                    /**< bit:      7  DLAB Divisor Latch Access Bit (DLAB).    */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_LCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_LCR_OFFSET                (0x03)                                        /**<  (UART_DLAB_LCR) UART Line Control Register  Offset */
#define UART_DLAB_LCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DLAB_LCR) UART Line Control Register  Reset Value */

#define UART_DLAB_LCR_WORD_LEN_Pos          0                                              /**< (UART_DLAB_LCR) WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. Position */
#define UART_DLAB_LCR_WORD_LEN_Msk          (_U_(0x3) << UART_DLAB_LCR_WORD_LEN_Pos)       /**< (UART_DLAB_LCR) WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. Mask */
#define UART_DLAB_LCR_WORD_LEN(value)       (UART_DLAB_LCR_WORD_LEN_Msk & ((value) << UART_DLAB_LCR_WORD_LEN_Pos))
#define   UART_DLAB_LCR_WORD_LEN_5_BIT_Val  _U_(0x0)                                       /**< (UART_DLAB_LCR) 5 Bits  */
#define   UART_DLAB_LCR_WORD_LEN_6_BIT_Val  _U_(0x1)                                       /**< (UART_DLAB_LCR) 6 Bits  */
#define   UART_DLAB_LCR_WORD_LEN_7_BIT_Val  _U_(0x2)                                       /**< (UART_DLAB_LCR) 7 Bits  */
#define   UART_DLAB_LCR_WORD_LEN_8_BIT_Val  _U_(0x3)                                       /**< (UART_DLAB_LCR) 8 Bits  */
#define UART_DLAB_LCR_WORD_LEN_5_BIT        (UART_DLAB_LCR_WORD_LEN_5_BIT_Val << UART_DLAB_LCR_WORD_LEN_Pos)  /**< (UART_DLAB_LCR) 5 Bits Position  */
#define UART_DLAB_LCR_WORD_LEN_6_BIT        (UART_DLAB_LCR_WORD_LEN_6_BIT_Val << UART_DLAB_LCR_WORD_LEN_Pos)  /**< (UART_DLAB_LCR) 6 Bits Position  */
#define UART_DLAB_LCR_WORD_LEN_7_BIT        (UART_DLAB_LCR_WORD_LEN_7_BIT_Val << UART_DLAB_LCR_WORD_LEN_Pos)  /**< (UART_DLAB_LCR) 7 Bits Position  */
#define UART_DLAB_LCR_WORD_LEN_8_BIT        (UART_DLAB_LCR_WORD_LEN_8_BIT_Val << UART_DLAB_LCR_WORD_LEN_Pos)  /**< (UART_DLAB_LCR) 8 Bits Position  */
#define UART_DLAB_LCR_STOP_BITS_Pos         2                                              /**< (UART_DLAB_LCR) STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. Position */
#define UART_DLAB_LCR_STOP_BITS_Msk         (_U_(0x1) << UART_DLAB_LCR_STOP_BITS_Pos)      /**< (UART_DLAB_LCR) STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. Mask */
#define UART_DLAB_LCR_STOP_BITS             UART_DLAB_LCR_STOP_BITS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_STOP_BITS_Msk instead */
#define   UART_DLAB_LCR_STOP_BITS_ONE_STOP_BIT_Val _U_(0x0)                                       /**< (UART_DLAB_LCR) 1 Stop bit  */
#define   UART_DLAB_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS_Val _U_(0x1)                                       /**< (UART_DLAB_LCR) 1.5 or 2 Stop bits  */
#define UART_DLAB_LCR_STOP_BITS_ONE_STOP_BIT (UART_DLAB_LCR_STOP_BITS_ONE_STOP_BIT_Val << UART_DLAB_LCR_STOP_BITS_Pos)  /**< (UART_DLAB_LCR) 1 Stop bit Position  */
#define UART_DLAB_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS (UART_DLAB_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS_Val << UART_DLAB_LCR_STOP_BITS_Pos)  /**< (UART_DLAB_LCR) 1.5 or 2 Stop bits Position  */
#define UART_DLAB_LCR_EN_PAR_Pos            3                                              /**< (UART_DLAB_LCR) ENABLE_PARITY  Parity Enable bit. Position */
#define UART_DLAB_LCR_EN_PAR_Msk            (_U_(0x1) << UART_DLAB_LCR_EN_PAR_Pos)         /**< (UART_DLAB_LCR) ENABLE_PARITY  Parity Enable bit. Mask */
#define UART_DLAB_LCR_EN_PAR                UART_DLAB_LCR_EN_PAR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_EN_PAR_Msk instead */
#define UART_DLAB_LCR_PAR_SEL_Pos           4                                              /**< (UART_DLAB_LCR) PARITY_SELECT Even Parity Select bit. Position */
#define UART_DLAB_LCR_PAR_SEL_Msk           (_U_(0x1) << UART_DLAB_LCR_PAR_SEL_Pos)        /**< (UART_DLAB_LCR) PARITY_SELECT Even Parity Select bit. Mask */
#define UART_DLAB_LCR_PAR_SEL               UART_DLAB_LCR_PAR_SEL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_PAR_SEL_Msk instead */
#define   UART_DLAB_LCR_PAR_SEL_ODD_Val     _U_(0x0)                                       /**< (UART_DLAB_LCR) Odd Parity  */
#define   UART_DLAB_LCR_PAR_SEL_EVEN_Val    _U_(0x1)                                       /**< (UART_DLAB_LCR) Even Parity  */
#define UART_DLAB_LCR_PAR_SEL_ODD           (UART_DLAB_LCR_PAR_SEL_ODD_Val << UART_DLAB_LCR_PAR_SEL_Pos)  /**< (UART_DLAB_LCR) Odd Parity Position  */
#define UART_DLAB_LCR_PAR_SEL_EVEN          (UART_DLAB_LCR_PAR_SEL_EVEN_Val << UART_DLAB_LCR_PAR_SEL_Pos)  /**< (UART_DLAB_LCR) Even Parity Position  */
#define UART_DLAB_LCR_STICK_PAR_Pos         5                                              /**< (UART_DLAB_LCR) STICK_PARITY  Stick Parity bit. Position */
#define UART_DLAB_LCR_STICK_PAR_Msk         (_U_(0x1) << UART_DLAB_LCR_STICK_PAR_Pos)      /**< (UART_DLAB_LCR) STICK_PARITY  Stick Parity bit. Mask */
#define UART_DLAB_LCR_STICK_PAR             UART_DLAB_LCR_STICK_PAR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_STICK_PAR_Msk instead */
#define UART_DLAB_LCR_BRK_CTRL_Pos          6                                              /**< (UART_DLAB_LCR) BREAK_CONTROL Set Break Control bit Position */
#define UART_DLAB_LCR_BRK_CTRL_Msk          (_U_(0x1) << UART_DLAB_LCR_BRK_CTRL_Pos)       /**< (UART_DLAB_LCR) BREAK_CONTROL Set Break Control bit Mask */
#define UART_DLAB_LCR_BRK_CTRL              UART_DLAB_LCR_BRK_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_BRK_CTRL_Msk instead */
#define UART_DLAB_LCR_DLAB_Pos              7                                              /**< (UART_DLAB_LCR) DLAB Divisor Latch Access Bit (DLAB). Position */
#define UART_DLAB_LCR_DLAB_Msk              (_U_(0x1) << UART_DLAB_LCR_DLAB_Pos)           /**< (UART_DLAB_LCR) DLAB Divisor Latch Access Bit (DLAB). Mask */
#define UART_DLAB_LCR_DLAB                  UART_DLAB_LCR_DLAB_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LCR_DLAB_Msk instead */
#define UART_DLAB_LCR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DLAB_LCR) Register MASK  (Use UART_DLAB_LCR_Msk instead)  */
#define UART_DLAB_LCR_Msk                   _U_(0xFF)                                      /**< (UART_DLAB_LCR) Register Mask  */


/* -------- UART_DATA_LCR : (UART Offset: 0x03) (R/W 8) UART Line Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WORD_LEN:2;                /**< bit:   0..1  WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. */
    uint8_t  STOP_BITS:1;               /**< bit:      2  STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. */
    uint8_t  EN_PAR:1;                  /**< bit:      3  ENABLE_PARITY  Parity Enable bit.        */
    uint8_t  PAR_SEL:1;                 /**< bit:      4  PARITY_SELECT Even Parity Select bit.    */
    uint8_t  STICK_PAR:1;               /**< bit:      5  STICK_PARITY  Stick Parity bit.          */
    uint8_t  BRK_CTRL:1;                /**< bit:      6  BREAK_CONTROL Set Break Control bit      */
    uint8_t  DLAB:1;                    /**< bit:      7  DLAB Divisor Latch Access Bit (DLAB).    */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_LCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_LCR_OFFSET                (0x03)                                        /**<  (UART_DATA_LCR) UART Line Control Register  Offset */
#define UART_DATA_LCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_LCR) UART Line Control Register  Reset Value */

#define UART_DATA_LCR_WORD_LEN_Pos          0                                              /**< (UART_DATA_LCR) WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. Position */
#define UART_DATA_LCR_WORD_LEN_Msk          (_U_(0x3) << UART_DATA_LCR_WORD_LEN_Pos)       /**< (UART_DATA_LCR) WORD_LENGTH These two bits specify the number of bits in each transmitted or received serial character. Mask */
#define UART_DATA_LCR_WORD_LEN(value)       (UART_DATA_LCR_WORD_LEN_Msk & ((value) << UART_DATA_LCR_WORD_LEN_Pos))
#define   UART_DATA_LCR_WORD_LEN_5_BIT_Val  _U_(0x0)                                       /**< (UART_DATA_LCR) 5 Bits  */
#define   UART_DATA_LCR_WORD_LEN_6_BIT_Val  _U_(0x1)                                       /**< (UART_DATA_LCR) 6 Bits  */
#define   UART_DATA_LCR_WORD_LEN_7_BIT_Val  _U_(0x2)                                       /**< (UART_DATA_LCR) 7 Bits  */
#define   UART_DATA_LCR_WORD_LEN_8_BIT_Val  _U_(0x3)                                       /**< (UART_DATA_LCR) 8 Bits  */
#define UART_DATA_LCR_WORD_LEN_5_BIT        (UART_DATA_LCR_WORD_LEN_5_BIT_Val << UART_DATA_LCR_WORD_LEN_Pos)  /**< (UART_DATA_LCR) 5 Bits Position  */
#define UART_DATA_LCR_WORD_LEN_6_BIT        (UART_DATA_LCR_WORD_LEN_6_BIT_Val << UART_DATA_LCR_WORD_LEN_Pos)  /**< (UART_DATA_LCR) 6 Bits Position  */
#define UART_DATA_LCR_WORD_LEN_7_BIT        (UART_DATA_LCR_WORD_LEN_7_BIT_Val << UART_DATA_LCR_WORD_LEN_Pos)  /**< (UART_DATA_LCR) 7 Bits Position  */
#define UART_DATA_LCR_WORD_LEN_8_BIT        (UART_DATA_LCR_WORD_LEN_8_BIT_Val << UART_DATA_LCR_WORD_LEN_Pos)  /**< (UART_DATA_LCR) 8 Bits Position  */
#define UART_DATA_LCR_STOP_BITS_Pos         2                                              /**< (UART_DATA_LCR) STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. Position */
#define UART_DATA_LCR_STOP_BITS_Msk         (_U_(0x1) << UART_DATA_LCR_STOP_BITS_Pos)      /**< (UART_DATA_LCR) STOP_BITS  This bit specifies the number of stop bits in each transmitted or received serial character. Mask */
#define UART_DATA_LCR_STOP_BITS             UART_DATA_LCR_STOP_BITS_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_STOP_BITS_Msk instead */
#define   UART_DATA_LCR_STOP_BITS_ONE_STOP_BIT_Val _U_(0x0)                                       /**< (UART_DATA_LCR) 1 Stop bit  */
#define   UART_DATA_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS_Val _U_(0x1)                                       /**< (UART_DATA_LCR) 1.5 or 2 Stop bits  */
#define UART_DATA_LCR_STOP_BITS_ONE_STOP_BIT (UART_DATA_LCR_STOP_BITS_ONE_STOP_BIT_Val << UART_DATA_LCR_STOP_BITS_Pos)  /**< (UART_DATA_LCR) 1 Stop bit Position  */
#define UART_DATA_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS (UART_DATA_LCR_STOP_BITS_ONE_FIVE_TWO_STOP_BITS_Val << UART_DATA_LCR_STOP_BITS_Pos)  /**< (UART_DATA_LCR) 1.5 or 2 Stop bits Position  */
#define UART_DATA_LCR_EN_PAR_Pos            3                                              /**< (UART_DATA_LCR) ENABLE_PARITY  Parity Enable bit. Position */
#define UART_DATA_LCR_EN_PAR_Msk            (_U_(0x1) << UART_DATA_LCR_EN_PAR_Pos)         /**< (UART_DATA_LCR) ENABLE_PARITY  Parity Enable bit. Mask */
#define UART_DATA_LCR_EN_PAR                UART_DATA_LCR_EN_PAR_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_EN_PAR_Msk instead */
#define UART_DATA_LCR_PAR_SEL_Pos           4                                              /**< (UART_DATA_LCR) PARITY_SELECT Even Parity Select bit. Position */
#define UART_DATA_LCR_PAR_SEL_Msk           (_U_(0x1) << UART_DATA_LCR_PAR_SEL_Pos)        /**< (UART_DATA_LCR) PARITY_SELECT Even Parity Select bit. Mask */
#define UART_DATA_LCR_PAR_SEL               UART_DATA_LCR_PAR_SEL_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_PAR_SEL_Msk instead */
#define   UART_DATA_LCR_PAR_SEL_ODD_Val     _U_(0x0)                                       /**< (UART_DATA_LCR) Odd Parity  */
#define   UART_DATA_LCR_PAR_SEL_EVEN_Val    _U_(0x1)                                       /**< (UART_DATA_LCR) Even Parity  */
#define UART_DATA_LCR_PAR_SEL_ODD           (UART_DATA_LCR_PAR_SEL_ODD_Val << UART_DATA_LCR_PAR_SEL_Pos)  /**< (UART_DATA_LCR) Odd Parity Position  */
#define UART_DATA_LCR_PAR_SEL_EVEN          (UART_DATA_LCR_PAR_SEL_EVEN_Val << UART_DATA_LCR_PAR_SEL_Pos)  /**< (UART_DATA_LCR) Even Parity Position  */
#define UART_DATA_LCR_STICK_PAR_Pos         5                                              /**< (UART_DATA_LCR) STICK_PARITY  Stick Parity bit. Position */
#define UART_DATA_LCR_STICK_PAR_Msk         (_U_(0x1) << UART_DATA_LCR_STICK_PAR_Pos)      /**< (UART_DATA_LCR) STICK_PARITY  Stick Parity bit. Mask */
#define UART_DATA_LCR_STICK_PAR             UART_DATA_LCR_STICK_PAR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_STICK_PAR_Msk instead */
#define UART_DATA_LCR_BRK_CTRL_Pos          6                                              /**< (UART_DATA_LCR) BREAK_CONTROL Set Break Control bit Position */
#define UART_DATA_LCR_BRK_CTRL_Msk          (_U_(0x1) << UART_DATA_LCR_BRK_CTRL_Pos)       /**< (UART_DATA_LCR) BREAK_CONTROL Set Break Control bit Mask */
#define UART_DATA_LCR_BRK_CTRL              UART_DATA_LCR_BRK_CTRL_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_BRK_CTRL_Msk instead */
#define UART_DATA_LCR_DLAB_Pos              7                                              /**< (UART_DATA_LCR) DLAB Divisor Latch Access Bit (DLAB). Position */
#define UART_DATA_LCR_DLAB_Msk              (_U_(0x1) << UART_DATA_LCR_DLAB_Pos)           /**< (UART_DATA_LCR) DLAB Divisor Latch Access Bit (DLAB). Mask */
#define UART_DATA_LCR_DLAB                  UART_DATA_LCR_DLAB_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LCR_DLAB_Msk instead */
#define UART_DATA_LCR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DATA_LCR) Register MASK  (Use UART_DATA_LCR_Msk instead)  */
#define UART_DATA_LCR_Msk                   _U_(0xFF)                                      /**< (UART_DATA_LCR) Register Mask  */


/* -------- UART_DLAB_MCR : (UART Offset: 0x04) (R/W 8) UART Modem Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  DTR:1;                     /**< bit:      0  DTR  This bit controls the Data Terminal Ready (nDTR) output. */
    uint8_t  RTS:1;                     /**< bit:      1  RTS  This bit controls the Request To Send (nRTS) output. */
    uint8_t  OUT1:1;                    /**< bit:      2  OUT1 This bit controls the Output 1 (OUT1) bit. */
    uint8_t  OUT2:1;                    /**< bit:      3  OUT2  This bit is used to enable an UART interrupt. */
    uint8_t  LOOPBACK:1;                /**< bit:      4  LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. */
    uint8_t  :3;                        /**< bit:   5..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint8_t  :2;                        /**< bit:   0..1  Reserved */
    uint8_t  OUT:2;                     /**< bit:   2..3  OUTx This bit controls the Output x (OUTx) bit. */
    uint8_t  :4;                        /**< bit:   4..7 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_MCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_MCR_OFFSET                (0x04)                                        /**<  (UART_DLAB_MCR) UART Modem Control Register  Offset */
#define UART_DLAB_MCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DLAB_MCR) UART Modem Control Register  Reset Value */

#define UART_DLAB_MCR_DTR_Pos               0                                              /**< (UART_DLAB_MCR) DTR  This bit controls the Data Terminal Ready (nDTR) output. Position */
#define UART_DLAB_MCR_DTR_Msk               (_U_(0x1) << UART_DLAB_MCR_DTR_Pos)            /**< (UART_DLAB_MCR) DTR  This bit controls the Data Terminal Ready (nDTR) output. Mask */
#define UART_DLAB_MCR_DTR                   UART_DLAB_MCR_DTR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MCR_DTR_Msk instead */
#define UART_DLAB_MCR_RTS_Pos               1                                              /**< (UART_DLAB_MCR) RTS  This bit controls the Request To Send (nRTS) output. Position */
#define UART_DLAB_MCR_RTS_Msk               (_U_(0x1) << UART_DLAB_MCR_RTS_Pos)            /**< (UART_DLAB_MCR) RTS  This bit controls the Request To Send (nRTS) output. Mask */
#define UART_DLAB_MCR_RTS                   UART_DLAB_MCR_RTS_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MCR_RTS_Msk instead */
#define UART_DLAB_MCR_OUT1_Pos              2                                              /**< (UART_DLAB_MCR) OUT1 This bit controls the Output 1 (OUT1) bit. Position */
#define UART_DLAB_MCR_OUT1_Msk              (_U_(0x1) << UART_DLAB_MCR_OUT1_Pos)           /**< (UART_DLAB_MCR) OUT1 This bit controls the Output 1 (OUT1) bit. Mask */
#define UART_DLAB_MCR_OUT1                  UART_DLAB_MCR_OUT1_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MCR_OUT1_Msk instead */
#define UART_DLAB_MCR_OUT2_Pos              3                                              /**< (UART_DLAB_MCR) OUT2  This bit is used to enable an UART interrupt. Position */
#define UART_DLAB_MCR_OUT2_Msk              (_U_(0x1) << UART_DLAB_MCR_OUT2_Pos)           /**< (UART_DLAB_MCR) OUT2  This bit is used to enable an UART interrupt. Mask */
#define UART_DLAB_MCR_OUT2                  UART_DLAB_MCR_OUT2_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MCR_OUT2_Msk instead */
#define UART_DLAB_MCR_LOOPBACK_Pos          4                                              /**< (UART_DLAB_MCR) LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. Position */
#define UART_DLAB_MCR_LOOPBACK_Msk          (_U_(0x1) << UART_DLAB_MCR_LOOPBACK_Pos)       /**< (UART_DLAB_MCR) LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. Mask */
#define UART_DLAB_MCR_LOOPBACK              UART_DLAB_MCR_LOOPBACK_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MCR_LOOPBACK_Msk instead */
#define UART_DLAB_MCR_MASK                  _U_(0x1F)                                      /**< \deprecated (UART_DLAB_MCR) Register MASK  (Use UART_DLAB_MCR_Msk instead)  */
#define UART_DLAB_MCR_Msk                   _U_(0x1F)                                      /**< (UART_DLAB_MCR) Register Mask  */

#define UART_DLAB_MCR_OUT_Pos               2                                              /**< (UART_DLAB_MCR Position) OUTx This bit controls the Output x (OUTx) bit. */
#define UART_DLAB_MCR_OUT_Msk               (_U_(0x3) << UART_DLAB_MCR_OUT_Pos)            /**< (UART_DLAB_MCR Mask) OUT */
#define UART_DLAB_MCR_OUT(value)            (UART_DLAB_MCR_OUT_Msk & ((value) << UART_DLAB_MCR_OUT_Pos))  

/* -------- UART_DATA_MCR : (UART Offset: 0x04) (R/W 8) UART Modem Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  DTR:1;                     /**< bit:      0  DTR  This bit controls the Data Terminal Ready (nDTR) output. */
    uint8_t  RTS:1;                     /**< bit:      1  RTS  This bit controls the Request To Send (nRTS) output. */
    uint8_t  OUT1:1;                    /**< bit:      2  OUT1 This bit controls the Output 1 (OUT1) bit. */
    uint8_t  OUT2:1;                    /**< bit:      3  OUT2  This bit is used to enable an UART interrupt. */
    uint8_t  LOOPBACK:1;                /**< bit:      4  LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. */
    uint8_t  :3;                        /**< bit:   5..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  struct {
    uint8_t  :2;                        /**< bit:   0..1  Reserved */
    uint8_t  OUT:2;                     /**< bit:   2..3  OUTx This bit controls the Output x (OUTx) bit. */
    uint8_t  :4;                        /**< bit:   4..7 Reserved */
  } vec;                                /**< Structure used for vec  access  */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_MCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_MCR_OFFSET                (0x04)                                        /**<  (UART_DATA_MCR) UART Modem Control Register  Offset */
#define UART_DATA_MCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_MCR) UART Modem Control Register  Reset Value */

#define UART_DATA_MCR_DTR_Pos               0                                              /**< (UART_DATA_MCR) DTR  This bit controls the Data Terminal Ready (nDTR) output. Position */
#define UART_DATA_MCR_DTR_Msk               (_U_(0x1) << UART_DATA_MCR_DTR_Pos)            /**< (UART_DATA_MCR) DTR  This bit controls the Data Terminal Ready (nDTR) output. Mask */
#define UART_DATA_MCR_DTR                   UART_DATA_MCR_DTR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MCR_DTR_Msk instead */
#define UART_DATA_MCR_RTS_Pos               1                                              /**< (UART_DATA_MCR) RTS  This bit controls the Request To Send (nRTS) output. Position */
#define UART_DATA_MCR_RTS_Msk               (_U_(0x1) << UART_DATA_MCR_RTS_Pos)            /**< (UART_DATA_MCR) RTS  This bit controls the Request To Send (nRTS) output. Mask */
#define UART_DATA_MCR_RTS                   UART_DATA_MCR_RTS_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MCR_RTS_Msk instead */
#define UART_DATA_MCR_OUT1_Pos              2                                              /**< (UART_DATA_MCR) OUT1 This bit controls the Output 1 (OUT1) bit. Position */
#define UART_DATA_MCR_OUT1_Msk              (_U_(0x1) << UART_DATA_MCR_OUT1_Pos)           /**< (UART_DATA_MCR) OUT1 This bit controls the Output 1 (OUT1) bit. Mask */
#define UART_DATA_MCR_OUT1                  UART_DATA_MCR_OUT1_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MCR_OUT1_Msk instead */
#define UART_DATA_MCR_OUT2_Pos              3                                              /**< (UART_DATA_MCR) OUT2  This bit is used to enable an UART interrupt. Position */
#define UART_DATA_MCR_OUT2_Msk              (_U_(0x1) << UART_DATA_MCR_OUT2_Pos)           /**< (UART_DATA_MCR) OUT2  This bit is used to enable an UART interrupt. Mask */
#define UART_DATA_MCR_OUT2                  UART_DATA_MCR_OUT2_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MCR_OUT2_Msk instead */
#define UART_DATA_MCR_LOOPBACK_Pos          4                                              /**< (UART_DATA_MCR) LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. Position */
#define UART_DATA_MCR_LOOPBACK_Msk          (_U_(0x1) << UART_DATA_MCR_LOOPBACK_Pos)       /**< (UART_DATA_MCR) LOOPBACK  This bit provides the loopback feature for diagnostic testing of the Serial Port. Mask */
#define UART_DATA_MCR_LOOPBACK              UART_DATA_MCR_LOOPBACK_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MCR_LOOPBACK_Msk instead */
#define UART_DATA_MCR_MASK                  _U_(0x1F)                                      /**< \deprecated (UART_DATA_MCR) Register MASK  (Use UART_DATA_MCR_Msk instead)  */
#define UART_DATA_MCR_Msk                   _U_(0x1F)                                      /**< (UART_DATA_MCR) Register Mask  */

#define UART_DATA_MCR_OUT_Pos               2                                              /**< (UART_DATA_MCR Position) OUTx This bit controls the Output x (OUTx) bit. */
#define UART_DATA_MCR_OUT_Msk               (_U_(0x3) << UART_DATA_MCR_OUT_Pos)            /**< (UART_DATA_MCR Mask) OUT */
#define UART_DATA_MCR_OUT(value)            (UART_DATA_MCR_OUT_Msk & ((value) << UART_DATA_MCR_OUT_Pos))  

/* -------- UART_DLAB_LSR : (UART Offset: 0x05) (R/ 8) UART Line Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  DATA_READY:1;              /**< bit:      0  DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO */
    uint8_t  OVERRUN:1;                 /**< bit:      1  OVERRUN  Overrun Error.                  */
    uint8_t  PE:1;                      /**< bit:      2  PARITY ERROR  Parity Error.              */
    uint8_t  FRAME_ERR:1;               /**< bit:      3  FRAME_ERROR Framing Error.               */
    uint8_t  BRK_INTR:1;                /**< bit:      4  BREAK_INTERRUPT   Break Interrupt.       */
    uint8_t  TRANS_EMPTY:1;             /**< bit:      5  TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. */
    uint8_t  TRANS_ERR:1;               /**< bit:      6  Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. */
    uint8_t  FIFO_ERR:1;                /**< bit:      7  FIFO_ERROR                               */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_LSR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_LSR_OFFSET                (0x05)                                        /**<  (UART_DLAB_LSR) UART Line Status Register  Offset */
#define UART_DLAB_LSR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DLAB_LSR) UART Line Status Register  Reset Value */

#define UART_DLAB_LSR_DATA_READY_Pos        0                                              /**< (UART_DLAB_LSR) DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO Position */
#define UART_DLAB_LSR_DATA_READY_Msk        (_U_(0x1) << UART_DLAB_LSR_DATA_READY_Pos)     /**< (UART_DLAB_LSR) DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO Mask */
#define UART_DLAB_LSR_DATA_READY            UART_DLAB_LSR_DATA_READY_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_DATA_READY_Msk instead */
#define UART_DLAB_LSR_OVERRUN_Pos           1                                              /**< (UART_DLAB_LSR) OVERRUN  Overrun Error. Position */
#define UART_DLAB_LSR_OVERRUN_Msk           (_U_(0x1) << UART_DLAB_LSR_OVERRUN_Pos)        /**< (UART_DLAB_LSR) OVERRUN  Overrun Error. Mask */
#define UART_DLAB_LSR_OVERRUN               UART_DLAB_LSR_OVERRUN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_OVERRUN_Msk instead */
#define UART_DLAB_LSR_PE_Pos                2                                              /**< (UART_DLAB_LSR) PARITY ERROR  Parity Error. Position */
#define UART_DLAB_LSR_PE_Msk                (_U_(0x1) << UART_DLAB_LSR_PE_Pos)             /**< (UART_DLAB_LSR) PARITY ERROR  Parity Error. Mask */
#define UART_DLAB_LSR_PE                    UART_DLAB_LSR_PE_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_PE_Msk instead */
#define UART_DLAB_LSR_FRAME_ERR_Pos         3                                              /**< (UART_DLAB_LSR) FRAME_ERROR Framing Error. Position */
#define UART_DLAB_LSR_FRAME_ERR_Msk         (_U_(0x1) << UART_DLAB_LSR_FRAME_ERR_Pos)      /**< (UART_DLAB_LSR) FRAME_ERROR Framing Error. Mask */
#define UART_DLAB_LSR_FRAME_ERR             UART_DLAB_LSR_FRAME_ERR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_FRAME_ERR_Msk instead */
#define UART_DLAB_LSR_BRK_INTR_Pos          4                                              /**< (UART_DLAB_LSR) BREAK_INTERRUPT   Break Interrupt. Position */
#define UART_DLAB_LSR_BRK_INTR_Msk          (_U_(0x1) << UART_DLAB_LSR_BRK_INTR_Pos)       /**< (UART_DLAB_LSR) BREAK_INTERRUPT   Break Interrupt. Mask */
#define UART_DLAB_LSR_BRK_INTR              UART_DLAB_LSR_BRK_INTR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_BRK_INTR_Msk instead */
#define UART_DLAB_LSR_TRANS_EMPTY_Pos       5                                              /**< (UART_DLAB_LSR) TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. Position */
#define UART_DLAB_LSR_TRANS_EMPTY_Msk       (_U_(0x1) << UART_DLAB_LSR_TRANS_EMPTY_Pos)    /**< (UART_DLAB_LSR) TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. Mask */
#define UART_DLAB_LSR_TRANS_EMPTY           UART_DLAB_LSR_TRANS_EMPTY_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_TRANS_EMPTY_Msk instead */
#define UART_DLAB_LSR_TRANS_ERR_Pos         6                                              /**< (UART_DLAB_LSR) Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. Position */
#define UART_DLAB_LSR_TRANS_ERR_Msk         (_U_(0x1) << UART_DLAB_LSR_TRANS_ERR_Pos)      /**< (UART_DLAB_LSR) Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. Mask */
#define UART_DLAB_LSR_TRANS_ERR             UART_DLAB_LSR_TRANS_ERR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_TRANS_ERR_Msk instead */
#define UART_DLAB_LSR_FIFO_ERR_Pos          7                                              /**< (UART_DLAB_LSR) FIFO_ERROR Position */
#define UART_DLAB_LSR_FIFO_ERR_Msk          (_U_(0x1) << UART_DLAB_LSR_FIFO_ERR_Pos)       /**< (UART_DLAB_LSR) FIFO_ERROR Mask */
#define UART_DLAB_LSR_FIFO_ERR              UART_DLAB_LSR_FIFO_ERR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LSR_FIFO_ERR_Msk instead */
#define UART_DLAB_LSR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DLAB_LSR) Register MASK  (Use UART_DLAB_LSR_Msk instead)  */
#define UART_DLAB_LSR_Msk                   _U_(0xFF)                                      /**< (UART_DLAB_LSR) Register Mask  */


/* -------- UART_DATA_LSR : (UART Offset: 0x05) (R/ 8) UART Line Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  DATA_READY:1;              /**< bit:      0  DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO */
    uint8_t  OVERRUN:1;                 /**< bit:      1  OVERRUN  Overrun Error.                  */
    uint8_t  PE:1;                      /**< bit:      2  PARITY ERROR  Parity Error.              */
    uint8_t  FRAME_ERR:1;               /**< bit:      3  FRAME_ERROR Framing Error.               */
    uint8_t  BRK_INTR:1;                /**< bit:      4  BREAK_INTERRUPT   Break Interrupt.       */
    uint8_t  TRANS_EMPTY:1;             /**< bit:      5  TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. */
    uint8_t  TRANS_ERR:1;               /**< bit:      6  Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. */
    uint8_t  FIFO_ERR:1;                /**< bit:      7  FIFO_ERROR                               */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_LSR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_LSR_OFFSET                (0x05)                                        /**<  (UART_DATA_LSR) UART Line Status Register  Offset */
#define UART_DATA_LSR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_LSR) UART Line Status Register  Reset Value */

#define UART_DATA_LSR_DATA_READY_Pos        0                                              /**< (UART_DATA_LSR) DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO Position */
#define UART_DATA_LSR_DATA_READY_Msk        (_U_(0x1) << UART_DATA_LSR_DATA_READY_Pos)     /**< (UART_DATA_LSR) DATA_READY  Data Ready. It is set to a logic '1' whenever a complete incoming character has been received and transferred into the Receiver Buffer Register or the FIFO Mask */
#define UART_DATA_LSR_DATA_READY            UART_DATA_LSR_DATA_READY_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_DATA_READY_Msk instead */
#define UART_DATA_LSR_OVERRUN_Pos           1                                              /**< (UART_DATA_LSR) OVERRUN  Overrun Error. Position */
#define UART_DATA_LSR_OVERRUN_Msk           (_U_(0x1) << UART_DATA_LSR_OVERRUN_Pos)        /**< (UART_DATA_LSR) OVERRUN  Overrun Error. Mask */
#define UART_DATA_LSR_OVERRUN               UART_DATA_LSR_OVERRUN_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_OVERRUN_Msk instead */
#define UART_DATA_LSR_PE_Pos                2                                              /**< (UART_DATA_LSR) PARITY ERROR  Parity Error. Position */
#define UART_DATA_LSR_PE_Msk                (_U_(0x1) << UART_DATA_LSR_PE_Pos)             /**< (UART_DATA_LSR) PARITY ERROR  Parity Error. Mask */
#define UART_DATA_LSR_PE                    UART_DATA_LSR_PE_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_PE_Msk instead */
#define UART_DATA_LSR_FRAME_ERR_Pos         3                                              /**< (UART_DATA_LSR) FRAME_ERROR Framing Error. Position */
#define UART_DATA_LSR_FRAME_ERR_Msk         (_U_(0x1) << UART_DATA_LSR_FRAME_ERR_Pos)      /**< (UART_DATA_LSR) FRAME_ERROR Framing Error. Mask */
#define UART_DATA_LSR_FRAME_ERR             UART_DATA_LSR_FRAME_ERR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_FRAME_ERR_Msk instead */
#define UART_DATA_LSR_BRK_INTR_Pos          4                                              /**< (UART_DATA_LSR) BREAK_INTERRUPT   Break Interrupt. Position */
#define UART_DATA_LSR_BRK_INTR_Msk          (_U_(0x1) << UART_DATA_LSR_BRK_INTR_Pos)       /**< (UART_DATA_LSR) BREAK_INTERRUPT   Break Interrupt. Mask */
#define UART_DATA_LSR_BRK_INTR              UART_DATA_LSR_BRK_INTR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_BRK_INTR_Msk instead */
#define UART_DATA_LSR_TRANS_EMPTY_Pos       5                                              /**< (UART_DATA_LSR) TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. Position */
#define UART_DATA_LSR_TRANS_EMPTY_Msk       (_U_(0x1) << UART_DATA_LSR_TRANS_EMPTY_Pos)    /**< (UART_DATA_LSR) TRANSMIT_EMPTY  Transmitter Holding Register Empty Bit 5 indicates that the Serial Port is ready to accept a new character for transmission. Mask */
#define UART_DATA_LSR_TRANS_EMPTY           UART_DATA_LSR_TRANS_EMPTY_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_TRANS_EMPTY_Msk instead */
#define UART_DATA_LSR_TRANS_ERR_Pos         6                                              /**< (UART_DATA_LSR) Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. Position */
#define UART_DATA_LSR_TRANS_ERR_Msk         (_U_(0x1) << UART_DATA_LSR_TRANS_ERR_Pos)      /**< (UART_DATA_LSR) Transmitter Empty. Bit 6 is set to a logic '1' whenever the Transmitter Holding Register (THR) and Transmitter Shift Register (TSR) are both empty. Mask */
#define UART_DATA_LSR_TRANS_ERR             UART_DATA_LSR_TRANS_ERR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_TRANS_ERR_Msk instead */
#define UART_DATA_LSR_FIFO_ERR_Pos          7                                              /**< (UART_DATA_LSR) FIFO_ERROR Position */
#define UART_DATA_LSR_FIFO_ERR_Msk          (_U_(0x1) << UART_DATA_LSR_FIFO_ERR_Pos)       /**< (UART_DATA_LSR) FIFO_ERROR Mask */
#define UART_DATA_LSR_FIFO_ERR              UART_DATA_LSR_FIFO_ERR_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LSR_FIFO_ERR_Msk instead */
#define UART_DATA_LSR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DATA_LSR) Register MASK  (Use UART_DATA_LSR_Msk instead)  */
#define UART_DATA_LSR_Msk                   _U_(0xFF)                                      /**< (UART_DATA_LSR) Register Mask  */


/* -------- UART_DLAB_MSR : (UART Offset: 0x06) (R/ 8) UART Modem Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CTS:1;                     /**< bit:      0  CTS  Delta Clear To Send (DCTS).         */
    uint8_t  DSR:1;                     /**< bit:      1  DSR  Delta Data Set Ready (DDSR).        */
    uint8_t  RI:1;                      /**< bit:      2  RI  Trailing Edge of Ring Indicator (TERI). */
    uint8_t  DCD:1;                     /**< bit:      3  DCD  Delta Data Carrier Detect (DDCD).   */
    uint8_t  nCTS:1;                    /**< bit:      4  nCTS  This bit is the complement of the Clear To Send (nCTS) input. */
    uint8_t  nDSR:1;                    /**< bit:      5  This bit is the complement of the Data Set Ready (nDSR) input. */
    uint8_t  nRI:1;                     /**< bit:      6  nRI This bit is the complement of the Ring Indicator (nRI) input. */
    uint8_t  nDCD:1;                    /**< bit:      7  nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_MSR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_MSR_OFFSET                (0x06)                                        /**<  (UART_DLAB_MSR) UART Modem Status Register  Offset */
#define UART_DLAB_MSR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DLAB_MSR) UART Modem Status Register  Reset Value */

#define UART_DLAB_MSR_CTS_Pos               0                                              /**< (UART_DLAB_MSR) CTS  Delta Clear To Send (DCTS). Position */
#define UART_DLAB_MSR_CTS_Msk               (_U_(0x1) << UART_DLAB_MSR_CTS_Pos)            /**< (UART_DLAB_MSR) CTS  Delta Clear To Send (DCTS). Mask */
#define UART_DLAB_MSR_CTS                   UART_DLAB_MSR_CTS_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_CTS_Msk instead */
#define UART_DLAB_MSR_DSR_Pos               1                                              /**< (UART_DLAB_MSR) DSR  Delta Data Set Ready (DDSR). Position */
#define UART_DLAB_MSR_DSR_Msk               (_U_(0x1) << UART_DLAB_MSR_DSR_Pos)            /**< (UART_DLAB_MSR) DSR  Delta Data Set Ready (DDSR). Mask */
#define UART_DLAB_MSR_DSR                   UART_DLAB_MSR_DSR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_DSR_Msk instead */
#define UART_DLAB_MSR_RI_Pos                2                                              /**< (UART_DLAB_MSR) RI  Trailing Edge of Ring Indicator (TERI). Position */
#define UART_DLAB_MSR_RI_Msk                (_U_(0x1) << UART_DLAB_MSR_RI_Pos)             /**< (UART_DLAB_MSR) RI  Trailing Edge of Ring Indicator (TERI). Mask */
#define UART_DLAB_MSR_RI                    UART_DLAB_MSR_RI_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_RI_Msk instead */
#define UART_DLAB_MSR_DCD_Pos               3                                              /**< (UART_DLAB_MSR) DCD  Delta Data Carrier Detect (DDCD). Position */
#define UART_DLAB_MSR_DCD_Msk               (_U_(0x1) << UART_DLAB_MSR_DCD_Pos)            /**< (UART_DLAB_MSR) DCD  Delta Data Carrier Detect (DDCD). Mask */
#define UART_DLAB_MSR_DCD                   UART_DLAB_MSR_DCD_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_DCD_Msk instead */
#define UART_DLAB_MSR_nCTS_Pos              4                                              /**< (UART_DLAB_MSR) nCTS  This bit is the complement of the Clear To Send (nCTS) input. Position */
#define UART_DLAB_MSR_nCTS_Msk              (_U_(0x1) << UART_DLAB_MSR_nCTS_Pos)           /**< (UART_DLAB_MSR) nCTS  This bit is the complement of the Clear To Send (nCTS) input. Mask */
#define UART_DLAB_MSR_nCTS                  UART_DLAB_MSR_nCTS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_nCTS_Msk instead */
#define UART_DLAB_MSR_nDSR_Pos              5                                              /**< (UART_DLAB_MSR) This bit is the complement of the Data Set Ready (nDSR) input. Position */
#define UART_DLAB_MSR_nDSR_Msk              (_U_(0x1) << UART_DLAB_MSR_nDSR_Pos)           /**< (UART_DLAB_MSR) This bit is the complement of the Data Set Ready (nDSR) input. Mask */
#define UART_DLAB_MSR_nDSR                  UART_DLAB_MSR_nDSR_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_nDSR_Msk instead */
#define UART_DLAB_MSR_nRI_Pos               6                                              /**< (UART_DLAB_MSR) nRI This bit is the complement of the Ring Indicator (nRI) input. Position */
#define UART_DLAB_MSR_nRI_Msk               (_U_(0x1) << UART_DLAB_MSR_nRI_Pos)            /**< (UART_DLAB_MSR) nRI This bit is the complement of the Ring Indicator (nRI) input. Mask */
#define UART_DLAB_MSR_nRI                   UART_DLAB_MSR_nRI_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_nRI_Msk instead */
#define UART_DLAB_MSR_nDCD_Pos              7                                              /**< (UART_DLAB_MSR) nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. Position */
#define UART_DLAB_MSR_nDCD_Msk              (_U_(0x1) << UART_DLAB_MSR_nDCD_Pos)           /**< (UART_DLAB_MSR) nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. Mask */
#define UART_DLAB_MSR_nDCD                  UART_DLAB_MSR_nDCD_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_MSR_nDCD_Msk instead */
#define UART_DLAB_MSR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DLAB_MSR) Register MASK  (Use UART_DLAB_MSR_Msk instead)  */
#define UART_DLAB_MSR_Msk                   _U_(0xFF)                                      /**< (UART_DLAB_MSR) Register Mask  */


/* -------- UART_DATA_MSR : (UART Offset: 0x06) (R/ 8) UART Modem Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CTS:1;                     /**< bit:      0  CTS  Delta Clear To Send (DCTS).         */
    uint8_t  DSR:1;                     /**< bit:      1  DSR  Delta Data Set Ready (DDSR).        */
    uint8_t  RI:1;                      /**< bit:      2  RI  Trailing Edge of Ring Indicator (TERI). */
    uint8_t  DCD:1;                     /**< bit:      3  DCD  Delta Data Carrier Detect (DDCD).   */
    uint8_t  nCTS:1;                    /**< bit:      4  nCTS  This bit is the complement of the Clear To Send (nCTS) input. */
    uint8_t  nDSR:1;                    /**< bit:      5  This bit is the complement of the Data Set Ready (nDSR) input. */
    uint8_t  nRI:1;                     /**< bit:      6  nRI This bit is the complement of the Ring Indicator (nRI) input. */
    uint8_t  nDCD:1;                    /**< bit:      7  nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_MSR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_MSR_OFFSET                (0x06)                                        /**<  (UART_DATA_MSR) UART Modem Status Register  Offset */
#define UART_DATA_MSR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_MSR) UART Modem Status Register  Reset Value */

#define UART_DATA_MSR_CTS_Pos               0                                              /**< (UART_DATA_MSR) CTS  Delta Clear To Send (DCTS). Position */
#define UART_DATA_MSR_CTS_Msk               (_U_(0x1) << UART_DATA_MSR_CTS_Pos)            /**< (UART_DATA_MSR) CTS  Delta Clear To Send (DCTS). Mask */
#define UART_DATA_MSR_CTS                   UART_DATA_MSR_CTS_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_CTS_Msk instead */
#define UART_DATA_MSR_DSR_Pos               1                                              /**< (UART_DATA_MSR) DSR  Delta Data Set Ready (DDSR). Position */
#define UART_DATA_MSR_DSR_Msk               (_U_(0x1) << UART_DATA_MSR_DSR_Pos)            /**< (UART_DATA_MSR) DSR  Delta Data Set Ready (DDSR). Mask */
#define UART_DATA_MSR_DSR                   UART_DATA_MSR_DSR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_DSR_Msk instead */
#define UART_DATA_MSR_RI_Pos                2                                              /**< (UART_DATA_MSR) RI  Trailing Edge of Ring Indicator (TERI). Position */
#define UART_DATA_MSR_RI_Msk                (_U_(0x1) << UART_DATA_MSR_RI_Pos)             /**< (UART_DATA_MSR) RI  Trailing Edge of Ring Indicator (TERI). Mask */
#define UART_DATA_MSR_RI                    UART_DATA_MSR_RI_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_RI_Msk instead */
#define UART_DATA_MSR_DCD_Pos               3                                              /**< (UART_DATA_MSR) DCD  Delta Data Carrier Detect (DDCD). Position */
#define UART_DATA_MSR_DCD_Msk               (_U_(0x1) << UART_DATA_MSR_DCD_Pos)            /**< (UART_DATA_MSR) DCD  Delta Data Carrier Detect (DDCD). Mask */
#define UART_DATA_MSR_DCD                   UART_DATA_MSR_DCD_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_DCD_Msk instead */
#define UART_DATA_MSR_nCTS_Pos              4                                              /**< (UART_DATA_MSR) nCTS  This bit is the complement of the Clear To Send (nCTS) input. Position */
#define UART_DATA_MSR_nCTS_Msk              (_U_(0x1) << UART_DATA_MSR_nCTS_Pos)           /**< (UART_DATA_MSR) nCTS  This bit is the complement of the Clear To Send (nCTS) input. Mask */
#define UART_DATA_MSR_nCTS                  UART_DATA_MSR_nCTS_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_nCTS_Msk instead */
#define UART_DATA_MSR_nDSR_Pos              5                                              /**< (UART_DATA_MSR) This bit is the complement of the Data Set Ready (nDSR) input. Position */
#define UART_DATA_MSR_nDSR_Msk              (_U_(0x1) << UART_DATA_MSR_nDSR_Pos)           /**< (UART_DATA_MSR) This bit is the complement of the Data Set Ready (nDSR) input. Mask */
#define UART_DATA_MSR_nDSR                  UART_DATA_MSR_nDSR_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_nDSR_Msk instead */
#define UART_DATA_MSR_nRI_Pos               6                                              /**< (UART_DATA_MSR) nRI This bit is the complement of the Ring Indicator (nRI) input. Position */
#define UART_DATA_MSR_nRI_Msk               (_U_(0x1) << UART_DATA_MSR_nRI_Pos)            /**< (UART_DATA_MSR) nRI This bit is the complement of the Ring Indicator (nRI) input. Mask */
#define UART_DATA_MSR_nRI                   UART_DATA_MSR_nRI_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_nRI_Msk instead */
#define UART_DATA_MSR_nDCD_Pos              7                                              /**< (UART_DATA_MSR) nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. Position */
#define UART_DATA_MSR_nDCD_Msk              (_U_(0x1) << UART_DATA_MSR_nDCD_Pos)           /**< (UART_DATA_MSR) nDCD   This bit is the complement of the Data Carrier Detect (nDCD) input. Mask */
#define UART_DATA_MSR_nDCD                  UART_DATA_MSR_nDCD_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_MSR_nDCD_Msk instead */
#define UART_DATA_MSR_MASK                  _U_(0xFF)                                      /**< \deprecated (UART_DATA_MSR) Register MASK  (Use UART_DATA_MSR_Msk instead)  */
#define UART_DATA_MSR_Msk                   _U_(0xFF)                                      /**< (UART_DATA_MSR) Register Mask  */


/* -------- UART_DLAB_SCR : (UART Offset: 0x07) (R/W 8) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_SCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_SCR_OFFSET                (0x07)                                        /**<  (UART_DLAB_SCR) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily.  Offset */
#define UART_DLAB_SCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DLAB_SCR) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily.  Reset Value */

#define UART_DLAB_SCR_MASK                  _U_(0x00)                                      /**< \deprecated (UART_DLAB_SCR) Register MASK  (Use UART_DLAB_SCR_Msk instead)  */
#define UART_DLAB_SCR_Msk                   _U_(0x00)                                      /**< (UART_DLAB_SCR) Register Mask  */


/* -------- UART_DATA_SCR : (UART Offset: 0x07) (R/W 8) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_SCR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_SCR_OFFSET                (0x07)                                        /**<  (UART_DATA_SCR) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily.  Offset */
#define UART_DATA_SCR_RESETVALUE            _U_(0x00)                                     /**<  (UART_DATA_SCR) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily.  Reset Value */

#define UART_DATA_SCR_MASK                  _U_(0x00)                                      /**< \deprecated (UART_DATA_SCR) Register MASK  (Use UART_DATA_SCR_Msk instead)  */
#define UART_DATA_SCR_Msk                   _U_(0x00)                                      /**< (UART_DATA_SCR) Register Mask  */


/* -------- UART_DLAB_LN_STS2 : (UART Offset: 0x08) (R/W 8) UART Line Status 2 Register.  -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FIFO_FUL:1;                /**< bit:      0  Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. */
    uint8_t  :3;                        /**< bit:   1..3  Reserved */
    uint8_t  FIFO_CNT:4;                /**< bit:   4..7  Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_LN_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_LN_STS2_OFFSET            (0x08)                                        /**<  (UART_DLAB_LN_STS2) UART Line Status 2 Register.   Offset */
#define UART_DLAB_LN_STS2_RESETVALUE        _U_(0x00)                                     /**<  (UART_DLAB_LN_STS2) UART Line Status 2 Register.   Reset Value */

#define UART_DLAB_LN_STS2_FIFO_FUL_Pos      0                                              /**< (UART_DLAB_LN_STS2) Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. Position */
#define UART_DLAB_LN_STS2_FIFO_FUL_Msk      (_U_(0x1) << UART_DLAB_LN_STS2_FIFO_FUL_Pos)   /**< (UART_DLAB_LN_STS2) Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. Mask */
#define UART_DLAB_LN_STS2_FIFO_FUL          UART_DLAB_LN_STS2_FIFO_FUL_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_LN_STS2_FIFO_FUL_Msk instead */
#define UART_DLAB_LN_STS2_FIFO_CNT_Pos      4                                              /**< (UART_DLAB_LN_STS2) Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. Position */
#define UART_DLAB_LN_STS2_FIFO_CNT_Msk      (_U_(0xF) << UART_DLAB_LN_STS2_FIFO_CNT_Pos)   /**< (UART_DLAB_LN_STS2) Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. Mask */
#define UART_DLAB_LN_STS2_FIFO_CNT(value)   (UART_DLAB_LN_STS2_FIFO_CNT_Msk & ((value) << UART_DLAB_LN_STS2_FIFO_CNT_Pos))
#define UART_DLAB_LN_STS2_MASK              _U_(0xF1)                                      /**< \deprecated (UART_DLAB_LN_STS2) Register MASK  (Use UART_DLAB_LN_STS2_Msk instead)  */
#define UART_DLAB_LN_STS2_Msk               _U_(0xF1)                                      /**< (UART_DLAB_LN_STS2) Register Mask  */


/* -------- UART_DATA_LN_STS2 : (UART Offset: 0x08) (R/W 8) UART Line Status 2 Register.  -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FIFO_FUL:1;                /**< bit:      0  Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. */
    uint8_t  :3;                        /**< bit:   1..3  Reserved */
    uint8_t  FIFO_CNT:4;                /**< bit:   4..7  Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_LN_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_LN_STS2_OFFSET            (0x08)                                        /**<  (UART_DATA_LN_STS2) UART Line Status 2 Register.   Offset */
#define UART_DATA_LN_STS2_RESETVALUE        _U_(0x00)                                     /**<  (UART_DATA_LN_STS2) UART Line Status 2 Register.   Reset Value */

#define UART_DATA_LN_STS2_FIFO_FUL_Pos      0                                              /**< (UART_DATA_LN_STS2) Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. Position */
#define UART_DATA_LN_STS2_FIFO_FUL_Msk      (_U_(0x1) << UART_DATA_LN_STS2_FIFO_FUL_Pos)   /**< (UART_DATA_LN_STS2) Transmit FIFO Full. This bit is set when the OUTBOUND FIFO is full. Mask */
#define UART_DATA_LN_STS2_FIFO_FUL          UART_DATA_LN_STS2_FIFO_FUL_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_LN_STS2_FIFO_FUL_Msk instead */
#define UART_DATA_LN_STS2_FIFO_CNT_Pos      4                                              /**< (UART_DATA_LN_STS2) Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. Position */
#define UART_DATA_LN_STS2_FIFO_CNT_Msk      (_U_(0xF) << UART_DATA_LN_STS2_FIFO_CNT_Pos)   /**< (UART_DATA_LN_STS2) Transmit FIFO Count. This filed will reflect the available bytes inside the OUTBOUND FIFO for the status which are yet to sent. Mask */
#define UART_DATA_LN_STS2_FIFO_CNT(value)   (UART_DATA_LN_STS2_FIFO_CNT_Msk & ((value) << UART_DATA_LN_STS2_FIFO_CNT_Pos))
#define UART_DATA_LN_STS2_MASK              _U_(0xF1)                                      /**< \deprecated (UART_DATA_LN_STS2) Register MASK  (Use UART_DATA_LN_STS2_Msk instead)  */
#define UART_DATA_LN_STS2_Msk               _U_(0xF1)                                      /**< (UART_DATA_LN_STS2) Register Mask  */


/* -------- UART_DLAB_ACTIVATE : (UART Offset: 0x330) (R/W 8) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_ACTIVATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_ACTIVATE_OFFSET           (0x330)                                       /**<  (UART_DLAB_ACTIVATE) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive.  Offset */
#define UART_DLAB_ACTIVATE_RESETVALUE       _U_(0x00)                                     /**<  (UART_DLAB_ACTIVATE) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive.  Reset Value */

#define UART_DLAB_ACTIVATE_MASK             _U_(0x00)                                      /**< \deprecated (UART_DLAB_ACTIVATE) Register MASK  (Use UART_DLAB_ACTIVATE_Msk instead)  */
#define UART_DLAB_ACTIVATE_Msk              _U_(0x00)                                      /**< (UART_DLAB_ACTIVATE) Register Mask  */


/* -------- UART_DATA_ACTIVATE : (UART Offset: 0x330) (R/W 8) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_ACTIVATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_ACTIVATE_OFFSET           (0x330)                                       /**<  (UART_DATA_ACTIVATE) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive.  Offset */
#define UART_DATA_ACTIVATE_RESETVALUE       _U_(0x00)                                     /**<  (UART_DATA_ACTIVATE) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive.  Reset Value */

#define UART_DATA_ACTIVATE_MASK             _U_(0x00)                                      /**< \deprecated (UART_DATA_ACTIVATE) Register MASK  (Use UART_DATA_ACTIVATE_Msk instead)  */
#define UART_DATA_ACTIVATE_Msk              _U_(0x00)                                      /**< (UART_DATA_ACTIVATE) Register Mask  */


/* -------- UART_DLAB_CFG_SEL : (UART Offset: 0x3f0) (R/W 8) UART Config Select Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CLK_SRC:1;                 /**< bit:      0  CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources */
    uint8_t  PWR:1;                     /**< bit:      1  POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET */
    uint8_t  POLAR:1;                   /**< bit:      2  POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DLAB_CFG_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DLAB_CFG_SEL_OFFSET            (0x3F0)                                       /**<  (UART_DLAB_CFG_SEL) UART Config Select Register  Offset */
#define UART_DLAB_CFG_SEL_RESETVALUE        _U_(0x00)                                     /**<  (UART_DLAB_CFG_SEL) UART Config Select Register  Reset Value */

#define UART_DLAB_CFG_SEL_CLK_SRC_Pos       0                                              /**< (UART_DLAB_CFG_SEL) CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources Position */
#define UART_DLAB_CFG_SEL_CLK_SRC_Msk       (_U_(0x1) << UART_DLAB_CFG_SEL_CLK_SRC_Pos)    /**< (UART_DLAB_CFG_SEL) CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources Mask */
#define UART_DLAB_CFG_SEL_CLK_SRC           UART_DLAB_CFG_SEL_CLK_SRC_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_CFG_SEL_CLK_SRC_Msk instead */
#define   UART_DLAB_CFG_SEL_CLK_SRC_INTERNAL_Val _U_(0x0)                                       /**< (UART_DLAB_CFG_SEL) Baud Clock is derived from one of the two internal clock sources  */
#define   UART_DLAB_CFG_SEL_CLK_SRC_EXTERNAL_Val _U_(0x1)                                       /**< (UART_DLAB_CFG_SEL) Baud Clock is derived from an external clock source  */
#define UART_DLAB_CFG_SEL_CLK_SRC_INTERNAL  (UART_DLAB_CFG_SEL_CLK_SRC_INTERNAL_Val << UART_DLAB_CFG_SEL_CLK_SRC_Pos)  /**< (UART_DLAB_CFG_SEL) Baud Clock is derived from one of the two internal clock sources Position  */
#define UART_DLAB_CFG_SEL_CLK_SRC_EXTERNAL  (UART_DLAB_CFG_SEL_CLK_SRC_EXTERNAL_Val << UART_DLAB_CFG_SEL_CLK_SRC_Pos)  /**< (UART_DLAB_CFG_SEL) Baud Clock is derived from an external clock source Position  */
#define UART_DLAB_CFG_SEL_PWR_Pos           1                                              /**< (UART_DLAB_CFG_SEL) POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET Position */
#define UART_DLAB_CFG_SEL_PWR_Msk           (_U_(0x1) << UART_DLAB_CFG_SEL_PWR_Pos)        /**< (UART_DLAB_CFG_SEL) POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET Mask */
#define UART_DLAB_CFG_SEL_PWR               UART_DLAB_CFG_SEL_PWR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_CFG_SEL_PWR_Msk instead */
#define UART_DLAB_CFG_SEL_POLAR_Pos         2                                              /**< (UART_DLAB_CFG_SEL) POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted Position */
#define UART_DLAB_CFG_SEL_POLAR_Msk         (_U_(0x1) << UART_DLAB_CFG_SEL_POLAR_Pos)      /**< (UART_DLAB_CFG_SEL) POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted Mask */
#define UART_DLAB_CFG_SEL_POLAR             UART_DLAB_CFG_SEL_POLAR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DLAB_CFG_SEL_POLAR_Msk instead */
#define UART_DLAB_CFG_SEL_MASK              _U_(0x07)                                      /**< \deprecated (UART_DLAB_CFG_SEL) Register MASK  (Use UART_DLAB_CFG_SEL_Msk instead)  */
#define UART_DLAB_CFG_SEL_Msk               _U_(0x07)                                      /**< (UART_DLAB_CFG_SEL) Register Mask  */


/* -------- UART_DATA_CFG_SEL : (UART Offset: 0x3f0) (R/W 8) UART Config Select Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  CLK_SRC:1;                 /**< bit:      0  CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources */
    uint8_t  PWR:1;                     /**< bit:      1  POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET */
    uint8_t  POLAR:1;                   /**< bit:      2  POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} UART_DATA_CFG_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define UART_DATA_CFG_SEL_OFFSET            (0x3F0)                                       /**<  (UART_DATA_CFG_SEL) UART Config Select Register  Offset */
#define UART_DATA_CFG_SEL_RESETVALUE        _U_(0x00)                                     /**<  (UART_DATA_CFG_SEL) UART Config Select Register  Reset Value */

#define UART_DATA_CFG_SEL_CLK_SRC_Pos       0                                              /**< (UART_DATA_CFG_SEL) CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources Position */
#define UART_DATA_CFG_SEL_CLK_SRC_Msk       (_U_(0x1) << UART_DATA_CFG_SEL_CLK_SRC_Pos)    /**< (UART_DATA_CFG_SEL) CLK_SRC  1=The UART Baud Clock is derived from an external clock source, 0=The UART Baud Clock is derived from one of the two internal clock sources Mask */
#define UART_DATA_CFG_SEL_CLK_SRC           UART_DATA_CFG_SEL_CLK_SRC_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_CFG_SEL_CLK_SRC_Msk instead */
#define   UART_DATA_CFG_SEL_CLK_SRC_INTERNAL_Val _U_(0x0)                                       /**< (UART_DATA_CFG_SEL) Baud Clock is derived from one of the two internal clock sources  */
#define   UART_DATA_CFG_SEL_CLK_SRC_EXTERNAL_Val _U_(0x1)                                       /**< (UART_DATA_CFG_SEL) Baud Clock is derived from an external clock source  */
#define UART_DATA_CFG_SEL_CLK_SRC_INTERNAL  (UART_DATA_CFG_SEL_CLK_SRC_INTERNAL_Val << UART_DATA_CFG_SEL_CLK_SRC_Pos)  /**< (UART_DATA_CFG_SEL) Baud Clock is derived from one of the two internal clock sources Position  */
#define UART_DATA_CFG_SEL_CLK_SRC_EXTERNAL  (UART_DATA_CFG_SEL_CLK_SRC_EXTERNAL_Val << UART_DATA_CFG_SEL_CLK_SRC_Pos)  /**< (UART_DATA_CFG_SEL) Baud Clock is derived from an external clock source Position  */
#define UART_DATA_CFG_SEL_PWR_Pos           1                                              /**< (UART_DATA_CFG_SEL) POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET Position */
#define UART_DATA_CFG_SEL_PWR_Msk           (_U_(0x1) << UART_DATA_CFG_SEL_PWR_Pos)        /**< (UART_DATA_CFG_SEL) POWER  1=The RESET reset signal is derived from nSIO_RESET, 0=The RESET reset signal is derived from VCC1_RESET Mask */
#define UART_DATA_CFG_SEL_PWR               UART_DATA_CFG_SEL_PWR_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_CFG_SEL_PWR_Msk instead */
#define UART_DATA_CFG_SEL_POLAR_Pos         2                                              /**< (UART_DATA_CFG_SEL) POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted Position */
#define UART_DATA_CFG_SEL_POLAR_Msk         (_U_(0x1) << UART_DATA_CFG_SEL_POLAR_Pos)      /**< (UART_DATA_CFG_SEL) POLARITY  1=The UART_TX and UART_RX pins functions are inverted, 0=The UART_TX and UART_RX pins functions are not inverted Mask */
#define UART_DATA_CFG_SEL_POLAR             UART_DATA_CFG_SEL_POLAR_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use UART_DATA_CFG_SEL_POLAR_Msk instead */
#define UART_DATA_CFG_SEL_MASK              _U_(0x07)                                      /**< \deprecated (UART_DATA_CFG_SEL) Register MASK  (Use UART_DATA_CFG_SEL_Msk instead)  */
#define UART_DATA_CFG_SEL_Msk               _U_(0x07)                                      /**< (UART_DATA_CFG_SEL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief UART hardware registers */
typedef struct {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
  union {
      WoReg8  TX_DAT;         /**< (UART Offset: 0x00) UART Transmit (Write) Buffer Register (DLAB=0) */
      RoReg8  RX_DAT;         /**< (UART Offset: 0x00) UART Receive (Read) Buffer Register (DLAB=0) */
  };
  RwReg8  IEN;            /**< (UART Offset: 0x01) UART Interrupt Enable Register (DLAB=0) */
  union {
      RoReg8  INT_ID;         /**< (UART Offset: 0x02) UART Interrupt Identification Register */
      WoReg8  FIFO_CR;        /**< (UART Offset: 0x02) UART FIFO Control Register */
  };
  RwReg8  LCR;            /**< (UART Offset: 0x03) UART Line Control Register */
  RwReg8  MCR;            /**< (UART Offset: 0x04) UART Modem Control Register */
  RoReg8  LSR;            /**< (UART Offset: 0x05) UART Line Status Register */
  RoReg8  MSR;            /**< (UART Offset: 0x06) UART Modem Status Register */
  RwReg8  SCR;            /**< (UART Offset: 0x07) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
  RwReg8  LN_STS2;        /**< (UART Offset: 0x08) UART Line Status 2 Register.  */
  __I  uint8_t                        Reserved1[807];
  RwReg8  ACTIVATE;       /**< (UART Offset: 0x330) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
  __I  uint8_t                        Reserved2[191];
  RwReg8  CFG_SEL;        /**< (UART Offset: 0x3F0) UART Config Select Register */
} UartData;

/** \brief UART hardware registers */
typedef struct {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
  RwReg8  BAUDRT_LSB;     /**< (UART Offset: 0x00) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1) */
  RwReg8  BAUDRT_MSB;     /**< (UART Offset: 0x01) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect */
  union {
      RoReg8  INT_ID;         /**< (UART Offset: 0x02) UART Interrupt Identification Register */
      WoReg8  FIFO_CR;        /**< (UART Offset: 0x02) UART FIFO Control Register */
  };
  RwReg8  LCR;            /**< (UART Offset: 0x03) UART Line Control Register */
  RwReg8  MCR;            /**< (UART Offset: 0x04) UART Modem Control Register */
  RoReg8  LSR;            /**< (UART Offset: 0x05) UART Line Status Register */
  RoReg8  MSR;            /**< (UART Offset: 0x06) UART Modem Status Register */
  RwReg8  SCR;            /**< (UART Offset: 0x07) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
  RwReg8  LN_STS2;        /**< (UART Offset: 0x08) UART Line Status 2 Register.  */
  __I  uint8_t                        Reserved1[807];
  RwReg8  ACTIVATE;       /**< (UART Offset: 0x330) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
  __I  uint8_t                        Reserved2[191];
  RwReg8  CFG_SEL;        /**< (UART Offset: 0x3F0) UART Config Select Register */
} UartDlab;

/** \brief UART hardware registers */
typedef union {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
       UartData                       DATA;           /**< UART when DLAB=0 */
       UartDlab                       DLAB;           /**< UART when DLAB=1 */
} Uart;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief UART hardware registers */
typedef struct {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
  union {
      __O  UART_DATA_TX_DAT_Type          TX_DAT;         /**< Offset: 0x00 ( /W   8) UART Transmit (Write) Buffer Register (DLAB=0) */
      __I  UART_DATA_RX_DAT_Type          RX_DAT;         /**< Offset: 0x00 (R/    8) UART Receive (Read) Buffer Register (DLAB=0) */
  };
  __IO UART_DATA_IEN_Type             IEN;            /**< Offset: 0x01 (R/W   8) UART Interrupt Enable Register (DLAB=0) */
  union {
      __I  UART_DATA_INT_ID_Type          INT_ID;         /**< Offset: 0x02 (R/    8) UART Interrupt Identification Register */
      __O  UART_DATA_FIFO_CR_Type         FIFO_CR;        /**< Offset: 0x02 ( /W   8) UART FIFO Control Register */
  };
  __IO UART_DATA_LCR_Type             LCR;            /**< Offset: 0x03 (R/W   8) UART Line Control Register */
  __IO UART_DATA_MCR_Type             MCR;            /**< Offset: 0x04 (R/W   8) UART Modem Control Register */
  __I  UART_DATA_LSR_Type             LSR;            /**< Offset: 0x05 (R/    8) UART Line Status Register */
  __I  UART_DATA_MSR_Type             MSR;            /**< Offset: 0x06 (R/    8) UART Modem Status Register */
  __IO UART_DATA_SCR_Type             SCR;            /**< Offset: 0x07 (R/W   8) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
  __IO UART_DATA_LN_STS2_Type         LN_STS2;        /**< Offset: 0x08 (R/W   8) UART Line Status 2 Register.  */
  __I  uint8_t                        Reserved1[807];
  __IO UART_DATA_ACTIVATE_Type        ACTIVATE;       /**< Offset: 0x330 (R/W   8) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
  __I  uint8_t                        Reserved2[191];
  __IO UART_DATA_CFG_SEL_Type         CFG_SEL;        /**< Offset: 0x3F0 (R/W   8) UART Config Select Register */
} UartData;

/** \brief UART hardware registers */
typedef struct {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
  __IO UART_DLAB_BAUDRT_LSB_Type      BAUDRT_LSB;     /**< Offset: 0x00 (R/W   8) UART Programmable BAUD Rate Generator (LSB) Register (DLAB=1) */
  __IO UART_DLAB_BAUDRT_MSB_Type      BAUDRT_MSB;     /**< Offset: 0x01 (R/W   8) UART Programmable BAUD Rate Generator (MSB) Register (DLAB=1). [6:0] BAUD_RATE_DIVISOR_MSB, [7:7] BAUD_CLK_SEL             1=If CLK_SRC is '0', the baud clock is derived from the 1.8432MHz_Clk. If CLK_SRC is '1', this bit has no effect            0=If CLK_SRC is '0', the baud clock is derived from the 24MHz_Clk. If CLK_SRC is '1', this bit has no effect */
  union {
      __I  UART_DLAB_INT_ID_Type          INT_ID;         /**< Offset: 0x02 (R/    8) UART Interrupt Identification Register */
      __O  UART_DLAB_FIFO_CR_Type         FIFO_CR;        /**< Offset: 0x02 ( /W   8) UART FIFO Control Register */
  };
  __IO UART_DLAB_LCR_Type             LCR;            /**< Offset: 0x03 (R/W   8) UART Line Control Register */
  __IO UART_DLAB_MCR_Type             MCR;            /**< Offset: 0x04 (R/W   8) UART Modem Control Register */
  __I  UART_DLAB_LSR_Type             LSR;            /**< Offset: 0x05 (R/    8) UART Line Status Register */
  __I  UART_DLAB_MSR_Type             MSR;            /**< Offset: 0x06 (R/    8) UART Modem Status Register */
  __IO UART_DLAB_SCR_Type             SCR;            /**< Offset: 0x07 (R/W   8) UART Scratchpad Register    This 8 bit read/write register has no effect on the operation of the Serial Port. It is intended as a scratchpad register to be used by the programmer to hold data temporarily. */
  __IO UART_DLAB_LN_STS2_Type         LN_STS2;        /**< Offset: 0x08 (R/W   8) UART Line Status 2 Register.  */
  __I  uint8_t                        Reserved1[807];
  __IO UART_DLAB_ACTIVATE_Type        ACTIVATE;       /**< Offset: 0x330 (R/W   8) UART Activate Register. [0:0] ACTIVATE When this bit is 1, the UART logical device is powered and functional. When this bit is 0, the UART logical device is powered down and inactive. */
  __I  uint8_t                        Reserved2[191];
  __IO UART_DLAB_CFG_SEL_Type         CFG_SEL;        /**< Offset: 0x3F0 (R/W   8) UART Config Select Register */
} UartDlab;

/** \brief UART hardware registers */
typedef union {  /* The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */
       UartData                       DATA;           /**< UART when DLAB=0 */
       UartDlab                       DLAB;           /**< UART when DLAB=1 */
} Uart;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The 16550 UART is a full-function Two Pin Serial Port that supports the standard RS-232 Interface. */

#endif /* _MEC155x_UART_COMPONENT_H_ */
