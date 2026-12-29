/*
 * Component description for CNTR_TMR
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

/* file generated from device description version 2024-02-12T11:15:00Z */
#ifndef _MEC154x_CNTR_TMR_COMPONENT_H_
#define _MEC154x_CNTR_TMR_COMPONENT_H_
#define _MEC154x_CNTR_TMR_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC154x_CNTR_TMR This interface is a 16-bit auto-reloading timer/counter.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR CNTR_TMR */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define CNTR_TMR_69                         /**< (CNTR_TMR) Module ID */
#define REV_CNTR_TMR 0x10                   /**< (CNTR_TMR) Module revision */

/* -------- CNTR_TMR_TIMERX_CONTROL : (CNTR_TMR Offset: 0x00) (R/W 32) This bit reflects the current state of the timer's Clock_Required output signal. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t ENABLE:1;                  /**< bit:      0  This bit is used to start and stop the timer. This bit does not reset the timer count but does reset the timer                       pulse output. This bit will be cleared when the timer stops counting in One-Shot mode. The ENABLE bit is cleared after a           RESET cycle has completed. Firmware must poll the RESET bit in order to determine when the timer is active after reset.        1=Timer is enabled; 0=Timer is disabled. */
    uint32_t RESET:1;                   /**< bit:      1  This bit stops the timer and resets the internal counter to the value in the Timer Reload Register. This bit                   also clears the ENABLE bit if it is set. This bit is self-clearing after the timer is reset. Firmware must poll the          RESET bit in order to determine when the timer is active after reset. Interrupts are blocked only when RESET takes        effect and the ENABLE bit is cleared. If interrupts are not desired, firmware must mask the interrupt in the interrupt       block. 1=Timer reset; 0=Normal timer operation. */
    uint32_t MODE:2;                    /**< bit:   2..3  Timer Mode. 3=Measurement Mode; 2=One Shot Mode; 1=Event Mode; 0=Timer Mode. */
    uint32_t INPOL:1;                   /**< bit:      4  This bit selects the polarity of the TINx input. 1=TINx is active low; 0=TINx is active high. */
    uint32_t UPDN:1;                    /**< bit:      5  In Event Mode, this bit selects the timer count direction. In Timer Mode enables timer control by the TINx input pin.          Event Mode: 1=The timer counts up; 0=The timer counts down.                 Timer Mode:; 1=TINx pin pauses the timer when de-asserted; 0=TINx pin has no effect on the timer. */
    uint32_t TOUT_EN:1;                 /**< bit:      6  This bit enables the TOUTx pin. 1=TOUTx pin function is enabled; 0=TOUTx pin is inactive. */
    uint32_t RLOAD:1;                   /**< bit:      7  Reload Control. This bit controls how the timer is reloaded on overflow or underflow in Event and Timer modes.                    It has no effect in One shot mode. 1=Reload timer from Timer Reload Register and continue counting;                    0=Roll timer over to FFFFh and continue counting when counting down and rolls over to 0000h and continues counting when counting up. */
    uint32_t FILTER_BYPASS:1;           /**< bit:      8  This bit is used to enable or disable the noise filter on the TINx input signal. 1=Bypass Mode: input filter disabled.                     The TINx input directly affects the timer; 0=Filter Mode: input filter enabled. The TINx input is filtered by the input filter. */
    uint32_t PD:1;                      /**< bit:      9  Power Down. 1=The timer is powered down and all clocks are gated; 0=The timer is in a running state. */
    uint32_t TOUT_POLARITY:1;           /**< bit:     10  This bit determines the polarity of the TOUTx output signal. In timer modes that toggle the TOUTx signal,           this polarity bit will not have a perceivable difference, except to determine the inactive state. In One-Shot mode           this determines if the pulsed output is active high or active low. 1=Active low; 0=Active high. */
    uint32_t SLEEP_ENABLE:1;            /**< bit:     11  This bit reflects the current state of the timer's Sleep_Enable input signal. 1=Normal operation; 0=Sleep Mode is requested. */
    uint32_t TIMERX_CLK_REQ:1;          /**< bit:     12  This bit reflects the current state of the timer's Clock_Required output signal. 1=The main clock is required by this block;         0=The main clock is not required by this block. */
    uint32_t :19;                       /**< bit: 13..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CNTR_TMR_TIMERX_CONTROL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CNTR_TMR_TIMERX_CONTROL_OFFSET      (0x00)                                        /**<  (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal.  Offset */
