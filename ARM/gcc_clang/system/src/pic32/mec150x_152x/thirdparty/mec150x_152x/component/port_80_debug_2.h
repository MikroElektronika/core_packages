/*
 * Component description for PORT_80_DEBUG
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
#ifndef _MEC1515H_D0_NB_PORT_80_DEBUG_COMPONENT_H_
#define _MEC1515H_D0_NB_PORT_80_DEBUG_COMPONENT_H_
#define _MEC1515H_D0_NB_PORT_80_DEBUG_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_PORT_80_DEBUG Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR PORT_80_DEBUG */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define PORT_80_DEBUG_116                        /**< (PORT_80_DEBUG) Module ID */
#define REV_PORT_80_DEBUG 0x10                   /**< (PORT_80_DEBUG) Module revision */

/* -------- PORT_80_DEBUG_HOST_DATA : (PORT_80_DEBUG Offset: 0x00) (/W 32) Host Data Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t H_DAT:8;                   /**< bit:   0..7  This is the host data.                   */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_HOST_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_HOST_DATA_OFFSET      (0x00)                                        /**<  (PORT_80_DEBUG_HOST_DATA) Host Data Register  Offset */
#define PORT_80_DEBUG_HOST_DATA_RESETVALUE  _U_(0x00)                                     /**<  (PORT_80_DEBUG_HOST_DATA) Host Data Register  Reset Value */

#define PORT_80_DEBUG_HOST_DATA_H_DAT_Pos   0                                              /**< (PORT_80_DEBUG_HOST_DATA) This is the host data. Position */
#define PORT_80_DEBUG_HOST_DATA_H_DAT_Msk   (_U_(0xFF) << PORT_80_DEBUG_HOST_DATA_H_DAT_Pos)  /**< (PORT_80_DEBUG_HOST_DATA) This is the host data. Mask */
#define PORT_80_DEBUG_HOST_DATA_H_DAT(value) (PORT_80_DEBUG_HOST_DATA_H_DAT_Msk & ((value) << PORT_80_DEBUG_HOST_DATA_H_DAT_Pos))
#define PORT_80_DEBUG_HOST_DATA_MASK        _U_(0xFF)                                      /**< \deprecated (PORT_80_DEBUG_HOST_DATA) Register MASK  (Use PORT_80_DEBUG_HOST_DATA_Msk instead)  */
#define PORT_80_DEBUG_HOST_DATA_Msk         _U_(0xFF)                                      /**< (PORT_80_DEBUG_HOST_DATA) Register Mask  */


/* -------- PORT_80_DEBUG_EC_DATA : (PORT_80_DEBUG Offset: 0x100) (R/W 32) EC Data Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t EC_DAT:8;                  /**< bit:   0..7  This is the EC data.                     */
    uint32_t TIME_STAMP:24;             /**< bit:  8..31  This is the time stamp.                  */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_EC_DATA_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_EC_DATA_OFFSET        (0x100)                                       /**<  (PORT_80_DEBUG_EC_DATA) EC Data Register.  Offset */
#define PORT_80_DEBUG_EC_DATA_RESETVALUE    _U_(0x00)                                     /**<  (PORT_80_DEBUG_EC_DATA) EC Data Register.  Reset Value */

