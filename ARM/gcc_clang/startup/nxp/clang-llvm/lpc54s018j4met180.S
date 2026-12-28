/* Note: MikroE startup for LPC54S018J4MET180 (M4EF, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP pack LPC54S018M_DFP 26.12.00 (generated for MikroE implementation). */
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
	.long	0x00000000                /*   7 Reserved */
	.long	0x00000000                /*   8 Reserved */
	.long	0xEDDC94BD                /*   9 Enhanced image marker */
	.long	0x00000160                /*  10 Offset of the enhanced boot block */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WDT_BOD_IRQHandler        /*  16 */
	.long	DMA0_IRQHandler           /*  17 */
	.long	GINT0_IRQHandler          /*  18 */
	.long	GINT1_IRQHandler          /*  19 */
	.long	PIN_INT0_IRQHandler       /*  20 */
	.long	PIN_INT1_IRQHandler       /*  21 */
	.long	PIN_INT2_IRQHandler       /*  22 */
	.long	PIN_INT3_IRQHandler       /*  23 */
	.long	UTICK0_IRQHandler         /*  24 */
	.long	MRT0_IRQHandler           /*  25 */
	.long	CTIMER0_IRQHandler        /*  26 */
	.long	CTIMER1_IRQHandler        /*  27 */
	.long	SCT0_IRQHandler           /*  28 */
	.long	CTIMER3_IRQHandler        /*  29 */
	.long	FLEXCOMM0_IRQHandler      /*  30 */
	.long	FLEXCOMM1_IRQHandler      /*  31 */
	.long	FLEXCOMM2_IRQHandler      /*  32 */
	.long	FLEXCOMM3_IRQHandler      /*  33 */
	.long	FLEXCOMM4_IRQHandler      /*  34 */
	.long	FLEXCOMM5_IRQHandler      /*  35 */
	.long	FLEXCOMM6_IRQHandler      /*  36 */
	.long	FLEXCOMM7_IRQHandler      /*  37 */
	.long	ADC0_SEQA_IRQHandler      /*  38 */
	.long	ADC0_SEQB_IRQHandler      /*  39 */
	.long	ADC0_THCMP_IRQHandler     /*  40 */
	.long	DMIC0_IRQHandler          /*  41 */
	.long	HWVAD0_IRQHandler         /*  42 */
	.long	USB0_NEEDCLK_IRQHandler   /*  43 */
	.long	USB0_IRQHandler           /*  44 */
	.long	RTC_IRQHandler            /*  45 */
	.long	FLEXCOMM10_IRQHandler     /*  46 */
	.long	Reserved47_IRQHandler     /*  47 */
	.long	PIN_INT4_IRQHandler       /*  48 */
	.long	PIN_INT5_IRQHandler       /*  49 */
	.long	PIN_INT6_IRQHandler       /*  50 */
	.long	PIN_INT7_IRQHandler       /*  51 */
	.long	CTIMER2_IRQHandler        /*  52 */
	.long	CTIMER4_IRQHandler        /*  53 */
	.long	RIT_IRQHandler            /*  54 */
	.long	SPIFI0_IRQHandler         /*  55 */
	.long	FLEXCOMM8_IRQHandler      /*  56 */
	.long	FLEXCOMM9_IRQHandler      /*  57 */
	.long	SDIO_IRQHandler           /*  58 */
	.long	CAN0_IRQ0_IRQHandler      /*  59 */
	.long	CAN0_IRQ1_IRQHandler      /*  60 */
	.long	CAN1_IRQ0_IRQHandler      /*  61 */
	.long	CAN1_IRQ1_IRQHandler      /*  62 */
	.long	USB1_IRQHandler           /*  63 */
	.long	USB1_NEEDCLK_IRQHandler   /*  64 */
	.long	ETHERNET_IRQHandler       /*  65 */
	.long	ETHERNET_PMT_IRQHandler   /*  66 */
	.long	ETHERNET_MACLP_IRQHandler /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	LCD_IRQHandler            /*  69 */
	.long	SHA_IRQHandler            /*  70 */
	.long	SMARTCARD0_IRQHandler     /*  71 */
	.long	SMARTCARD1_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	PUF_IRQHandler            /*  74 */
	.size	__Vectors, . - __Vectors
	.org	__Vectors + 0x160
