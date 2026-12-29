/* Note: MikroE startup for JN5189THN (M4DSP, clang-llvm: ld.lld + picolibc): vector table from the NXP device header, checked
 * against the NXP SDK MCUX_2.6.16_K32W0 (generated for MikroE implementation). */
	.syntax	unified
	.arch	armv7e-m

	.section .stack
	.align	3
#ifdef __STACK_SIZE
	.equ	Stack_Size, __STACK_SIZE
#else
	.equ	Stack_Size, 0x00000800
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
	.long	0x04015FE0                /*   0 Top of Stack (constant, equal to __StackTop) */
	.long	0x00000221                /*   1 Reset_Handler (stub) */
	.long	0x00000225                /*   2 NMI_Handler (stub) */
	.long	0x00000229                /*   3 HardFault_Handler (stub) */
	.long	0x0000022D                /*   4 MemManage_Handler (stub) */
	.long	0x00000231                /*   5 BusFault_Handler (stub) */
	.long	0x00000235                /*   6 UsageFault_Handler (stub) */
	.long	0xFBFE931E                /*   7 Checksum of the vectors 0 - 6 */
	.long	0x98447902                /*   8 Boot ROM image signature */
	.long	0x00000200                /*   9 Offset of the boot block */
	.long	0xDA7961AC                /*  10 CRC32 of the vectors 0 - 9 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	WDT_BOD_IRQHandler        /*  16 */
	.long	DMA0_IRQHandler           /*  17 */
	.long	GINT0_IRQHandler          /*  18 */
	.long	CIC_IRB_IRQHandler        /*  19 */
	.long	PIN_INT0_IRQHandler       /*  20 */
	.long	PIN_INT1_IRQHandler       /*  21 */
	.long	PIN_INT2_IRQHandler       /*  22 */
	.long	PIN_INT3_IRQHandler       /*  23 */
	.long	SPIFI0_IRQHandler         /*  24 */
	.long	CTIMER0_IRQHandler        /*  25 */
	.long	CTIMER1_IRQHandler        /*  26 */
	.long	FLEXCOMM0_IRQHandler      /*  27 */
	.long	FLEXCOMM1_IRQHandler      /*  28 */
	.long	FLEXCOMM2_IRQHandler      /*  29 */
	.long	FLEXCOMM3_IRQHandler      /*  30 */
	.long	FLEXCOMM4_IRQHandler      /*  31 */
	.long	FLEXCOMM5_IRQHandler      /*  32 */
	.long	PWM0_IRQHandler           /*  33 */
	.long	PWM1_IRQHandler           /*  34 */
	.long	PWM2_IRQHandler           /*  35 */
	.long	PWM3_IRQHandler           /*  36 */
	.long	PWM4_IRQHandler           /*  37 */
	.long	PWM5_IRQHandler           /*  38 */
	.long	PWM6_IRQHandler           /*  39 */
	.long	PWM7_IRQHandler           /*  40 */
	.long	PWM8_IRQHandler           /*  41 */
	.long	PWM9_IRQHandler           /*  42 */
	.long	PWM10_IRQHandler          /*  43 */
	.long	FLEXCOMM6_IRQHandler      /*  44 */
	.long	RTC_IRQHandler            /*  45 */
	.long	NFCTag_IRQHandler         /*  46 */
	.long	MAILBOX_IRQHandler        /*  47 */
	.long	ADC0_SEQA_IRQHandler      /*  48 */
	.long	ADC0_SEQB_IRQHandler      /*  49 */
	.long	ADC0_THCMP_IRQHandler     /*  50 */
	.long	DMIC0_IRQHandler          /*  51 */
	.long	HWVAD0_IRQHandler         /*  52 */
	.long	BLE_DP_IRQHandler         /*  53 */
	.long	BLE_DP0_IRQHandler        /*  54 */
	.long	BLE_DP1_IRQHandler        /*  55 */
	.long	BLE_DP2_IRQHandler        /*  56 */
	.long	BLE_LL_ALL_IRQHandler     /*  57 */
	.long	ZIGBEE_MAC_IRQHandler     /*  58 */
	.long	ZIGBEE_MODEM_IRQHandler   /*  59 */
	.long	RFP_TMU_IRQHandler        /*  60 */
	.long	RFP_AGC_IRQHandler        /*  61 */
	.long	ISO7816_IRQHandler        /*  62 */
	.long	ANA_COMP_IRQHandler       /*  63 */
	.long	WAKE_UP_TIMER0_IRQHandler /*  64 */
	.long	WAKE_UP_TIMER1_IRQHandler /*  65 */
	.long	PVTVF0_AMBER_IRQHandler   /*  66 */
	.long	PVTVF0_RED_IRQHandler     /*  67 */
	.long	PVTVF1_AMBER_IRQHandler   /*  68 */
	.long	PVTVF1_RED_IRQHandler     /*  69 */
	.long	BLE_WAKE_UP_TIMER_IRQHandler/*  70 */
	.long	SHA_IRQHandler            /*  71 */
	.size	__Vectors, . - __Vectors
	.org	__Vectors + 0x200
