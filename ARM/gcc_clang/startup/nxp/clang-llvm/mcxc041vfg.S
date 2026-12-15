/* Note: MikroE startup for MCXC041VFG: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.MCXC041_DFP.26.09.00/devices/MCXC041/gcc/startup_MCXC041.S), generated for MikroE implementation (gen_nxp).
 * Flash configuration field (0x400) as the NXP startup.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv6-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000200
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
	.equ	Heap_Size, 0x00000080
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
	.long	Reserved16_IRQHandler     /*  16 */
	.long	Reserved17_IRQHandler     /*  17 */
	.long	Reserved18_IRQHandler     /*  18 */
	.long	Reserved19_IRQHandler     /*  19 */
	.long	Reserved20_IRQHandler     /*  20 */
	.long	FTFA_IRQHandler           /*  21 */
	.long	PMC_IRQHandler            /*  22 */
	.long	LLWU_IRQHandler           /*  23 */
	.long	I2C0_IRQHandler           /*  24 */
	.long	Reserved25_IRQHandler     /*  25 */
	.long	SPI0_IRQHandler           /*  26 */
	.long	Reserved27_IRQHandler     /*  27 */
	.long	LPUART0_IRQHandler        /*  28 */
	.long	Reserved29_IRQHandler     /*  29 */
	.long	Reserved30_IRQHandler     /*  30 */
	.long	ADC0_IRQHandler           /*  31 */
	.long	CMP0_IRQHandler           /*  32 */
	.long	TPM0_IRQHandler           /*  33 */
	.long	TPM1_IRQHandler           /*  34 */
	.long	Reserved35_IRQHandler     /*  35 */
	.long	RTC_IRQHandler            /*  36 */
	.long	RTC_Seconds_IRQHandler    /*  37 */
	.long	Reserved38_IRQHandler     /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	Reserved40_IRQHandler     /*  40 */
	.long	Reserved41_IRQHandler     /*  41 */
	.long	Reserved42_IRQHandler     /*  42 */
	.long	Reserved43_IRQHandler     /*  43 */
	.long	LPTMR0_IRQHandler         /*  44 */
	.long	Reserved45_IRQHandler     /*  45 */
	.long	PORTA_IRQHandler          /*  46 */
	.long	PORTB_IRQHandler          /*  47 */
	.size	__Vectors, . - __Vectors

/* Flash configuration field (0x400-0x40F): backdoor key, program flash protection (none),
 * FSEC (unsecured), FOPT - values of the NXP startup. Read by the flash controller at reset. */
	.section .FlashConfig, "a"
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFF3DFE

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* As the NXP startup: SystemInit (watchdog disable) runs before .data/.bss are initialized */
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
	movs	r0, 0
	subs	r2, r1
	ble	.L_zero_done
.L_zero:
	subs	r2, #4
	str	r0, [r1, r2]
	bgt	.L_zero
.L_zero_done:
	cpsie	i
/* Note: Changed for clang-llvm. picolibc crt0 (_start) is not linked; .data/.tdata and .bss/.tbss are
 * initialized above, so set the TLS pointer, run the static constructors and call main directly. */
	ldr	r0, =__tls_base
	bl	_set_tls
	bl	__libc_init_array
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
	b	.
	.size	HardFault_Handler, . - HardFault_Handler

/*  Weak default handlers: dead loops, overridden by the application */
	.macro	def_irq_handler	handler_name
	.weak	\handler_name
	.thumb_set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	Reserved16_IRQHandler
	def_irq_handler	Reserved17_IRQHandler
	def_irq_handler	Reserved18_IRQHandler
	def_irq_handler	Reserved19_IRQHandler
	def_irq_handler	Reserved20_IRQHandler
	def_irq_handler	FTFA_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	LLWU_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	Reserved25_IRQHandler
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	Reserved27_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	Reserved29_IRQHandler
	def_irq_handler	Reserved30_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	Reserved35_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	Reserved38_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	Reserved40_IRQHandler
	def_irq_handler	Reserved41_IRQHandler
	def_irq_handler	Reserved42_IRQHandler
	def_irq_handler	Reserved43_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	Reserved45_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler

	.end
