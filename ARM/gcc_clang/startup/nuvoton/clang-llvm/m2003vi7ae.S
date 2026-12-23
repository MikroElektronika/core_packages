/* Note: Nuvoton BSP GCC startup (GCC/startup_M2003J.S), installed for MikroE by scripts/nuvoton_mcus.py. */
/****************************************************************************//**
 * @file     startup_M2003J.S
 * @version  V1.00
 * @brief    CMSIS Cortex-M23 Core Device Startup File for M2003J
 *
 * SPDX-License-Identifier: Apache-2.0
 * @copyright (C) 2018 Nuvoton Technology Corp. All rights reserved.
 *****************************************************************************/

	.syntax	unified
	.arch	armv8-m.base

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000400
#endif
	.globl	__StackTop
	.globl	__StackLimit
__StackLimit:
	.space	Stack_Size
	.size	__StackLimit, . - __StackLimit
__StackTop:
	.size	__StackTop, . - __StackTop

	.section .heap
	.align	3
#ifdef __HEAP_SIZE
	.equ	Heap_Size, __HEAP_SIZE
#else
	.equ	Heap_Size, 0x00000100
#endif
	.globl	__HeapBase
	.globl	__HeapLimit
__HeapBase:
	.if	Heap_Size
	.space	Heap_Size
	.endif
	.size	__HeapBase, . - __HeapBase
