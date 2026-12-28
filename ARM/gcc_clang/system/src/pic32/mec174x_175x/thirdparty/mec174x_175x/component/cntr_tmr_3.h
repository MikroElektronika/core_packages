/*
 * Component description for CNTR_TMR
 *
 * Copyright (c) 2026 Microchip Technology Inc. and its subsidiaries.
 *
 * SPDX-License-Identifier: Apache-2.0
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *   http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 *
 */

/*  file generated from device description file (ATDF) version 2025-07-15T06:10:00Z  */
#ifndef _MEC175xB_CNTR_TMR_COMPONENT_H_
#define _MEC175xB_CNTR_TMR_COMPONENT_H_

#if !defined(DISABLE_CMSIS)
#include "core_cm4.h"
#endif /* !defined(DISABLE_CMSIS) */

/* ************************************************************************** */
/*                    SOFTWARE API DEFINITION FOR CNTR_TMR                    */
/* ************************************************************************** */

/* -------- CNTR_TMR_TIMERX_CONTROL : (CNTR_TMR Offset: 0x00) (R/W 32) This bit reflects the current state of the timer's Clock_Required output signal. -------- */
#define CNTR_TMR_TIMERX_CONTROL_RESETVALUE    _UINT32_(0x00)                                       /*  (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal.  Reset Value */