#define CNTR_TMR_TIMERX_CONTROL_RESETVALUE  _U_(0x00)                                     /**<  (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal.  Reset Value */

#define CNTR_TMR_TIMERX_CONTROL_ENABLE_Pos  0                                              /**< (CNTR_TMR_TIMERX_CONTROL) This bit is used to start and stop the timer. This bit does not reset the timer count but does reset the timer                       pulse output. This bit will be cleared when the timer stops counting in One-Shot mode. The ENABLE bit is cleared after a           RESET cycle has completed. Firmware must poll the RESET bit in order to determine when the timer is active after reset.        1=Timer is enabled; 0=Timer is disabled. Position */
#define CNTR_TMR_TIMERX_CONTROL_ENABLE_Msk  (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_ENABLE_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit is used to start and stop the timer. This bit does not reset the timer count but does reset the timer                       pulse output. This bit will be cleared when the timer stops counting in One-Shot mode. The ENABLE bit is cleared after a           RESET cycle has completed. Firmware must poll the RESET bit in order to determine when the timer is active after reset.        1=Timer is enabled; 0=Timer is disabled. Mask */
#define CNTR_TMR_TIMERX_CONTROL_ENABLE      CNTR_TMR_TIMERX_CONTROL_ENABLE_Msk             /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_ENABLE_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_RESET_Pos   1                                              /**< (CNTR_TMR_TIMERX_CONTROL) This bit stops the timer and resets the internal counter to the value in the Timer Reload Register. This bit                   also clears the ENABLE bit if it is set. This bit is self-clearing after the timer is reset. Firmware must poll the          RESET bit in order to determine when the timer is active after reset. Interrupts are blocked only when RESET takes        effect and the ENABLE bit is cleared. If interrupts are not desired, firmware must mask the interrupt in the interrupt       block. 1=Timer reset; 0=Normal timer operation. Position */
#define CNTR_TMR_TIMERX_CONTROL_RESET_Msk   (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_RESET_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit stops the timer and resets the internal counter to the value in the Timer Reload Register. This bit                   also clears the ENABLE bit if it is set. This bit is self-clearing after the timer is reset. Firmware must poll the          RESET bit in order to determine when the timer is active after reset. Interrupts are blocked only when RESET takes        effect and the ENABLE bit is cleared. If interrupts are not desired, firmware must mask the interrupt in the interrupt       block. 1=Timer reset; 0=Normal timer operation. Mask */
#define CNTR_TMR_TIMERX_CONTROL_RESET       CNTR_TMR_TIMERX_CONTROL_RESET_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_RESET_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_MODE_Pos    2                                              /**< (CNTR_TMR_TIMERX_CONTROL) Timer Mode. 3=Measurement Mode; 2=One Shot Mode; 1=Event Mode; 0=Timer Mode. Position */
#define CNTR_TMR_TIMERX_CONTROL_MODE_Msk    (_U_(0x3) << CNTR_TMR_TIMERX_CONTROL_MODE_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) Timer Mode. 3=Measurement Mode; 2=One Shot Mode; 1=Event Mode; 0=Timer Mode. Mask */
#define CNTR_TMR_TIMERX_CONTROL_MODE(value) (CNTR_TMR_TIMERX_CONTROL_MODE_Msk & ((value) << CNTR_TMR_TIMERX_CONTROL_MODE_Pos))
#define CNTR_TMR_TIMERX_CONTROL_INPOL_Pos   4                                              /**< (CNTR_TMR_TIMERX_CONTROL) This bit selects the polarity of the TINx input. 1=TINx is active low; 0=TINx is active high. Position */
#define CNTR_TMR_TIMERX_CONTROL_INPOL_Msk   (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_INPOL_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit selects the polarity of the TINx input. 1=TINx is active low; 0=TINx is active high. Mask */
#define CNTR_TMR_TIMERX_CONTROL_INPOL       CNTR_TMR_TIMERX_CONTROL_INPOL_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_INPOL_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_UPDN_Pos    5                                              /**< (CNTR_TMR_TIMERX_CONTROL) In Event Mode, this bit selects the timer count direction. In Timer Mode enables timer control by the TINx input pin.          Event Mode: 1=The timer counts up; 0=The timer counts down.                 Timer Mode:; 1=TINx pin pauses the timer when de-asserted; 0=TINx pin has no effect on the timer. Position */
#define CNTR_TMR_TIMERX_CONTROL_UPDN_Msk    (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_UPDN_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) In Event Mode, this bit selects the timer count direction. In Timer Mode enables timer control by the TINx input pin.          Event Mode: 1=The timer counts up; 0=The timer counts down.                 Timer Mode:; 1=TINx pin pauses the timer when de-asserted; 0=TINx pin has no effect on the timer. Mask */
#define CNTR_TMR_TIMERX_CONTROL_UPDN        CNTR_TMR_TIMERX_CONTROL_UPDN_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_UPDN_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Pos 6                                              /**< (CNTR_TMR_TIMERX_CONTROL) This bit enables the TOUTx pin. 1=TOUTx pin function is enabled; 0=TOUTx pin is inactive. Position */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Msk (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit enables the TOUTx pin. 1=TOUTx pin function is enabled; 0=TOUTx pin is inactive. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN     CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Msk            /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD_Pos   7                                              /**< (CNTR_TMR_TIMERX_CONTROL) Reload Control. This bit controls how the timer is reloaded on overflow or underflow in Event and Timer modes.                    It has no effect in One shot mode. 1=Reload timer from Timer Reload Register and continue counting;                    0=Roll timer over to FFFFh and continue counting when counting down and rolls over to 0000h and continues counting when counting up. Position */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD_Msk   (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_RLOAD_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) Reload Control. This bit controls how the timer is reloaded on overflow or underflow in Event and Timer modes.                    It has no effect in One shot mode. 1=Reload timer from Timer Reload Register and continue counting;                    0=Roll timer over to FFFFh and continue counting when counting down and rolls over to 0000h and continues counting when counting up. Mask */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD       CNTR_TMR_TIMERX_CONTROL_RLOAD_Msk              /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_RLOAD_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Pos 8                                              /**< (CNTR_TMR_TIMERX_CONTROL) This bit is used to enable or disable the noise filter on the TINx input signal. 1=Bypass Mode: input filter disabled.                     The TINx input directly affects the timer; 0=Filter Mode: input filter enabled. The TINx input is filtered by the input filter. Position */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Msk (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit is used to enable or disable the noise filter on the TINx input signal. 1=Bypass Mode: input filter disabled.                     The TINx input directly affects the timer; 0=Filter Mode: input filter enabled. The TINx input is filtered by the input filter. Mask */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_PD_Pos      9                                              /**< (CNTR_TMR_TIMERX_CONTROL) Power Down. 1=The timer is powered down and all clocks are gated; 0=The timer is in a running state. Position */
#define CNTR_TMR_TIMERX_CONTROL_PD_Msk      (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_PD_Pos)   /**< (CNTR_TMR_TIMERX_CONTROL) Power Down. 1=The timer is powered down and all clocks are gated; 0=The timer is in a running state. Mask */
#define CNTR_TMR_TIMERX_CONTROL_PD          CNTR_TMR_TIMERX_CONTROL_PD_Msk                 /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_PD_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Pos 10                                             /**< (CNTR_TMR_TIMERX_CONTROL) This bit determines the polarity of the TOUTx output signal. In timer modes that toggle the TOUTx signal,           this polarity bit will not have a perceivable difference, except to determine the inactive state. In One-Shot mode           this determines if the pulsed output is active high or active low. 1=Active low; 0=Active high. Position */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Msk (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit determines the polarity of the TOUTx output signal. In timer modes that toggle the TOUTx signal,           this polarity bit will not have a perceivable difference, except to determine the inactive state. In One-Shot mode           this determines if the pulsed output is active high or active low. 1=Active low; 0=Active high. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Msk      /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Pos 11                                             /**< (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Sleep_Enable input signal. 1=Normal operation; 0=Sleep Mode is requested. Position */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Msk (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Sleep_Enable input signal. 1=Normal operation; 0=Sleep Mode is requested. Mask */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Msk       /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Pos 12                                             /**< (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal. 1=The main clock is required by this block;         0=The main clock is not required by this block. Position */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Msk (_U_(0x1) << CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Pos)  /**< (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal. 1=The main clock is required by this block;         0=The main clock is not required by this block. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Msk     /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Msk instead */
#define CNTR_TMR_TIMERX_CONTROL_MASK        _U_(0x1FFF)                                    /**< \deprecated (CNTR_TMR_TIMERX_CONTROL) Register MASK  (Use CNTR_TMR_TIMERX_CONTROL_Msk instead)  */
#define CNTR_TMR_TIMERX_CONTROL_Msk         _U_(0x1FFF)                                    /**< (CNTR_TMR_TIMERX_CONTROL) Register Mask  */


