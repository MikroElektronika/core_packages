/*
 * Component description for DMA_MAIN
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
#ifndef _MEC1515H_D0_NB_DMA_MAIN_COMPONENT_H_
#define _MEC1515H_D0_NB_DMA_MAIN_COMPONENT_H_
#define _MEC1515H_D0_NB_DMA_MAIN_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_DMA_MAIN DMA Main Registers
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR DMA_MAIN */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define DMA_MAIN_85a                        /**< (DMA_MAIN) Module ID */
#define REV_DMA_MAIN 0x10                   /**< (DMA_MAIN) Module revision */

/* -------- DMA_MAIN_ACTRST : (DMA_MAIN Offset: 0x00) (R/W 8) Soft reset the entire module. Enable the blocks operation. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint8_t  ACT:1;                     /**< bit:      0  Enable the blocks operation. (R/WS)\n                1=Enable block. Each individual channel must be enabled separately.\n                0=Disable all channels. */
    uint8_t  SOFT_RST:1;                /**< bit:      1  Soft reset the entire module. This bit is self-clearing. */
    uint8_t  :6;                        /**< bit:   2..7  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint8_t  reg;                         /**< Type used for register access */
} DMA_MAIN_ACTRST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define DMA_MAIN_ACTRST_OFFSET              (0x00)                                        /**<  (DMA_MAIN_ACTRST) Soft reset the entire module. Enable the blocks operation.  Offset */
#define DMA_MAIN_ACTRST_RESETVALUE          _U_(0x00)                                     /**<  (DMA_MAIN_ACTRST) Soft reset the entire module. Enable the blocks operation.  Reset Value */

#define DMA_MAIN_ACTRST_ACT_Pos             0                                              /**< (DMA_MAIN_ACTRST) Enable the blocks operation. (R/WS)\n                1=Enable block. Each individual channel must be enabled separately.\n                0=Disable all channels. Position */
#define DMA_MAIN_ACTRST_ACT_Msk             (_U_(0x1) << DMA_MAIN_ACTRST_ACT_Pos)          /**< (DMA_MAIN_ACTRST) Enable the blocks operation. (R/WS)\n                1=Enable block. Each individual channel must be enabled separately.\n                0=Disable all channels. Mask */
#define DMA_MAIN_ACTRST_ACT                 DMA_MAIN_ACTRST_ACT_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use DMA_MAIN_ACTRST_ACT_Msk instead */
#define DMA_MAIN_ACTRST_SOFT_RST_Pos        1                                              /**< (DMA_MAIN_ACTRST) Soft reset the entire module. This bit is self-clearing. Position */
#define DMA_MAIN_ACTRST_SOFT_RST_Msk        (_U_(0x1) << DMA_MAIN_ACTRST_SOFT_RST_Pos)     /**< (DMA_MAIN_ACTRST) Soft reset the entire module. This bit is self-clearing. Mask */
#define DMA_MAIN_ACTRST_SOFT_RST            DMA_MAIN_ACTRST_SOFT_RST_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use DMA_MAIN_ACTRST_SOFT_RST_Msk instead */
#define DMA_MAIN_ACTRST_MASK                _U_(0x03)                                      /**< \deprecated (DMA_MAIN_ACTRST) Register MASK  (Use DMA_MAIN_ACTRST_Msk instead)  */
#define DMA_MAIN_ACTRST_Msk                 _U_(0x03)                                      /**< (DMA_MAIN_ACTRST) Register Mask  */


/* -------- DMA_MAIN_DATA_PKT : (DMA_MAIN Offset: 0x04) (R/ 32) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} DMA_MAIN_DATA_PKT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define DMA_MAIN_DATA_PKT_OFFSET            (0x04)                                        /**<  (DMA_MAIN_DATA_PKT) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source.  Offset */
#define DMA_MAIN_DATA_PKT_RESETVALUE        _U_(0x00)                                     /**<  (DMA_MAIN_DATA_PKT) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source.  Reset Value */

#define DMA_MAIN_DATA_PKT_MASK              _U_(0x00)                                      /**< \deprecated (DMA_MAIN_DATA_PKT) Register MASK  (Use DMA_MAIN_DATA_PKT_Msk instead)  */
#define DMA_MAIN_DATA_PKT_Msk               _U_(0x00)                                      /**< (DMA_MAIN_DATA_PKT) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief DMA_MAIN hardware registers */
typedef struct {  /* DMA Main Registers */
  RwReg8  ACTRST;         /**< (DMA_MAIN Offset: 0x00) Soft reset the entire module. Enable the blocks operation. */
  __I  uint8_t                        Reserved1[3];
  RoReg   DATA_PKT;       /**< (DMA_MAIN Offset: 0x04) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source. */
} DmaMain;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief DMA_MAIN hardware registers */
typedef struct {  /* DMA Main Registers */
  __IO DMA_MAIN_ACTRST_Type           ACTRST;         /**< Offset: 0x00 (R/W   8) Soft reset the entire module. Enable the blocks operation. */
  __I  uint8_t                        Reserved1[3];
  __I  DMA_MAIN_DATA_PKT_Type         DATA_PKT;       /**< Offset: 0x04 (R/   32) Debug register that has the data that is stored in the Data Packet. This data is read data from the currently active transfer source. */
} DmaMain;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of DMA Main Registers */

#endif /* _MEC1515H_D0_NB_DMA_MAIN_COMPONENT_H_ */
