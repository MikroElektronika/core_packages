/*
 * Component description for VCI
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
#ifndef _MEC1515H_D0_NB_VCI_COMPONENT_H_
#define _MEC1515H_D0_NB_VCI_COMPONENT_H_
#define _MEC1515H_D0_NB_VCI_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_VCI The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR VCI */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define VCI_75                         /**< (VCI) Module ID */
#define REV_VCI 0x10                   /**< (VCI) Module revision */

/* -------- VCI_CTRL_STS : (VCI Offset: 0x00) (R/W 32) VCI Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VCI_IN:4;                  /**< bit:   0..3  These bits provide the latched state of the associated VCI_IN# pin, if latching is enabled or the current state of the pin\n     if latching is not enabled. In both cases, the value is determined after the action of the VCI Polarity Register.\n     Note: The VCI_IN[6:0]# bits default to the state of their respective input pins. */
    uint32_t :3;                        /**< bit:   4..6  Reserved */
    uint32_t VCI_OUT_GPIO_SEL:1;        /**< bit:      7  This bit selects the power source for GPIO outputs.\n    1= GPIO will be powered by VBAT power well (VCI_OUT functionality).\n    0= GPIO will be powered by VTR power well.\n */
    uint32_t VCI_OVRD_IN:1;             /**< bit:      8  This bit provides the current status of the VCI_OVRD_IN pin.\n     Note: The VCI_OVRD_IN bit defaults to the state of the respective input pin. */
    uint32_t VCI_OUT:1;                 /**< bit:      9  This bit provides the current status of the VCI_OUT pin. */
    uint32_t VCI_FW_CTRL:1;             /**< bit:     10  This bit can allow EC firmware to control the state of the VCI_OUT pin. For example, when VTR_PWRGD is asserted and the\n     FW_EXT bit is 1, clearing the VCI_FW_CNTRL bit de-asserts the active high VCI_OUT pin. BIOS must set this bit to 1 prior to setting\n     the FW_EXT bit to 1 on power up, in order to avoid glitches on the VCI_OUT pin. */
    uint32_t FW_EXT:1;                  /**< bit:     11  This bit controls selecting between the external VBAT-Powered Control Interface inputs, or the VCI_FW_CNTRL bit output to control the VCI_OUT pin.\n     1=VCI_OUT is determined by the VCI_FW_CNTRL field, when VTR is active\n     0=VCI_OUT is determined by the external inputs.\n     Note: This bit used to be called GPO/nEXT. The name was changed to distinguish it from the BGPOs, which are elsewhere, and to remove a / in a bit name. */
    uint32_t FLTRS_BYPASS:1;            /**< bit:     12  The Filters Bypass bit is used to enable and disable the input filters on the VCI_IN# pins.\n     1=Filters disabled; 0=Filters enabled (default). */
    uint32_t :3;                        /**< bit: 13..15  Reserved */
    uint32_t WK_ALRM:1;                 /**< bit:     16  If enabled by WEEK_ALRM_LE, this bit is set to 1 if the Week Alarm signal is asserted. It is reset by writes to WEEK_ALRM_LS. */
    uint32_t RTC_ALRM:1;                /**< bit:     17  If enabled by RTC_ALRM_LE, this bit is set to 1 if the RTC Alarm signal is asserted. It is reset by writes to RTC_ALRM_LS. */
    uint32_t SYSPWR_PRES:1;             /**< bit:     18  This is the System power present select bit.\n    1= VCI_IN3 is used as System power present.\n    0= VCI_IN3 is used as VCI_IN3.\n */
    uint32_t :13;                       /**< bit: 19..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_CTRL_STS_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_CTRL_STS_OFFSET                 (0x00)                                        /**<  (VCI_CTRL_STS) VCI Register  Offset */
#define VCI_CTRL_STS_RESETVALUE             _U_(0x80)                                     /**<  (VCI_CTRL_STS) VCI Register  Reset Value */

