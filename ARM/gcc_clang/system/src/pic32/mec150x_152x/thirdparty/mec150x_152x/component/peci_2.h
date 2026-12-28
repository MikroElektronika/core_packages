/*
 * Component description for PECI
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
#ifndef _MEC1515H_D0_NB_PECI_COMPONENT_H_
#define _MEC1515H_D0_NB_PECI_COMPONENT_H_
#define _MEC1515H_D0_NB_PECI_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PECI The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PECI */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PECI_48                         /**< (PECI) Module ID */
#define REV_PECI 0x10                   /**< (PECI) Module revision */

/* -------- PECI_WDATA : (PECI Offset: 0x00) (R/W 8) The Write Data Register provides access to a 32-byte Transmit FIFO. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PECI_WDATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_WDATA_OFFSET                   (0x00)                                        /**<  (PECI_WDATA) The Write Data Register provides access to a 32-byte Transmit FIFO.  Offset */
#define PECI_WDATA_RESETVALUE               _U_(0x00)                                     /**<  (PECI_WDATA) The Write Data Register provides access to a 32-byte Transmit FIFO.  Reset Value */

#define PECI_WDATA_MASK                     _U_(0x00)                                      /**< \deprecated (PECI_WDATA) Register MASK  (Use PECI_WDATA_Msk instead)  */
#define PECI_WDATA_Msk                      _U_(0x00)                                      /**< (PECI_WDATA) Register Mask  */


/* -------- PECI_RDATA : (PECI Offset: 0x04) (R/W 8) The Read Data Register provides access to a 32-byte Receive FIFO. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PECI_RDATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_RDATA_OFFSET                   (0x04)                                        /**<  (PECI_RDATA) The Read Data Register provides access to a 32-byte Receive FIFO.  Offset */
#define PECI_RDATA_RESETVALUE               _U_(0x00)                                     /**<  (PECI_RDATA) The Read Data Register provides access to a 32-byte Receive FIFO.  Reset Value */

#define PECI_RDATA_MASK                     _U_(0x00)                                      /**< \deprecated (PECI_RDATA) Register MASK  (Use PECI_RDATA_Msk instead)  */
#define PECI_RDATA_Msk                      _U_(0x00)                                      /**< (PECI_RDATA) Register Mask  */


/* -------- PECI_CTRL : (PECI Offset: 0x08) (R/W 8) Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  PD:1;                      /**< bit:      0  PD (Power Down) along with RST controls the Power Management Interface */
    uint8_t  :2;                        /**< bit:   1..2  Reserved */
    uint8_t  RST:1;                     /**< bit:      3  RST indicates that the PECI Core should be reset. */
    uint8_t  :1;                        /**< bit:      4  Reserved */
    uint8_t  FRST:1;                    /**< bit:      5  FRST is the FIFO Reset bit.              */
    uint8_t  TXEN:1;                    /**< bit:      6  TXEN is the Transmit Enable bit.         */
    uint8_t  MIEN:1;                    /**< bit:      7  MIEN is the Master Interrupt Enable      */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_CTRL_OFFSET                    (0x08)                                        /**<  (PECI_CTRL) Control Register  Offset */
#define PECI_CTRL_RESETVALUE                _U_(0x01)                                     /**<  (PECI_CTRL) Control Register  Reset Value */