__HeapLimit:
	.size	__HeapLimit, . - __HeapLimit

	.section .vectors
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop            /* Top of Stack                  */
	.long	Reset_Handler         /* Reset Handler                 */
	.long	NMI_Handler           /* NMI Handler                   */
	.long	HardFault_Handler     /* Hard Fault Handler            */
	.long	MemManage_Handler     /* MPU Fault Handler             */
	.long	BusFault_Handler      /* Bus Fault Handler             */
	.long	UsageFault_Handler    /* Usage Fault Handler           */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	SVC_Handler           /* SVCall Handler                */
	.long	DebugMon_Handler      /* DebugMon Handler              */
	.long	0                     /* Reserved                      */
	.long	PendSV_Handler        /* PendSV Handler                */
	.long	SysTick_Handler       /* SysTick Handler               */

	/* External interrupts */
	.long	BOD_IRQHandler        /*  0: Brown Out detection         */
	.long	IRC_IRQHandler        /*  1: Internal RC Trim           */
	.long	PWRWU_IRQHandler      /*  2: Power down wake up         */
	.long	SR0ECC_Handler        /*  3: SRAM0 error correcting code */
	.long	CLKFAIL_IRQHandler    /*  4: Clock detection fail       */
	.long	FMC_IRQHandler        /*  5: FMC(ISP)                    */
	.long	RTC_IRQHandler        /*  6: Real Time Clock            */
	.long	SR1ECC_Handler        /*  7: SRAM1 error correcting code */
	.long	WDT_IRQHandler        /*  8: Watchdog timer             */
	.long	WWDT_IRQHandler       /*  9: Window watchdog timer      */
	.long	EINT0_IRQHandler      /* 10: External Input 0           */
	.long	EINT1_IRQHandler      /* 11: External Input 1           */
	.long	EINT2_IRQHandler      /* 12: External Input 2           */
	.long	EINT3_IRQHandler      /* 13: External Input 3           */
	.long	EINT4_IRQHandler      /* 14: External Input 4           */
	.long	EINT5_IRQHandler      /* 15: External Input 5           */
	.long	GPA_IRQHandler        /* 16: GPIO Port A                */
	.long	GPB_IRQHandler        /* 17: GPIO Port B                */
	.long	GPC_IRQHandler        /* 18: GPIO Port C                */
	.long	GPD_IRQHandler        /* 19: GPIO Port D                */
	.long	GPE_IRQHandler        /* 20: GPIO Port E                */
	.long	GPF_IRQHandler        /* 21: GPIO Port F                */
	.long	0                     /* 22: Reserved                   */
	.long	0                     /* 23: Reserved                   */
	.long	0                     /* 24: Reserved                   */
	.long	0                     /* 25: Reserved                   */
	.long	0                     /* 26: Reserved                   */
	.long	0                     /* 27: Reserved                   */
	.long	0                     /* 28: Reserved                   */
	.long	0                     /* 29: Reserved                   */
	.long	0                     /* 30: Reserved                   */
	.long	0                     /* 31: Reserved                   */
	.long	TMR0_IRQHandler       /* 32: Timer 0                    */
	.long	TMR1_IRQHandler       /* 33: Timer 1                    */
	.long	TMR2_IRQHandler       /* 34: Timer 2                    */
	.long	TMR3_IRQHandler       /* 35: Timer 3                    */
	.long	UART0_IRQHandler      /* 36: UART0                      */
	.long	UART1_IRQHandler      /* 37: UART1                      */
	.long	I2C0_IRQHandler       /* 38: I2C0                       */
	.long	I2C1_IRQHandler       /* 39: I2C1                       */
	.long	PDMA_IRQHandler       /* 40: Peripheral DMA             */
	.long	0                     /* 41: Reserved                   */
	.long	ADC_IRQHandler        /* 42: ADC interrupt              */
	.long	0                     /* 43: Reserved                   */
	.long	ACMP01_IRQHandler     /* 44: ACMP0 and ACMP1            */
	.long	0                     /* 45: Reserved                   */
	.long	0                     /* 46: Reserved                   */
	.long	0                     /* 47: Reserved                   */
	.long	UART2_IRQHandler      /* 48: UART2                      */
	.long	UART3_IRQHandler      /* 49: UART3                      */
	.long	0                     /* 50: Reserved                   */
	.long	0                     /* 51: Reserved                   */
	.long	USCI0_IRQHandler      /* 52: USCI0                      */
	.long	USCI1_IRQHandler      /* 53: USCI1                      */
	.long	0                     /* 54: Reserved                   */
	.long	0                     /* 55: Reserved                   */
	.long	0                     /* 56: Reserved                   */
	.long	CRC_IRQHandler        /* 57: CRC                        */
	.long	0                     /* 58: Reserved                   */
	.long	0                     /* 59: Reserved                   */
	.long	0                     /* 60: Reserved                   */
	.long	USCI2_IRQHandler      /* 61: USCI2                      */
	.long	USCI3_IRQHandler      /* 62: USCI3                      */
	.long	USCI4_IRQHandler      /* 63: USCI4                      */
	.long	TMR4_IRQHandler       /* 64: Timer 4                    */
	.long	TMR5_IRQHandler       /* 65: Timer 5                    */
	.long	TMR6_IRQHandler       /* 66: Timer 6                    */
	.long	TMR7_IRQHandler       /* 67: Timer 7                    */
	.long	TMR8_IRQHandler       /* 68: Timer 8                    */
	.long	0                     /* 69: Reserved                   */
	.long	0                     /* 70: Reserved                   */
	.long	0                     /* 71: Reserved                   */
	.long	GPG_IRQHandler        /* 72: GPIO Port G                */
	.long	0                     /* 73: Reserved                   */
	.long	UART4_IRQHandler      /* 74: UART4                      */
	.long	0                     /* 75: Reserved                   */
	.long	0                     /* 76: Reserved                   */
	.long	BPWM0_IRQHandler      /* 77: BPWM0                      */
	.long	BPWM1_IRQHandler      /* 78: BPWM1                      */
	.long	0                     /* 79: Reserved                   */
	.long	0                     /* 80: Reserved                   */
	.long	DFMC_IRQHandler       /* 81: DFMC                       */
	.long	I2C2_IRQHandler       /* 82: I2C2                       */
	.long	0                     /* 83: Reserved                   */
	.long	0                     /* 84: Reserved                   */
	.long	0                     /* 85: Reserved                   */
	.long	0                     /* 86: Reserved                   */

	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* Note: Added for MikroE implementation (as the BSP system_M2003J.c SystemInit).
 * Only SRAM bank 0 (0x20000000 - 0x20007FFF) is clocked after reset (CLK->SRAMCTL = 0x00000001), but the
 * stack is placed at the top of SRAM, in bank 1 (0x20008000 and up). Writes to an unclocked bank are lost,
 * so enable the SRAM bank 1 clock before anything is pushed onto the stack. CLK->SRAMCTL is write-protected. */
	ldr	r0, =0x40000100         /* SYS->REGLCTL */
	ldr	r3, [r0]                /* 1 = registers already unlocked */