#define VCI_CTRL_STS_VCI_IN_Pos             0                                              /**< (VCI_CTRL_STS) These bits provide the latched state of the associated VCI_IN# pin, if latching is enabled or the current state of the pin\n     if latching is not enabled. In both cases, the value is determined after the action of the VCI Polarity Register.\n     Note: The VCI_IN[6:0]# bits default to the state of their respective input pins. Position */
#define VCI_CTRL_STS_VCI_IN_Msk             (_U_(0xF) << VCI_CTRL_STS_VCI_IN_Pos)          /**< (VCI_CTRL_STS) These bits provide the latched state of the associated VCI_IN# pin, if latching is enabled or the current state of the pin\n     if latching is not enabled. In both cases, the value is determined after the action of the VCI Polarity Register.\n     Note: The VCI_IN[6:0]# bits default to the state of their respective input pins. Mask */
#define VCI_CTRL_STS_VCI_IN(value)          (VCI_CTRL_STS_VCI_IN_Msk & ((value) << VCI_CTRL_STS_VCI_IN_Pos))
#define VCI_CTRL_STS_VCI_OUT_GPIO_SEL_Pos   7                                              /**< (VCI_CTRL_STS) This bit selects the power source for GPIO outputs.\n    1= GPIO will be powered by VBAT power well (VCI_OUT functionality).\n    0= GPIO will be powered by VTR power well.\n Position */
#define VCI_CTRL_STS_VCI_OUT_GPIO_SEL_Msk   (_U_(0x1) << VCI_CTRL_STS_VCI_OUT_GPIO_SEL_Pos)  /**< (VCI_CTRL_STS) This bit selects the power source for GPIO outputs.\n    1= GPIO will be powered by VBAT power well (VCI_OUT functionality).\n    0= GPIO will be powered by VTR power well.\n Mask */
#define VCI_CTRL_STS_VCI_OUT_GPIO_SEL       VCI_CTRL_STS_VCI_OUT_GPIO_SEL_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_VCI_OUT_GPIO_SEL_Msk instead */
#define VCI_CTRL_STS_VCI_OVRD_IN_Pos        8                                              /**< (VCI_CTRL_STS) This bit provides the current status of the VCI_OVRD_IN pin.\n     Note: The VCI_OVRD_IN bit defaults to the state of the respective input pin. Position */
#define VCI_CTRL_STS_VCI_OVRD_IN_Msk        (_U_(0x1) << VCI_CTRL_STS_VCI_OVRD_IN_Pos)     /**< (VCI_CTRL_STS) This bit provides the current status of the VCI_OVRD_IN pin.\n     Note: The VCI_OVRD_IN bit defaults to the state of the respective input pin. Mask */
#define VCI_CTRL_STS_VCI_OVRD_IN            VCI_CTRL_STS_VCI_OVRD_IN_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_VCI_OVRD_IN_Msk instead */
#define VCI_CTRL_STS_VCI_OUT_Pos            9                                              /**< (VCI_CTRL_STS) This bit provides the current status of the VCI_OUT pin. Position */
#define VCI_CTRL_STS_VCI_OUT_Msk            (_U_(0x1) << VCI_CTRL_STS_VCI_OUT_Pos)         /**< (VCI_CTRL_STS) This bit provides the current status of the VCI_OUT pin. Mask */
#define VCI_CTRL_STS_VCI_OUT                VCI_CTRL_STS_VCI_OUT_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_VCI_OUT_Msk instead */
#define VCI_CTRL_STS_VCI_FW_CTRL_Pos        10                                             /**< (VCI_CTRL_STS) This bit can allow EC firmware to control the state of the VCI_OUT pin. For example, when VTR_PWRGD is asserted and the\n     FW_EXT bit is 1, clearing the VCI_FW_CNTRL bit de-asserts the active high VCI_OUT pin. BIOS must set this bit to 1 prior to setting\n     the FW_EXT bit to 1 on power up, in order to avoid glitches on the VCI_OUT pin. Position */
#define VCI_CTRL_STS_VCI_FW_CTRL_Msk        (_U_(0x1) << VCI_CTRL_STS_VCI_FW_CTRL_Pos)     /**< (VCI_CTRL_STS) This bit can allow EC firmware to control the state of the VCI_OUT pin. For example, when VTR_PWRGD is asserted and the\n     FW_EXT bit is 1, clearing the VCI_FW_CNTRL bit de-asserts the active high VCI_OUT pin. BIOS must set this bit to 1 prior to setting\n     the FW_EXT bit to 1 on power up, in order to avoid glitches on the VCI_OUT pin. Mask */
#define VCI_CTRL_STS_VCI_FW_CTRL            VCI_CTRL_STS_VCI_FW_CTRL_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_VCI_FW_CTRL_Msk instead */
#define VCI_CTRL_STS_FW_EXT_Pos             11                                             /**< (VCI_CTRL_STS) This bit controls selecting between the external VBAT-Powered Control Interface inputs, or the VCI_FW_CNTRL bit output to control the VCI_OUT pin.\n     1=VCI_OUT is determined by the VCI_FW_CNTRL field, when VTR is active\n     0=VCI_OUT is determined by the external inputs.\n     Note: This bit used to be called GPO/nEXT. The name was changed to distinguish it from the BGPOs, which are elsewhere, and to remove a / in a bit name. Position */
#define VCI_CTRL_STS_FW_EXT_Msk             (_U_(0x1) << VCI_CTRL_STS_FW_EXT_Pos)          /**< (VCI_CTRL_STS) This bit controls selecting between the external VBAT-Powered Control Interface inputs, or the VCI_FW_CNTRL bit output to control the VCI_OUT pin.\n     1=VCI_OUT is determined by the VCI_FW_CNTRL field, when VTR is active\n     0=VCI_OUT is determined by the external inputs.\n     Note: This bit used to be called GPO/nEXT. The name was changed to distinguish it from the BGPOs, which are elsewhere, and to remove a / in a bit name. Mask */
#define VCI_CTRL_STS_FW_EXT                 VCI_CTRL_STS_FW_EXT_Msk                        /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_FW_EXT_Msk instead */
#define VCI_CTRL_STS_FLTRS_BYPASS_Pos       12                                             /**< (VCI_CTRL_STS) The Filters Bypass bit is used to enable and disable the input filters on the VCI_IN# pins.\n     1=Filters disabled; 0=Filters enabled (default). Position */
#define VCI_CTRL_STS_FLTRS_BYPASS_Msk       (_U_(0x1) << VCI_CTRL_STS_FLTRS_BYPASS_Pos)    /**< (VCI_CTRL_STS) The Filters Bypass bit is used to enable and disable the input filters on the VCI_IN# pins.\n     1=Filters disabled; 0=Filters enabled (default). Mask */
#define VCI_CTRL_STS_FLTRS_BYPASS           VCI_CTRL_STS_FLTRS_BYPASS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_FLTRS_BYPASS_Msk instead */
#define VCI_CTRL_STS_WK_ALRM_Pos            16                                             /**< (VCI_CTRL_STS) If enabled by WEEK_ALRM_LE, this bit is set to 1 if the Week Alarm signal is asserted. It is reset by writes to WEEK_ALRM_LS. Position */
#define VCI_CTRL_STS_WK_ALRM_Msk            (_U_(0x1) << VCI_CTRL_STS_WK_ALRM_Pos)         /**< (VCI_CTRL_STS) If enabled by WEEK_ALRM_LE, this bit is set to 1 if the Week Alarm signal is asserted. It is reset by writes to WEEK_ALRM_LS. Mask */
#define VCI_CTRL_STS_WK_ALRM                VCI_CTRL_STS_WK_ALRM_Msk                       /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_WK_ALRM_Msk instead */
#define VCI_CTRL_STS_RTC_ALRM_Pos           17                                             /**< (VCI_CTRL_STS) If enabled by RTC_ALRM_LE, this bit is set to 1 if the RTC Alarm signal is asserted. It is reset by writes to RTC_ALRM_LS. Position */
#define VCI_CTRL_STS_RTC_ALRM_Msk           (_U_(0x1) << VCI_CTRL_STS_RTC_ALRM_Pos)        /**< (VCI_CTRL_STS) If enabled by RTC_ALRM_LE, this bit is set to 1 if the RTC Alarm signal is asserted. It is reset by writes to RTC_ALRM_LS. Mask */
#define VCI_CTRL_STS_RTC_ALRM               VCI_CTRL_STS_RTC_ALRM_Msk                      /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_RTC_ALRM_Msk instead */
#define VCI_CTRL_STS_SYSPWR_PRES_Pos        18                                             /**< (VCI_CTRL_STS) This is the System power present select bit.\n    1= VCI_IN3 is used as System power present.\n    0= VCI_IN3 is used as VCI_IN3.\n Position */
#define VCI_CTRL_STS_SYSPWR_PRES_Msk        (_U_(0x1) << VCI_CTRL_STS_SYSPWR_PRES_Pos)     /**< (VCI_CTRL_STS) This is the System power present select bit.\n    1= VCI_IN3 is used as System power present.\n    0= VCI_IN3 is used as VCI_IN3.\n Mask */
#define VCI_CTRL_STS_SYSPWR_PRES            VCI_CTRL_STS_SYSPWR_PRES_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_CTRL_STS_SYSPWR_PRES_Msk instead */
#define VCI_CTRL_STS_MASK                   _U_(0x71F8F)                                   /**< \deprecated (VCI_CTRL_STS) Register MASK  (Use VCI_CTRL_STS_Msk instead)  */
#define VCI_CTRL_STS_Msk                    _U_(0x71F8F)                                   /**< (VCI_CTRL_STS) Register Mask  */


