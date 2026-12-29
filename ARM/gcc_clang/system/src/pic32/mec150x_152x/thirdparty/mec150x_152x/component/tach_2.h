/*
 * Component description for TACH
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
#ifndef _MEC1515H_D0_NB_TACH_COMPONENT_H_
#define _MEC1515H_D0_NB_TACH_COMPONENT_H_
#define _MEC1515H_D0_NB_TACH_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_TACH This block monitors TACH output signals from various types of fans, and determines their speed.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR TACH */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define TACH_66                         /**< (TACH) Module ID */
#define REV_TACH 0x10                   /**< (TACH) Module revision */

/* -------- TACH_CTRL : (TACH Offset: 0x00) (R/W 32) TACHx Control Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OUTOF_LIM_EN:1;            /**< bit:      0  TACH_OUT_OF_LIMIT_ENABLE  This bit is used to enable the TACH_OUT_OF_LIMIT_STATUS bit in the TACHx Status Register to generate an interrupt event.\n                  1=Enable interrupt output from Tach block\n                  0=Disable interrupt output from Tach block (default) */
    uint32_t EN:1;                      /**< bit:      1  TACH_ENABLE  1= TACH Monitoring enabled, clocks enabled. 0= TACH Idle, clocks gated */
    uint32_t :6;                        /**< bit:   2..7  Reserved */
    uint32_t FILT_EN:1;                 /**< bit:      8  FILTER_ENABLE  This filter is used to remove high frequency glitches from Tach Input. When this filter is enabled, Tach input pulses less than two 100kHz_- Clk periods wide get filtered.\n                  1= Filter enabled\n                  0= Filter disabled (default)\n                  It is recommended that the Tach input filter always be enabled. */
    uint32_t :1;                        /**< bit:      9  Reserved */
    uint32_t RD_MOD_SEL:1;              /**< bit:     10  TACH_READING_MODE_SELECT\n                  1=Counter is incremented on the rising edge of the 100kHz_Clk input. The counter is latched into the TACHX_COUNTER field and reset when the programmed number of edges is detected.\n                  0=Counter is incremented when Tach Input transitions from low-tohigh state (default) */
    uint32_t EDGES:2;                   /**< bit: 11..12  TACH_EDGES A Tach signal is a square wave with a 50 percent duty cycle. Typically, two Tach periods represents one revolution of the fan. A Tach period consists of three Tach edges. This programmed value represents the number of Tach edges that will be used to determine the interval for which the number of 100kHz_Clk pulses will be counted\n                  11b=9 Tach edges (4 Tach periods)\n                  10b=5 Tach edges (2 Tach periods)\n                  01b=3 Tach edges (1 Tach period)\n                  00b=2 Tach edges (1/2 Tach period) */
    uint32_t :1;                        /**< bit:     13  Reserved */
    uint32_t CNT_RDY_INT_EN:1;          /**< bit:     14  COUNT_READY_INT_EN 1=Enable Count Ready interrupt from Tach block, 0=Disable Count Ready interrupt from Tach block */
    uint32_t IN_INT_EN:1;               /**< bit:     15  TACH_INPUT_INT_EN 1=Enable Tach Input toggle interrupt from Tach block, 0=Disable Tach Input toggle interrupt from Tach block */
    uint32_t CNTR:16;                   /**< bit: 16..31  This 16-bit field contains the latched value of the internal Tach pulse counter, which may be configured by the Tach Reading Mode Select field to operate as a free-running counter or to be gated by the Tach input signal. */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TACH_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TACH_CTRL_OFFSET                    (0x00)                                        /**<  (TACH_CTRL) TACHx Control Register  Offset */
#define TACH_CTRL_RESETVALUE                _U_(0x00)                                     /**<  (TACH_CTRL) TACHx Control Register  Reset Value */

