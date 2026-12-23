/* Note: Nuvoton BSP GCC startup (GCC/startup_M2003.S), installed for MikroE by scripts/nuvoton_mcus.py. */
/****************************************************************************//**
 * @file     startup_M2003.S
 * @version  V1.00
 * @brief    CMSIS Cortex-M23 Core Device Startup File for M2003
 *
 * SPDX-License-Identifier: Apache-2.0
 * @copyright (C) 2018 Nuvoton Technology Corp. All rights reserved.
 *****************************************************************************/

	.syntax	unified
	.arch	armv8-m.base
	.extern	ProcessHardFault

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
	.long	MemManage_Handler     /* Memory Management Fault      */
	.long	BusFault_Handler      /* Bus Fault Handler             */
	.long	UsageFault_Handler    /* Usage Fault Handler           */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	SVC_Handler           /* SVCall Handler                */
	.long	0                     /* Reserved                      */
	.long	0                     /* Reserved                      */
	.long	PendSV_Handler        /* PendSV Handler                */
	.long	SysTick_Handler       /* SysTick Handler               */

	/* External interrupts */
	.long	BOD_IRQHandler        /*  0: BOD                        */
	.long	Default_Handler       /*  1: Reserved                   */
	.long	PWRWU_IRQHandler      /*  2: PWRWU                      */
	.long	Default_Handler       /*  3: Reserved                   */
	.long	CLKFAIL_IRQHandler    /*  4: Clock fail detected        */
	.long	ISP_IRQHandler        /*  5: FMC(ISP)                   */
	.long	Default_Handler       /*  6: Reserved                   */
	.long	Default_Handler       /*  7: Reserved                   */
	.long	WDT_IRQHandler        /*  8: WDT                        */
	.long	WWDT_IRQHandler       /*  9: WWDT                       */
	.long	EINT0_IRQHandler      /* 10: EINT0                      */
	.long	EINT1_IRQHandler      /* 11: EINT1                      */
	.long	EINT2_IRQHandler      /* 12: EINT2                      */
	.long	EINT3_IRQHandler      /* 13: EINT3                      */
	.long	EINT4_IRQHandler      /* 14: EINT4                      */
	.long	EINT5_IRQHandler      /* 15: EINT5                      */
	.long	GPA_IRQHandler        /* 16: GPA                        */
	.long	GPB_IRQHandler        /* 17: GPB                        */
	.long	GPC_IRQHandler        /* 18: GPC                        */
	.long	GPD_IRQHandler        /* 19: GPD                        */
	.long	GPE_IRQHandler        /* 20: GPE                        */
	.long	GPF_IRQHandler        /* 21: GPF                        */
	.long	QSPI0_IRQHandler      /* 22: QSPI0                      */
	.long	Default_Handler       /* 23: Reserved                   */
	.long	Default_Handler       /* 24: Reserved                   */
	.long	PWM0_IRQHandler       /* 25: PWM0                       */
	.long	PWM1_IRQHandler       /* 26: PWM1                       */
	.long	Default_Handler       /* 27: Reserved                   */
	.long	Default_Handler       /* 28: Reserved                   */
	.long	Default_Handler       /* 29: Reserved                   */
	.long	Default_Handler       /* 30: Reserved                   */
	.long	Default_Handler       /* 31: Reserved                   */
	.long	TMR0_IRQHandler       /* 32: TIMER0                     */
	.long	TMR1_IRQHandler       /* 33: TIMER1                     */
	.long	TMR2_IRQHandler       /* 34: TIMER2                     */
	.long	TMR3_IRQHandler       /* 35: TIMER3                     */
	.long	UART0_IRQHandler      /* 36: UART0                      */
	.long	UART1_IRQHandler      /* 37: UART1                      */
	.long	I2C0_IRQHandler       /* 38: I2C0                       */
	.long	Default_Handler       /* 39: Reserved                   */
	.long	PDMA0_IRQHandler      /* 40: PDMA0                      */
	.long	Default_Handler       /* 41: Reserved                   */
	.long	ADC_IRQHandler        /* 42: ADC                        */
	.long	Default_Handler       /* 43: Reserved                   */
	.long	Default_Handler       /* 44: Reserved                   */
	.long	Default_Handler       /* 45: Reserved                   */
	.long	Default_Handler       /* 46: Reserved                   */
	.long	Default_Handler       /* 47: Reserved                   */
	.long	UART2_IRQHandler      /* 48: UART2                      */
	.long	Default_Handler       /* 49: Reserved                   */
	.long	Default_Handler       /* 50: Reserved                   */
	.long	Default_Handler       /* 51: Reserved                   */
	.long	USCI0_IRQHandler      /* 52: UCSI0                      */
	.long	USCI1_IRQHandler      /* 53: USCI1                      */
	.long	USCI2_IRQHandler      /* 54: USCI2                      */
	.long	USCI3_IRQHandler      /* 55: USCI3                      */
	.long	CAN0_IRQHandler       /* 56: CAN0                       */
	.long	CRC0_IRQHandler       /* 57: CRC0                       */
	.long	Default_Handler       /* 58: Reserved                   */
	.long	Default_Handler       /* 59: Reserved                   */
	.long	ECAP0_IRQHandler      /* 60: ECAP0                      */
	.long	Default_Handler       /* 61: Reserved                   */
	.long	Default_Handler       /* 62: Reserved                   */
	.long	Default_Handler       /* 63: Reserved                   */
	.long	Default_Handler       /* 64: Reserved                   */
	.long	Default_Handler       /* 65: Reserved                   */
	.long	Default_Handler       /* 66: Reserved                   */
	.long	Default_Handler       /* 67: Reserved                   */
	.long	Default_Handler       /* 68: Reserved                   */
	.long	Default_Handler       /* 69: Reserved                   */
	.long	Default_Handler       /* 70: Reserved                   */
	.long	Default_Handler       /* 71: Reserved                   */
	.long	GPG_IRQHandler        /* 72: GPG                        */

	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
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
    def_irq_handler	PendSV_Handler
    def_irq_handler	SysTick_Handler

    def_irq_handler BOD_IRQHandler
    def_irq_handler PWRWU_IRQHandler
    def_irq_handler CLKFAIL_IRQHandler
    def_irq_handler ISP_IRQHandler
    def_irq_handler WDT_IRQHandler
    def_irq_handler WWDT_IRQHandler
    def_irq_handler EINT0_IRQHandler
    def_irq_handler EINT1_IRQHandler
    def_irq_handler EINT2_IRQHandler
    def_irq_handler EINT3_IRQHandler
    def_irq_handler EINT4_IRQHandler
    def_irq_handler EINT5_IRQHandler
    def_irq_handler GPA_IRQHandler
    def_irq_handler GPB_IRQHandler
    def_irq_handler GPC_IRQHandler
    def_irq_handler GPD_IRQHandler
    def_irq_handler GPE_IRQHandler
    def_irq_handler GPF_IRQHandler
    def_irq_handler QSPI0_IRQHandler
    def_irq_handler PWM0_IRQHandler
    def_irq_handler PWM1_IRQHandler
    def_irq_handler TMR0_IRQHandler
    def_irq_handler TMR1_IRQHandler
    def_irq_handler TMR2_IRQHandler
    def_irq_handler TMR3_IRQHandler
    def_irq_handler UART0_IRQHandler
    def_irq_handler UART1_IRQHandler
    def_irq_handler I2C0_IRQHandler
    def_irq_handler PDMA0_IRQHandler
    def_irq_handler ADC_IRQHandler
    def_irq_handler UART2_IRQHandler
    def_irq_handler USCI0_IRQHandler
    def_irq_handler USCI1_IRQHandler
    def_irq_handler USCI2_IRQHandler
    def_irq_handler USCI3_IRQHandler
    def_irq_handler CAN0_IRQHandler
    def_irq_handler CRC0_IRQHandler
    def_irq_handler ECAP0_IRQHandler
    def_irq_handler GPG_IRQHandler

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
