/* Note: MikroE startup for QN9080DHN (M4EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack NXP.QN908x_DFP (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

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
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	__valid_user_code_checksum/*   7 */
	.long	0x000AA8FF                /*   8 Code read protection: off (NXP startup) */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	EXT_GPIO_WAKEUP_IRQHandler/*  16 */
	.long	OSC_IRQHandler            /*  17 */
	.long	ACMP0_IRQHandler          /*  18 */
	.long	ACMP1_IRQHandler          /*  19 */
	.long	0x00000000                /*  20 Reserved */
	.long	RTC_SEC_IRQHandler        /*  21 */
	.long	RTC_FR_IRQHandler         /*  22 */
	.long	CS_WAKEUP_IRQHandler      /*  23 */
	.long	CS_IRQHandler             /*  24 */
	.long	GPIOA_IRQHandler          /*  25 */
	.long	GPIOB_IRQHandler          /*  26 */
	.long	DMA0_IRQHandler           /*  27 */
	.long	PIN_INT0_IRQHandler       /*  28 */
	.long	PIN_INT1_IRQHandler       /*  29 */
	.long	PIN_INT2_IRQHandler       /*  30 */
	.long	PIN_INT3_IRQHandler       /*  31 */
	.long	OSC_INT_LOW_IRQHandler    /*  32 */
	.long	USB0_IRQHandler           /*  33 */
	.long	FLEXCOMM0_IRQHandler      /*  34 */
	.long	FLEXCOMM1_IRQHandler      /*  35 */
	.long	FLEXCOMM2_IRQHandler      /*  36 */
	.long	FLEXCOMM3_IRQHandler      /*  37 */
	.long	BLE_IRQHandler            /*  38 */
	.long	FSP_IRQHandler            /*  39 */
	.long	QDEC0_IRQHandler          /*  40 */
	.long	QDEC1_IRQHandler          /*  41 */
	.long	CTIMER0_IRQHandler        /*  42 */
	.long	CTIMER1_IRQHandler        /*  43 */
	.long	CTIMER2_IRQHandler        /*  44 */
	.long	CTIMER3_IRQHandler        /*  45 */
	.long	WDT_IRQHandler            /*  46 */
	.long	ADC_IRQHandler            /*  47 */
	.long	DAC_IRQHandler            /*  48 */
	.long	XTAL_READY_IRQHandler     /*  49 */
	.long	FLASH_IRQHandler          /*  50 */
	.long	SPIFI0_IRQHandler         /*  51 */
	.long	SCT0_IRQHandler           /*  52 */
	.long	0x00000000                /*  53 Reserved */
	.long	RNG_IRQHandler            /*  54 */
	.long	0x00000000                /*  55 Reserved */
	.long	CALIB_IRQHandler          /*  56 */
	.long	0x00000000                /*  57 Reserved */
	.long	BLE_TX_IRQHandler         /*  58 */
	.long	BLE_RX_IRQHandler         /*  59 */
	.long	BLE_FREQ_HOP_IRQHandler   /*  60 */
	.long	0x00000000                /*  61 Reserved */
	.long	0x00000000                /*  62 Reserved */
	.long	0x00000000                /*  63 Reserved */
	.long	0x00000000                /*  64 Reserved */
	.long	0x00000000                /*  65 Reserved */
	.long	0x00000000                /*  66 Reserved */
	.long	BOD_IRQHandler            /*  67 */
	.long	0x00000000                /*  68 ISP configuration of the boot ROM: all enabled (NXP startup) */
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
/* Flash at address 0 (the boot ROM is mapped there after reset); position independent code until then */
	ldr	r1, =0x40000014
	ldr	r0, [r1]
	movs	r2, #1
	orrs	r0, r2
	str	r0, [r1]
	dsb
	isb
/* Stack pointer and vector table of this image (also right when a boot loader starts it) */
	ldr	r0, =__StackTop
	msr	msp, r0
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
	dsb
#if defined(__ARM_FP)
/* FPU: CP10 and CP11 full access before any compiled code runs */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	ldr	r2, =0x00F00000
	orrs	r1, r2
	str	r1, [r0]
	dsb
	isb
#endif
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	EXT_GPIO_WAKEUP_IRQHandler
	def_irq_handler	OSC_IRQHandler
	def_irq_handler	ACMP0_IRQHandler
	def_irq_handler	ACMP1_IRQHandler
	def_irq_handler	RTC_SEC_IRQHandler
	def_irq_handler	RTC_FR_IRQHandler
	def_irq_handler	CS_WAKEUP_IRQHandler
	def_irq_handler	CS_IRQHandler
	def_irq_handler	GPIOA_IRQHandler
	def_irq_handler	GPIOB_IRQHandler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	OSC_INT_LOW_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	FLEXCOMM0_IRQHandler
	def_irq_handler	FLEXCOMM1_IRQHandler
	def_irq_handler	FLEXCOMM2_IRQHandler
	def_irq_handler	FLEXCOMM3_IRQHandler
	def_irq_handler	BLE_IRQHandler
	def_irq_handler	FSP_IRQHandler
	def_irq_handler	QDEC0_IRQHandler
	def_irq_handler	QDEC1_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	XTAL_READY_IRQHandler
	def_irq_handler	FLASH_IRQHandler
	def_irq_handler	SPIFI0_IRQHandler
	def_irq_handler	SCT0_IRQHandler
	def_irq_handler	RNG_IRQHandler
	def_irq_handler	CALIB_IRQHandler
	def_irq_handler	BLE_TX_IRQHandler
	def_irq_handler	BLE_RX_IRQHandler
	def_irq_handler	BLE_FREQ_HOP_IRQHandler
	def_irq_handler	BOD_IRQHandler

	.end