#define PECI_CTRL_PD_Pos                    0                                              /**< (PECI_CTRL) PD (Power Down) along with RST controls the Power Management Interface Position */
#define PECI_CTRL_PD_Msk                    (_U_(0x1) << PECI_CTRL_PD_Pos)                 /**< (PECI_CTRL) PD (Power Down) along with RST controls the Power Management Interface Mask */
#define PECI_CTRL_PD                        PECI_CTRL_PD_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_CTRL_PD_Msk instead */
#define PECI_CTRL_RST_Pos                   3                                              /**< (PECI_CTRL) RST indicates that the PECI Core should be reset. Position */
#define PECI_CTRL_RST_Msk                   (_U_(0x1) << PECI_CTRL_RST_Pos)                /**< (PECI_CTRL) RST indicates that the PECI Core should be reset. Mask */
#define PECI_CTRL_RST                       PECI_CTRL_RST_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_CTRL_RST_Msk instead */
#define PECI_CTRL_FRST_Pos                  5                                              /**< (PECI_CTRL) FRST is the FIFO Reset bit. Position */
#define PECI_CTRL_FRST_Msk                  (_U_(0x1) << PECI_CTRL_FRST_Pos)               /**< (PECI_CTRL) FRST is the FIFO Reset bit. Mask */
#define PECI_CTRL_FRST                      PECI_CTRL_FRST_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_CTRL_FRST_Msk instead */
#define PECI_CTRL_TXEN_Pos                  6                                              /**< (PECI_CTRL) TXEN is the Transmit Enable bit. Position */
#define PECI_CTRL_TXEN_Msk                  (_U_(0x1) << PECI_CTRL_TXEN_Pos)               /**< (PECI_CTRL) TXEN is the Transmit Enable bit. Mask */
#define PECI_CTRL_TXEN                      PECI_CTRL_TXEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_CTRL_TXEN_Msk instead */
#define PECI_CTRL_MIEN_Pos                  7                                              /**< (PECI_CTRL) MIEN is the Master Interrupt Enable Position */
#define PECI_CTRL_MIEN_Msk                  (_U_(0x1) << PECI_CTRL_MIEN_Pos)               /**< (PECI_CTRL) MIEN is the Master Interrupt Enable Mask */
#define PECI_CTRL_MIEN                      PECI_CTRL_MIEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_CTRL_MIEN_Msk instead */
#define PECI_CTRL_MASK                      _U_(0xE9)                                      /**< \deprecated (PECI_CTRL) Register MASK  (Use PECI_CTRL_Msk instead)  */
#define PECI_CTRL_Msk                       _U_(0xE9)                                      /**< (PECI_CTRL) Register Mask  */


/* -------- PECI_STS1 : (PECI Offset: 0x0c) (R/W 8) Status Register 1 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  BOF:1;                     /**< bit:      0  BOF (Beginning of Frame) is asserted when the PECI Core begins Address Timing Negotiation. (R/WC) */
    uint8_t  EOF:1;                     /**< bit:      1  EOF (End of Frame) is asserted following Message Stop (tSTOP). (R/WC) */
    uint8_t  ERR:1;                     /**< bit:      2  ERR Indicates that an error for the current transaction has been detected. */
    uint8_t  RDY:1;                     /**< bit:      3  RDY represents the state of the READY signal function */
    uint8_t  RDYLO:1;                   /**< bit:      4  RDYLO is asserted '1' on the falling edge of the READY signal function (R/WC) */
    uint8_t  RDYHI:1;                   /**< bit:      5  RDYHI is asserted '1' on the rising edge of the READY signal function (R/WC) */
    uint8_t  :1;                        /**< bit:      6  Reserved */
    uint8_t  MINT:1;                    /**< bit:      7  MINT is the Master Interrupt Status bit and is asserted when any interrupt status bit in the Interrupt Interface is asserted. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_STS1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_STS1_OFFSET                    (0x0C)                                        /**<  (PECI_STS1) Status Register 1  Offset */
#define PECI_STS1_RESETVALUE                _U_(0x00)                                     /**<  (PECI_STS1) Status Register 1  Reset Value */