#define TACH_CTRL_OUTOF_LIM_EN_Pos          0                                              /**< (TACH_CTRL) TACH_OUT_OF_LIMIT_ENABLE  This bit is used to enable the TACH_OUT_OF_LIMIT_STATUS bit in the TACHx Status Register to generate an interrupt event.\n                  1=Enable interrupt output from Tach block\n                  0=Disable interrupt output from Tach block (default) Position */
#define TACH_CTRL_OUTOF_LIM_EN_Msk          (_U_(0x1) << TACH_CTRL_OUTOF_LIM_EN_Pos)       /**< (TACH_CTRL) TACH_OUT_OF_LIMIT_ENABLE  This bit is used to enable the TACH_OUT_OF_LIMIT_STATUS bit in the TACHx Status Register to generate an interrupt event.\n                  1=Enable interrupt output from Tach block\n                  0=Disable interrupt output from Tach block (default) Mask */
#define TACH_CTRL_OUTOF_LIM_EN              TACH_CTRL_OUTOF_LIM_EN_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_OUTOF_LIM_EN_Msk instead */
#define TACH_CTRL_EN_Pos                    1                                              /**< (TACH_CTRL) TACH_ENABLE  1= TACH Monitoring enabled, clocks enabled. 0= TACH Idle, clocks gated Position */
#define TACH_CTRL_EN_Msk                    (_U_(0x1) << TACH_CTRL_EN_Pos)                 /**< (TACH_CTRL) TACH_ENABLE  1= TACH Monitoring enabled, clocks enabled. 0= TACH Idle, clocks gated Mask */
#define TACH_CTRL_EN                        TACH_CTRL_EN_Msk                               /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_EN_Msk instead */
#define TACH_CTRL_FILT_EN_Pos               8                                              /**< (TACH_CTRL) FILTER_ENABLE  This filter is used to remove high frequency glitches from Tach Input. When this filter is enabled, Tach input pulses less than two 100kHz_- Clk periods wide get filtered.\n                  1= Filter enabled\n                  0= Filter disabled (default)\n                  It is recommended that the Tach input filter always be enabled. Position */
#define TACH_CTRL_FILT_EN_Msk               (_U_(0x1) << TACH_CTRL_FILT_EN_Pos)            /**< (TACH_CTRL) FILTER_ENABLE  This filter is used to remove high frequency glitches from Tach Input. When this filter is enabled, Tach input pulses less than two 100kHz_- Clk periods wide get filtered.\n                  1= Filter enabled\n                  0= Filter disabled (default)\n                  It is recommended that the Tach input filter always be enabled. Mask */
#define TACH_CTRL_FILT_EN                   TACH_CTRL_FILT_EN_Msk                          /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_FILT_EN_Msk instead */
#define TACH_CTRL_RD_MOD_SEL_Pos            10                                             /**< (TACH_CTRL) TACH_READING_MODE_SELECT\n                  1=Counter is incremented on the rising edge of the 100kHz_Clk input. The counter is latched into the TACHX_COUNTER field and reset when the programmed number of edges is detected.\n                  0=Counter is incremented when Tach Input transitions from low-tohigh state (default) Position */
#define TACH_CTRL_RD_MOD_SEL_Msk            (_U_(0x1) << TACH_CTRL_RD_MOD_SEL_Pos)         /**< (TACH_CTRL) TACH_READING_MODE_SELECT\n                  1=Counter is incremented on the rising edge of the 100kHz_Clk input. The counter is latched into the TACHX_COUNTER field and reset when the programmed number of edges is detected.\n                  0=Counter is incremented when Tach Input transitions from low-tohigh state (default) Mask */
#define TACH_CTRL_RD_MOD_SEL                TACH_CTRL_RD_MOD_SEL_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_RD_MOD_SEL_Msk instead */
#define TACH_CTRL_EDGES_Pos                 11                                             /**< (TACH_CTRL) TACH_EDGES A Tach signal is a square wave with a 50 percent duty cycle. Typically, two Tach periods represents one revolution of the fan. A Tach period consists of three Tach edges. This programmed value represents the number of Tach edges that will be used to determine the interval for which the number of 100kHz_Clk pulses will be counted\n                  11b=9 Tach edges (4 Tach periods)\n                  10b=5 Tach edges (2 Tach periods)\n                  01b=3 Tach edges (1 Tach period)\n                  00b=2 Tach edges (1/2 Tach period) Position */
#define TACH_CTRL_EDGES_Msk                 (_U_(0x3) << TACH_CTRL_EDGES_Pos)              /**< (TACH_CTRL) TACH_EDGES A Tach signal is a square wave with a 50 percent duty cycle. Typically, two Tach periods represents one revolution of the fan. A Tach period consists of three Tach edges. This programmed value represents the number of Tach edges that will be used to determine the interval for which the number of 100kHz_Clk pulses will be counted\n                  11b=9 Tach edges (4 Tach periods)\n                  10b=5 Tach edges (2 Tach periods)\n                  01b=3 Tach edges (1 Tach period)\n                  00b=2 Tach edges (1/2 Tach period) Mask */
#define TACH_CTRL_EDGES(value)              (TACH_CTRL_EDGES_Msk & ((value) << TACH_CTRL_EDGES_Pos))
#define TACH_CTRL_CNT_RDY_INT_EN_Pos        14                                             /**< (TACH_CTRL) COUNT_READY_INT_EN 1=Enable Count Ready interrupt from Tach block, 0=Disable Count Ready interrupt from Tach block Position */
#define TACH_CTRL_CNT_RDY_INT_EN_Msk        (_U_(0x1) << TACH_CTRL_CNT_RDY_INT_EN_Pos)     /**< (TACH_CTRL) COUNT_READY_INT_EN 1=Enable Count Ready interrupt from Tach block, 0=Disable Count Ready interrupt from Tach block Mask */
#define TACH_CTRL_CNT_RDY_INT_EN            TACH_CTRL_CNT_RDY_INT_EN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_CNT_RDY_INT_EN_Msk instead */
#define TACH_CTRL_IN_INT_EN_Pos             15                                             /**< (TACH_CTRL) TACH_INPUT_INT_EN 1=Enable Tach Input toggle interrupt from Tach block, 0=Disable Tach Input toggle interrupt from Tach block Position */
#define TACH_CTRL_IN_INT_EN_Msk             (_U_(0x1) << TACH_CTRL_IN_INT_EN_Pos)          /**< (TACH_CTRL) TACH_INPUT_INT_EN 1=Enable Tach Input toggle interrupt from Tach block, 0=Disable Tach Input toggle interrupt from Tach block Mask */
#define TACH_CTRL_IN_INT_EN                 TACH_CTRL_IN_INT_EN_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_CTRL_IN_INT_EN_Msk instead */
#define TACH_CTRL_CNTR_Pos                  16                                             /**< (TACH_CTRL) This 16-bit field contains the latched value of the internal Tach pulse counter, which may be configured by the Tach Reading Mode Select field to operate as a free-running counter or to be gated by the Tach input signal. Position */
#define TACH_CTRL_CNTR_Msk                  (_U_(0xFFFF) << TACH_CTRL_CNTR_Pos)            /**< (TACH_CTRL) This 16-bit field contains the latched value of the internal Tach pulse counter, which may be configured by the Tach Reading Mode Select field to operate as a free-running counter or to be gated by the Tach input signal. Mask */
#define TACH_CTRL_CNTR(value)               (TACH_CTRL_CNTR_Msk & ((value) << TACH_CTRL_CNTR_Pos))
#define TACH_CTRL_MASK                      _U_(0xFFFFDD03)                                /**< \deprecated (TACH_CTRL) Register MASK  (Use TACH_CTRL_Msk instead)  */
#define TACH_CTRL_Msk                       _U_(0xFFFFDD03)                                /**< (TACH_CTRL) Register Mask  */


