/* Note: MikroE startup for LPC8N04FHI24: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.LPC8N04_DFP.12.2.0/arm/startup_LPC8N04.S), generated for MikroE implementation (gen_nxp).
 * Entry 7 holds the LPC boot ROM valid-image checksum, computed by the linker script.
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
	.long	__valid_user_code_checksum /*   7 LPC boot ROM: 2's complement of the sum of entries 0-6 (linker) */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	0x00000000                /*  12 Reserved */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	PIO0_0_IRQHandler         /*  16 */
	.long	PIO0_1_IRQHandler         /*  17 */
	.long	PIO0_2_IRQHandler         /*  18 */
	.long	PIO0_3_IRQHandler         /*  19 */
	.long	PIO0_4_IRQHandler         /*  20 */
	.long	PIO0_5_IRQHandler         /*  21 */
	.long	PIO0_6_IRQHandler         /*  22 */
	.long	PIO0_7_IRQHandler         /*  23 */
	.long	PIO0_8_IRQHandler         /*  24 */
	.long	PIO0_9_IRQHandler         /*  25 */
	.long	PIO0_10_IRQHandler        /*  26 */
	.long	RFFIELD_IRQHandler        /*  27 */
	.long	RTCPWREQ_IRQHandler       /*  28 */
	.long	NFC_IRQHandler            /*  29 */
	.long	RTC_IRQHandler            /*  30 */
	.long	I2C0_IRQHandler           /*  31 */
	.long	CTIMER0_IRQHandler        /*  32 */
	.long	PMUFLD_IRQHandler         /*  33 */
	.long	CTIMER1_IRQHandler        /*  34 */
	.long	PMUBOD_IRQHandler         /*  35 */
	.long	SSP0_IRQHandler           /*  36 */
	.long	TSEN_IRQHandler           /*  37 */
	.long	C2D_IRQHandler            /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	I2D_IRQHandler            /*  40 */
	.long	ADCDAC_IRQHandler         /*  41 */
	.long	WDT_IRQHandler            /*  42 */
	.long	FLASH_IRQHandler          /*  43 */
	.long	EEPROM_IRQHandler         /*  44 */
	.long	Reserved45_IRQHandler     /*  45 */
	.long	Reserved46_IRQHandler     /*  46 */
	.long	PIO0_IRQHandler           /*  47 */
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
	def_irq_handler	PIO0_0_IRQHandler
	def_irq_handler	PIO0_1_IRQHandler
	def_irq_handler	PIO0_2_IRQHandler
	def_irq_handler	PIO0_3_IRQHandler
	def_irq_handler	PIO0_4_IRQHandler
	def_irq_handler	PIO0_5_IRQHandler
	def_irq_handler	PIO0_6_IRQHandler
	def_irq_handler	PIO0_7_IRQHandler
	def_irq_handler	PIO0_8_IRQHandler
	def_irq_handler	PIO0_9_IRQHandler
	def_irq_handler	PIO0_10_IRQHandler
	def_irq_handler	RFFIELD_IRQHandler
	def_irq_handler	RTCPWREQ_IRQHandler
	def_irq_handler	NFC_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	PMUFLD_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	PMUBOD_IRQHandler
	def_irq_handler	SSP0_IRQHandler
	def_irq_handler	TSEN_IRQHandler
	def_irq_handler	C2D_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	I2D_IRQHandler
	def_irq_handler	ADCDAC_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	EEPROM_IRQHandler
	def_irq_handler	Reserved45_IRQHandler
	def_irq_handler	Reserved46_IRQHandler
	def_irq_handler	PIO0_IRQHandler

	.end
