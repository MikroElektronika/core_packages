/*
 * Component description for BC_LINK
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
#ifndef _MEC155x_BC_LINK_COMPONENT_H_
#define _MEC155x_BC_LINK_COMPONENT_H_
#define _MEC155x_BC_LINK_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC155x_BC_LINK This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR BC_LINK */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define BC_LINK_202                        /**< (BC_LINK) Module ID */
#define REV_BC_LINK 0x10                   /**< (BC_LINK) Module revision */

/* -------- BC_LINK_STS : (BC_LINK Offset: 0x00) (R/W 32) BC-Link Status -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t BUSY:1;                    /**< bit:      0  This bit is asserted to '1' when the BC interface is transferring data and on reset. */
    uint32_t :3;                        /**< bit:   1..3  Reserved */
    uint32_t BUSY_CLR_INT_EN:1;         /**< bit:      4  This bit is an enable for generating an interrupt when the BUSY bit in this register is cleared by hardware. When this bit is set to '1', the interrupt signal is enabled. When the this bit is cleared to '0', the interrupt is disabled. When enabled, the interrupt occurs after a BC Bus read or write. */
    uint32_t ERR_INT_EN:1;              /**< bit:      5  This bit is an enable for generating an interrupt when the BC_ERR bit is set by hardware. When this bit is '1', the interrupt signal is enabled. When this bit is '0', the interrupt is disabled. */
    uint32_t ERROR:1;                   /**< bit:      6  This bit indicates that a BC Bus Error has occurred. (R/WC) */
    uint32_t RESET:1;                   /**< bit:      7  When this bit is '1'the BC_Link Master Interface will be placed in reset and be held in reset until this bit is cleared to '0'. Setting RESET to '1' causes the BUSY bit to be set to '1'. The BUSY remains set to '1' until the reset operation of the BC Interface is completed, which takes approximately 48 BC clocks. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} BC_LINK_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BC_LINK_STS_OFFSET                  (0x00)                                        /**<  (BC_LINK_STS) BC-Link Status  Offset */
#define BC_LINK_STS_RESETVALUE              _U_(0x01)                                     /**<  (BC_LINK_STS) BC-Link Status  Reset Value */

#define BC_LINK_STS_BUSY_Pos                0                                              /**< (BC_LINK_STS) This bit is asserted to '1' when the BC interface is transferring data and on reset. Position */
#define BC_LINK_STS_BUSY_Msk                (_U_(0x1) << BC_LINK_STS_BUSY_Pos)             /**< (BC_LINK_STS) This bit is asserted to '1' when the BC interface is transferring data and on reset. Mask */
#define BC_LINK_STS_BUSY                    BC_LINK_STS_BUSY_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use BC_LINK_STS_BUSY_Msk instead */
#define BC_LINK_STS_BUSY_CLR_INT_EN_Pos     4                                              /**< (BC_LINK_STS) This bit is an enable for generating an interrupt when the BUSY bit in this register is cleared by hardware. When this bit is set to '1', the interrupt signal is enabled. When the this bit is cleared to '0', the interrupt is disabled. When enabled, the interrupt occurs after a BC Bus read or write. Position */
#define BC_LINK_STS_BUSY_CLR_INT_EN_Msk     (_U_(0x1) << BC_LINK_STS_BUSY_CLR_INT_EN_Pos)  /**< (BC_LINK_STS) This bit is an enable for generating an interrupt when the BUSY bit in this register is cleared by hardware. When this bit is set to '1', the interrupt signal is enabled. When the this bit is cleared to '0', the interrupt is disabled. When enabled, the interrupt occurs after a BC Bus read or write. Mask */
#define BC_LINK_STS_BUSY_CLR_INT_EN         BC_LINK_STS_BUSY_CLR_INT_EN_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use BC_LINK_STS_BUSY_CLR_INT_EN_Msk instead */
#define BC_LINK_STS_ERR_INT_EN_Pos          5                                              /**< (BC_LINK_STS) This bit is an enable for generating an interrupt when the BC_ERR bit is set by hardware. When this bit is '1', the interrupt signal is enabled. When this bit is '0', the interrupt is disabled. Position */
#define BC_LINK_STS_ERR_INT_EN_Msk          (_U_(0x1) << BC_LINK_STS_ERR_INT_EN_Pos)       /**< (BC_LINK_STS) This bit is an enable for generating an interrupt when the BC_ERR bit is set by hardware. When this bit is '1', the interrupt signal is enabled. When this bit is '0', the interrupt is disabled. Mask */
#define BC_LINK_STS_ERR_INT_EN              BC_LINK_STS_ERR_INT_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use BC_LINK_STS_ERR_INT_EN_Msk instead */
#define BC_LINK_STS_ERROR_Pos               6                                              /**< (BC_LINK_STS) This bit indicates that a BC Bus Error has occurred. (R/WC) Position */
#define BC_LINK_STS_ERROR_Msk               (_U_(0x1) << BC_LINK_STS_ERROR_Pos)            /**< (BC_LINK_STS) This bit indicates that a BC Bus Error has occurred. (R/WC) Mask */
#define BC_LINK_STS_ERROR                   BC_LINK_STS_ERROR_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use BC_LINK_STS_ERROR_Msk instead */
#define BC_LINK_STS_RESET_Pos               7                                              /**< (BC_LINK_STS) When this bit is '1'the BC_Link Master Interface will be placed in reset and be held in reset until this bit is cleared to '0'. Setting RESET to '1' causes the BUSY bit to be set to '1'. The BUSY remains set to '1' until the reset operation of the BC Interface is completed, which takes approximately 48 BC clocks. Position */
#define BC_LINK_STS_RESET_Msk               (_U_(0x1) << BC_LINK_STS_RESET_Pos)            /**< (BC_LINK_STS) When this bit is '1'the BC_Link Master Interface will be placed in reset and be held in reset until this bit is cleared to '0'. Setting RESET to '1' causes the BUSY bit to be set to '1'. The BUSY remains set to '1' until the reset operation of the BC Interface is completed, which takes approximately 48 BC clocks. Mask */
#define BC_LINK_STS_RESET                   BC_LINK_STS_RESET_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use BC_LINK_STS_RESET_Msk instead */
#define BC_LINK_STS_MASK                    _U_(0xF1)                                      /**< \deprecated (BC_LINK_STS) Register MASK  (Use BC_LINK_STS_Msk instead)  */
#define BC_LINK_STS_Msk                     _U_(0xF1)                                      /**< (BC_LINK_STS) Register Mask  */