#define PORT_80_DEBUG_EC_DATA_EC_DAT_Pos    0                                              /**< (PORT_80_DEBUG_EC_DATA) This is the EC data. Position */
#define PORT_80_DEBUG_EC_DATA_EC_DAT_Msk    (_U_(0xFF) << PORT_80_DEBUG_EC_DATA_EC_DAT_Pos)  /**< (PORT_80_DEBUG_EC_DATA) This is the EC data. Mask */
#define PORT_80_DEBUG_EC_DATA_EC_DAT(value) (PORT_80_DEBUG_EC_DATA_EC_DAT_Msk & ((value) << PORT_80_DEBUG_EC_DATA_EC_DAT_Pos))
#define PORT_80_DEBUG_EC_DATA_TIME_STAMP_Pos 8                                              /**< (PORT_80_DEBUG_EC_DATA) This is the time stamp. Position */
#define PORT_80_DEBUG_EC_DATA_TIME_STAMP_Msk (_U_(0xFFFFFF) << PORT_80_DEBUG_EC_DATA_TIME_STAMP_Pos)  /**< (PORT_80_DEBUG_EC_DATA) This is the time stamp. Mask */
#define PORT_80_DEBUG_EC_DATA_TIME_STAMP(value) (PORT_80_DEBUG_EC_DATA_TIME_STAMP_Msk & ((value) << PORT_80_DEBUG_EC_DATA_TIME_STAMP_Pos))
#define PORT_80_DEBUG_EC_DATA_MASK          _U_(0xFFFFFFFF)                                /**< \deprecated (PORT_80_DEBUG_EC_DATA) Register MASK  (Use PORT_80_DEBUG_EC_DATA_Msk instead)  */
#define PORT_80_DEBUG_EC_DATA_Msk           _U_(0xFFFFFFFF)                                /**< (PORT_80_DEBUG_EC_DATA) Register Mask  */


/* -------- PORT_80_DEBUG_CFG : (PORT_80_DEBUG Offset: 0x104) (R/W 32) Configuration Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :1;                        /**< bit:      0  Reserved */
    uint32_t FLUSH:1;                   /**< bit:      1  When this field is written with a 1, the FIFO is flushed. Writes of a 0 to this field have no effect. Reads always return 0. */
    uint32_t RST_TIME_STAMP:1;          /**< bit:      2  When this field is written with a 1, the 24-bit Timer is reset to 0. Writing zero to the Count Register has the same effect.\n      Writes of a 0 to this field have no effect. Reads always return 0. */
    uint32_t TMEBASE_SEL:2;             /**< bit:   3..4  These bits determine the clock for the 24-bit Timer: 3=48MHz/64; 2=48MHz/32; 1=48MHz/16; 0=48MHz/8. */
    uint32_t TMR_EN:1;                  /**< bit:      5  When the TIMER_ENABLE bit is 1, the 24-bit Timer is actively counting at a rate determined by the TIMEBASE_SELECT bits.\n      When the TIMER ENABLE bit is 0, counting is stopped. */
    uint32_t FIFO_THRES:2;              /**< bit:   6..7  This field determines the threshold for the Port 80 BIOS Debug Port Interrupts:\n      3=14 entry threshold; 2=8 entry threshold; 1=4 entry threshold; 0=1 entry threshold. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_CFG_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_CFG_OFFSET            (0x104)                                       /**<  (PORT_80_DEBUG_CFG) Configuration Register.  Offset */
#define PORT_80_DEBUG_CFG_RESETVALUE        _U_(0x00)                                     /**<  (PORT_80_DEBUG_CFG) Configuration Register.  Reset Value */