/* Enhanced boot block (vectors 8 and 9 point to it): read by the boot ROM, layout of the NXP startup */
__image_header:
	.long	0xFEEDA5A5  /* header marker */
	.long	0x00000003  /* image type: XIP, no CRC */
	.long	0x10000000  /* load address */
	.long	__IMAGE_SIZE - 4  /* load length */
	.long	0  /* CRC (not used) */
	.long	0  /* version */
	.long	0  /* EMC settings */
	.long	0  /* baud rate */
	.long	0  /* reserved */
	.long	0xEDDC94BD  /* image marker */
	.long	0
	.long	0
	.long	0x00000000  /* SPI descriptor of the in-package W25Q32JV (NXP startup) */
	.long	0x001640EF  /* manufacturer ID */
	.long	0
	.long	0
	.long	0x1301001D  /* capabilities */
	.long	0
	.long	0
	.long	0
	.long	0x00000100  /* page size */
	.long	0
	.long	0
	.long	0x04030050  /* functions */
	.long	0x14110D09  /* functions */

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	cpsid	i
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
/* SRAM1 - SRAM3 clocks on before the stack is used */
	movs	r0, #56
	ldr	r1, =0x40000220
	str	r0, [r1]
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	WDT_BOD_IRQHandler
	def_irq_handler	DMA0_IRQHandler
	def_irq_handler	GINT0_IRQHandler
	def_irq_handler	GINT1_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	UTICK0_IRQHandler
	def_irq_handler	MRT0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	SCT0_IRQHandler
	def_irq_handler	CTIMER3_IRQHandler
	def_irq_handler	FLEXCOMM0_IRQHandler
	def_irq_handler	FLEXCOMM1_IRQHandler
	def_irq_handler	FLEXCOMM2_IRQHandler
	def_irq_handler	FLEXCOMM3_IRQHandler
	def_irq_handler	FLEXCOMM4_IRQHandler
	def_irq_handler	FLEXCOMM5_IRQHandler
	def_irq_handler	FLEXCOMM6_IRQHandler
	def_irq_handler	FLEXCOMM7_IRQHandler
	def_irq_handler	ADC0_SEQA_IRQHandler
	def_irq_handler	ADC0_SEQB_IRQHandler
	def_irq_handler	ADC0_THCMP_IRQHandler
	def_irq_handler	DMIC0_IRQHandler
	def_irq_handler	HWVAD0_IRQHandler
	def_irq_handler	USB0_NEEDCLK_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	FLEXCOMM10_IRQHandler
	def_irq_handler	Reserved47_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler
	def_irq_handler	CTIMER2_IRQHandler
	def_irq_handler	CTIMER4_IRQHandler
	def_irq_handler	RIT_IRQHandler
	def_irq_handler	SPIFI0_IRQHandler
	def_irq_handler	FLEXCOMM8_IRQHandler
	def_irq_handler	FLEXCOMM9_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	CAN0_IRQ0_IRQHandler
	def_irq_handler	CAN0_IRQ1_IRQHandler
	def_irq_handler	CAN1_IRQ0_IRQHandler
	def_irq_handler	CAN1_IRQ1_IRQHandler
	def_irq_handler	USB1_IRQHandler
	def_irq_handler	USB1_NEEDCLK_IRQHandler
	def_irq_handler	ETHERNET_IRQHandler
	def_irq_handler	ETHERNET_PMT_IRQHandler
	def_irq_handler	ETHERNET_MACLP_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	SHA_IRQHandler
	def_irq_handler	SMARTCARD0_IRQHandler
	def_irq_handler	SMARTCARD1_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	PUF_IRQHandler

	.end