#define PECI_STS1_BOF_Pos                   0                                              /**< (PECI_STS1) BOF (Beginning of Frame) is asserted when the PECI Core begins Address Timing Negotiation. (R/WC) Position */
#define PECI_STS1_BOF_Msk                   (_U_(0x1) << PECI_STS1_BOF_Pos)                /**< (PECI_STS1) BOF (Beginning of Frame) is asserted when the PECI Core begins Address Timing Negotiation. (R/WC) Mask */
#define PECI_STS1_BOF                       PECI_STS1_BOF_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_BOF_Msk instead */
#define PECI_STS1_EOF_Pos                   1                                              /**< (PECI_STS1) EOF (End of Frame) is asserted following Message Stop (tSTOP). (R/WC) Position */
#define PECI_STS1_EOF_Msk                   (_U_(0x1) << PECI_STS1_EOF_Pos)                /**< (PECI_STS1) EOF (End of Frame) is asserted following Message Stop (tSTOP). (R/WC) Mask */
#define PECI_STS1_EOF                       PECI_STS1_EOF_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_EOF_Msk instead */
#define PECI_STS1_ERR_Pos                   2                                              /**< (PECI_STS1) ERR Indicates that an error for the current transaction has been detected. Position */
#define PECI_STS1_ERR_Msk                   (_U_(0x1) << PECI_STS1_ERR_Pos)                /**< (PECI_STS1) ERR Indicates that an error for the current transaction has been detected. Mask */
#define PECI_STS1_ERR                       PECI_STS1_ERR_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_ERR_Msk instead */
#define PECI_STS1_RDY_Pos                   3                                              /**< (PECI_STS1) RDY represents the state of the READY signal function Position */
#define PECI_STS1_RDY_Msk                   (_U_(0x1) << PECI_STS1_RDY_Pos)                /**< (PECI_STS1) RDY represents the state of the READY signal function Mask */
#define PECI_STS1_RDY                       PECI_STS1_RDY_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_RDY_Msk instead */
#define PECI_STS1_RDYLO_Pos                 4                                              /**< (PECI_STS1) RDYLO is asserted '1' on the falling edge of the READY signal function (R/WC) Position */
#define PECI_STS1_RDYLO_Msk                 (_U_(0x1) << PECI_STS1_RDYLO_Pos)              /**< (PECI_STS1) RDYLO is asserted '1' on the falling edge of the READY signal function (R/WC) Mask */
#define PECI_STS1_RDYLO                     PECI_STS1_RDYLO_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_RDYLO_Msk instead */
#define PECI_STS1_RDYHI_Pos                 5                                              /**< (PECI_STS1) RDYHI is asserted '1' on the rising edge of the READY signal function (R/WC) Position */
#define PECI_STS1_RDYHI_Msk                 (_U_(0x1) << PECI_STS1_RDYHI_Pos)              /**< (PECI_STS1) RDYHI is asserted '1' on the rising edge of the READY signal function (R/WC) Mask */
#define PECI_STS1_RDYHI                     PECI_STS1_RDYHI_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_RDYHI_Msk instead */
#define PECI_STS1_MINT_Pos                  7                                              /**< (PECI_STS1) MINT is the Master Interrupt Status bit and is asserted when any interrupt status bit in the Interrupt Interface is asserted. Position */
#define PECI_STS1_MINT_Msk                  (_U_(0x1) << PECI_STS1_MINT_Pos)               /**< (PECI_STS1) MINT is the Master Interrupt Status bit and is asserted when any interrupt status bit in the Interrupt Interface is asserted. Mask */
#define PECI_STS1_MINT                      PECI_STS1_MINT_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS1_MINT_Msk instead */
#define PECI_STS1_MASK                      _U_(0xBF)                                      /**< \deprecated (PECI_STS1) Register MASK  (Use PECI_STS1_Msk instead)  */
#define PECI_STS1_Msk                       _U_(0xBF)                                      /**< (PECI_STS1) Register Mask  */


/* -------- PECI_STS2 : (PECI Offset: 0x10) (R/ 8) Status Register 2 -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  WFF:1;                     /**< bit:      0  WFF indicates that the Write Data Register FIFO is full. WFF does not generate an interrupt. */
    uint8_t  WFE:1;                     /**< bit:      1  WFE indicates that the Write Data Register FIFO is empty. */
    uint8_t  RFF:1;                     /**< bit:      2  RFF indicates that the Read Data Register FIFO is full. */
    uint8_t  RFE:1;                     /**< bit:      3  RFE indicates that the Read Data Register FIFO is empty. RFE does not generate an interrupt. */
    uint8_t  :3;                        /**< bit:   4..6  Reserved */
    uint8_t  IDLE:1;                    /**< bit:      7  The IDLE status bit indicates when the SST/PECI bus is idle and a new transaction may begin. */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_STS2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_STS2_OFFSET                    (0x10)                                        /**<  (PECI_STS2) Status Register 2  Offset */
#define PECI_STS2_RESETVALUE                _U_(0x8A)                                     /**<  (PECI_STS2) Status Register 2  Reset Value */