/* -------- VCI_LATCH_EN : (VCI Offset: 0x04) (R/W 32) Latch Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LE:4;                      /**< bit:   0..3  Latching Enables. Latching occurs after the Polarity configuration, so a VCI_INi# pin is asserted when it is '0' if VCI_IN_POL is '0', and asserted when it is '1' if VCI_IN_POL is '1'.\n     For each bit in the field:\n     1=Enabled. Assertions of the VCI_INi# pin are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The VCI_INi# signal is not latched but passed directly to the VCI_OUT logic */
    uint32_t :12;                       /**< bit:  4..15  Reserved */
    uint32_t WK_ALRM_LE:1;              /**< bit:     16  Latch enable for the Week Alarm Power-Up signal.\n     1=Enabled. Assertions of the Week Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The Week Alarm signal is not latched but passed directly to the VCI_OUT logic */
    uint32_t RTC_ALRM_LE:1;             /**< bit:     17  Latch enable for the RTC Power-Up signal.\n     1=Enabled. Assertions of the RTC Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The RTC Alarm signal is not latched but passed directly to the VCI_OUT logic */
    uint32_t :14;                       /**< bit: 18..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_LATCH_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_LATCH_EN_OFFSET                 (0x04)                                        /**<  (VCI_LATCH_EN) Latch Enable Register  Offset */
#define VCI_LATCH_EN_RESETVALUE             _U_(0x00)                                     /**<  (VCI_LATCH_EN) Latch Enable Register  Reset Value */