/* -------- CNTR_TMR_CLK_EVNT_CTRL : (CNTR_TMR Offset: 0x04) (R/W 32) This is the  Timer Clock and Event Control Register. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TCLK:4;                    /**< bit:   0..3  Timer Clock Select. This field determines the clock source for the 16-bit counter in the timer. */
    uint32_t :1;                        /**< bit:      4  Reserved */
    uint32_t EDGE:2;                    /**< bit:   5..6  This field selects which edge of the TINx input signal affects the timer in Event Mode, One-Shot Mode and Measurement Mode.          Event Mode: 11b=No event selected; 10b=Counts rising and falling edges; 01b=Counts rising edges; 00b=Counts falling edges.         One-Shot Mode: 11b=Start counting when the Enable bit is set; 10b=Starts counting on a rising or falling edge; 01b=Starts       counting on a rising edge; 00b=Starts counting on a falling edge. Measurement Mode: 11b=No event selected; 10b=Measures         the time between rising edges and falling edges and the time between falling edges and rising edges; 01b=Measures the        time between rising edges; 00b=Measures the time between falling edges. */
    uint32_t EVENT:1;                   /**< bit:      7  Event Select. This bit is used to select the count source when the timer is operating in Event Mode.          1=TINx is count source; 0=Timer x-1 overflow is count source. */
    uint32_t FCLK:4;                    /**< bit:  8..11  Timer Clock Select. This field determines the clock source for the TINx noise filter. The available frequencies                are the same as for TCLK. */
    uint32_t :20;                       /**< bit: 12..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CNTR_TMR_CLK_EVNT_CTRL_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CNTR_TMR_CLK_EVNT_CTRL_OFFSET       (0x04)                                        /**<  (CNTR_TMR_CLK_EVNT_CTRL) This is the  Timer Clock and Event Control Register.  Offset */
