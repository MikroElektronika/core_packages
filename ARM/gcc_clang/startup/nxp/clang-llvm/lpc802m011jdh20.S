/* Note: MikroE startup for LPC802M011JDH20: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.LPC802_DFP.26.09.00/devices/LPC802/gcc/startup_LPC802.S), generated for MikroE implementation (gen_nxp).
 * Entry 7 holds the LPC boot ROM valid-image checksum, computed by the linker script.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv6-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000100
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
	.equ	Heap_Size, 0x00000000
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
	.long	__valid_user_code_checksum /*   7 LPC boot ROM: 2's complement of the sum of entries 0-6 (linker) */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0x00000000                /*  12 Reserved */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	SPI0_IRQHandler           /*  16 */
	.long	Reserved17_IRQHandler     /*  17 */
	.long	Reserved18_IRQHandler     /*  18 */
	.long	USART0_IRQHandler         /*  19 */
	.long	USART1_IRQHandler         /*  20 */
	.long	Reserved21_IRQHandler     /*  21 */
	.long	Reserved22_IRQHandler     /*  22 */
	.long	Reserved23_IRQHandler     /*  23 */
	.long	I2C0_IRQHandler           /*  24 */
	.long	Reserved25_IRQHandler     /*  25 */
	.long	MRT0_IRQHandler           /*  26 */
	.long	CMP_IRQHandler            /*  27 */
	.long	WDT_IRQHandler            /*  28 */
	.long	BOD_IRQHandler            /*  29 */
	.long	FLASH_IRQHandler          /*  30 */
	.long	WKT_IRQHandler            /*  31 */
	.long	ADC0_SEQA_IRQHandler      /*  32 */
	.long	ADC0_SEQB_IRQHandler      /*  33 */
	.long	ADC0_THCMP_IRQHandler     /*  34 */
	.long	ADC0_OVR_IRQHandler       /*  35 */
	.long	Reserved36_IRQHandler     /*  36 */
	.long	Reserved37_IRQHandler     /*  37 */
	.long	Reserved38_IRQHandler     /*  38 */
	.long	CTIMER0_IRQHandler        /*  39 */
	.long	PIN_INT0_IRQHandler       /*  40 */
	.long	PIN_INT1_IRQHandler       /*  41 */
	.long	PIN_INT2_IRQHandler       /*  42 */
	.long	PIN_INT3_IRQHandler       /*  43 */
	.long	PIN_INT4_IRQHandler       /*  44 */
	.long	PIN_INT5_IRQHandler       /*  45 */
	.long	PIN_INT6_IRQHandler       /*  46 */
	.long	PIN_INT7_IRQHandler       /*  47 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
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
#ifndef __NO_SYSTEM_INIT
	bl	SystemInit
#endif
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
	def_irq_handler	SPI0_IRQHandler
	def_irq_handler	Reserved17_IRQHandler
	def_irq_handler	Reserved18_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	USART1_IRQHandler
	def_irq_handler	Reserved21_IRQHandler
	def_irq_handler	Reserved22_IRQHandler
	def_irq_handler	Reserved23_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	Reserved25_IRQHandler
	def_irq_handler	MRT0_IRQHandler
	def_irq_handler	CMP_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	BOD_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	WKT_IRQHandler
	def_irq_handler	ADC0_SEQA_IRQHandler
	def_irq_handler	ADC0_SEQB_IRQHandler
	def_irq_handler	ADC0_THCMP_IRQHandler
	def_irq_handler	ADC0_OVR_IRQHandler
	def_irq_handler	Reserved36_IRQHandler
	def_irq_handler	Reserved37_IRQHandler
	def_irq_handler	Reserved38_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler

	.end
