/*
 * Component description for TFDP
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
#ifndef _MEC1515H_D0_NB_TFDP_COMPONENT_H_
#define _MEC1515H_D0_NB_TFDP_COMPONENT_H_
#define _MEC1515H_D0_NB_TFDP_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_TFDP The TFDP serially transmits EC-originated diagnostic vectors to an external debug trace system.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR TFDP */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define TFDP_68                         /**< (TFDP) Module ID */
#define REV_TFDP 0x10                   /**< (TFDP) Module revision */

/* -------- TFDP_MSDATA : (TFDP Offset: 0x00) (R/W 8) Debug data to be shifted out on the TFDP Debug port. While data is being shifted out, the Host Interface will 'hold-off' additional writes to the data register until the transfer is complete. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint8_t  reg;                         /**< Type used for register access */
} TFDP_MSDATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TFDP_MSDATA_OFFSET                  (0x00)                                        /**<  (TFDP_MSDATA) Debug data to be shifted out on the TFDP Debug port. While data is being shifted out, the Host Interface will 'hold-off' additional writes to the data register until the transfer is complete.  Offset */
#define TFDP_MSDATA_RESETVALUE              _U_(0x00)                                     /**<  (TFDP_MSDATA) Debug data to be shifted out on the TFDP Debug port. While data is being shifted out, the Host Interface will 'hold-off' additional writes to the data register until the transfer is complete.  Reset Value */

#define TFDP_MSDATA_MASK                    _U_(0x00)                                      /**< \deprecated (TFDP_MSDATA) Register MASK  (Use TFDP_MSDATA_Msk instead)  */
#define TFDP_MSDATA_Msk                     _U_(0x00)                                      /**< (TFDP_MSDATA) Register Mask  */


/* -------- TFDP_CTRL : (TFDP Offset: 0x04) (R/W 8) Debug Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  EN:1;                      /**< bit:      0  Enable. 1=Clock enabled, 0=Clock is disabled (Default) */
    uint8_t  EDGE_SEL:1;                /**< bit:      1  1= Data is shifted out on the falling edge of the debug clock, 0= Data is shifted out on the rising edge of the debug clock (Default) */
    uint8_t  DIVSEL:2;                  /**< bit:   2..3  Clock Divider Select.                    */
    uint8_t  IP_DLY:3;                  /**< bit:   4..6  Inter-packet Delay. The delay is in terms of TFDP Debug output clocks. */
    uint8_t  :1;                        /**< bit:      7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} TFDP_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TFDP_CTRL_OFFSET                    (0x04)                                        /**<  (TFDP_CTRL) Debug Control Register  Offset */
#define TFDP_CTRL_RESETVALUE                _U_(0x00)                                     /**<  (TFDP_CTRL) Debug Control Register  Reset Value */

#define TFDP_CTRL_EN_Pos                    0                                              /**< (TFDP_CTRL) Enable. 1=Clock enabled, 0=Clock is disabled (Default) Position */
#define TFDP_CTRL_EN_Msk                    (_U_(0x1) << TFDP_CTRL_EN_Pos)                 /**< (TFDP_CTRL) Enable. 1=Clock enabled, 0=Clock is disabled (Default) Mask */
#define TFDP_CTRL_EN                        TFDP_CTRL_EN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use TFDP_CTRL_EN_Msk instead */
#define TFDP_CTRL_EDGE_SEL_Pos              1                                              /**< (TFDP_CTRL) 1= Data is shifted out on the falling edge of the debug clock, 0= Data is shifted out on the rising edge of the debug clock (Default) Position */
#define TFDP_CTRL_EDGE_SEL_Msk              (_U_(0x1) << TFDP_CTRL_EDGE_SEL_Pos)           /**< (TFDP_CTRL) 1= Data is shifted out on the falling edge of the debug clock, 0= Data is shifted out on the rising edge of the debug clock (Default) Mask */
#define TFDP_CTRL_EDGE_SEL                  TFDP_CTRL_EDGE_SEL_Msk                         /**< \deprecated Old style mask definition for 1 bit bitfield. Use TFDP_CTRL_EDGE_SEL_Msk instead */
#define TFDP_CTRL_DIVSEL_Pos                2                                              /**< (TFDP_CTRL) Clock Divider Select. Position */
#define TFDP_CTRL_DIVSEL_Msk                (_U_(0x3) << TFDP_CTRL_DIVSEL_Pos)             /**< (TFDP_CTRL) Clock Divider Select. Mask */
#define TFDP_CTRL_DIVSEL(value)             (TFDP_CTRL_DIVSEL_Msk & ((value) << TFDP_CTRL_DIVSEL_Pos))
#define TFDP_CTRL_IP_DLY_Pos                4                                              /**< (TFDP_CTRL) Inter-packet Delay. The delay is in terms of TFDP Debug output clocks. Position */
#define TFDP_CTRL_IP_DLY_Msk                (_U_(0x7) << TFDP_CTRL_IP_DLY_Pos)             /**< (TFDP_CTRL) Inter-packet Delay. The delay is in terms of TFDP Debug output clocks. Mask */
#define TFDP_CTRL_IP_DLY(value)             (TFDP_CTRL_IP_DLY_Msk & ((value) << TFDP_CTRL_IP_DLY_Pos))
#define TFDP_CTRL_MASK                      _U_(0x7F)                                      /**< \deprecated (TFDP_CTRL) Register MASK  (Use TFDP_CTRL_Msk instead)  */
#define TFDP_CTRL_Msk                       _U_(0x7F)                                      /**< (TFDP_CTRL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief TFDP hardware registers */
typedef struct {  /* The TFDP serially transmits EC-originated diagnostic vectors to an external debug trace system. */
  RwReg8  MSDATA;         /**< (TFDP Offset: 0x00) Debug data to be shifted out on the TFDP Debug port. While data is being shifted out, the Host Interface will 'hold-off' additional writes to the data register until the transfer is complete. */
  __I  uint8_t                        Reserved1[3];
  RwReg8  CTRL;           /**< (TFDP Offset: 0x04) Debug Control Register */
} Tfdp;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief TFDP hardware registers */
typedef struct {  /* The TFDP serially transmits EC-originated diagnostic vectors to an external debug trace system. */
  __IO TFDP_MSDATA_Type               MSDATA;         /**< Offset: 0x00 (R/W   8) Debug data to be shifted out on the TFDP Debug port. While data is being shifted out, the Host Interface will 'hold-off' additional writes to the data register until the transfer is complete. */
  __I  uint8_t                        Reserved1[3];
  __IO TFDP_CTRL_Type                 CTRL;           /**< Offset: 0x04 (R/W   8) Debug Control Register */
} Tfdp;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The TFDP serially transmits EC-originated diagnostic vectors to an external debug trace system. */

#endif /* _MEC1515H_D0_NB_TFDP_COMPONENT_H_ */