#define CNTR_TMR_CLK_EVNT_CTRL_RESETVALUE   _U_(0x00)                                     /**<  (CNTR_TMR_CLK_EVNT_CTRL) This is the  Timer Clock and Event Control Register.  Reset Value */

#define CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos     0                                              /**< (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the 16-bit counter in the timer. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_TCLK_Msk     (_U_(0xF) << CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos)  /**< (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the 16-bit counter in the timer. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_TCLK(value)  (CNTR_TMR_CLK_EVNT_CTRL_TCLK_Msk & ((value) << CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos))
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos     5                                              /**< (CNTR_TMR_CLK_EVNT_CTRL) This field selects which edge of the TINx input signal affects the timer in Event Mode, One-Shot Mode and Measurement Mode.          Event Mode: 11b=No event selected; 10b=Counts rising and falling edges; 01b=Counts rising edges; 00b=Counts falling edges.         One-Shot Mode: 11b=Start counting when the Enable bit is set; 10b=Starts counting on a rising or falling edge; 01b=Starts       counting on a rising edge; 00b=Starts counting on a falling edge. Measurement Mode: 11b=No event selected; 10b=Measures         the time between rising edges and falling edges and the time between falling edges and rising edges; 01b=Measures the        time between rising edges; 00b=Measures the time between falling edges. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE_Msk     (_U_(0x3) << CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos)  /**< (CNTR_TMR_CLK_EVNT_CTRL) This field selects which edge of the TINx input signal affects the timer in Event Mode, One-Shot Mode and Measurement Mode.          Event Mode: 11b=No event selected; 10b=Counts rising and falling edges; 01b=Counts rising edges; 00b=Counts falling edges.         One-Shot Mode: 11b=Start counting when the Enable bit is set; 10b=Starts counting on a rising or falling edge; 01b=Starts       counting on a rising edge; 00b=Starts counting on a falling edge. Measurement Mode: 11b=No event selected; 10b=Measures         the time between rising edges and falling edges and the time between falling edges and rising edges; 01b=Measures the        time between rising edges; 00b=Measures the time between falling edges. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE(value)  (CNTR_TMR_CLK_EVNT_CTRL_EDGE_Msk & ((value) << CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos))
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT_Pos    7                                              /**< (CNTR_TMR_CLK_EVNT_CTRL) Event Select. This bit is used to select the count source when the timer is operating in Event Mode.          1=TINx is count source; 0=Timer x-1 overflow is count source. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT_Msk    (_U_(0x1) << CNTR_TMR_CLK_EVNT_CTRL_EVENT_Pos)  /**< (CNTR_TMR_CLK_EVNT_CTRL) Event Select. This bit is used to select the count source when the timer is operating in Event Mode.          1=TINx is count source; 0=Timer x-1 overflow is count source. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT        CNTR_TMR_CLK_EVNT_CTRL_EVENT_Msk               /**< \deprecated Old style mask definition for 1 bit bitfield. Use CNTR_TMR_CLK_EVNT_CTRL_EVENT_Msk instead */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos     8                                              /**< (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the TINx noise filter. The available frequencies                are the same as for TCLK. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK_Msk     (_U_(0xF) << CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos)  /**< (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the TINx noise filter. The available frequencies                are the same as for TCLK. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK(value)  (CNTR_TMR_CLK_EVNT_CTRL_FCLK_Msk & ((value) << CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos))
#define CNTR_TMR_CLK_EVNT_CTRL_MASK         _U_(0xFEF)                                     /**< \deprecated (CNTR_TMR_CLK_EVNT_CTRL) Register MASK  (Use CNTR_TMR_CLK_EVNT_CTRL_Msk instead)  */
#define CNTR_TMR_CLK_EVNT_CTRL_Msk          _U_(0xFEF)                                     /**< (CNTR_TMR_CLK_EVNT_CTRL) Register Mask  */