#define CNTR_TMR_TIMERX_CONTROL_ENABLE_Pos    _UINT32_(0)                                          /* (CNTR_TMR_TIMERX_CONTROL) This bit is used to start and stop the timer. This bit does not reset the timer count but does reset the timer                       pulse output. This bit will be cleared when the timer stops counting in One-Shot mode. The ENABLE bit is cleared after a           RESET cycle has completed. Firmware must poll the RESET bit in order to determine when the timer is active after reset.        1=Timer is enabled; 0=Timer is disabled. Position */
#define CNTR_TMR_TIMERX_CONTROL_ENABLE_Msk    (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_ENABLE_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit is used to start and stop the timer. This bit does not reset the timer count but does reset the timer                       pulse output. This bit will be cleared when the timer stops counting in One-Shot mode. The ENABLE bit is cleared after a           RESET cycle has completed. Firmware must poll the RESET bit in order to determine when the timer is active after reset.        1=Timer is enabled; 0=Timer is disabled. Mask */
#define CNTR_TMR_TIMERX_CONTROL_ENABLE(value) (CNTR_TMR_TIMERX_CONTROL_ENABLE_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_ENABLE_Pos)) /* Assignment of value for ENABLE in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_RESET_Pos     _UINT32_(1)                                          /* (CNTR_TMR_TIMERX_CONTROL) This bit stops the timer and resets the internal counter to the value in the Timer Reload Register. This bit                   also clears the ENABLE bit if it is set. This bit is self-clearing after the timer is reset. Firmware must poll the          RESET bit in order to determine when the timer is active after reset. Interrupts are blocked only when RESET takes        effect and the ENABLE bit is cleared. If interrupts are not desired, firmware must mask the interrupt in the interrupt       block. 1=Timer reset; 0=Normal timer operation. Position */
#define CNTR_TMR_TIMERX_CONTROL_RESET_Msk     (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_RESET_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit stops the timer and resets the internal counter to the value in the Timer Reload Register. This bit                   also clears the ENABLE bit if it is set. This bit is self-clearing after the timer is reset. Firmware must poll the          RESET bit in order to determine when the timer is active after reset. Interrupts are blocked only when RESET takes        effect and the ENABLE bit is cleared. If interrupts are not desired, firmware must mask the interrupt in the interrupt       block. 1=Timer reset; 0=Normal timer operation. Mask */
#define CNTR_TMR_TIMERX_CONTROL_RESET(value)  (CNTR_TMR_TIMERX_CONTROL_RESET_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_RESET_Pos)) /* Assignment of value for RESET in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_MODE_Pos      _UINT32_(2)                                          /* (CNTR_TMR_TIMERX_CONTROL) Timer Mode. 3=Measurement Mode; 2=One Shot Mode; 1=Event Mode; 0=Timer Mode. Position */
#define CNTR_TMR_TIMERX_CONTROL_MODE_Msk      (_UINT32_(0x3) << CNTR_TMR_TIMERX_CONTROL_MODE_Pos)  /* (CNTR_TMR_TIMERX_CONTROL) Timer Mode. 3=Measurement Mode; 2=One Shot Mode; 1=Event Mode; 0=Timer Mode. Mask */
#define CNTR_TMR_TIMERX_CONTROL_MODE(value)   (CNTR_TMR_TIMERX_CONTROL_MODE_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_MODE_Pos)) /* Assignment of value for MODE in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_INPOL_Pos     _UINT32_(4)                                          /* (CNTR_TMR_TIMERX_CONTROL) This bit selects the polarity of the TINx input. 1=TINx is active low; 0=TINx is active high. Position */
#define CNTR_TMR_TIMERX_CONTROL_INPOL_Msk     (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_INPOL_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit selects the polarity of the TINx input. 1=TINx is active low; 0=TINx is active high. Mask */
#define CNTR_TMR_TIMERX_CONTROL_INPOL(value)  (CNTR_TMR_TIMERX_CONTROL_INPOL_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_INPOL_Pos)) /* Assignment of value for INPOL in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_UPDN_Pos      _UINT32_(5)                                          /* (CNTR_TMR_TIMERX_CONTROL) In Event Mode, this bit selects the timer count direction. In Timer Mode enables timer control by the TINx input pin.          Event Mode: 1=The timer counts up; 0=The timer counts down.                 Timer Mode:; 1=TINx pin pauses the timer when de-asserted; 0=TINx pin has no effect on the timer. Position */
#define CNTR_TMR_TIMERX_CONTROL_UPDN_Msk      (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_UPDN_Pos)  /* (CNTR_TMR_TIMERX_CONTROL) In Event Mode, this bit selects the timer count direction. In Timer Mode enables timer control by the TINx input pin.          Event Mode: 1=The timer counts up; 0=The timer counts down.                 Timer Mode:; 1=TINx pin pauses the timer when de-asserted; 0=TINx pin has no effect on the timer. Mask */
#define CNTR_TMR_TIMERX_CONTROL_UPDN(value)   (CNTR_TMR_TIMERX_CONTROL_UPDN_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_UPDN_Pos)) /* Assignment of value for UPDN in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Pos   _UINT32_(6)                                          /* (CNTR_TMR_TIMERX_CONTROL) This bit enables the TOUTx pin. 1=TOUTx pin function is enabled; 0=TOUTx pin is inactive. Position */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Msk   (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit enables the TOUTx pin. 1=TOUTx pin function is enabled; 0=TOUTx pin is inactive. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_EN(value) (CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_TOUT_EN_Pos)) /* Assignment of value for TOUT_EN in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD_Pos     _UINT32_(7)                                          /* (CNTR_TMR_TIMERX_CONTROL) Reload Control. This bit controls how the timer is reloaded on overflow or underflow in Event and Timer modes.                    It has no effect in One shot mode. 1=Reload timer from Timer Reload Register and continue counting;                    0=Roll timer over to FFFFh and continue counting when counting down and rolls over to 0000h and continues counting when counting up. Position */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD_Msk     (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_RLOAD_Pos) /* (CNTR_TMR_TIMERX_CONTROL) Reload Control. This bit controls how the timer is reloaded on overflow or underflow in Event and Timer modes.                    It has no effect in One shot mode. 1=Reload timer from Timer Reload Register and continue counting;                    0=Roll timer over to FFFFh and continue counting when counting down and rolls over to 0000h and continues counting when counting up. Mask */
#define CNTR_TMR_TIMERX_CONTROL_RLOAD(value)  (CNTR_TMR_TIMERX_CONTROL_RLOAD_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_RLOAD_Pos)) /* Assignment of value for RLOAD in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Pos _UINT32_(8)                                          /* (CNTR_TMR_TIMERX_CONTROL) This bit is used to enable or disable the noise filter on the TINx input signal. 1=Bypass Mode: input filter disabled.                     The TINx input directly affects the timer; 0=Filter Mode: input filter enabled. The TINx input is filtered by the input filter. Position */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Msk (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit is used to enable or disable the noise filter on the TINx input signal. 1=Bypass Mode: input filter disabled.                     The TINx input directly affects the timer; 0=Filter Mode: input filter enabled. The TINx input is filtered by the input filter. Mask */
#define CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS(value) (CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_FILTER_BYPASS_Pos)) /* Assignment of value for FILTER_BYPASS in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_PD_Pos        _UINT32_(9)                                          /* (CNTR_TMR_TIMERX_CONTROL) Power Down. 1=The timer is powered down and all clocks are gated; 0=The timer is in a running state. Position */
#define CNTR_TMR_TIMERX_CONTROL_PD_Msk        (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_PD_Pos)    /* (CNTR_TMR_TIMERX_CONTROL) Power Down. 1=The timer is powered down and all clocks are gated; 0=The timer is in a running state. Mask */
#define CNTR_TMR_TIMERX_CONTROL_PD(value)     (CNTR_TMR_TIMERX_CONTROL_PD_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_PD_Pos)) /* Assignment of value for PD in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Pos _UINT32_(10)                                         /* (CNTR_TMR_TIMERX_CONTROL) This bit determines the polarity of the TOUTx output signal. In timer modes that toggle the TOUTx signal,           this polarity bit will not have a perceivable difference, except to determine the inactive state. In One-Shot mode           this determines if the pulsed output is active high or active low. 1=Active low; 0=Active high. Position */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Msk (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit determines the polarity of the TOUTx output signal. In timer modes that toggle the TOUTx signal,           this polarity bit will not have a perceivable difference, except to determine the inactive state. In One-Shot mode           this determines if the pulsed output is active high or active low. 1=Active low; 0=Active high. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY(value) (CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_TOUT_POLARITY_Pos)) /* Assignment of value for TOUT_POLARITY in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Pos _UINT32_(11)                                         /* (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Sleep_Enable input signal. 1=Normal operation; 0=Sleep Mode is requested. Position */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Msk (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Sleep_Enable input signal. 1=Normal operation; 0=Sleep Mode is requested. Mask */
#define CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE(value) (CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_SLEEP_ENABLE_Pos)) /* Assignment of value for SLEEP_ENABLE in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Pos _UINT32_(12)                                         /* (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal. 1=The main clock is required by this block;         0=The main clock is not required by this block. Position */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Msk (_UINT32_(0x1) << CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Pos) /* (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal. 1=The main clock is required by this block;         0=The main clock is not required by this block. Mask */
#define CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ(value) (CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_CONTROL_TIMERX_CLK_REQ_Pos)) /* Assignment of value for TIMERX_CLK_REQ in the CNTR_TMR_TIMERX_CONTROL register */
#define CNTR_TMR_TIMERX_CONTROL_Msk           _UINT32_(0x00001FFF)                                 /* (CNTR_TMR_TIMERX_CONTROL) Register Mask  */