#define PORT_80_DEBUG_CFG_FLUSH_Pos         1                                              /**< (PORT_80_DEBUG_CFG) When this field is written with a 1, the FIFO is flushed. Writes of a 0 to this field have no effect. Reads always return 0. Position */
#define PORT_80_DEBUG_CFG_FLUSH_Msk         (_U_(0x1) << PORT_80_DEBUG_CFG_FLUSH_Pos)      /**< (PORT_80_DEBUG_CFG) When this field is written with a 1, the FIFO is flushed. Writes of a 0 to this field have no effect. Reads always return 0. Mask */
#define PORT_80_DEBUG_CFG_FLUSH             PORT_80_DEBUG_CFG_FLUSH_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_FLUSH_Msk instead */
#define PORT_80_DEBUG_CFG_RST_TIME_STAMP_Pos 2                                              /**< (PORT_80_DEBUG_CFG) When this field is written with a 1, the 24-bit Timer is reset to 0. Writing zero to the Count Register has the same effect.\n      Writes of a 0 to this field have no effect. Reads always return 0. Position */
#define PORT_80_DEBUG_CFG_RST_TIME_STAMP_Msk (_U_(0x1) << PORT_80_DEBUG_CFG_RST_TIME_STAMP_Pos)  /**< (PORT_80_DEBUG_CFG) When this field is written with a 1, the 24-bit Timer is reset to 0. Writing zero to the Count Register has the same effect.\n      Writes of a 0 to this field have no effect. Reads always return 0. Mask */
#define PORT_80_DEBUG_CFG_RST_TIME_STAMP    PORT_80_DEBUG_CFG_RST_TIME_STAMP_Msk           /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_RST_TIME_STAMP_Msk instead */
#define PORT_80_DEBUG_CFG_TMEBASE_SEL_Pos   3                                              /**< (PORT_80_DEBUG_CFG) These bits determine the clock for the 24-bit Timer: 3=48MHz/64; 2=48MHz/32; 1=48MHz/16; 0=48MHz/8. Position */
#define PORT_80_DEBUG_CFG_TMEBASE_SEL_Msk   (_U_(0x3) << PORT_80_DEBUG_CFG_TMEBASE_SEL_Pos)  /**< (PORT_80_DEBUG_CFG) These bits determine the clock for the 24-bit Timer: 3=48MHz/64; 2=48MHz/32; 1=48MHz/16; 0=48MHz/8. Mask */
#define PORT_80_DEBUG_CFG_TMEBASE_SEL(value) (PORT_80_DEBUG_CFG_TMEBASE_SEL_Msk & ((value) << PORT_80_DEBUG_CFG_TMEBASE_SEL_Pos))
#define PORT_80_DEBUG_CFG_TMR_EN_Pos        5                                              /**< (PORT_80_DEBUG_CFG) When the TIMER_ENABLE bit is 1, the 24-bit Timer is actively counting at a rate determined by the TIMEBASE_SELECT bits.\n      When the TIMER ENABLE bit is 0, counting is stopped. Position */
#define PORT_80_DEBUG_CFG_TMR_EN_Msk        (_U_(0x1) << PORT_80_DEBUG_CFG_TMR_EN_Pos)     /**< (PORT_80_DEBUG_CFG) When the TIMER_ENABLE bit is 1, the 24-bit Timer is actively counting at a rate determined by the TIMEBASE_SELECT bits.\n      When the TIMER ENABLE bit is 0, counting is stopped. Mask */
#define PORT_80_DEBUG_CFG_TMR_EN            PORT_80_DEBUG_CFG_TMR_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_CFG_TMR_EN_Msk instead */
#define PORT_80_DEBUG_CFG_FIFO_THRES_Pos    6                                              /**< (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 BIOS Debug Port Interrupts:\n      3=14 entry threshold; 2=8 entry threshold; 1=4 entry threshold; 0=1 entry threshold. Position */
#define PORT_80_DEBUG_CFG_FIFO_THRES_Msk    (_U_(0x3) << PORT_80_DEBUG_CFG_FIFO_THRES_Pos)  /**< (PORT_80_DEBUG_CFG) This field determines the threshold for the Port 80 BIOS Debug Port Interrupts:\n      3=14 entry threshold; 2=8 entry threshold; 1=4 entry threshold; 0=1 entry threshold. Mask */
#define PORT_80_DEBUG_CFG_FIFO_THRES(value) (PORT_80_DEBUG_CFG_FIFO_THRES_Msk & ((value) << PORT_80_DEBUG_CFG_FIFO_THRES_Pos))
#define PORT_80_DEBUG_CFG_MASK              _U_(0xFE)                                      /**< \deprecated (PORT_80_DEBUG_CFG) Register MASK  (Use PORT_80_DEBUG_CFG_Msk instead)  */
#define PORT_80_DEBUG_CFG_Msk               _U_(0xFE)                                      /**< (PORT_80_DEBUG_CFG) Register Mask  */


/* -------- PORT_80_DEBUG_STS : (PORT_80_DEBUG Offset: 0x108) (R/ 32) Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t NOT_EMPTY:1;               /**< bit:      0  The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. */
    uint32_t OVERRUN:1;                 /**< bit:      1  The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. */
    uint32_t :30;                       /**< bit:  2..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_STS_OFFSET            (0x108)                                       /**<  (PORT_80_DEBUG_STS) Status Register  Offset */