#define VCI_LATCH_EN_LE_Pos                 0                                              /**< (VCI_LATCH_EN) Latching Enables. Latching occurs after the Polarity configuration, so a VCI_INi# pin is asserted when it is '0' if VCI_IN_POL is '0', and asserted when it is '1' if VCI_IN_POL is '1'.\n     For each bit in the field:\n     1=Enabled. Assertions of the VCI_INi# pin are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The VCI_INi# signal is not latched but passed directly to the VCI_OUT logic Position */
#define VCI_LATCH_EN_LE_Msk                 (_U_(0xF) << VCI_LATCH_EN_LE_Pos)              /**< (VCI_LATCH_EN) Latching Enables. Latching occurs after the Polarity configuration, so a VCI_INi# pin is asserted when it is '0' if VCI_IN_POL is '0', and asserted when it is '1' if VCI_IN_POL is '1'.\n     For each bit in the field:\n     1=Enabled. Assertions of the VCI_INi# pin are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The VCI_INi# signal is not latched but passed directly to the VCI_OUT logic Mask */
#define VCI_LATCH_EN_LE(value)              (VCI_LATCH_EN_LE_Msk & ((value) << VCI_LATCH_EN_LE_Pos))
#define VCI_LATCH_EN_WK_ALRM_LE_Pos         16                                             /**< (VCI_LATCH_EN) Latch enable for the Week Alarm Power-Up signal.\n     1=Enabled. Assertions of the Week Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The Week Alarm signal is not latched but passed directly to the VCI_OUT logic Position */
#define VCI_LATCH_EN_WK_ALRM_LE_Msk         (_U_(0x1) << VCI_LATCH_EN_WK_ALRM_LE_Pos)      /**< (VCI_LATCH_EN) Latch enable for the Week Alarm Power-Up signal.\n     1=Enabled. Assertions of the Week Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The Week Alarm signal is not latched but passed directly to the VCI_OUT logic Mask */
#define VCI_LATCH_EN_WK_ALRM_LE             VCI_LATCH_EN_WK_ALRM_LE_Msk                    /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_LATCH_EN_WK_ALRM_LE_Msk instead */
#define VCI_LATCH_EN_RTC_ALRM_LE_Pos        17                                             /**< (VCI_LATCH_EN) Latch enable for the RTC Power-Up signal.\n     1=Enabled. Assertions of the RTC Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The RTC Alarm signal is not latched but passed directly to the VCI_OUT logic Position */
#define VCI_LATCH_EN_RTC_ALRM_LE_Msk        (_U_(0x1) << VCI_LATCH_EN_RTC_ALRM_LE_Pos)     /**< (VCI_LATCH_EN) Latch enable for the RTC Power-Up signal.\n     1=Enabled. Assertions of the RTC Alarm are held until the latch is reset by writing the corresponding LS bit\n     0=Not Enabled. The RTC Alarm signal is not latched but passed directly to the VCI_OUT logic Mask */
#define VCI_LATCH_EN_RTC_ALRM_LE            VCI_LATCH_EN_RTC_ALRM_LE_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_LATCH_EN_RTC_ALRM_LE_Msk instead */
#define VCI_LATCH_EN_MASK                   _U_(0x3000F)                                   /**< \deprecated (VCI_LATCH_EN) Register MASK  (Use VCI_LATCH_EN_Msk instead)  */
#define VCI_LATCH_EN_Msk                    _U_(0x3000F)                                   /**< (VCI_LATCH_EN) Register Mask  */


/* -------- VCI_LATCH_RST : (VCI Offset: 0x08) (R/W 32) Latch Resets Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t LS:4;                      /**< bit:   0..3  Latch Resets. When a Latch Resets bit is written with a '1', the corresponding VCI_INi# latch is de-asserted ('1'). The VCI_INi#\n     input to the latch has priority over the Latch Reset input, so firmware cannot reset the latch while the VCI_INi# pin is asserted. Firmware\n     should sample the state of the pin in the VCI Register before attempting to reset the latch. As noted in the Latch Enable Register,\n     the assertion level is determined by the VCI_IN_POL bit. Reads of this register are undefined. */
    uint32_t :12;                       /**< bit:  4..15  Reserved */
    uint32_t WK_ALRM_LS:1;              /**< bit:     16  Week Alarm Latch Reset. When this bit is written with a '1', the Week Alarm Event latch is reset.\n     The Week Alarm input to the latch has priority over the Reset input Reads of this register are undefined. */
    uint32_t RTC_ALRM_LS:1;             /**< bit:     17  RTC Alarm Latch Reset. When this bit is written with a '1', the RTC Alarm Event latch is reset.\n     The RTC Alarm input to the latch has priority over the Reset input Reads of this register are undefined. */
    uint32_t :14;                       /**< bit: 18..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_LATCH_RST_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_LATCH_RST_OFFSET                (0x08)                                        /**<  (VCI_LATCH_RST) Latch Resets Register  Offset */
#define VCI_LATCH_RST_RESETVALUE            _U_(0x00)                                     /**<  (VCI_LATCH_RST) Latch Resets Register  Reset Value */