/* -------- CNTR_TMR_TIMERX_RELOAD : (CNTR_TMR Offset: 0x08) (R/W 32) This register is used in Timer and One-Shot modes to set the lower limit of the timer. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIMER_RELOAD:16;           /**< bit:  0..15  The Timer Reload register is used in Timer and One-Shot modes to set the lower limit of the timer.                 In Event mode the Timer Reload register sets either the upper or lower limit of the timer depending on if the            timer is counting up or down. Valid Timer Reload values are 0001h - FFFFh. If the timer is running, the                 reload value will not be updated until the timer overflows or underflows. Programming a 0000h as a preload             value is not a valid count value. Using a value of 0000h will cause unpredictable behavior. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CNTR_TMR_TIMERX_RELOAD_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CNTR_TMR_TIMERX_RELOAD_OFFSET       (0x08)                                        /**<  (CNTR_TMR_TIMERX_RELOAD) This register is used in Timer and One-Shot modes to set the lower limit of the timer.  Offset */
#define CNTR_TMR_TIMERX_RELOAD_RESETVALUE   _U_(0xFFFF)                                   /**<  (CNTR_TMR_TIMERX_RELOAD) This register is used in Timer and One-Shot modes to set the lower limit of the timer.  Reset Value */

#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos 0                                              /**< (CNTR_TMR_TIMERX_RELOAD) The Timer Reload register is used in Timer and One-Shot modes to set the lower limit of the timer.                 In Event mode the Timer Reload register sets either the upper or lower limit of the timer depending on if the            timer is counting up or down. Valid Timer Reload values are 0001h - FFFFh. If the timer is running, the                 reload value will not be updated until the timer overflows or underflows. Programming a 0000h as a preload             value is not a valid count value. Using a value of 0000h will cause unpredictable behavior. Position */
#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Msk (_U_(0xFFFF) << CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos)  /**< (CNTR_TMR_TIMERX_RELOAD) The Timer Reload register is used in Timer and One-Shot modes to set the lower limit of the timer.                 In Event mode the Timer Reload register sets either the upper or lower limit of the timer depending on if the            timer is counting up or down. Valid Timer Reload values are 0001h - FFFFh. If the timer is running, the                 reload value will not be updated until the timer overflows or underflows. Programming a 0000h as a preload             value is not a valid count value. Using a value of 0000h will cause unpredictable behavior. Mask */
#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD(value) (CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Msk & ((value) << CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos))
#define CNTR_TMR_TIMERX_RELOAD_MASK         _U_(0xFFFF)                                    /**< \deprecated (CNTR_TMR_TIMERX_RELOAD) Register MASK  (Use CNTR_TMR_TIMERX_RELOAD_Msk instead)  */
#define CNTR_TMR_TIMERX_RELOAD_Msk          _U_(0xFFFF)                                    /**< (CNTR_TMR_TIMERX_RELOAD) Register Mask  */