/* Boot block (flash_header.h of the NXP SDK), read by the boot ROM */
	.long	0xBB0110BB                /* boot block marker */
	.long	0                         /* image type: no CRC, no certificate */
	.long	0                         /* target address */
	.long	0x00000220                /* image length up to the end of the boot block (may be smaller than the image) */
	.long	0x0009DE00                /* maximum image size */
	.long	0                         /* no certificate */
	.long	0                         /* no compatibility list */
	.long	0                         /* version */

	.org	__Vectors + 0x220
/* Stubs at fixed addresses: the vectors 1 - 6 are covered by the CRC in vector 10, so they must not depend on the image */
	.thumb
	b.w	Reset_Handler
	b.w	NMI_Handler
	b.w	HardFault_Handler
	b.w	MemManage_Handler
	b.w	BusFault_Handler
	b.w	UsageFault_Handler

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
/* All SRAM clocks on (NXP startup) */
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
	def_irq_handler	CIC_IRB_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	SPIFI0_IRQHandler
	def_irq_handler	CTIMER0_IRQHandler
	def_irq_handler	CTIMER1_IRQHandler
	def_irq_handler	FLEXCOMM0_IRQHandler
	def_irq_handler	FLEXCOMM1_IRQHandler
	def_irq_handler	FLEXCOMM2_IRQHandler
	def_irq_handler	FLEXCOMM3_IRQHandler
	def_irq_handler	FLEXCOMM4_IRQHandler
	def_irq_handler	FLEXCOMM5_IRQHandler
	def_irq_handler	PWM0_IRQHandler
	def_irq_handler	PWM1_IRQHandler
	def_irq_handler	PWM2_IRQHandler
	def_irq_handler	PWM3_IRQHandler
	def_irq_handler	PWM4_IRQHandler
	def_irq_handler	PWM5_IRQHandler
	def_irq_handler	PWM6_IRQHandler
	def_irq_handler	PWM7_IRQHandler
	def_irq_handler	PWM8_IRQHandler
	def_irq_handler	PWM9_IRQHandler
	def_irq_handler	PWM10_IRQHandler
	def_irq_handler	FLEXCOMM6_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	NFCTag_IRQHandler
	def_irq_handler	MAILBOX_IRQHandler
	def_irq_handler	ADC0_SEQA_IRQHandler
	def_irq_handler	ADC0_SEQB_IRQHandler
	def_irq_handler	ADC0_THCMP_IRQHandler
	def_irq_handler	DMIC0_IRQHandler
	def_irq_handler	HWVAD0_IRQHandler
	def_irq_handler	BLE_DP_IRQHandler
	def_irq_handler	BLE_DP0_IRQHandler
	def_irq_handler	BLE_DP1_IRQHandler
	def_irq_handler	BLE_DP2_IRQHandler
	def_irq_handler	BLE_LL_ALL_IRQHandler
	def_irq_handler	ZIGBEE_MAC_IRQHandler
	def_irq_handler	ZIGBEE_MODEM_IRQHandler
	def_irq_handler	RFP_TMU_IRQHandler
	def_irq_handler	RFP_AGC_IRQHandler
	def_irq_handler	ISO7816_IRQHandler
	def_irq_handler	ANA_COMP_IRQHandler
	def_irq_handler	WAKE_UP_TIMER0_IRQHandler
	def_irq_handler	WAKE_UP_TIMER1_IRQHandler
	def_irq_handler	PVTVF0_AMBER_IRQHandler
	def_irq_handler	PVTVF0_RED_IRQHandler
	def_irq_handler	PVTVF1_AMBER_IRQHandler
	def_irq_handler	PVTVF1_RED_IRQHandler
	def_irq_handler	BLE_WAKE_UP_TIMER_IRQHandler
	def_irq_handler	SHA_IRQHandler

	.end
