/* Note: MikroE GCC startup for HC32F115F8TH (HC32F115): CMSIS 5 GCC startup with the vector table and the reset sequence of the HDSC
 * Keil startup (startup_hc32f115.s), generated for MikroE implementation (gen_hdsc).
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
	.long	EXTINT00_Handler          /*  16 */
	.long	EXTINT01_Handler          /*  17 */
	.long	EXTINT02_Handler          /*  18 */
	.long	EXTINT03_Handler          /*  19 */
	.long	EXTINT04_Handler          /*  20 */
	.long	EXTINT05_Handler          /*  21 */
	.long	EXTINT06_Handler          /*  22 */
	.long	EXTINT07_Handler          /*  23 */
	.long	IRQ008_Handler            /*  24 */
	.long	IRQ009_Handler            /*  25 */
	.long	IRQ010_Handler            /*  26 */
	.long	IRQ011_Handler            /*  27 */
	.long	IRQ012_Handler            /*  28 */
	.long	IRQ013_Handler            /*  29 */
	.long	IRQ014_Handler            /*  30 */
	.long	IRQ015_Handler            /*  31 */
	.long	IRQ016_Handler            /*  32 */
	.long	IRQ017_Handler            /*  33 */
	.long	IRQ018_Handler            /*  34 */
	.long	IRQ019_Handler            /*  35 */
	.long	IRQ020_Handler            /*  36 */
	.long	IRQ021_Handler            /*  37 */
	.long	IRQ022_Handler            /*  38 */
	.long	IRQ023_Handler            /*  39 */
	.long	IRQ024_Handler            /*  40 */
	.long	IRQ025_Handler            /*  41 */
	.long	IRQ026_Handler            /*  42 */
	.long	IRQ027_Handler            /*  43 */
	.long	IRQ028_Handler            /*  44 */
	.long	IRQ029_Handler            /*  45 */
	.long	IRQ030_Handler            /*  46 */
	.long	IRQ031_Handler            /*  47 */
/* ICG (initial configuration) words at 0xC0-0xDF, read by the MCU at reset: all ones = watchdogs off, HRC 48 MHz group
 * (ICG0.HRCFREQS[3] = 1), as the HDSC examples (u32ICG[] in main.c). */
	.org	0xC0
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
/* HDSC reset sequence (Keil startup) */
/* PWC_FPRC = 0xA502, PWC_RAMCR.RPERDIS = 1, PWC_RAMCR.RPEF = 0, PWC_FPRC = 0xA500 */
	ldr r2, =0x40014020
	ldr r0, =0xA502
	str r0, [r2]
	movs r0, #1
	ldr r1, =0x42280190
	strb r0, [r1]
	movs r0, #0
	ldr r1, =0x42280194
	strb r0, [r1]
	ldr r0, =0xA500
	str r0, [r2]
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
	def_irq_handler	EXTINT00_Handler
	def_irq_handler	EXTINT01_Handler
	def_irq_handler	EXTINT02_Handler
	def_irq_handler	EXTINT03_Handler
	def_irq_handler	EXTINT04_Handler
	def_irq_handler	EXTINT05_Handler
	def_irq_handler	EXTINT06_Handler
	def_irq_handler	EXTINT07_Handler
	def_irq_handler	IRQ008_Handler
	def_irq_handler	IRQ009_Handler
	def_irq_handler	IRQ010_Handler
	def_irq_handler	IRQ011_Handler
	def_irq_handler	IRQ012_Handler
	def_irq_handler	IRQ013_Handler
	def_irq_handler	IRQ014_Handler
	def_irq_handler	IRQ015_Handler
	def_irq_handler	IRQ016_Handler
	def_irq_handler	IRQ017_Handler
	def_irq_handler	IRQ018_Handler
	def_irq_handler	IRQ019_Handler
	def_irq_handler	IRQ020_Handler
	def_irq_handler	IRQ021_Handler
	def_irq_handler	IRQ022_Handler
	def_irq_handler	IRQ023_Handler
	def_irq_handler	IRQ024_Handler
	def_irq_handler	IRQ025_Handler
	def_irq_handler	IRQ026_Handler
	def_irq_handler	IRQ027_Handler
	def_irq_handler	IRQ028_Handler
	def_irq_handler	IRQ029_Handler
	def_irq_handler	IRQ030_Handler
	def_irq_handler	IRQ031_Handler

	.end