#define VCI_LATCH_RST_LS_Pos                0                                              /**< (VCI_LATCH_RST) Latch Resets. When a Latch Resets bit is written with a '1', the corresponding VCI_INi# latch is de-asserted ('1'). The VCI_INi#\n     input to the latch has priority over the Latch Reset input, so firmware cannot reset the latch while the VCI_INi# pin is asserted. Firmware\n     should sample the state of the pin in the VCI Register before attempting to reset the latch. As noted in the Latch Enable Register,\n     the assertion level is determined by the VCI_IN_POL bit. Reads of this register are undefined. Position */
#define VCI_LATCH_RST_LS_Msk                (_U_(0xF) << VCI_LATCH_RST_LS_Pos)             /**< (VCI_LATCH_RST) Latch Resets. When a Latch Resets bit is written with a '1', the corresponding VCI_INi# latch is de-asserted ('1'). The VCI_INi#\n     input to the latch has priority over the Latch Reset input, so firmware cannot reset the latch while the VCI_INi# pin is asserted. Firmware\n     should sample the state of the pin in the VCI Register before attempting to reset the latch. As noted in the Latch Enable Register,\n     the assertion level is determined by the VCI_IN_POL bit. Reads of this register are undefined. Mask */
#define VCI_LATCH_RST_LS(value)             (VCI_LATCH_RST_LS_Msk & ((value) << VCI_LATCH_RST_LS_Pos))
#define VCI_LATCH_RST_WK_ALRM_LS_Pos        16                                             /**< (VCI_LATCH_RST) Week Alarm Latch Reset. When this bit is written with a '1', the Week Alarm Event latch is reset.\n     The Week Alarm input to the latch has priority over the Reset input Reads of this register are undefined. Position */
#define VCI_LATCH_RST_WK_ALRM_LS_Msk        (_U_(0x1) << VCI_LATCH_RST_WK_ALRM_LS_Pos)     /**< (VCI_LATCH_RST) Week Alarm Latch Reset. When this bit is written with a '1', the Week Alarm Event latch is reset.\n     The Week Alarm input to the latch has priority over the Reset input Reads of this register are undefined. Mask */
#define VCI_LATCH_RST_WK_ALRM_LS            VCI_LATCH_RST_WK_ALRM_LS_Msk                   /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_LATCH_RST_WK_ALRM_LS_Msk instead */
#define VCI_LATCH_RST_RTC_ALRM_LS_Pos       17                                             /**< (VCI_LATCH_RST) RTC Alarm Latch Reset. When this bit is written with a '1', the RTC Alarm Event latch is reset.\n     The RTC Alarm input to the latch has priority over the Reset input Reads of this register are undefined. Position */
#define VCI_LATCH_RST_RTC_ALRM_LS_Msk       (_U_(0x1) << VCI_LATCH_RST_RTC_ALRM_LS_Pos)    /**< (VCI_LATCH_RST) RTC Alarm Latch Reset. When this bit is written with a '1', the RTC Alarm Event latch is reset.\n     The RTC Alarm input to the latch has priority over the Reset input Reads of this register are undefined. Mask */
#define VCI_LATCH_RST_RTC_ALRM_LS           VCI_LATCH_RST_RTC_ALRM_LS_Msk                  /**< \deprecated Old style mask definition for 1 bit bitfield. Use VCI_LATCH_RST_RTC_ALRM_LS_Msk instead */
#define VCI_LATCH_RST_MASK                  _U_(0x3000F)                                   /**< \deprecated (VCI_LATCH_RST) Register MASK  (Use VCI_LATCH_RST_Msk instead)  */
#define VCI_LATCH_RST_Msk                   _U_(0x3000F)                                   /**< (VCI_LATCH_RST) Register Mask  */


/* -------- VCI_INPUT_EN : (VCI Offset: 0x0c) (R/W 32) VCI Input Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t IE:4;                      /**< bit:   0..3  Input Enables for VCI_IN# signals. After changing the input enable for a VCI input, firmware should reset the input latch and clear\n     any potential interrupt that may have been triggered by the input, as changing the enable may cause the internal status to change.\n     For each bit in the field:\n     1=Enabled. The corresponding VCI_IN# input is not gated and toggling the pin will affect the VCI_OUT pin\n     0=Not Enabled. the corresponding VCI_IN# input does not affect the VCI_OUT pin, even if the input is '0'. Unless the corresponding bit\n     in the VCI Buffer Enable Register is 1, latches are not asserted, even if the VCI_IN# pin is low, during a VBAT power transition */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_INPUT_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_INPUT_EN_OFFSET                 (0x0C)                                        /**<  (VCI_INPUT_EN) VCI Input Enable Register  Offset */
#define VCI_INPUT_EN_RESETVALUE             _U_(0x07)                                     /**<  (VCI_INPUT_EN) VCI Input Enable Register  Reset Value */