#define PECI_STS2_WFF_Pos                   0                                              /**< (PECI_STS2) WFF indicates that the Write Data Register FIFO is full. WFF does not generate an interrupt. Position */
#define PECI_STS2_WFF_Msk                   (_U_(0x1) << PECI_STS2_WFF_Pos)                /**< (PECI_STS2) WFF indicates that the Write Data Register FIFO is full. WFF does not generate an interrupt. Mask */
#define PECI_STS2_WFF                       PECI_STS2_WFF_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS2_WFF_Msk instead */
#define PECI_STS2_WFE_Pos                   1                                              /**< (PECI_STS2) WFE indicates that the Write Data Register FIFO is empty. Position */
#define PECI_STS2_WFE_Msk                   (_U_(0x1) << PECI_STS2_WFE_Pos)                /**< (PECI_STS2) WFE indicates that the Write Data Register FIFO is empty. Mask */
#define PECI_STS2_WFE                       PECI_STS2_WFE_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS2_WFE_Msk instead */
#define PECI_STS2_RFF_Pos                   2                                              /**< (PECI_STS2) RFF indicates that the Read Data Register FIFO is full. Position */
#define PECI_STS2_RFF_Msk                   (_U_(0x1) << PECI_STS2_RFF_Pos)                /**< (PECI_STS2) RFF indicates that the Read Data Register FIFO is full. Mask */
#define PECI_STS2_RFF                       PECI_STS2_RFF_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS2_RFF_Msk instead */
#define PECI_STS2_RFE_Pos                   3                                              /**< (PECI_STS2) RFE indicates that the Read Data Register FIFO is empty. RFE does not generate an interrupt. Position */
#define PECI_STS2_RFE_Msk                   (_U_(0x1) << PECI_STS2_RFE_Pos)                /**< (PECI_STS2) RFE indicates that the Read Data Register FIFO is empty. RFE does not generate an interrupt. Mask */
#define PECI_STS2_RFE                       PECI_STS2_RFE_Msk                              /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS2_RFE_Msk instead */
#define PECI_STS2_IDLE_Pos                  7                                              /**< (PECI_STS2) The IDLE status bit indicates when the SST/PECI bus is idle and a new transaction may begin. Position */
#define PECI_STS2_IDLE_Msk                  (_U_(0x1) << PECI_STS2_IDLE_Pos)               /**< (PECI_STS2) The IDLE status bit indicates when the SST/PECI bus is idle and a new transaction may begin. Mask */
#define PECI_STS2_IDLE                      PECI_STS2_IDLE_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_STS2_IDLE_Msk instead */
#define PECI_STS2_MASK                      _U_(0x8F)                                      /**< \deprecated (PECI_STS2) Register MASK  (Use PECI_STS2_Msk instead)  */
#define PECI_STS2_Msk                       _U_(0x8F)                                      /**< (PECI_STS2) Register Mask  */


/* -------- PECI_ERROR : (PECI Offset: 0x14) (R/W 8) Error Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  FERR:1;                    /**< bit:      0  FERR (Frame Check Sequence Error). (R/WC) */
    uint8_t  BERR:1;                    /**< bit:      1  BERR (Bus Error). Bus contention has been detected. BERR is asserted when the PECI Module reads a value that is different from what it has driven (R/WC) */
    uint8_t  :1;                        /**< bit:      2  Reserved */
    uint8_t  REQERR:1;                  /**< bit:      3  REQERR is asserted if PEC_AVAILABLE (READY) input is not asserted when the counts down to zero as shown in. When asserted, REQERR can generate interrupt. (R/WC) */
    uint8_t  WROV:1;                    /**< bit:      4  WROV (Write Overrun). (R/WC)             */
    uint8_t  WRUN:1;                    /**< bit:      5  WRUN (Write Underrun). (R/WC)            */
    uint8_t  RDOV:1;                    /**< bit:      6  RDOV (Read Overrun). RDOV indicates that the internal read buffer has overflowed (R/WC) */
    uint8_t  CLKERR:1;                  /**< bit:      7  CLKERR indicates that the READY signal function in the Hardware Interface was de-asserted in the middle of a transaction (R/WC) */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_ERROR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_ERROR_OFFSET                   (0x14)                                        /**<  (PECI_ERROR) Error Register  Offset */
#define PECI_ERROR_RESETVALUE               _U_(0x00)                                     /**<  (PECI_ERROR) Error Register  Reset Value */