/* -------- TACH_STS : (TACH Offset: 0x04) (R/W 32) TACHx Status Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t OUTOF_LIM_STS:1;           /**< bit:      0  TACH_OUT_OF_LIMIT_STATUS  1=Tach is outside of limits, 0=Tach is within limits (R/WC) */
    uint32_t PIN_STS:1;                 /**< bit:      1  TACH_PIN_STATUS  1= Tach Input is high, 0= Tach Input is low */
    uint32_t TOG_STS:1;                 /**< bit:      2  TOGGLE_STATUS  1=Tach Input changed state (this bit is set on a low-to-high or high-tolow transition), 0=Tach stable (R/WC) */
    uint32_t CNT_RDY_STS:1;             /**< bit:      3  COUNT_READY_STATUS  1=Reading ready, 0=Reading not ready */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TACH_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TACH_STS_OFFSET                     (0x04)                                        /**<  (TACH_STS) TACHx Status Register  Offset */
#define TACH_STS_RESETVALUE                 _U_(0x00)                                     /**<  (TACH_STS) TACHx Status Register  Reset Value */

#define TACH_STS_OUTOF_LIM_STS_Pos          0                                              /**< (TACH_STS) TACH_OUT_OF_LIMIT_STATUS  1=Tach is outside of limits, 0=Tach is within limits (R/WC) Position */
#define TACH_STS_OUTOF_LIM_STS_Msk          (_U_(0x1) << TACH_STS_OUTOF_LIM_STS_Pos)       /**< (TACH_STS) TACH_OUT_OF_LIMIT_STATUS  1=Tach is outside of limits, 0=Tach is within limits (R/WC) Mask */
#define TACH_STS_OUTOF_LIM_STS              TACH_STS_OUTOF_LIM_STS_Msk                     /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_STS_OUTOF_LIM_STS_Msk instead */
#define TACH_STS_PIN_STS_Pos                1                                              /**< (TACH_STS) TACH_PIN_STATUS  1= Tach Input is high, 0= Tach Input is low Position */
#define TACH_STS_PIN_STS_Msk                (_U_(0x1) << TACH_STS_PIN_STS_Pos)             /**< (TACH_STS) TACH_PIN_STATUS  1= Tach Input is high, 0= Tach Input is low Mask */
#define TACH_STS_PIN_STS                    TACH_STS_PIN_STS_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_STS_PIN_STS_Msk instead */
#define TACH_STS_TOG_STS_Pos                2                                              /**< (TACH_STS) TOGGLE_STATUS  1=Tach Input changed state (this bit is set on a low-to-high or high-tolow transition), 0=Tach stable (R/WC) Position */
#define TACH_STS_TOG_STS_Msk                (_U_(0x1) << TACH_STS_TOG_STS_Pos)             /**< (TACH_STS) TOGGLE_STATUS  1=Tach Input changed state (this bit is set on a low-to-high or high-tolow transition), 0=Tach stable (R/WC) Mask */
#define TACH_STS_TOG_STS                    TACH_STS_TOG_STS_Msk                           /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_STS_TOG_STS_Msk instead */
#define TACH_STS_CNT_RDY_STS_Pos            3                                              /**< (TACH_STS) COUNT_READY_STATUS  1=Reading ready, 0=Reading not ready Position */
#define TACH_STS_CNT_RDY_STS_Msk            (_U_(0x1) << TACH_STS_CNT_RDY_STS_Pos)         /**< (TACH_STS) COUNT_READY_STATUS  1=Reading ready, 0=Reading not ready Mask */
#define TACH_STS_CNT_RDY_STS                TACH_STS_CNT_RDY_STS_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use TACH_STS_CNT_RDY_STS_Msk instead */
#define TACH_STS_MASK                       _U_(0x0F)                                      /**< \deprecated (TACH_STS) Register MASK  (Use TACH_STS_Msk instead)  */
#define TACH_STS_Msk                        _U_(0x0F)                                      /**< (TACH_STS) Register Mask  */