/* -------- CNTR_TMR_TIMERX_COUNT : (CNTR_TMR Offset: 0x0c) (R/W 32) This register returns the current value of the timer in all modes. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t TIMER_COUNT:16;            /**< bit:  0..15  This is the current value of the timer in all modes. */
    uint32_t :16;                       /**< bit: 16..31  Reserved */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} CNTR_TMR_TIMERX_COUNT_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define CNTR_TMR_TIMERX_COUNT_OFFSET        (0x0C)                                        /**<  (CNTR_TMR_TIMERX_COUNT) This register returns the current value of the timer in all modes.  Offset */
#define CNTR_TMR_TIMERX_COUNT_RESETVALUE    _U_(0xFFFF)                                   /**<  (CNTR_TMR_TIMERX_COUNT) This register returns the current value of the timer in all modes.  Reset Value */

#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos 0                                              /**< (CNTR_TMR_TIMERX_COUNT) This is the current value of the timer in all modes. Position */
#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Msk (_U_(0xFFFF) << CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos)  /**< (CNTR_TMR_TIMERX_COUNT) This is the current value of the timer in all modes. Mask */
#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT(value) (CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Msk & ((value) << CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos))
#define CNTR_TMR_TIMERX_COUNT_MASK          _U_(0xFFFF)                                    /**< \deprecated (CNTR_TMR_TIMERX_COUNT) Register MASK  (Use CNTR_TMR_TIMERX_COUNT_Msk instead)  */
#define CNTR_TMR_TIMERX_COUNT_Msk           _U_(0xFFFF)                                    /**< (CNTR_TMR_TIMERX_COUNT) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief CNTR_TMR hardware registers */
typedef struct {  /* This interface is a 16-bit auto-reloading timer/counter. */
  RwReg   TIMERX_CONTROL; /**< (CNTR_TMR Offset: 0x00) This bit reflects the current state of the timer's Clock_Required output signal. */
  RwReg   CLK_EVNT_CTRL;  /**< (CNTR_TMR Offset: 0x04) This is the  Timer Clock and Event Control Register. */
  RwReg   TIMERX_RELOAD;  /**< (CNTR_TMR Offset: 0x08) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
  RwReg   TIMERX_COUNT;   /**< (CNTR_TMR Offset: 0x0C) This register returns the current value of the timer in all modes. */
} CntrTmr;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief CNTR_TMR hardware registers */
typedef struct {  /* This interface is a 16-bit auto-reloading timer/counter. */
  __IO CNTR_TMR_TIMERX_CONTROL_Type   TIMERX_CONTROL; /**< Offset: 0x00 (R/W  32) This bit reflects the current state of the timer's Clock_Required output signal. */
  __IO CNTR_TMR_CLK_EVNT_CTRL_Type    CLK_EVNT_CTRL;  /**< Offset: 0x04 (R/W  32) This is the  Timer Clock and Event Control Register. */
  __IO CNTR_TMR_TIMERX_RELOAD_Type    TIMERX_RELOAD;  /**< Offset: 0x08 (R/W  32) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
  __IO CNTR_TMR_TIMERX_COUNT_Type     TIMERX_COUNT;   /**< Offset: 0x0C (R/W  32) This register returns the current value of the timer in all modes. */
} CntrTmr;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of This interface is a 16-bit auto-reloading timer/counter. */

#endif /* _MEC154x_CNTR_TMR_COMPONENT_H_ */