#define PECI_ERROR_FERR_Pos                 0                                              /**< (PECI_ERROR) FERR (Frame Check Sequence Error). (R/WC) Position */
#define PECI_ERROR_FERR_Msk                 (_U_(0x1) << PECI_ERROR_FERR_Pos)              /**< (PECI_ERROR) FERR (Frame Check Sequence Error). (R/WC) Mask */
#define PECI_ERROR_FERR                     PECI_ERROR_FERR_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_FERR_Msk instead */
#define PECI_ERROR_BERR_Pos                 1                                              /**< (PECI_ERROR) BERR (Bus Error). Bus contention has been detected. BERR is asserted when the PECI Module reads a value that is different from what it has driven (R/WC) Position */
#define PECI_ERROR_BERR_Msk                 (_U_(0x1) << PECI_ERROR_BERR_Pos)              /**< (PECI_ERROR) BERR (Bus Error). Bus contention has been detected. BERR is asserted when the PECI Module reads a value that is different from what it has driven (R/WC) Mask */
#define PECI_ERROR_BERR                     PECI_ERROR_BERR_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_BERR_Msk instead */
#define PECI_ERROR_REQERR_Pos               3                                              /**< (PECI_ERROR) REQERR is asserted if PEC_AVAILABLE (READY) input is not asserted when the counts down to zero as shown in. When asserted, REQERR can generate interrupt. (R/WC) Position */
#define PECI_ERROR_REQERR_Msk               (_U_(0x1) << PECI_ERROR_REQERR_Pos)            /**< (PECI_ERROR) REQERR is asserted if PEC_AVAILABLE (READY) input is not asserted when the counts down to zero as shown in. When asserted, REQERR can generate interrupt. (R/WC) Mask */
#define PECI_ERROR_REQERR                   PECI_ERROR_REQERR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_REQERR_Msk instead */
#define PECI_ERROR_WROV_Pos                 4                                              /**< (PECI_ERROR) WROV (Write Overrun). (R/WC) Position */
#define PECI_ERROR_WROV_Msk                 (_U_(0x1) << PECI_ERROR_WROV_Pos)              /**< (PECI_ERROR) WROV (Write Overrun). (R/WC) Mask */
#define PECI_ERROR_WROV                     PECI_ERROR_WROV_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_WROV_Msk instead */
#define PECI_ERROR_WRUN_Pos                 5                                              /**< (PECI_ERROR) WRUN (Write Underrun). (R/WC) Position */
#define PECI_ERROR_WRUN_Msk                 (_U_(0x1) << PECI_ERROR_WRUN_Pos)              /**< (PECI_ERROR) WRUN (Write Underrun). (R/WC) Mask */
#define PECI_ERROR_WRUN                     PECI_ERROR_WRUN_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_WRUN_Msk instead */
#define PECI_ERROR_RDOV_Pos                 6                                              /**< (PECI_ERROR) RDOV (Read Overrun). RDOV indicates that the internal read buffer has overflowed (R/WC) Position */
#define PECI_ERROR_RDOV_Msk                 (_U_(0x1) << PECI_ERROR_RDOV_Pos)              /**< (PECI_ERROR) RDOV (Read Overrun). RDOV indicates that the internal read buffer has overflowed (R/WC) Mask */
#define PECI_ERROR_RDOV                     PECI_ERROR_RDOV_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_RDOV_Msk instead */
#define PECI_ERROR_CLKERR_Pos               7                                              /**< (PECI_ERROR) CLKERR indicates that the READY signal function in the Hardware Interface was de-asserted in the middle of a transaction (R/WC) Position */
#define PECI_ERROR_CLKERR_Msk               (_U_(0x1) << PECI_ERROR_CLKERR_Pos)            /**< (PECI_ERROR) CLKERR indicates that the READY signal function in the Hardware Interface was de-asserted in the middle of a transaction (R/WC) Mask */
#define PECI_ERROR_CLKERR                   PECI_ERROR_CLKERR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_ERROR_CLKERR_Msk instead */
#define PECI_ERROR_MASK                     _U_(0xFB)                                      /**< \deprecated (PECI_ERROR) Register MASK  (Use PECI_ERROR_Msk instead)  */
#define PECI_ERROR_Msk                      _U_(0xFB)                                      /**< (PECI_ERROR) Register Mask  */


/* -------- PECI_IEN1 : (PECI Offset: 0x18) (R/W 8) Interrupt Enable 1 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  BIEN:1;                    /**< bit:      0  When the BIEN bit is asserted '1' the BOF interrupt is enabled. */
    uint8_t  EIEN:1;                    /**< bit:      1  When the EIEN bit is asserted '1' the EOF interrupt is enabled. */
    uint8_t  EREN:1;                    /**< bit:      2  When the EREN bit is asserted '1' the ERR interrupt is enabled. */
    uint8_t  :1;                        /**< bit:      3  Reserved */
    uint8_t  RLEN:1;                    /**< bit:      4  When the RLEN bit is asserted '1' the RDYLO interrupt is enabled. */
    uint8_t  RHEN:1;                    /**< bit:      5  When the RHEN bit is asserted '1' the RDYHI interrupt is enabled. */
    uint8_t  :2;                        /**< bit:   6..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_IEN1_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_IEN1_OFFSET                    (0x18)                                        /**<  (PECI_IEN1) Interrupt Enable 1 Register  Offset */
#define PECI_IEN1_RESETVALUE                _U_(0x00)                                     /**<  (PECI_IEN1) Interrupt Enable 1 Register  Reset Value */