/* -------- CNTR_TMR_CLK_EVNT_CTRL : (CNTR_TMR Offset: 0x04) (R/W 32) This is the  Timer Clock and Event Control Register. -------- */
#define CNTR_TMR_CLK_EVNT_CTRL_RESETVALUE     _UINT32_(0x00)                                       /*  (CNTR_TMR_CLK_EVNT_CTRL) This is the  Timer Clock and Event Control Register.  Reset Value */

#define CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos       _UINT32_(0)                                          /* (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the 16-bit counter in the timer. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_TCLK_Msk       (_UINT32_(0xF) << CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos)   /* (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the 16-bit counter in the timer. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_TCLK(value)    (CNTR_TMR_CLK_EVNT_CTRL_TCLK_Msk & (_UINT32_(value) << CNTR_TMR_CLK_EVNT_CTRL_TCLK_Pos)) /* Assignment of value for TCLK in the CNTR_TMR_CLK_EVNT_CTRL register */
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos       _UINT32_(5)                                          /* (CNTR_TMR_CLK_EVNT_CTRL) This field selects which edge of the TINx input signal affects the timer in Event Mode, One-Shot Mode and Measurement Mode.          Event Mode: 11b=No event selected; 10b=Counts rising and falling edges; 01b=Counts rising edges; 00b=Counts falling edges.         One-Shot Mode: 11b=Start counting when the Enable bit is set; 10b=Starts counting on a rising or falling edge; 01b=Starts       counting on a rising edge; 00b=Starts counting on a falling edge. Measurement Mode: 11b=No event selected; 10b=Measures         the time between rising edges and falling edges and the time between falling edges and rising edges; 01b=Measures the        time between rising edges; 00b=Measures the time between falling edges. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE_Msk       (_UINT32_(0x3) << CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos)   /* (CNTR_TMR_CLK_EVNT_CTRL) This field selects which edge of the TINx input signal affects the timer in Event Mode, One-Shot Mode and Measurement Mode.          Event Mode: 11b=No event selected; 10b=Counts rising and falling edges; 01b=Counts rising edges; 00b=Counts falling edges.         One-Shot Mode: 11b=Start counting when the Enable bit is set; 10b=Starts counting on a rising or falling edge; 01b=Starts       counting on a rising edge; 00b=Starts counting on a falling edge. Measurement Mode: 11b=No event selected; 10b=Measures         the time between rising edges and falling edges and the time between falling edges and rising edges; 01b=Measures the        time between rising edges; 00b=Measures the time between falling edges. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_EDGE(value)    (CNTR_TMR_CLK_EVNT_CTRL_EDGE_Msk & (_UINT32_(value) << CNTR_TMR_CLK_EVNT_CTRL_EDGE_Pos)) /* Assignment of value for EDGE in the CNTR_TMR_CLK_EVNT_CTRL register */
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT_Pos      _UINT32_(7)                                          /* (CNTR_TMR_CLK_EVNT_CTRL) Event Select. This bit is used to select the count source when the timer is operating in Event Mode.          1=TINx is count source; 0=Timer x-1 overflow is count source. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT_Msk      (_UINT32_(0x1) << CNTR_TMR_CLK_EVNT_CTRL_EVENT_Pos)  /* (CNTR_TMR_CLK_EVNT_CTRL) Event Select. This bit is used to select the count source when the timer is operating in Event Mode.          1=TINx is count source; 0=Timer x-1 overflow is count source. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_EVENT(value)   (CNTR_TMR_CLK_EVNT_CTRL_EVENT_Msk & (_UINT32_(value) << CNTR_TMR_CLK_EVNT_CTRL_EVENT_Pos)) /* Assignment of value for EVENT in the CNTR_TMR_CLK_EVNT_CTRL register */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos       _UINT32_(8)                                          /* (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the TINx noise filter. The available frequencies                are the same as for TCLK. Position */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK_Msk       (_UINT32_(0xF) << CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos)   /* (CNTR_TMR_CLK_EVNT_CTRL) Timer Clock Select. This field determines the clock source for the TINx noise filter. The available frequencies                are the same as for TCLK. Mask */
#define CNTR_TMR_CLK_EVNT_CTRL_FCLK(value)    (CNTR_TMR_CLK_EVNT_CTRL_FCLK_Msk & (_UINT32_(value) << CNTR_TMR_CLK_EVNT_CTRL_FCLK_Pos)) /* Assignment of value for FCLK in the CNTR_TMR_CLK_EVNT_CTRL register */
#define CNTR_TMR_CLK_EVNT_CTRL_Msk            _UINT32_(0x00000FEF)                                 /* (CNTR_TMR_CLK_EVNT_CTRL) Register Mask  */


