/* Note: MikroE GCC startup for CMS32M6513AGE40NB (CMS32M65): CMSIS 5 GCC startup with the vector table and the reset sequence of the CMSemicon
 * vector table of the vendor Keil/GCC startups (IRQ00-IRQ31_Handler), generated for MikroE implementation (gen_cms).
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
	.long	__StackTop                /*   0 */
	.long	Reset_Handler             /*   1 */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	0                         /*   4 */
	.long	0                         /*   5 */
	.long	0                         /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	0                         /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	IRQ00_Handler             /*  16 */
	.long	IRQ01_Handler             /*  17 */
	.long	IRQ02_Handler             /*  18 */
	.long	IRQ03_Handler             /*  19 */
	.long	IRQ04_Handler             /*  20 */
	.long	IRQ05_Handler             /*  21 */
	.long	IRQ06_Handler             /*  22 */
	.long	IRQ07_Handler             /*  23 */
	.long	IRQ08_Handler             /*  24 */
	.long	IRQ09_Handler             /*  25 */
	.long	IRQ10_Handler             /*  26 */
	.long	IRQ11_Handler             /*  27 */
	.long	IRQ12_Handler             /*  28 */
	.long	IRQ13_Handler             /*  29 */
	.long	IRQ14_Handler             /*  30 */
	.long	IRQ15_Handler             /*  31 */
	.long	IRQ16_Handler             /*  32 */
	.long	IRQ17_Handler             /*  33 */
	.long	IRQ18_Handler             /*  34 */
	.long	IRQ19_Handler             /*  35 */
	.long	IRQ20_Handler             /*  36 */
	.long	IRQ21_Handler             /*  37 */
	.long	IRQ22_Handler             /*  38 */
	.long	IRQ23_Handler             /*  39 */
	.long	IRQ24_Handler             /*  40 */
	.long	IRQ25_Handler             /*  41 */
	.long	IRQ26_Handler             /*  42 */
	.long	IRQ27_Handler             /*  43 */
	.long	IRQ28_Handler             /*  44 */
	.long	IRQ29_Handler             /*  45 */
	.long	IRQ30_Handler             /*  46 */
	.long	IRQ31_Handler             /*  47 */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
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
	.set	\handler_name, Default_Handler
	.endm

	def_irq_handler	NMI_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	IRQ00_Handler
	def_irq_handler	IRQ01_Handler
	def_irq_handler	IRQ02_Handler
	def_irq_handler	IRQ03_Handler
	def_irq_handler	IRQ04_Handler
	def_irq_handler	IRQ05_Handler
	def_irq_handler	IRQ06_Handler
	def_irq_handler	IRQ07_Handler
	def_irq_handler	IRQ08_Handler
	def_irq_handler	IRQ09_Handler
	def_irq_handler	IRQ10_Handler
	def_irq_handler	IRQ11_Handler
	def_irq_handler	IRQ12_Handler
	def_irq_handler	IRQ13_Handler
	def_irq_handler	IRQ14_Handler
	def_irq_handler	IRQ15_Handler
	def_irq_handler	IRQ16_Handler
	def_irq_handler	IRQ17_Handler
	def_irq_handler	IRQ18_Handler
	def_irq_handler	IRQ19_Handler
	def_irq_handler	IRQ20_Handler
	def_irq_handler	IRQ21_Handler
	def_irq_handler	IRQ22_Handler
	def_irq_handler	IRQ23_Handler
	def_irq_handler	IRQ24_Handler
	def_irq_handler	IRQ25_Handler
	def_irq_handler	IRQ26_Handler
	def_irq_handler	IRQ27_Handler
	def_irq_handler	IRQ28_Handler
	def_irq_handler	IRQ29_Handler
	def_irq_handler	IRQ30_Handler
	def_irq_handler	IRQ31_Handler

	.end