/* -------- BC_LINK_ADDR : (BC_LINK Offset: 0x04) (R/W 32) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} BC_LINK_ADDR_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BC_LINK_ADDR_OFFSET                 (0x04)                                        /**<  (BC_LINK_ADDR) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction.  Offset */
#define BC_LINK_ADDR_RESETVALUE             _U_(0x00)                                     /**<  (BC_LINK_ADDR) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction.  Reset Value */

#define BC_LINK_ADDR_MASK                   _U_(0x00)                                      /**< \deprecated (BC_LINK_ADDR) Register MASK  (Use BC_LINK_ADDR_Msk instead)  */
#define BC_LINK_ADDR_Msk                    _U_(0x00)                                      /**< (BC_LINK_ADDR) Register Mask  */


/* -------- BC_LINK_DATA : (BC_LINK Offset: 0x08) (R/W 32) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} BC_LINK_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BC_LINK_DATA_OFFSET                 (0x08)                                        /**<  (BC_LINK_DATA) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction.  Offset */
#define BC_LINK_DATA_RESETVALUE             _U_(0x00)                                     /**<  (BC_LINK_DATA) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction.  Reset Value */

#define BC_LINK_DATA_MASK                   _U_(0x00)                                      /**< \deprecated (BC_LINK_DATA) Register MASK  (Use BC_LINK_DATA_Msk instead)  */
#define BC_LINK_DATA_Msk                    _U_(0x00)                                      /**< (BC_LINK_DATA) Register Mask  */


/* -------- BC_LINK_CLK_SEL : (BC_LINK Offset: 0x0c) (R/W 32) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} BC_LINK_CLK_SEL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define BC_LINK_CLK_SEL_OFFSET              (0x0C)                                        /**<  (BC_LINK_CLK_SEL) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface).  Offset */
#define BC_LINK_CLK_SEL_RESETVALUE          _U_(0x04)                                     /**<  (BC_LINK_CLK_SEL) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface).  Reset Value */

#define BC_LINK_CLK_SEL_MASK                _U_(0x00)                                      /**< \deprecated (BC_LINK_CLK_SEL) Register MASK  (Use BC_LINK_CLK_SEL_Msk instead)  */
#define BC_LINK_CLK_SEL_Msk                 _U_(0x00)                                      /**< (BC_LINK_CLK_SEL) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief BC_LINK hardware registers */
typedef struct {  /* This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. */
  RwReg   STS;            /**< (BC_LINK Offset: 0x00) BC-Link Status */
  RwReg   ADDR;           /**< (BC_LINK Offset: 0x04) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. */
  RwReg   DATA;           /**< (BC_LINK Offset: 0x08) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. */
  RwReg   CLK_SEL;        /**< (BC_LINK Offset: 0x0C) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). */
} BcLink;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief BC_LINK hardware registers */
typedef struct {  /* This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. */
  __IO BC_LINK_STS_Type               STS;            /**< Offset: 0x00 (R/W  32) BC-Link Status */
  __IO BC_LINK_ADDR_Type              ADDR;           /**< Offset: 0x04 (R/W  32) BC-Link Address Register [7:0] Address in the Companion for the BC-Link transaction. */
  __IO BC_LINK_DATA_Type              DATA;           /**< Offset: 0x08 (R/W  32) BC-Link Data Register [7:0] this register hold data used in a BC-Link transaction. */
  __IO BC_LINK_CLK_SEL_Type           CLK_SEL;        /**< Offset: 0x0C (R/W  32) BC-Link Clock Select Register [7:0] DIVIDER  The BC Clock is set to the Master Clock divided by this field, or 48MHz/ (Divider +1). The clock divider bits can only can be changed when the BC Bus is in soft RESET (when either the Reset bit is set by software or when the BUSY bit is set by the interface). */
} BcLink;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This block provides BC-Link connectivity to a slave device. The BC-Link        protocol includes a start bit to signal the beginning of a message and a turnaround (TAR)        period for bus transfer between the Master and Companion devices. */

#endif /* _MEC155x_BC_LINK_COMPONENT_H_ */