/* -------- CNTR_TMR_TIMERX_RELOAD : (CNTR_TMR Offset: 0x08) (R/W 32) This register is used in Timer and One-Shot modes to set the lower limit of the timer. -------- */
#define CNTR_TMR_TIMERX_RELOAD_RESETVALUE     _UINT32_(0xFFFF)                                     /*  (CNTR_TMR_TIMERX_RELOAD) This register is used in Timer and One-Shot modes to set the lower limit of the timer.  Reset Value */

#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos _UINT32_(0)                                          /* (CNTR_TMR_TIMERX_RELOAD) The Timer Reload register is used in Timer and One-Shot modes to set the lower limit of the timer.                 In Event mode the Timer Reload register sets either the upper or lower limit of the timer depending on if the            timer is counting up or down. Valid Timer Reload values are 0001h - FFFFh. If the timer is running, the                 reload value will not be updated until the timer overflows or underflows. Programming a 0000h as a preload             value is not a valid count value. Using a value of 0000h will cause unpredictable behavior. Position */
#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Msk (_UINT32_(0xFFFF) << CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos) /* (CNTR_TMR_TIMERX_RELOAD) The Timer Reload register is used in Timer and One-Shot modes to set the lower limit of the timer.                 In Event mode the Timer Reload register sets either the upper or lower limit of the timer depending on if the            timer is counting up or down. Valid Timer Reload values are 0001h - FFFFh. If the timer is running, the                 reload value will not be updated until the timer overflows or underflows. Programming a 0000h as a preload             value is not a valid count value. Using a value of 0000h will cause unpredictable behavior. Mask */
#define CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD(value) (CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_RELOAD_TIMER_RELOAD_Pos)) /* Assignment of value for TIMER_RELOAD in the CNTR_TMR_TIMERX_RELOAD register */
#define CNTR_TMR_TIMERX_RELOAD_Msk            _UINT32_(0x0000FFFF)                                 /* (CNTR_TMR_TIMERX_RELOAD) Register Mask  */