#define PORT_80_DEBUG_STS_RESETVALUE        _U_(0x00)                                     /**<  (PORT_80_DEBUG_STS) Status Register  Reset Value */

#define PORT_80_DEBUG_STS_NOT_EMPTY_Pos     0                                              /**< (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Position */
#define PORT_80_DEBUG_STS_NOT_EMPTY_Msk     (_U_(0x1) << PORT_80_DEBUG_STS_NOT_EMPTY_Pos)  /**< (PORT_80_DEBUG_STS) The NOT EMPTY bit is 1 when there is data in the FIFO. The NOT EMPTY bit is 0 when the FIFO is empty. Mask */
#define PORT_80_DEBUG_STS_NOT_EMPTY         PORT_80_DEBUG_STS_NOT_EMPTY_Msk                /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_STS_NOT_EMPTY_Msk instead */
#define PORT_80_DEBUG_STS_OVERRUN_Pos       1                                              /**< (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Position */
#define PORT_80_DEBUG_STS_OVERRUN_Msk       (_U_(0x1) << PORT_80_DEBUG_STS_OVERRUN_Pos)    /**< (PORT_80_DEBUG_STS) The OVERRUN bit is 1 when the host writes the Host Data Register when the FIFO is full. Mask */
#define PORT_80_DEBUG_STS_OVERRUN           PORT_80_DEBUG_STS_OVERRUN_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_STS_OVERRUN_Msk instead */
#define PORT_80_DEBUG_STS_MASK              _U_(0x03)                                      /**< \deprecated (PORT_80_DEBUG_STS) Register MASK  (Use PORT_80_DEBUG_STS_Msk instead)  */
#define PORT_80_DEBUG_STS_Msk               _U_(0x03)                                      /**< (PORT_80_DEBUG_STS) Register Mask  */


/* -------- PORT_80_DEBUG_CNT : (PORT_80_DEBUG Offset: 0x10c) (R/W 32) Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t :8;                        /**< bit:   0..7  Reserved */
    uint32_t CNT:24;                    /**< bit:  8..31  Writes load data into the 24-bit Timer. Reads return the 24-bit Timer current value. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_CNT_OFFSET            (0x10C)                                       /**<  (PORT_80_DEBUG_CNT) Count Register  Offset */
#define PORT_80_DEBUG_CNT_RESETVALUE        _U_(0x00)                                     /**<  (PORT_80_DEBUG_CNT) Count Register  Reset Value */

#define PORT_80_DEBUG_CNT_CNT_Pos           8                                              /**< (PORT_80_DEBUG_CNT) Writes load data into the 24-bit Timer. Reads return the 24-bit Timer current value. Position */
#define PORT_80_DEBUG_CNT_CNT_Msk           (_U_(0xFFFFFF) << PORT_80_DEBUG_CNT_CNT_Pos)   /**< (PORT_80_DEBUG_CNT) Writes load data into the 24-bit Timer. Reads return the 24-bit Timer current value. Mask */
#define PORT_80_DEBUG_CNT_CNT(value)        (PORT_80_DEBUG_CNT_CNT_Msk & ((value) << PORT_80_DEBUG_CNT_CNT_Pos))
#define PORT_80_DEBUG_CNT_MASK              _U_(0xFFFFFF00)                                /**< \deprecated (PORT_80_DEBUG_CNT) Register MASK  (Use PORT_80_DEBUG_CNT_Msk instead)  */
#define PORT_80_DEBUG_CNT_Msk               _U_(0xFFFFFF00)                                /**< (PORT_80_DEBUG_CNT) Register Mask  */


/* -------- PORT_80_DEBUG_ACTIVATE : (PORT_80_DEBUG Offset: 0x330) (R/W 32) Activate Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ACT:1;                     /**< bit:      0  When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register\n      are not claimed, the FIFO is flushed, the 24-bit Timer is reset, and the timer clock is stopped. Control bits in the Configuration Register are\n      not affected by the state of ACTIVATE. */
    uint32_t :31;                       /**< bit:  1..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} PORT_80_DEBUG_ACTIVATE_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define PORT_80_DEBUG_ACTIVATE_OFFSET       (0x330)                                       /**<  (PORT_80_DEBUG_ACTIVATE) Activate Register  Offset */