#define VCI_INPUT_EN_IE_Pos                 0                                              /**< (VCI_INPUT_EN) Input Enables for VCI_IN# signals. After changing the input enable for a VCI input, firmware should reset the input latch and clear\n     any potential interrupt that may have been triggered by the input, as changing the enable may cause the internal status to change.\n     For each bit in the field:\n     1=Enabled. The corresponding VCI_IN# input is not gated and toggling the pin will affect the VCI_OUT pin\n     0=Not Enabled. the corresponding VCI_IN# input does not affect the VCI_OUT pin, even if the input is '0'. Unless the corresponding bit\n     in the VCI Buffer Enable Register is 1, latches are not asserted, even if the VCI_IN# pin is low, during a VBAT power transition Position */
#define VCI_INPUT_EN_IE_Msk                 (_U_(0xF) << VCI_INPUT_EN_IE_Pos)              /**< (VCI_INPUT_EN) Input Enables for VCI_IN# signals. After changing the input enable for a VCI input, firmware should reset the input latch and clear\n     any potential interrupt that may have been triggered by the input, as changing the enable may cause the internal status to change.\n     For each bit in the field:\n     1=Enabled. The corresponding VCI_IN# input is not gated and toggling the pin will affect the VCI_OUT pin\n     0=Not Enabled. the corresponding VCI_IN# input does not affect the VCI_OUT pin, even if the input is '0'. Unless the corresponding bit\n     in the VCI Buffer Enable Register is 1, latches are not asserted, even if the VCI_IN# pin is low, during a VBAT power transition Mask */
#define VCI_INPUT_EN_IE(value)              (VCI_INPUT_EN_IE_Msk & ((value) << VCI_INPUT_EN_IE_Pos))
#define VCI_INPUT_EN_MASK                   _U_(0x0F)                                      /**< \deprecated (VCI_INPUT_EN) Register MASK  (Use VCI_INPUT_EN_Msk instead)  */
#define VCI_INPUT_EN_Msk                    _U_(0x0F)                                      /**< (VCI_INPUT_EN) Register Mask  */


/* -------- VCI_HLDOFF_CNT : (VCI Offset: 0x10) (R/W 32) Holdoff Count Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIME:8;                    /**< bit:   0..7  These bits determine the period of time the VCI_OUT logic is inhibited from re-asserting VCI_OUT after a SYS_SHDN# event.\n     FFh-01h=The Power On Inhibit Holdoff Time is set to a period between 125ms and 31.875 seconds.\n     0=The Power On Inhibit function is disabled. */
    uint32_t :24;                       /**< bit:  8..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_HLDOFF_CNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_HLDOFF_CNT_OFFSET               (0x10)                                        /**<  (VCI_HLDOFF_CNT) Holdoff Count Register  Offset */
#define VCI_HLDOFF_CNT_RESETVALUE           _U_(0x00)                                     /**<  (VCI_HLDOFF_CNT) Holdoff Count Register  Reset Value */

#define VCI_HLDOFF_CNT_TIME_Pos             0                                              /**< (VCI_HLDOFF_CNT) These bits determine the period of time the VCI_OUT logic is inhibited from re-asserting VCI_OUT after a SYS_SHDN# event.\n     FFh-01h=The Power On Inhibit Holdoff Time is set to a period between 125ms and 31.875 seconds.\n     0=The Power On Inhibit function is disabled. Position */
#define VCI_HLDOFF_CNT_TIME_Msk             (_U_(0xFF) << VCI_HLDOFF_CNT_TIME_Pos)         /**< (VCI_HLDOFF_CNT) These bits determine the period of time the VCI_OUT logic is inhibited from re-asserting VCI_OUT after a SYS_SHDN# event.\n     FFh-01h=The Power On Inhibit Holdoff Time is set to a period between 125ms and 31.875 seconds.\n     0=The Power On Inhibit function is disabled. Mask */
#define VCI_HLDOFF_CNT_TIME(value)          (VCI_HLDOFF_CNT_TIME_Msk & ((value) << VCI_HLDOFF_CNT_TIME_Pos))
#define VCI_HLDOFF_CNT_MASK                 _U_(0xFF)                                      /**< \deprecated (VCI_HLDOFF_CNT) Register MASK  (Use VCI_HLDOFF_CNT_Msk instead)  */
#define VCI_HLDOFF_CNT_Msk                  _U_(0xFF)                                      /**< (VCI_HLDOFF_CNT) Register Mask  */


/* -------- VCI_POLARITY : (VCI Offset: 0x14) (R/W 32) VCI Polarity Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VCI_IN:4;                  /**< bit:   0..3  These bits determine the polarity of the VCI_IN input signals: For each bit in the field:\n     1=Active High. The value on the pins is inverted before use\n     0=Active Low (default). */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_POLARITY_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_POLARITY_OFFSET                 (0x14)                                        /**<  (VCI_POLARITY) VCI Polarity Register  Offset */
#define VCI_POLARITY_RESETVALUE             _U_(0x00)                                     /**<  (VCI_POLARITY) VCI Polarity Register  Reset Value */