#define PECI_IEN1_BIEN_Pos                  0                                              /**< (PECI_IEN1) When the BIEN bit is asserted '1' the BOF interrupt is enabled. Position */
#define PECI_IEN1_BIEN_Msk                  (_U_(0x1) << PECI_IEN1_BIEN_Pos)               /**< (PECI_IEN1) When the BIEN bit is asserted '1' the BOF interrupt is enabled. Mask */
#define PECI_IEN1_BIEN                      PECI_IEN1_BIEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN1_BIEN_Msk instead */
#define PECI_IEN1_EIEN_Pos                  1                                              /**< (PECI_IEN1) When the EIEN bit is asserted '1' the EOF interrupt is enabled. Position */
#define PECI_IEN1_EIEN_Msk                  (_U_(0x1) << PECI_IEN1_EIEN_Pos)               /**< (PECI_IEN1) When the EIEN bit is asserted '1' the EOF interrupt is enabled. Mask */
#define PECI_IEN1_EIEN                      PECI_IEN1_EIEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN1_EIEN_Msk instead */
#define PECI_IEN1_EREN_Pos                  2                                              /**< (PECI_IEN1) When the EREN bit is asserted '1' the ERR interrupt is enabled. Position */
#define PECI_IEN1_EREN_Msk                  (_U_(0x1) << PECI_IEN1_EREN_Pos)               /**< (PECI_IEN1) When the EREN bit is asserted '1' the ERR interrupt is enabled. Mask */
#define PECI_IEN1_EREN                      PECI_IEN1_EREN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN1_EREN_Msk instead */
#define PECI_IEN1_RLEN_Pos                  4                                              /**< (PECI_IEN1) When the RLEN bit is asserted '1' the RDYLO interrupt is enabled. Position */
#define PECI_IEN1_RLEN_Msk                  (_U_(0x1) << PECI_IEN1_RLEN_Pos)               /**< (PECI_IEN1) When the RLEN bit is asserted '1' the RDYLO interrupt is enabled. Mask */
#define PECI_IEN1_RLEN                      PECI_IEN1_RLEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN1_RLEN_Msk instead */
#define PECI_IEN1_RHEN_Pos                  5                                              /**< (PECI_IEN1) When the RHEN bit is asserted '1' the RDYHI interrupt is enabled. Position */
#define PECI_IEN1_RHEN_Msk                  (_U_(0x1) << PECI_IEN1_RHEN_Pos)               /**< (PECI_IEN1) When the RHEN bit is asserted '1' the RDYHI interrupt is enabled. Mask */
#define PECI_IEN1_RHEN                      PECI_IEN1_RHEN_Msk                             /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN1_RHEN_Msk instead */
#define PECI_IEN1_MASK                      _U_(0x37)                                      /**< \deprecated (PECI_IEN1) Register MASK  (Use PECI_IEN1_Msk instead)  */
#define PECI_IEN1_Msk                       _U_(0x37)                                      /**< (PECI_IEN1) Register Mask  */


/* -------- PECI_IEN2 : (PECI Offset: 0x1c) (R/W 8) Interrupt Enable 2 Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  :1;                        /**< bit:      0  Reserved */
    uint8_t  ENWFE:1;                   /**< bit:      1  When the ENWFE bit is asserted '1' the WFE interrupt is enabled. */
    uint8_t  ENRFF:1;                   /**< bit:      2  When the ENRFF bit is asserted '1' the RFF interrupt is enabled. */
    uint8_t  :5;                        /**< bit:   3..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} PECI_IEN2_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_IEN2_OFFSET                    (0x1C)                                        /**<  (PECI_IEN2) Interrupt Enable 2 Register  Offset */
#define PECI_IEN2_RESETVALUE                _U_(0x00)                                     /**<  (PECI_IEN2) Interrupt Enable 2 Register  Reset Value */

#define PECI_IEN2_ENWFE_Pos                 1                                              /**< (PECI_IEN2) When the ENWFE bit is asserted '1' the WFE interrupt is enabled. Position */
#define PECI_IEN2_ENWFE_Msk                 (_U_(0x1) << PECI_IEN2_ENWFE_Pos)              /**< (PECI_IEN2) When the ENWFE bit is asserted '1' the WFE interrupt is enabled. Mask */
#define PECI_IEN2_ENWFE                     PECI_IEN2_ENWFE_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN2_ENWFE_Msk instead */
#define PECI_IEN2_ENRFF_Pos                 2                                              /**< (PECI_IEN2) When the ENRFF bit is asserted '1' the RFF interrupt is enabled. Position */
#define PECI_IEN2_ENRFF_Msk                 (_U_(0x1) << PECI_IEN2_ENRFF_Pos)              /**< (PECI_IEN2) When the ENRFF bit is asserted '1' the RFF interrupt is enabled. Mask */
#define PECI_IEN2_ENRFF                     PECI_IEN2_ENRFF_Msk                            /**< \deprecated Old style mask definition for 1 bit bitfield. Use PECI_IEN2_ENRFF_Msk instead */
#define PECI_IEN2_MASK                      _U_(0x06)                                      /**< \deprecated (PECI_IEN2) Register MASK  (Use PECI_IEN2_Msk instead)  */
#define PECI_IEN2_Msk                       _U_(0x06)                                      /**< (PECI_IEN2) Register Mask  */