#define PORT_80_DEBUG_ACTIVATE_RESETVALUE   _U_(0x00)                                     /**<  (PORT_80_DEBUG_ACTIVATE) Activate Register  Reset Value */

#define PORT_80_DEBUG_ACTIVATE_ACT_Pos      0                                              /**< (PORT_80_DEBUG_ACTIVATE) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register\n      are not claimed, the FIFO is flushed, the 24-bit Timer is reset, and the timer clock is stopped. Control bits in the Configuration Register are\n      not affected by the state of ACTIVATE. Position */
#define PORT_80_DEBUG_ACTIVATE_ACT_Msk      (_U_(0x1) << PORT_80_DEBUG_ACTIVATE_ACT_Pos)   /**< (PORT_80_DEBUG_ACTIVATE) When this bit is asserted 1, the block is enabled. When this bit is 0, writes by the Host interface to the Host Data Register\n      are not claimed, the FIFO is flushed, the 24-bit Timer is reset, and the timer clock is stopped. Control bits in the Configuration Register are\n      not affected by the state of ACTIVATE. Mask */
#define PORT_80_DEBUG_ACTIVATE_ACT          PORT_80_DEBUG_ACTIVATE_ACT_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use PORT_80_DEBUG_ACTIVATE_ACT_Msk instead */
#define PORT_80_DEBUG_ACTIVATE_MASK         _U_(0x01)                                      /**< \deprecated (PORT_80_DEBUG_ACTIVATE) Register MASK  (Use PORT_80_DEBUG_ACTIVATE_Msk instead)  */
#define PORT_80_DEBUG_ACTIVATE_Msk          _U_(0x01)                                      /**< (PORT_80_DEBUG_ACTIVATE) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief PORT_80_DEBUG hardware registers */
typedef struct {  /* Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port */
  WoReg   HOST_DATA;      /**< (PORT_80_DEBUG Offset: 0x00) Host Data Register */
  __I  uint8_t                        Reserved1[252];
  RwReg   EC_DATA;        /**< (PORT_80_DEBUG Offset: 0x100) EC Data Register. */
  RwReg   CFG;            /**< (PORT_80_DEBUG Offset: 0x104) Configuration Register. */
  RoReg   STS;            /**< (PORT_80_DEBUG Offset: 0x108) Status Register */
  RwReg   CNT;            /**< (PORT_80_DEBUG Offset: 0x10C) Count Register */
  __I  uint8_t                        Reserved2[544];
  RwReg   ACTIVATE;       /**< (PORT_80_DEBUG Offset: 0x330) Activate Register */
} Port80Debug;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief PORT_80_DEBUG hardware registers */
typedef struct {  /* Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port */
  __O  PORT_80_DEBUG_HOST_DATA_Type   HOST_DATA;      /**< Offset: 0x00 ( /W  32) Host Data Register */
  __I  uint8_t                        Reserved1[252];
  __IO PORT_80_DEBUG_EC_DATA_Type     EC_DATA;        /**< Offset: 0x100 (R/W  32) EC Data Register. */
  __IO PORT_80_DEBUG_CFG_Type         CFG;            /**< Offset: 0x104 (R/W  32) Configuration Register. */
  __I  PORT_80_DEBUG_STS_Type         STS;            /**< Offset: 0x108 (R/   32) Status Register */
  __IO PORT_80_DEBUG_CNT_Type         CNT;            /**< Offset: 0x10C (R/W  32) Count Register */
  __I  uint8_t                        Reserved2[544];
  __IO PORT_80_DEBUG_ACTIVATE_Type    ACTIVATE;       /**< Offset: 0x330 (R/W  32) Activate Register */
} Port80Debug;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of Diagnostic data is written by the Host Interface to the Port 80 BIOS Debug Port */

#endif /* _MEC1515H_D0_NB_PORT_80_DEBUG_COMPONENT_H_ */