.L_unlock:
	movs	r1, #0x59
	str	r1, [r0]
	movs	r1, #0x16
	str	r1, [r0]
	movs	r1, #0x88
	str	r1, [r0]
	ldr	r1, [r0]
	cmp	r1, #0
	beq	.L_unlock
	ldr	r1, =0x400010A0         /* CLK->SRAMCTL */
	ldr	r2, [r1]
	movs	r4, #0x2                /* SRAM1CKEN */
	orrs	r2, r4
	str	r2, [r1]
	cmp	r3, #0
	bne	.L_sram_done
	str	r3, [r0]                /* lock the registers again if they were locked */
.L_sram_done:
/*  Firstly it copies data from read only memory to RAM. There are two schemes
 *  to copy. One can copy more than one sections. Another can only copy
 *  one section.  The former scheme needs more instructions and read-only
 *  data to implement than the latter.
 *  Macro __STARTUP_COPY_MULTIPLE is used to choose between two schemes.  */

#ifdef __STARTUP_COPY_MULTIPLE
/*  Multiple sections scheme.
 *
 *  Between symbol address __copy_table_start__ and __copy_table_end__,
 *  there are array of triplets, each of which specify:
 *    offset 0: LMA of start of a section to copy from
 *    offset 4: VMA of start of a section to copy to
 *    offset 8: size of the section to copy. Must be multiply of 4
 *
 *  All addresses must be aligned to 4 bytes boundary.
 */
	ldr	r4, =__copy_table_start__
	ldr	r5, =__copy_table_end__

