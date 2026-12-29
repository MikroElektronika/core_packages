/*
 * Component description for PS2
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
#ifndef _MEC1515H_D0_NB_PS2_COMPONENT_H_
#define _MEC1515H_D0_NB_PS2_COMPONENT_H_
#define _MEC1515H_D0_NB_PS2_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PS2 The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PS2 */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PS2_52                         /**< (PS2) Module ID */
#define REV_PS2 0x10                   /**< (PS2) Module revision */

/* -------- PS2_TX_DATA : (PS2 Offset: 0x00) (/W 32) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PS2_TX_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PS2_TX_DATA_OFFSET                  (0x00)                                        /**<  (PS2_TX_DATA) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral  Offset */
#define PS2_TX_DATA_RESETVALUE              _U_(0x00)                                     /**<  (PS2_TX_DATA) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral  Reset Value */

#define PS2_TX_DATA_MASK                    _U_(0x00)                                      /**< \deprecated (PS2_TX_DATA) Register MASK  (Use PS2_TX_DATA_Msk instead)  */
#define PS2_TX_DATA_Msk                     _U_(0x00)                                      /**< (PS2_TX_DATA) Register Mask  */


/* -------- PS2_RX_DATA : (PS2 Offset: 0x00) (R/ 32) Data received from a peripheral are recorded in this register in bits 7:0. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PS2_RX_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PS2_RX_DATA_OFFSET                  (0x00)                                        /**<  (PS2_RX_DATA) Data received from a peripheral are recorded in this register in bits 7:0.  Offset */
#define PS2_RX_DATA_RESETVALUE              _U_(0xFF)                                     /**<  (PS2_RX_DATA) Data received from a peripheral are recorded in this register in bits 7:0.  Reset Value */

#define PS2_RX_DATA_MASK                    _U_(0x00)                                      /**< \deprecated (PS2_RX_DATA) Register MASK  (Use PS2_RX_DATA_Msk instead)  */
#define PS2_RX_DATA_Msk                     _U_(0x00)                                      /**< (PS2_RX_DATA) Register Mask  */


/* -------- PS2_CONTROL : (PS2 Offset: 0x04) (R/W 32) PS2 Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TR:1;                      /**< bit:      0  PS/2 Transmit/Receive \n                  0=The P2/2 channel is enabled to receive data.\n                  1=The PS2 channel is enabled to transmit data. */
    uint32_t EN:1;                      /**< bit:      1  PS/2 Enable. 0=The PS/2 state machine is disabled. 1=The PS/2 state machine is enabled. */
    uint32_t PARITY:2;                  /**< bit:   2..3  00b=Receiver expects Odd Parity (default). \n                  01b=Receiver expects Even Parity.\n                  10b=Receiver ignores level of the parity bit (10th bit is not interpreted as a parity bit).\n                  11b=Reserved */
    uint32_t STOP:2;                    /**< bit:   4..5  00b=Receiver expects an active high stop bit. \n                  01b=Receiver expects an active low stop bit.\n                  10b=Receiver ignores the level of the Stop bit (11th bit is not interpreted as a stop bit). \n                  11b=Reserved. */
    uint32_t :26;                       /**< bit:  6..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PS2_CONTROL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PS2_CONTROL_OFFSET                  (0x04)                                        /**<  (PS2_CONTROL) PS2 Control Register  Offset */
#define PS2_CONTROL_RESETVALUE              _U_(0x00)                                     /**<  (PS2_CONTROL) PS2 Control Register  Reset Value */