#define VCI_POLARITY_VCI_IN_Pos             0                                              /**< (VCI_POLARITY) These bits determine the polarity of the VCI_IN input signals: For each bit in the field:\n     1=Active High. The value on the pins is inverted before use\n     0=Active Low (default). Position */
#define VCI_POLARITY_VCI_IN_Msk             (_U_(0xF) << VCI_POLARITY_VCI_IN_Pos)          /**< (VCI_POLARITY) These bits determine the polarity of the VCI_IN input signals: For each bit in the field:\n     1=Active High. The value on the pins is inverted before use\n     0=Active Low (default). Mask */
#define VCI_POLARITY_VCI_IN(value)          (VCI_POLARITY_VCI_IN_Msk & ((value) << VCI_POLARITY_VCI_IN_Pos))
#define VCI_POLARITY_MASK                   _U_(0x0F)                                      /**< \deprecated (VCI_POLARITY) Register MASK  (Use VCI_POLARITY_Msk instead)  */
#define VCI_POLARITY_Msk                    _U_(0x0F)                                      /**< (VCI_POLARITY) Register Mask  */


/* -------- VCI_PEDGE_DET : (VCI Offset: 0x18) (R/W 32) VCI Posedge Detect Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VCI_IN:4;                  /**< bit:   0..3  These bits record a low to high transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Positive Edge Detected; 0=No edge detected. */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_PEDGE_DET_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_PEDGE_DET_OFFSET                (0x18)                                        /**<  (VCI_PEDGE_DET) VCI Posedge Detect Register  Offset */
#define VCI_PEDGE_DET_RESETVALUE            _U_(0x00)                                     /**<  (VCI_PEDGE_DET) VCI Posedge Detect Register  Reset Value */

#define VCI_PEDGE_DET_VCI_IN_Pos            0                                              /**< (VCI_PEDGE_DET) These bits record a low to high transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Positive Edge Detected; 0=No edge detected. Position */
#define VCI_PEDGE_DET_VCI_IN_Msk            (_U_(0xF) << VCI_PEDGE_DET_VCI_IN_Pos)         /**< (VCI_PEDGE_DET) These bits record a low to high transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Positive Edge Detected; 0=No edge detected. Mask */
#define VCI_PEDGE_DET_VCI_IN(value)         (VCI_PEDGE_DET_VCI_IN_Msk & ((value) << VCI_PEDGE_DET_VCI_IN_Pos))
#define VCI_PEDGE_DET_MASK                  _U_(0x0F)                                      /**< \deprecated (VCI_PEDGE_DET) Register MASK  (Use VCI_PEDGE_DET_Msk instead)  */
#define VCI_PEDGE_DET_Msk                   _U_(0x0F)                                      /**< (VCI_PEDGE_DET) Register Mask  */


/* -------- VCI_NEDGE_DET : (VCI Offset: 0x1c) (R/W 32) VCI Negedge Detect Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t VCI_IN:4;                  /**< bit:   0..3  These bits record a high to low transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Negative Edge Detected; 0=No edge detected. */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_NEDGE_DET_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_NEDGE_DET_OFFSET                (0x1C)                                        /**<  (VCI_NEDGE_DET) VCI Negedge Detect Register  Offset */
#define VCI_NEDGE_DET_RESETVALUE            _U_(0x00)                                     /**<  (VCI_NEDGE_DET) VCI Negedge Detect Register  Reset Value */

#define VCI_NEDGE_DET_VCI_IN_Pos            0                                              /**< (VCI_NEDGE_DET) These bits record a high to low transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Negative Edge Detected; 0=No edge detected. Position */
#define VCI_NEDGE_DET_VCI_IN_Msk            (_U_(0xF) << VCI_NEDGE_DET_VCI_IN_Pos)         /**< (VCI_NEDGE_DET) These bits record a high to low transition on the VCI_IN# pins. A 1 indicates a transition occurred. For each bit in the field:\n     1=Negative Edge Detected; 0=No edge detected. Mask */
#define VCI_NEDGE_DET_VCI_IN(value)         (VCI_NEDGE_DET_VCI_IN_Msk & ((value) << VCI_NEDGE_DET_VCI_IN_Pos))
#define VCI_NEDGE_DET_MASK                  _U_(0x0F)                                      /**< \deprecated (VCI_NEDGE_DET) Register MASK  (Use VCI_NEDGE_DET_Msk instead)  */
#define VCI_NEDGE_DET_Msk                   _U_(0x0F)                                      /**< (VCI_NEDGE_DET) Register Mask  */


/* -------- VCI_BUFFER_EN : (VCI Offset: 0x20) (R/W 32) VCI Buffer Enable Register -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t V_BUF:4;                   /**< bit:   0..3  Input Buffer enable. After changing the buffer enable for a VCI input, firmware should reset the input latch and clear any\n     potential interrupt that may have been triggered by the input, as changing the buffer may cause the internal status to change. This register\n     has no effect when VTR is powered. When VTR is on, the input buffers are enabled only by the IE bit. For each bit in the field:\n     1=VCI_IN# input buffer enabled independent of the IE bit. The edge detection latches for this input are always enabled\n     0=VCI_IN# input buffer enabled by the IE bit. The edge detection latches are only enabled when the IE bit is 1 (default). */
    uint32_t :28;                       /**< bit:  4..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} VCI_BUFFER_EN_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VCI_BUFFER_EN_OFFSET                (0x20)                                        /**<  (VCI_BUFFER_EN) VCI Buffer Enable Register  Offset */
