/* Note: MikroE startup for K32L2A41VLL1A: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (NXP.K32L2A41A_DFP.25.06.00/devices/K32L2A41A/gcc/startup_K32L2A41A.S), generated for MikroE implementation (gen_nxp).
 * Flash configuration field (0x400) as the NXP startup.
 * clang-llvm (ld.lld + picolibc) variant. */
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
	.long	DMA0_04_IRQHandler        /*  16 */
	.long	DMA0_15_IRQHandler        /*  17 */
	.long	DMA0_26_IRQHandler        /*  18 */
	.long	DMA0_37_IRQHandler        /*  19 */
	.long	CTI0_DMA0_Error_IRQHandler /*  20 */
	.long	FLEXIO0_IRQHandler        /*  21 */
	.long	TPM0_IRQHandler           /*  22 */
	.long	TPM1_IRQHandler           /*  23 */
	.long	TPM2_IRQHandler           /*  24 */
	.long	LPIT0_IRQHandler          /*  25 */
	.long	LPSPI0_IRQHandler         /*  26 */
	.long	LPSPI1_IRQHandler         /*  27 */
	.long	LPUART0_IRQHandler        /*  28 */
	.long	LPUART1_IRQHandler        /*  29 */
	.long	LPI2C0_IRQHandler         /*  30 */
	.long	LPI2C1_IRQHandler         /*  31 */
	.long	Reserved32_IRQHandler     /*  32 */
	.long	PORTA_IRQHandler          /*  33 */
	.long	PORTB_IRQHandler          /*  34 */
	.long	PORTC_IRQHandler          /*  35 */
	.long	PORTD_IRQHandler          /*  36 */
	.long	PORTE_IRQHandler          /*  37 */
	.long	LLWU_IRQHandler           /*  38 */
	.long	Reserved39_IRQHandler     /*  39 */
	.long	USB0_IRQHandler           /*  40 */
	.long	ADC0_IRQHandler           /*  41 */
	.long	LPTMR0_IRQHandler         /*  42 */
	.long	RTC_Seconds_IRQHandler    /*  43 */
	.long	INTMUX0_0_IRQHandler      /*  44 */
	.long	INTMUX0_1_IRQHandler      /*  45 */
	.long	INTMUX0_2_IRQHandler      /*  46 */
	.long	INTMUX0_3_IRQHandler      /*  47 */
	.long	LPTMR1_IRQHandler         /*  48 */
	.long	Reserved49_IRQHandler     /*  49 */
	.long	Reserved50_IRQHandler     /*  50 */
	.long	Reserved51_IRQHandler     /*  51 */
	.long	LPSPI2_IRQHandler         /*  52 */
	.long	LPUART2_IRQHandler        /*  53 */
	.long	EMVSIM0_IRQHandler        /*  54 */
	.long	LPI2C2_IRQHandler         /*  55 */
	.long	TSI0_IRQHandler           /*  56 */
	.long	PMC_IRQHandler            /*  57 */
	.long	FTFA_IRQHandler           /*  58 */
	.long	SCG_IRQHandler            /*  59 */
	.long	WDOG0_IRQHandler          /*  60 */
	.long	DAC0_IRQHandler           /*  61 */
	.long	TRNG_IRQHandler           /*  62 */
	.long	RCM_IRQHandler            /*  63 */
	.long	CMP0_IRQHandler           /*  64 */
	.long	CMP1_IRQHandler           /*  65 */
	.long	RTC_IRQHandler            /*  66 */
	.long	Reserved67_IRQHandler     /*  67 */
	.long	Reserved68_IRQHandler     /*  68 */
	.long	Reserved69_IRQHandler     /*  69 */
	.long	Reserved70_IRQHandler     /*  70 */
	.long	Reserved71_IRQHandler     /*  71 */
	.long	Reserved72_IRQHandler     /*  72 */
	.long	Reserved73_IRQHandler     /*  73 */
	.long	Reserved74_IRQHandler     /*  74 */
	.long	Reserved75_IRQHandler     /*  75 */
	.long	Reserved76_IRQHandler     /*  76 */
	.long	Reserved77_IRQHandler     /*  77 */
	.long	Reserved78_IRQHandler     /*  78 */
	.long	Reserved79_IRQHandler     /*  79 */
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
	def_irq_handler	DMA0_04_IRQHandler
	def_irq_handler	DMA0_15_IRQHandler
	def_irq_handler	DMA0_26_IRQHandler
	def_irq_handler	DMA0_37_IRQHandler
	def_irq_handler	CTI0_DMA0_Error_IRQHandler
	def_irq_handler	FLEXIO0_IRQHandler
	def_irq_handler	TPM0_IRQHandler
	def_irq_handler	TPM1_IRQHandler
	def_irq_handler	TPM2_IRQHandler
	def_irq_handler	LPIT0_IRQHandler
	def_irq_handler	LPSPI0_IRQHandler
	def_irq_handler	LPSPI1_IRQHandler
	def_irq_handler	LPUART0_IRQHandler
	def_irq_handler	LPUART1_IRQHandler
	def_irq_handler	LPI2C0_IRQHandler
	def_irq_handler	LPI2C1_IRQHandler
	def_irq_handler	Reserved32_IRQHandler
	def_irq_handler	PORTA_IRQHandler
	def_irq_handler	PORTB_IRQHandler
	def_irq_handler	PORTC_IRQHandler
	def_irq_handler	PORTD_IRQHandler
	def_irq_handler	PORTE_IRQHandler
	def_irq_handler	LLWU_IRQHandler
	def_irq_handler	Reserved39_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	LPTMR0_IRQHandler
	def_irq_handler	RTC_Seconds_IRQHandler
	def_irq_handler	INTMUX0_0_IRQHandler
	def_irq_handler	INTMUX0_1_IRQHandler
	def_irq_handler	INTMUX0_2_IRQHandler
	def_irq_handler	INTMUX0_3_IRQHandler
	def_irq_handler	LPTMR1_IRQHandler
	def_irq_handler	Reserved49_IRQHandler
	def_irq_handler	Reserved50_IRQHandler
	def_irq_handler	Reserved51_IRQHandler
	def_irq_handler	LPSPI2_IRQHandler
	def_irq_handler	LPUART2_IRQHandler
	def_irq_handler	EMVSIM0_IRQHandler
	def_irq_handler	LPI2C2_IRQHandler
	def_irq_handler	TSI0_IRQHandler
	def_irq_handler	PMC_IRQHandler
	def_irq_handler	FTFA_IRQHandler
	def_irq_handler	SCG_IRQHandler
	def_irq_handler	WDOG0_IRQHandler
	def_irq_handler	DAC0_IRQHandler
	def_irq_handler	TRNG_IRQHandler
	def_irq_handler	RCM_IRQHandler
	def_irq_handler	CMP0_IRQHandler
	def_irq_handler	CMP1_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	Reserved67_IRQHandler
	def_irq_handler	Reserved68_IRQHandler
	def_irq_handler	Reserved69_IRQHandler
	def_irq_handler	Reserved70_IRQHandler
	def_irq_handler	Reserved71_IRQHandler
	def_irq_handler	Reserved72_IRQHandler
	def_irq_handler	Reserved73_IRQHandler
	def_irq_handler	Reserved74_IRQHandler
	def_irq_handler	Reserved75_IRQHandler
	def_irq_handler	Reserved76_IRQHandler
	def_irq_handler	Reserved77_IRQHandler
	def_irq_handler	Reserved78_IRQHandler
	def_irq_handler	Reserved79_IRQHandler

	.end