#define PS2_CONTROL_TR_Pos                  0                                              /**< (PS2_CONTROL) PS/2 Transmit/Receive \n                  0=The P2/2 channel is enabled to receive data.\n                  1=The PS2 channel is enabled to transmit data. Position */
#define PS2_CONTROL_TR_Msk                  (_U_(0x1) << PS2_CONTROL_TR_Pos)               /**< (PS2_CONTROL) PS/2 Transmit/Receive \n                  0=The P2/2 channel is enabled to receive data.\n                  1=The PS2 channel is enabled to transmit data. Mask */
#define PS2_CONTROL_TR                      PS2_CONTROL_TR_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_CONTROL_TR_Msk instead */
#define PS2_CONTROL_EN_Pos                  1                                              /**< (PS2_CONTROL) PS/2 Enable. 0=The PS/2 state machine is disabled. 1=The PS/2 state machine is enabled. Position */
#define PS2_CONTROL_EN_Msk                  (_U_(0x1) << PS2_CONTROL_EN_Pos)               /**< (PS2_CONTROL) PS/2 Enable. 0=The PS/2 state machine is disabled. 1=The PS/2 state machine is enabled. Mask */
#define PS2_CONTROL_EN                      PS2_CONTROL_EN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_CONTROL_EN_Msk instead */
#define PS2_CONTROL_PARITY_Pos              2                                              /**< (PS2_CONTROL) 00b=Receiver expects Odd Parity (default). \n                  01b=Receiver expects Even Parity.\n                  10b=Receiver ignores level of the parity bit (10th bit is not interpreted as a parity bit).\n                  11b=Reserved Position */
#define PS2_CONTROL_PARITY_Msk              (_U_(0x3) << PS2_CONTROL_PARITY_Pos)           /**< (PS2_CONTROL) 00b=Receiver expects Odd Parity (default). \n                  01b=Receiver expects Even Parity.\n                  10b=Receiver ignores level of the parity bit (10th bit is not interpreted as a parity bit).\n                  11b=Reserved Mask */
#define PS2_CONTROL_PARITY(value)           (PS2_CONTROL_PARITY_Msk & ((value) << PS2_CONTROL_PARITY_Pos))
#define PS2_CONTROL_STOP_Pos                4                                              /**< (PS2_CONTROL) 00b=Receiver expects an active high stop bit. \n                  01b=Receiver expects an active low stop bit.\n                  10b=Receiver ignores the level of the Stop bit (11th bit is not interpreted as a stop bit). \n                  11b=Reserved. Position */
#define PS2_CONTROL_STOP_Msk                (_U_(0x3) << PS2_CONTROL_STOP_Pos)             /**< (PS2_CONTROL) 00b=Receiver expects an active high stop bit. \n                  01b=Receiver expects an active low stop bit.\n                  10b=Receiver ignores the level of the Stop bit (11th bit is not interpreted as a stop bit). \n                  11b=Reserved. Mask */
#define PS2_CONTROL_STOP(value)             (PS2_CONTROL_STOP_Msk & ((value) << PS2_CONTROL_STOP_Pos))
#define PS2_CONTROL_MASK                    _U_(0x3F)                                      /**< \deprecated (PS2_CONTROL) Register MASK  (Use PS2_CONTROL_Msk instead)  */
#define PS2_CONTROL_Msk                     _U_(0x3F)                                      /**< (PS2_CONTROL) Register Mask  */


/* -------- PS2_STATUS : (PS2 Offset: 0x08) (R/W 32) PS2 Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RDATA_RDY:1;               /**< bit:      0  Receive Data Ready. Reading the Receive Register clears this bit. A low to high transition on this bit generates a PS2 Activity interrupt. */
    uint32_t REC_TIMEOUT:1;             /**< bit:      1  Receive Timeout. The REC_TIMEOUT bit is cleared when the Status Register is read. A low to high transition on this bit generates a PS2 Activity interrupt. (R/WC) */
    uint32_t PE:1;                      /**< bit:      2  Parity Error                             */
    uint32_t FE:1;                      /**< bit:      3  Framing Error                            */
    uint32_t XMIT_IDLE:1;               /**< bit:      4  Transmitter Idle. 0=The channel is actively transmitting PS/2 data. 1=The channel is not transmitting. A low to high transition on this bit generates a PS2 Activity interrupt. */
    uint32_t XMIT_TIME_OUT:1;           /**< bit:      5  Transmitter Time-out. When the XMIT_TIMEOUT bit is set, the PS2_T/R bit is held clear, the PS/2 channel's CLK line is pulled low for a minimum of 300us until the PS/2 Status register is read. */
    uint32_t RX_BUSY:1;                 /**< bit:      6  Receive Channel Busy.\n                  0=The channel is idle\n                  1=The channel is actively receiving PS/2 data */
    uint32_t XMIT_START_TIMEOUT:1;      /**< bit:      7  Transmit Start Timeout.\n                  0=No transmit start timeout detected\n                  1=A start bit was not received within 25 ms following the transmit start event. The transmit start bit time-out condition is also indicated by the XMIT_TIMEOUT bit. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PS2_STATUS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PS2_STATUS_OFFSET                   (0x08)                                        /**<  (PS2_STATUS) PS2 Status Register  Offset */