/* -------- CNTR_TMR_TIMERX_COUNT : (CNTR_TMR Offset: 0x0C) (R/W 32) This register returns the current value of the timer in all modes. -------- */
#define CNTR_TMR_TIMERX_COUNT_RESETVALUE      _UINT32_(0xFFFF)                                     /*  (CNTR_TMR_TIMERX_COUNT) This register returns the current value of the timer in all modes.  Reset Value */

#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos _UINT32_(0)                                          /* (CNTR_TMR_TIMERX_COUNT) This is the current value of the timer in all modes. Position */
#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Msk (_UINT32_(0xFFFF) << CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos) /* (CNTR_TMR_TIMERX_COUNT) This is the current value of the timer in all modes. Mask */
#define CNTR_TMR_TIMERX_COUNT_TIMER_COUNT(value) (CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Msk & (_UINT32_(value) << CNTR_TMR_TIMERX_COUNT_TIMER_COUNT_Pos)) /* Assignment of value for TIMER_COUNT in the CNTR_TMR_TIMERX_COUNT register */
#define CNTR_TMR_TIMERX_COUNT_Msk             _UINT32_(0x0000FFFF)                                 /* (CNTR_TMR_TIMERX_COUNT) Register Mask  */


/* CNTR_TMR register offsets definitions */
#define CNTR_TMR_TIMERX_CONTROL_REG_OFST _UINT32_(0x00)      /* (CNTR_TMR_TIMERX_CONTROL) This bit reflects the current state of the timer's Clock_Required output signal. Offset */
#define CNTR_TMR_CLK_EVNT_CTRL_REG_OFST _UINT32_(0x04)      /* (CNTR_TMR_CLK_EVNT_CTRL) This is the  Timer Clock and Event Control Register. Offset */
#define CNTR_TMR_TIMERX_RELOAD_REG_OFST _UINT32_(0x08)      /* (CNTR_TMR_TIMERX_RELOAD) This register is used in Timer and One-Shot modes to set the lower limit of the timer. Offset */
#define CNTR_TMR_TIMERX_COUNT_REG_OFST _UINT32_(0x0C)      /* (CNTR_TMR_TIMERX_COUNT) This register returns the current value of the timer in all modes. Offset */

#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
/* CNTR_TMR register API structure */
typedef struct
{  /* This interface is a 16-bit auto-reloading timer/counter. */
  __IO  uint32_t                       CNTR_TMR_TIMERX_CONTROL; /* Offset: 0x00 (R/W  32) This bit reflects the current state of the timer's Clock_Required output signal. */
  __IO  uint32_t                       CNTR_TMR_CLK_EVNT_CTRL; /* Offset: 0x04 (R/W  32) This is the  Timer Clock and Event Control Register. */
  __IO  uint32_t                       CNTR_TMR_TIMERX_RELOAD; /* Offset: 0x08 (R/W  32) This register is used in Timer and One-Shot modes to set the lower limit of the timer. */
  __IO  uint32_t                       CNTR_TMR_TIMERX_COUNT; /* Offset: 0x0C (R/W  32) This register returns the current value of the timer in all modes. */
} cntr_tmr_registers_t;


#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
#endif /* _MEC175xB_CNTR_TMR_COMPONENT_H_ */