/* -------- PECI_OPTBTLO : (PECI Offset: 0x20) (R/W 8) Optimal Bit Time Register (Low Byte) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PECI_OPTBTLO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_OPTBTLO_OFFSET                 (0x20)                                        /**<  (PECI_OPTBTLO) Optimal Bit Time Register (Low Byte)  Offset */
#define PECI_OPTBTLO_RESETVALUE             _U_(0x16)                                     /**<  (PECI_OPTBTLO) Optimal Bit Time Register (Low Byte)  Reset Value */

#define PECI_OPTBTLO_MASK                   _U_(0x00)                                      /**< \deprecated (PECI_OPTBTLO) Register MASK  (Use PECI_OPTBTLO_Msk instead)  */
#define PECI_OPTBTLO_Msk                    _U_(0x00)                                      /**< (PECI_OPTBTLO) Register Mask  */


/* -------- PECI_OPTBTHI : (PECI Offset: 0x24) (R/W 8) Optimal Bit Time Register (High Byte) -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} PECI_OPTBTHI_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_OPTBTHI_OFFSET                 (0x24)                                        /**<  (PECI_OPTBTHI) Optimal Bit Time Register (High Byte)  Offset */
#define PECI_OPTBTHI_RESETVALUE             _U_(0x00)                                     /**<  (PECI_OPTBTHI) Optimal Bit Time Register (High Byte)  Reset Value */

#define PECI_OPTBTHI_MASK                   _U_(0x00)                                      /**< \deprecated (PECI_OPTBTHI) Register MASK  (Use PECI_OPTBTHI_Msk instead)  */
#define PECI_OPTBTHI_Msk                    _U_(0x00)                                      /**< (PECI_OPTBTHI) Register Mask  */


/* -------- PECI_BDCTRL : (PECI Offset: 0x30) (R/W 32) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PECI_BDCTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_BDCTRL_OFFSET                  (0x30)                                        /**<  (PECI_BDCTRL) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n  Offset */
#define PECI_BDCTRL_RESETVALUE              _U_(0x06)                                     /**<  (PECI_BDCTRL) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n  Reset Value */

#define PECI_BDCTRL_MASK                    _U_(0x00)                                      /**< \deprecated (PECI_BDCTRL) Register MASK  (Use PECI_BDCTRL_Msk instead)  */
#define PECI_BDCTRL_Msk                     _U_(0x00)                                      /**< (PECI_BDCTRL) Register Mask  */


/* -------- PECI_BLKID : (PECI Offset: 0x40) (R/W 32) Block ID Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PECI_BLKID_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_BLKID_OFFSET                   (0x40)                                        /**<  (PECI_BLKID) Block ID Register  Offset */
#define PECI_BLKID_RESETVALUE               _U_(0xC0)                                     /**<  (PECI_BLKID) Block ID Register  Reset Value */

#define PECI_BLKID_MASK                     _U_(0x00)                                      /**< \deprecated (PECI_BLKID) Register MASK  (Use PECI_BLKID_Msk instead)  */
#define PECI_BLKID_Msk                      _U_(0x00)                                      /**< (PECI_BLKID) Register Mask  */


/* -------- PECI_BLKREV : (PECI Offset: 0x44) (R/W 32) Revision Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} PECI_BLKREV_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PECI_BLKREV_OFFSET                  (0x44)                                        /**<  (PECI_BLKREV) Revision Register  Offset */
#define PECI_BLKREV_RESETVALUE              _U_(0x00)                                     /**<  (PECI_BLKREV) Revision Register  Reset Value */

