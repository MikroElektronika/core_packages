/*
 * Component description for VBAT_RAM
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
#ifndef _MEC1515H_D0_NB_VBAT_RAM_COMPONENT_H_
#define _MEC1515H_D0_NB_VBAT_RAM_COMPONENT_H_
#define _MEC1515H_D0_NB_VBAT_RAM_COMPONENT_         /**< \deprecated  Backward compatibility for ASF */

/** \addtogroup MEC1515H_D0_NB_VBAT_RAM The VBAT RAM is operational while the main power rail is operational, and will retain its values powered by battery power while the main rail is unpowered.
 *  @{
 */
/* ========================================================================== */
/**  SOFTWARE API DEFINITION FOR VBAT_RAM */
/* ========================================================================== */
#ifndef COMPONENT_TYPEDEF_STYLE
  #define COMPONENT_TYPEDEF_STYLE 'N'  /**< Defines default style of typedefs for the component header files ('R' = RFO, 'N' = NTO)*/
#endif

#define VBAT_RAM_93                         /**< (VBAT_RAM) Module ID */
#define REV_VBAT_RAM 0x10                   /**< (VBAT_RAM) Module revision */

/* -------- VBAT_RAM_MEM : (VBAT_RAM Offset: 0x00) (R/W 32) 32-bits of VBAT powered RAM. -------- */
#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'N'
typedef union { 
  uint32_t reg;                         /**< Type used for register access */
} VBAT_RAM_MEM_Type;
#endif
#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */

#define VBAT_RAM_MEM_OFFSET                 (0x00)                                        /**<  (VBAT_RAM_MEM) 32-bits of VBAT powered RAM.  Offset */
#define VBAT_RAM_MEM_RESETVALUE             _U_(0x00)                                     /**<  (VBAT_RAM_MEM) 32-bits of VBAT powered RAM.  Reset Value */

#define VBAT_RAM_MEM_MASK                   _U_(0x00)                                      /**< \deprecated (VBAT_RAM_MEM) Register MASK  (Use VBAT_RAM_MEM_Msk instead)  */
#define VBAT_RAM_MEM_Msk                    _U_(0x00)                                      /**< (VBAT_RAM_MEM) Register Mask  */


#if !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__))
#if COMPONENT_TYPEDEF_STYLE == 'R'
/** \brief VBAT_RAM hardware registers */
typedef struct {  /* The VBAT RAM is operational while the main power rail is operational, and will retain its values powered by battery power while the main rail is unpowered. */
  RwReg   MEM[16];        /**< (VBAT_RAM Offset: 0x00) 32-bits of VBAT powered RAM. */
} VbatRam;

#elif COMPONENT_TYPEDEF_STYLE == 'N'
/** \brief VBAT_RAM hardware registers */
typedef struct {  /* The VBAT RAM is operational while the main power rail is operational, and will retain its values powered by battery power while the main rail is unpowered. */
  __IO VBAT_RAM_MEM_Type              MEM[16];        /**< Offset: 0x00 (R/W  32) 32-bits of VBAT powered RAM. */
} VbatRam;

#else /* COMPONENT_TYPEDEF_STYLE */
#error Unknown component typedef style
#endif /* COMPONENT_TYPEDEF_STYLE */

#endif /* !(defined(__ASSEMBLER__) || defined(__IAR_SYSTEMS_ASM__)) */
/** @}  end of The VBAT RAM is operational while the main power rail is operational, and will retain its values powered by battery power while the main rail is unpowered. */

#endif /* _MEC1515H_D0_NB_VBAT_RAM_COMPONENT_H_ */