.L_loop0:
	cmp	r4, r5
	bge	.L_loop0_done
	ldr	r1, [r4]
	ldr	r2, [r4, #4]
	ldr	r3, [r4, #8]

.L_loop0_0:
	subs	r3, #4
	ldr	r0, [r1,r3]
	str	r0, [r2,r3]
	bge	.L_loop0_0

	adds	r4, #12
	b	.L_loop0

.L_loop0_done:
#else
/*  Single section scheme.
 *
 *  The ranges of copy from/to are specified by following symbols
 *    __etext: LMA of start of the section to copy from. Usually end of text
 *    __data_start__: VMA of start of the section to copy to
 *    __data_end__: VMA of end of the section to copy to
 *
 *  All addresses must be aligned to 4 bytes boundary.
 */
	ldr	r1, =__etext
	ldr	r2, =__data_start__
	ldr	r3, =__data_end__

	subs	r3, r2
	ble	.L_loop1_done

.L_loop1:
	subs	r3, #4
	ldr	r0, [r1,r3]
	str	r0, [r2,r3]
	bgt	.L_loop1

.L_loop1_done:

#endif /*__STARTUP_COPY_MULTIPLE */

/*  This part of work usually is done in C library startup code. Otherwise,
 *  define this macro to enable it in this startup.
 *
 *  There are two schemes too. One can clear multiple BSS sections. Another
 *  can only clear one section. The former is more size expensive than the
 *  latter.
 *
 *  Define macro __STARTUP_CLEAR_BSS_MULTIPLE to choose the former.
 *  Otherwise efine macro __STARTUP_CLEAR_BSS to choose the later.
 */
#ifdef __STARTUP_CLEAR_BSS_MULTIPLE
/*  Multiple sections scheme.
 *
 *  Between symbol address __copy_table_start__ and __copy_table_end__,
 *  there are array of tuples specifying:
 *    offset 0: Start of a BSS section
 *    offset 4: Size of this BSS section. Must be multiply of 4
 */
	ldr	r3, =__zero_table_start__
	ldr	r4, =__zero_table_end__

.L_loop2:
	cmp	r3, r4
	bge	.L_loop2_done
	ldr	r1, [r3]
	ldr	r2, [r3, #4]
	movs	r0, 0

.L_loop2_0:
	subs	r2, #4
	str 	r0, [r1, r2]
	bgt	.L_loop2_0

	adds	r3, #8
	b	.L_loop2
.L_loop2_done:

#elif defined (__STARTUP_CLEAR_BSS)
/*  Single BSS section scheme.
 *
 *  The BSS section is specified by following symbols
 *    __bss_start__: start of the BSS section.
 *    __bss_end__: end of the BSS section.
 *
 *  Both addresses must be aligned to 4 bytes boundary.
 */
	ldr	r1, =__bss_start__
	ldr	r2, =__bss_end__

    movs    r0, 0

    subs    r2, r1
    ble .L_loop3_done

.L_loop3:
    subs    r2, #4
    str r0, [r1, r2]
    bgt .L_loop3
.L_loop3_done:
#endif /* __STARTUP_CLEAR_BSS_MULTIPLE || __STARTUP_CLEAR_BSS */




/*  Unlock Register */
	ldr	r0, =0x40000100
	movw r1, 0x00000059
	str	r1, [r0]
	movw r1, 0x00000016
	str	r1, [r0]
	movw r1, 0x00000088
	str	r1, [r0]


#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif

/* Init POR */
#if 1

	ldr	r0, =0x40000024
	movw r1, 0x00005AA5
	str	r1, [r0]

	ldr	r0, =0x400001EC
	str	r1, [r0]
#endif

/* Lock register */
	ldr	r0, =0x40000100
	movw r1, 0x00000000
	str	r1, [r0]

    /* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked;
     * .data/.tdata and .bss/.tbss are initialized above, so set the TLS
     * pointer, run static constructors and call main directly. */
    ldr r0, =__tls_base
    bl  _set_tls
    bl  __libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START

	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

	.align	1
	.thumb_func
	.weak	HardFault_Handler
	.type	HardFault_Handler, %function
HardFault_Handler:
	mov	r0, lr
	mrs	r1, msp
	mrs	r2, psp
	ldr	r3, =ProcessHardFault
	blx	r3
	bx	r0
	.size	HardFault_Handler, . - HardFault_Handler


/*    Macro to define default handlers. Default handler
 *    will be weak symbol and just dead loops. They can be
 *    overwritten by other handlers */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	BOD_IRQHandler
	def_irq_handler	IRC_IRQHandler
	def_irq_handler	PWRWU_IRQHandler
	def_irq_handler	SR0ECC_Handler
	def_irq_handler	CLKFAIL_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	SR1ECC_Handler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	EINT4_IRQHandler
	def_irq_handler	EINT5_IRQHandler
	def_irq_handler	GPA_IRQHandler
	def_irq_handler	GPB_IRQHandler
	def_irq_handler	GPC_IRQHandler
	def_irq_handler	GPD_IRQHandler
	def_irq_handler	GPE_IRQHandler
	def_irq_handler	GPF_IRQHandler
	def_irq_handler	TMR0_IRQHandler
	def_irq_handler	TMR1_IRQHandler
	def_irq_handler	TMR2_IRQHandler
	def_irq_handler	TMR3_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	PDMA_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	ACMP01_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	USCI0_IRQHandler
	def_irq_handler	USCI1_IRQHandler
	def_irq_handler	CRC_IRQHandler
	def_irq_handler	USCI2_IRQHandler
	def_irq_handler	USCI3_IRQHandler
	def_irq_handler	USCI4_IRQHandler
	def_irq_handler	TMR4_IRQHandler
	def_irq_handler	TMR5_IRQHandler
	def_irq_handler	TMR6_IRQHandler
	def_irq_handler	TMR7_IRQHandler
	def_irq_handler	TMR8_IRQHandler
	def_irq_handler	GPG_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	BPWM0_IRQHandler
	def_irq_handler	BPWM1_IRQHandler
	def_irq_handler	DFMC_IRQHandler
	def_irq_handler	I2C2_IRQHandler

/* Note: Added for MikroE implementation.
 * Weak defaults for the handlers the Nuvoton BSP implements in retarget.c (not part of NECTO). */
    .text
    .align  1
    .thumb_func
    .weak   ProcessHardFault
    .type   ProcessHardFault, %function
ProcessHardFault:
    b       .                   /* hard fault: stop here */
    .size   ProcessHardFault, . - ProcessHardFault


    .end