#define PECI_BLKREV_MASK                    _U_(0x00)                                      /**< \deprecated (PECI_BLKREV) Register MASK  (Use PECI_BLKREV_Msk instead)  */
#define PECI_BLKREV_Msk                     _U_(0x00)                                      /**< (PECI_BLKREV) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PECI hardware registers */
typedef struct {  /* The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. */
  RwReg8  WDATA;          /**< (PECI Offset: 0x00) The Write Data Register provides access to a 32-byte Transmit FIFO. */
  __I  uint8_t                        Reserved1[3];
  RwReg8  RDATA;          /**< (PECI Offset: 0x04) The Read Data Register provides access to a 32-byte Receive FIFO. */
  __I  uint8_t                        Reserved2[3];
  RwReg8  CTRL;           /**< (PECI Offset: 0x08) Control Register */
  __I  uint8_t                        Reserved3[3];
  RwReg8  STS1;           /**< (PECI Offset: 0x0C) Status Register 1 */
  __I  uint8_t                        Reserved4[3];
  RoReg8  STS2;           /**< (PECI Offset: 0x10) Status Register 2 */
  __I  uint8_t                        Reserved5[3];
  RwReg8  ERROR;          /**< (PECI Offset: 0x14) Error Register */
  __I  uint8_t                        Reserved6[3];
  RwReg8  IEN1;           /**< (PECI Offset: 0x18) Interrupt Enable 1 Register */
  __I  uint8_t                        Reserved7[3];
  RwReg8  IEN2;           /**< (PECI Offset: 0x1C) Interrupt Enable 2 Register */
  __I  uint8_t                        Reserved8[3];
  RwReg8  OPTBTLO;        /**< (PECI Offset: 0x20) Optimal Bit Time Register (Low Byte) */
  __I  uint8_t                        Reserved9[3];
  RwReg8  OPTBTHI;        /**< (PECI Offset: 0x24) Optimal Bit Time Register (High Byte) */
  __I  uint8_t                        Reserved10[11];
  RwReg   BDCTRL;         /**< (PECI Offset: 0x30) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n */
  __I  uint8_t                        Reserved11[12];
  RwReg   BLKID;          /**< (PECI Offset: 0x40) Block ID Register */
  RwReg   BLKREV;         /**< (PECI Offset: 0x44) Revision Register */
} Peci;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PECI hardware registers */
typedef struct {  /* The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. */
  __IO PECI_WDATA_Type                WDATA;          /**< Offset: 0x00 (R/W   8) The Write Data Register provides access to a 32-byte Transmit FIFO. */
  __I  uint8_t                        Reserved1[3];
  __IO PECI_RDATA_Type                RDATA;          /**< Offset: 0x04 (R/W   8) The Read Data Register provides access to a 32-byte Receive FIFO. */
  __I  uint8_t                        Reserved2[3];
  __IO PECI_CTRL_Type                 CTRL;           /**< Offset: 0x08 (R/W   8) Control Register */
  __I  uint8_t                        Reserved3[3];
  __IO PECI_STS1_Type                 STS1;           /**< Offset: 0x0C (R/W   8) Status Register 1 */
  __I  uint8_t                        Reserved4[3];
  __I  PECI_STS2_Type                 STS2;           /**< Offset: 0x10 (R/    8) Status Register 2 */
  __I  uint8_t                        Reserved5[3];
  __IO PECI_ERROR_Type                ERROR;          /**< Offset: 0x14 (R/W   8) Error Register */
  __I  uint8_t                        Reserved6[3];
  __IO PECI_IEN1_Type                 IEN1;           /**< Offset: 0x18 (R/W   8) Interrupt Enable 1 Register */
  __I  uint8_t                        Reserved7[3];
  __IO PECI_IEN2_Type                 IEN2;           /**< Offset: 0x1C (R/W   8) Interrupt Enable 2 Register */
  __I  uint8_t                        Reserved8[3];
  __IO PECI_OPTBTLO_Type              OPTBTLO;        /**< Offset: 0x20 (R/W   8) Optimal Bit Time Register (Low Byte) */
  __I  uint8_t                        Reserved9[3];
  __IO PECI_OPTBTHI_Type              OPTBTHI;        /**< Offset: 0x24 (R/W   8) Optimal Bit Time Register (High Byte) */
  __I  uint8_t                        Reserved10[11];
  __IO PECI_BDCTRL_Type               BDCTRL;         /**< Offset: 0x30 (R/W  32) Baud Control Register.\n     The baud div value divides down the sytem clock frequency to create the peci CORE_CLK frequency.\n */
  __I  uint8_t                        Reserved11[12];
  __IO PECI_BLKID_Type                BLKID;          /**< Offset: 0x40 (R/W  32) Block ID Register */
  __IO PECI_BLKREV_Type               BLKREV;         /**< Offset: 0x44 (R/W  32) Revision Register */
} Peci;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The PECI Interface allows the EC to retrieve temperature readings from PECI-compliant devices. */

#endif /* _MEC1515H_D0_NB_PECI_COMPONENT_H_ */