/* -------- TACH_LIM_HI : (TACH Offset: 0x08) (R/W 32) TACH HIGH LIMIT Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t T_HIGH:16;                 /**< bit:  0..15  This value is compared with the value in the TACHX_COUNTER field. If the value in the counter is greater than the value\n     programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS status event may be enabled\n     to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx Control Register. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TACH_LIM_HI_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TACH_LIM_HI_OFFSET                  (0x08)                                        /**<  (TACH_LIM_HI) TACH HIGH LIMIT Register  Offset */
#define TACH_LIM_HI_RESETVALUE              _U_(0xFFFF)                                   /**<  (TACH_LIM_HI) TACH HIGH LIMIT Register  Reset Value */

#define TACH_LIM_HI_T_HIGH_Pos              0                                              /**< (TACH_LIM_HI) This value is compared with the value in the TACHX_COUNTER field. If the value in the counter is greater than the value\n     programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS status event may be enabled\n     to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx Control Register. Position */
#define TACH_LIM_HI_T_HIGH_Msk              (_U_(0xFFFF) << TACH_LIM_HI_T_HIGH_Pos)        /**< (TACH_LIM_HI) This value is compared with the value in the TACHX_COUNTER field. If the value in the counter is greater than the value\n     programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS status event may be enabled\n     to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx Control Register. Mask */
#define TACH_LIM_HI_T_HIGH(value)           (TACH_LIM_HI_T_HIGH_Msk & ((value) << TACH_LIM_HI_T_HIGH_Pos))
#define TACH_LIM_HI_MASK                    _U_(0xFFFF)                                    /**< \deprecated (TACH_LIM_HI) Register MASK  (Use TACH_LIM_HI_Msk instead)  */
#define TACH_LIM_HI_Msk                     _U_(0xFFFF)                                    /**< (TACH_LIM_HI) Register Mask  */