#define PS2_STATUS_RESETVALUE               _U_(0x10)                                     /**<  (PS2_STATUS) PS2 Status Register  Reset Value */

#define PS2_STATUS_RDATA_RDY_Pos            0                                              /**< (PS2_STATUS) Receive Data Ready. Reading the Receive Register clears this bit. A low to high transition on this bit generates a PS2 Activity interrupt. Position */
#define PS2_STATUS_RDATA_RDY_Msk            (_U_(0x1) << PS2_STATUS_RDATA_RDY_Pos)         /**< (PS2_STATUS) Receive Data Ready. Reading the Receive Register clears this bit. A low to high transition on this bit generates a PS2 Activity interrupt. Mask */
#define PS2_STATUS_RDATA_RDY                PS2_STATUS_RDATA_RDY_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_RDATA_RDY_Msk instead */
#define PS2_STATUS_REC_TIMEOUT_Pos          1                                              /**< (PS2_STATUS) Receive Timeout. The REC_TIMEOUT bit is cleared when the Status Register is read. A low to high transition on this bit generates a PS2 Activity interrupt. (R/WC) Position */
#define PS2_STATUS_REC_TIMEOUT_Msk          (_U_(0x1) << PS2_STATUS_REC_TIMEOUT_Pos)       /**< (PS2_STATUS) Receive Timeout. The REC_TIMEOUT bit is cleared when the Status Register is read. A low to high transition on this bit generates a PS2 Activity interrupt. (R/WC) Mask */
#define PS2_STATUS_REC_TIMEOUT              PS2_STATUS_REC_TIMEOUT_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_REC_TIMEOUT_Msk instead */
#define PS2_STATUS_PE_Pos                   2                                              /**< (PS2_STATUS) Parity Error Position */
#define PS2_STATUS_PE_Msk                   (_U_(0x1) << PS2_STATUS_PE_Pos)                /**< (PS2_STATUS) Parity Error Mask */
#define PS2_STATUS_PE                       PS2_STATUS_PE_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_PE_Msk instead */
#define PS2_STATUS_FE_Pos                   3                                              /**< (PS2_STATUS) Framing Error Position */
#define PS2_STATUS_FE_Msk                   (_U_(0x1) << PS2_STATUS_FE_Pos)                /**< (PS2_STATUS) Framing Error Mask */
#define PS2_STATUS_FE                       PS2_STATUS_FE_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_FE_Msk instead */
#define PS2_STATUS_XMIT_IDLE_Pos            4                                              /**< (PS2_STATUS) Transmitter Idle. 0=The channel is actively transmitting PS/2 data. 1=The channel is not transmitting. A low to high transition on this bit generates a PS2 Activity interrupt. Position */
#define PS2_STATUS_XMIT_IDLE_Msk            (_U_(0x1) << PS2_STATUS_XMIT_IDLE_Pos)         /**< (PS2_STATUS) Transmitter Idle. 0=The channel is actively transmitting PS/2 data. 1=The channel is not transmitting. A low to high transition on this bit generates a PS2 Activity interrupt. Mask */
#define PS2_STATUS_XMIT_IDLE                PS2_STATUS_XMIT_IDLE_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_XMIT_IDLE_Msk instead */
#define PS2_STATUS_XMIT_TIME_OUT_Pos        5                                              /**< (PS2_STATUS) Transmitter Time-out. When the XMIT_TIMEOUT bit is set, the PS2_T/R bit is held clear, the PS/2 channel's CLK line is pulled low for a minimum of 300us until the PS/2 Status register is read. Position */
#define PS2_STATUS_XMIT_TIME_OUT_Msk        (_U_(0x1) << PS2_STATUS_XMIT_TIME_OUT_Pos)     /**< (PS2_STATUS) Transmitter Time-out. When the XMIT_TIMEOUT bit is set, the PS2_T/R bit is held clear, the PS/2 channel's CLK line is pulled low for a minimum of 300us until the PS/2 Status register is read. Mask */
#define PS2_STATUS_XMIT_TIME_OUT            PS2_STATUS_XMIT_TIME_OUT_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_XMIT_TIME_OUT_Msk instead */
#define PS2_STATUS_RX_BUSY_Pos              6                                              /**< (PS2_STATUS) Receive Channel Busy.\n                  0=The channel is idle\n                  1=The channel is actively receiving PS/2 data Position */
#define PS2_STATUS_RX_BUSY_Msk              (_U_(0x1) << PS2_STATUS_RX_BUSY_Pos)           /**< (PS2_STATUS) Receive Channel Busy.\n                  0=The channel is idle\n                  1=The channel is actively receiving PS/2 data Mask */
#define PS2_STATUS_RX_BUSY                  PS2_STATUS_RX_BUSY_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_RX_BUSY_Msk instead */
#define PS2_STATUS_XMIT_START_TIMEOUT_Pos   7                                              /**< (PS2_STATUS) Transmit Start Timeout.\n                  0=No transmit start timeout detected\n                  1=A start bit was not received within 25 ms following the transmit start event. The transmit start bit time-out condition is also indicated by the XMIT_TIMEOUT bit. Position */
#define PS2_STATUS_XMIT_START_TIMEOUT_Msk   (_U_(0x1) << PS2_STATUS_XMIT_START_TIMEOUT_Pos)  /**< (PS2_STATUS) Transmit Start Timeout.\n                  0=No transmit start timeout detected\n                  1=A start bit was not received within 25 ms following the transmit start event. The transmit start bit time-out condition is also indicated by the XMIT_TIMEOUT bit. Mask */
#define PS2_STATUS_XMIT_START_TIMEOUT       PS2_STATUS_XMIT_START_TIMEOUT_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PS2_STATUS_XMIT_START_TIMEOUT_Msk instead */
#define PS2_STATUS_MASK                     _U_(0xFF)                                      /**< \deprecated (PS2_STATUS) Register MASK  (Use PS2_STATUS_Msk instead)  */
#define PS2_STATUS_Msk                      _U_(0xFF)                                      /**< (PS2_STATUS) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PS2 hardware registers */
typedef struct {  /* The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic */
  union {
      RoReg   RX_DATA;        /**< (PS2 Offset: 0x00) Data received from a peripheral are recorded in this register in bits 7:0. */
      WoReg   TX_DATA;        /**< (PS2 Offset: 0x00) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral */
  };
  RwReg   CONTROL;        /**< (PS2 Offset: 0x04) PS2 Control Register */
  RwReg   STATUS;         /**< (PS2 Offset: 0x08) PS2 Status Register */
} Ps2;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PS2 hardware registers */
typedef struct {  /* The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic */
  union {
      __I  PS2_RX_DATA_Type               RX_DATA;        /**< Offset: 0x00 (R/   32) Data received from a peripheral are recorded in this register in bits 7:0. */
      __O  PS2_TX_DATA_Type               TX_DATA;        /**< Offset: 0x00 ( /W  32) Writes to bits 7:0 of this register start a transmission of the data in this register to the peripheral */
  };
  __IO PS2_CONTROL_Type               CONTROL;        /**< Offset: 0x04 (R/W  32) PS2 Control Register */
  __IO PS2_STATUS_Type                STATUS;         /**< Offset: 0x08 (R/W  32) PS2 Status Register */
} Ps2;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The four PS/2 Ports implementation eliminates the need to bit bang I/O ports to generate PS/2 traffic */

#endif /* _MEC1515H_D0_NB_PS2_COMPONENT_H_ */
