/*
 * Component description for OTP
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
#ifndef _MEC1515H_D0_NB_OTP_COMPONENT_H_
#define _MEC1515H_D0_NB_OTP_COMPONENT_H_
#define _MEC1515H_D0_NB_OTP_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_OTP OTP Programming registers.\n
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR OTP */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define OTP_96                         /**< (OTP) Module ID */
#define REV_OTP 0x10                   /**< (OTP) Module revision */

/* -------- OTP_WRLOCK : (OTP Offset: 0x44) (R/W 32) This is the Write Lock Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t WL:32;                     /**< bit:  0..31  When any of the bits are set, the corresponding 32byte range in the OTP is not writable.\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_WRLOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_WRLOCK_OFFSET                   (0x44)                                        /**<  (OTP_WRLOCK) This is the Write Lock Register.\n  Offset */
#define OTP_WRLOCK_RESETVALUE               _U_(0x00)                                     /**<  (OTP_WRLOCK) This is the Write Lock Register.\n  Reset Value */

#define OTP_WRLOCK_WL_Pos                   0                                              /**< (OTP_WRLOCK) When any of the bits are set, the corresponding 32byte range in the OTP is not writable.\n Position */
#define OTP_WRLOCK_WL_Msk                   (_U_(0xFFFFFFFF) << OTP_WRLOCK_WL_Pos)         /**< (OTP_WRLOCK) When any of the bits are set, the corresponding 32byte range in the OTP is not writable.\n Mask */
#define OTP_WRLOCK_WL(value)                (OTP_WRLOCK_WL_Msk & ((value) << OTP_WRLOCK_WL_Pos))
#define OTP_WRLOCK_MASK                     _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_WRLOCK) Register MASK  (Use OTP_WRLOCK_Msk instead)  */
#define OTP_WRLOCK_Msk                      _U_(0xFFFFFFFF)                                /**< (OTP_WRLOCK) Register Mask  */


/* -------- OTP_RDLOCK : (OTP Offset: 0x48) (R/W 32) This is the Read Lock Register.\n -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  struct {
    uint32_t RDLOCK:32;                 /**< bit:  0..31  When any of the bits are set, the corresponding 32byte range in the OTP is not readable.\n */
  } bit;                                /**< Structure used for bit  access */
  uint32_t reg;                         /**< Type used for register access */
} OTP_RDLOCK_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define OTP_RDLOCK_OFFSET                   (0x48)                                        /**<  (OTP_RDLOCK) This is the Read Lock Register.\n  Offset */
#define OTP_RDLOCK_RESETVALUE               _U_(0x00)                                     /**<  (OTP_RDLOCK) This is the Read Lock Register.\n  Reset Value */

#define OTP_RDLOCK_RDLOCK_Pos               0                                              /**< (OTP_RDLOCK) When any of the bits are set, the corresponding 32byte range in the OTP is not readable.\n Position */
#define OTP_RDLOCK_RDLOCK_Msk               (_U_(0xFFFFFFFF) << OTP_RDLOCK_RDLOCK_Pos)     /**< (OTP_RDLOCK) When any of the bits are set, the corresponding 32byte range in the OTP is not readable.\n Mask */
#define OTP_RDLOCK_RDLOCK(value)            (OTP_RDLOCK_RDLOCK_Msk & ((value) << OTP_RDLOCK_RDLOCK_Pos))
#define OTP_RDLOCK_MASK                     _U_(0xFFFFFFFF)                                /**< \deprecated (OTP_RDLOCK) Register MASK  (Use OTP_RDLOCK_Msk instead)  */
#define OTP_RDLOCK_Msk                      _U_(0xFFFFFFFF)                                /**< (OTP_RDLOCK) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief OTP hardware registers */
typedef struct {  /* OTP Programming registers.\n */
  __I  uint8_t                        Reserved1[68];
  RwReg   WRLOCK;         /**< (OTP Offset: 0x44) This is the Write Lock Register.\n */
  RwReg   RDLOCK;         /**< (OTP Offset: 0x48) This is the Read Lock Register.\n */
} Otp;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief OTP hardware registers */
typedef struct {  /* OTP Programming registers.\n */
  __I  uint8_t                        Reserved1[68];
  __IO OTP_WRLOCK_Type                WRLOCK;         /**< Offset: 0x44 (R/W  32) This is the Write Lock Register.\n */
  __IO OTP_RDLOCK_Type                RDLOCK;         /**< Offset: 0x48 (R/W  32) This is the Read Lock Register.\n */
} Otp;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of OTP Programming registers.\n */

#endif /* _MEC1515H_D0_NB_OTP_COMPONENT_H_ */