#define VCI_BUFFER_EN_RESETVALUE            _U_(0x00)                                     /**<  (VCI_BUFFER_EN) VCI Buffer Enable Register  Reset Value */

#define VCI_BUFFER_EN_V_BUF_Pos             0                                              /**< (VCI_BUFFER_EN) Input Buffer enable. After changing the buffer enable for a VCI input, firmware should reset the input latch and clear any\n     potential interrupt that may have been triggered by the input, as changing the buffer may cause the internal status to change. This register\n     has no effect when VTR is powered. When VTR is on, the input buffers are enabled only by the IE bit. For each bit in the field:\n     1=VCI_IN# input buffer enabled independent of the IE bit. The edge detection latches for this input are always enabled\n     0=VCI_IN# input buffer enabled by the IE bit. The edge detection latches are only enabled when the IE bit is 1 (default). Position */
#define VCI_BUFFER_EN_V_BUF_Msk             (_U_(0xF) << VCI_BUFFER_EN_V_BUF_Pos)          /**< (VCI_BUFFER_EN) Input Buffer enable. After changing the buffer enable for a VCI input, firmware should reset the input latch and clear any\n     potential interrupt that may have been triggered by the input, as changing the buffer may cause the internal status to change. This register\n     has no effect when VTR is powered. When VTR is on, the input buffers are enabled only by the IE bit. For each bit in the field:\n     1=VCI_IN# input buffer enabled independent of the IE bit. The edge detection latches for this input are always enabled\n     0=VCI_IN# input buffer enabled by the IE bit. The edge detection latches are only enabled when the IE bit is 1 (default). Mask */
#define VCI_BUFFER_EN_V_BUF(value)          (VCI_BUFFER_EN_V_BUF_Msk & ((value) << VCI_BUFFER_EN_V_BUF_Pos))
#define VCI_BUFFER_EN_MASK                  _U_(0x0F)                                      /**< \deprecated (VCI_BUFFER_EN) Register MASK  (Use VCI_BUFFER_EN_Msk instead)  */
#define VCI_BUFFER_EN_Msk                   _U_(0x0F)                                      /**< (VCI_BUFFER_EN) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief VCI hardware registers */
typedef struct {  /* The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. */
  RwReg   VCI_CTRL_STS;   /**< (VCI Offset: 0x00) VCI Register */
  RwReg   LATCH_EN;       /**< (VCI Offset: 0x04) Latch Enable Register */
  RwReg   LATCH_RST;      /**< (VCI Offset: 0x08) Latch Resets Register */
  RwReg   INPUT_EN;       /**< (VCI Offset: 0x0C) VCI Input Enable Register */
  RwReg   HLDOFF_CNT;     /**< (VCI Offset: 0x10) Holdoff Count Register */
  RwReg   POLARITY;       /**< (VCI Offset: 0x14) VCI Polarity Register */
  RwReg   PEDGE_DET;      /**< (VCI Offset: 0x18) VCI Posedge Detect Register */
  RwReg   NEDGE_DET;      /**< (VCI Offset: 0x1C) VCI Negedge Detect Register */
  RwReg   BUFFER_EN;      /**< (VCI Offset: 0x20) VCI Buffer Enable Register */
} Vci;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief VCI hardware registers */
typedef struct {  /* The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. */
  __IO VCI_CTRL_STS_Type              VCI_CTRL_STS;   /**< Offset: 0x00 (R/W  32) VCI Register */
  __IO VCI_LATCH_EN_Type              LATCH_EN;       /**< Offset: 0x04 (R/W  32) Latch Enable Register */
  __IO VCI_LATCH_RST_Type             LATCH_RST;      /**< Offset: 0x08 (R/W  32) Latch Resets Register */
  __IO VCI_INPUT_EN_Type              INPUT_EN;       /**< Offset: 0x0C (R/W  32) VCI Input Enable Register */
  __IO VCI_HLDOFF_CNT_Type            HLDOFF_CNT;     /**< Offset: 0x10 (R/W  32) Holdoff Count Register */
  __IO VCI_POLARITY_Type              POLARITY;       /**< Offset: 0x14 (R/W  32) VCI Polarity Register */
  __IO VCI_PEDGE_DET_Type             PEDGE_DET;      /**< Offset: 0x18 (R/W  32) VCI Posedge Detect Register */
  __IO VCI_NEDGE_DET_Type             NEDGE_DET;      /**< Offset: 0x1C (R/W  32) VCI Negedge Detect Register */
  __IO VCI_BUFFER_EN_Type             BUFFER_EN;      /**< Offset: 0x20 (R/W  32) VCI Buffer Enable Register */
} Vci;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The VBAT-Powered Control Interfaces with the RTC With Date and DST Adjustment as well as the Week Alarm. */

#endif /* _MEC1515H_D0_NB_VCI_COMPONENT_H_ */