/* -------- TACH_LIM_LO : (TACH Offset: 0x0c) (R/W 32) TACHx Low Limit Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t T_LOW:16;                  /**< bit:  0..15  This value is compared with the value in the TACHX_COUNTER field of the TACHx Control Register. If the value in the counter\n     is less than the value programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS\n     status event may be enabled to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx\n     Control Register To disable the TACH_OUT_OF_LIMIT_STATUS low event, program 0000h into this register. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} TACH_LIM_LO_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define TACH_LIM_LO_OFFSET                  (0x0C)                                        /**<  (TACH_LIM_LO) TACHx Low Limit Register  Offset */
#define TACH_LIM_LO_RESETVALUE              _U_(0x00)                                     /**<  (TACH_LIM_LO) TACHx Low Limit Register  Reset Value */

#define TACH_LIM_LO_T_LOW_Pos               0                                              /**< (TACH_LIM_LO) This value is compared with the value in the TACHX_COUNTER field of the TACHx Control Register. If the value in the counter\n     is less than the value programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS\n     status event may be enabled to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx\n     Control Register To disable the TACH_OUT_OF_LIMIT_STATUS low event, program 0000h into this register. Position */
#define TACH_LIM_LO_T_LOW_Msk               (_U_(0xFFFF) << TACH_LIM_LO_T_LOW_Pos)         /**< (TACH_LIM_LO) This value is compared with the value in the TACHX_COUNTER field of the TACHx Control Register. If the value in the counter\n     is less than the value programmed in this register, the TACH_OUT_OF_LIMIT_STATUS bit will be set. The TACH_OUT_OF_LIMIT_STATUS\n     status event may be enabled to generate an interrupt to the embedded controller via the TACH_OUT_OF_LIMIT_ENABLE bit in the TACHx\n     Control Register To disable the TACH_OUT_OF_LIMIT_STATUS low event, program 0000h into this register. Mask */
#define TACH_LIM_LO_T_LOW(value)            (TACH_LIM_LO_T_LOW_Msk & ((value) << TACH_LIM_LO_T_LOW_Pos))
#define TACH_LIM_LO_MASK                    _U_(0xFFFF)                                    /**< \deprecated (TACH_LIM_LO) Register MASK  (Use TACH_LIM_LO_Msk instead)  */
#define TACH_LIM_LO_Msk                     _U_(0xFFFF)                                    /**< (TACH_LIM_LO) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief TACH hardware registers */
typedef struct {  /* This block monitors TACH output signals from various types of fans, and determines their speed. */
  RwReg   CTRL;           /**< (TACH Offset: 0x00) TACHx Control Register */
  RwReg   STS;            /**< (TACH Offset: 0x04) TACHx Status Register */
  RwReg   LIM_HI;         /**< (TACH Offset: 0x08) TACH HIGH LIMIT Register */
  RwReg   LIM_LO;         /**< (TACH Offset: 0x0C) TACHx Low Limit Register */
} Tach;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief TACH hardware registers */
typedef struct {  /* This block monitors TACH output signals from various types of fans, and determines their speed. */
  __IO TACH_CTRL_Type                 CTRL;           /**< Offset: 0x00 (R/W  32) TACHx Control Register */
  __IO TACH_STS_Type                  STS;            /**< Offset: 0x04 (R/W  32) TACHx Status Register */
  __IO TACH_LIM_HI_Type               LIM_HI;         /**< Offset: 0x08 (R/W  32) TACH HIGH LIMIT Register */
  __IO TACH_LIM_LO_Type               LIM_LO;         /**< Offset: 0x0C (R/W  32) TACHx Low Limit Register */
} Tach;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This block monitors TACH output signals from various types of fans, and determines their speed. */

#endif /* _MEC1515H_D0_NB_TACH_COMPONENT_H_ */
