/* Note: MikroE startup for LPC1313FBD48-01: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (Keil.LPC1300_DFP.1.1.1/Device/Source/ARM/startup_LPC13xx.s), generated for MikroE implementation (gen_nxp).
 * Entry 7 holds the LPC boot ROM valid-image checksum, computed by the linker script.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7-m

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
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	__valid_user_code_checksum /*   7 LPC boot ROM: 2's complement of the sum of entries 0-6 (linker) */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WAKEUP_IRQHandler         /*  16 */
	.long	WAKEUP_IRQHandler         /*  17 */
	.long	WAKEUP_IRQHandler         /*  18 */
	.long	WAKEUP_IRQHandler         /*  19 */
	.long	WAKEUP_IRQHandler         /*  20 */
	.long	WAKEUP_IRQHandler         /*  21 */
	.long	WAKEUP_IRQHandler         /*  22 */
	.long	WAKEUP_IRQHandler         /*  23 */
	.long	WAKEUP_IRQHandler         /*  24 */
	.long	WAKEUP_IRQHandler         /*  25 */
	.long	WAKEUP_IRQHandler         /*  26 */
	.long	WAKEUP_IRQHandler         /*  27 */
	.long	WAKEUP_IRQHandler         /*  28 */
	.long	WAKEUP_IRQHandler         /*  29 */
	.long	WAKEUP_IRQHandler         /*  30 */
	.long	WAKEUP_IRQHandler         /*  31 */
	.long	WAKEUP_IRQHandler         /*  32 */
	.long	WAKEUP_IRQHandler         /*  33 */
	.long	WAKEUP_IRQHandler         /*  34 */
	.long	WAKEUP_IRQHandler         /*  35 */
	.long	WAKEUP_IRQHandler         /*  36 */
	.long	WAKEUP_IRQHandler         /*  37 */
	.long	WAKEUP_IRQHandler         /*  38 */
	.long	WAKEUP_IRQHandler         /*  39 */
	.long	WAKEUP_IRQHandler         /*  40 */
	.long	WAKEUP_IRQHandler         /*  41 */
	.long	WAKEUP_IRQHandler         /*  42 */
	.long	WAKEUP_IRQHandler         /*  43 */
	.long	WAKEUP_IRQHandler         /*  44 */
	.long	WAKEUP_IRQHandler         /*  45 */
	.long	WAKEUP_IRQHandler         /*  46 */
	.long	WAKEUP_IRQHandler         /*  47 */
	.long	WAKEUP_IRQHandler         /*  48 */
	.long	WAKEUP_IRQHandler         /*  49 */
	.long	WAKEUP_IRQHandler         /*  50 */
	.long	WAKEUP_IRQHandler         /*  51 */
	.long	WAKEUP_IRQHandler         /*  52 */
	.long	WAKEUP_IRQHandler         /*  53 */
	.long	WAKEUP_IRQHandler         /*  54 */
	.long	WAKEUP_IRQHandler         /*  55 */
	.long	I2C_IRQHandler            /*  56 */
	.long	TIMER16_0_IRQHandler      /*  57 */
	.long	TIMER16_1_IRQHandler      /*  58 */
	.long	TIMER32_0_IRQHandler      /*  59 */
	.long	TIMER32_1_IRQHandler      /*  60 */
	.long	SSP0_IRQHandler           /*  61 */
	.long	UART_IRQHandler           /*  62 */
	.long	USB_IRQHandler            /*  63 */
	.long	USB_FIQHandler            /*  64 */
	.long	ADC_IRQHandler            /*  65 */
	.long	WDT_IRQHandler            /*  66 */
	.long	BOD_IRQHandler            /*  67 */
	.long	FMC_IRQHandler            /*  68 */
	.long	PIOINT3_IRQHandler        /*  69 */
	.long	PIOINT2_IRQHandler        /*  70 */
	.long	PIOINT1_IRQHandler        /*  71 */
	.long	PIOINT0_IRQHandler        /*  72 */
	.long	SSP1_IRQHandler           /*  73 */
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	WAKEUP_IRQHandler
	def_irq_handler	I2C_IRQHandler
	def_irq_handler	TIMER16_0_IRQHandler
	def_irq_handler	TIMER16_1_IRQHandler
	def_irq_handler	TIMER32_0_IRQHandler
	def_irq_handler	TIMER32_1_IRQHandler
	def_irq_handler	SSP0_IRQHandler
	def_irq_handler	UART_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	USB_FIQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	BOD_IRQHandler
	def_irq_handler	FMC_IRQHandler
	def_irq_handler	PIOINT3_IRQHandler
	def_irq_handler	PIOINT2_IRQHandler
	def_irq_handler	PIOINT1_IRQHandler
	def_irq_handler	PIOINT0_IRQHandler
	def_irq_handler	SSP1_IRQHandler

	.end
