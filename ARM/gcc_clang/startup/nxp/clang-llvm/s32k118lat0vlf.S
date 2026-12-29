/* Note: MikroE startup for S32K118LAT0VLF (M0+, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP S32 SDK startup (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv6-m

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

	.section .isr_vector, "a"
	.align	2
	.globl	__Vectors
	.globl	__isr_vector
__Vectors:
__isr_vector:
	.long	__StackTop                /*   0 Top of Stack */
	.long	Reset_Handler             /*   1 Reset Handler */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	0x00000000                /*   4 Reserved */
	.long	0x00000000                /*   5 Reserved */
	.long	0x00000000                /*   6 Reserved */
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0x00000000                /*  12 Reserved */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	DMA0_IRQHandler           /*  16 */
	.long	DMA1_IRQHandler           /*  17 */
	.long	DMA2_IRQHandler           /*  18 */
	.long	DMA3_IRQHandler           /*  19 */
	.long	DMA_Error_IRQHandler      /*  20 */
	.long	ERM_IRQHandler            /*  21 */
	.long	RTC_IRQHandler            /*  22 */
	.long	RTC_Seconds_IRQHandler    /*  23 */
	.long	LPTMR0_IRQHandler         /*  24 */
	.long	PORT_IRQHandler           /*  25 */
	.long	CAN0_ORed_IRQHandler      /*  26 */
	.long	CAN0_ORed_0_31_MB_IRQHandler/*  27 */
	.long	FTM0_Ch0_Ch7_IRQHandler   /*  28 */
	.long	FTM0_Fault_IRQHandler     /*  29 */
	.long	FTM0_Ovf_Reload_IRQHandler/*  30 */
	.long	FTM1_Ch0_Ch7_IRQHandler   /*  31 */
	.long	FTM1_Fault_IRQHandler     /*  32 */
	.long	FTM1_Ovf_Reload_IRQHandler/*  33 */
	.long	FTFC_IRQHandler           /*  34 */
	.long	PDB0_IRQHandler           /*  35 */
	.long	LPIT_IRQHandler           /*  36 */
	.long	PMC_SCG_CMU_IRQHandler    /*  37 */
	.long	WDOG_IRQHandler           /*  38 */
	.long	RCM_IRQHandler            /*  39 */
	.long	LPI2C0_Master_Slave_IRQHandler/*  40 */
	.long	FLEXIO_IRQHandler         /*  41 */
	.long	LPSPI0_IRQHandler         /*  42 */
	.long	LPSPI1_IRQHandler         /*  43 */
	.long	ADC0_IRQHandler           /*  44 */
	.long	CMP0_IRQHandler           /*  45 */
	.long	LPUART1_RxTx_IRQHandler   /*  46 */
	.long	LPUART0_RxTx_IRQHandler   /*  47 */
	.size	__Vectors, . - __Vectors

/* Flash configuration field (0x400-0x40F): backdoor key, flash protection (none), FSEC (unsecured), FOPT -
 * values of the NXP startup. Read by the flash controller at reset. */
	.section .FlashConfig, "a"
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFE

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* The RAM holds random ECC after reset: write all of it before the first read */
	movs	r2, #0
	movs	r3, #0
	movs	r4, #0
	movs	r5, #0
	ldr	r0, =0x1FFFFC00               /* SRAM_L, 1K */
	ldr	r1, =0x20000000
.L_ecc0:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc0
	ldr	r0, =0x20000000               /* SRAM_U, 22K */
	ldr	r1, =0x20005800
.L_ecc1:
	stmia	r0!, {r2-r5}
	cmp	r0, r1
	bcc	.L_ecc1
	dsb
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
	dsb
/* SystemInit (clocks, watchdog) runs before .data / .bss are initialized: it writes no variables */
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
/* Copy .data from flash to RAM (__etext -> __data_start__ .. __data_end__) */
	ldr	r1, =__etext
	ldr	r2, =__data_start__
	ldr	r3, =__data_end__
	subs	r3, r2
	ble	.L_copy_done
.L_copy:
	subs	r3, #4
	ldr	r0, [r1, r3]
	str	r0, [r2, r3]
	bgt	.L_copy
.L_copy_done:
/* Clear .bss */
	ldr	r1, =__bss_start__
	ldr	r2, =__bss_end__
	movs	r0, #0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
/* clang-llvm: picolibc crt0 (_start) is not linked; set the TLS pointer, run the static constructors, call main */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
#ifndef __START
#define __START main
#endif
	bl	__START
	b	.
	.pool
	.size	Reset_Handler, . - Reset_Handler

	.align	1
	.thumb_func
	.weak	Default_Handler
	.type	Default_Handler, %function
Default_Handler:
	b	.
	.size	Default_Handler, . - Default_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	HardFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	DMA1_IRQHandler
	def_irq_handler	DMA2_IRQHandler
	def_irq_handler	DMA3_IRQHandler
	def_irq_handler	DMA_Error_IRQHandler
	def_irq_handler	ERM_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	PORT_IRQHandler
	def_irq_handler	CAN0_ORed_IRQHandler
	def_irq_handler	CAN0_ORed_0_31_MB_IRQHandler
	def_irq_handler	FTM0_Ch0_Ch7_IRQHandler
	def_irq_handler	FTM0_Fault_IRQHandler
	def_irq_handler	FTM0_Ovf_Reload_IRQHandler
	def_irq_handler	FTM1_Ch0_Ch7_IRQHandler
	def_irq_handler	FTM1_Fault_IRQHandler
	def_irq_handler	FTM1_Ovf_Reload_IRQHandler
	def_irq_handler	FTFC_IRQHandler
	def_irq_handler	PDB0_IRQHandler
	def_irq_handler	LPIT_IRQHandler
	def_irq_handler	PMC_SCG_CMU_IRQHandler
	def_irq_handler	WDOG_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	LPI2C0_Master_Slave_IRQHandler
	def_irq_handler	FLEXIO_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	LPUART1_RxTx_IRQHandler
	def_irq_handler	LPUART0_RxTx_IRQHandler

	.end
