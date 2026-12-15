/* Note: MikroE startup for LPC43S67JBD208: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (Keil.LPC4300_DFP.2.10.2/Device/Source/ARM/startup_LPC43xx.s), generated for MikroE implementation (gen_nxp).
 * Entry 7 holds the LPC boot ROM valid-image checksum, computed by the linker script.
 * clang-llvm (ld.lld + picolibc) variant. */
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
	.long	__valid_user_code_checksum /*   7 LPC boot ROM: 2's complement of the sum of entries 0-6 (linker) */
	.long	0x00000000                /*   8 Reserved */
	.long	0x00000000                /*   9 Reserved */
	.long	0x00000000                /*  10 Reserved */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0x00000000                /*  13 Reserved */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	DAC_IRQHandler            /*  16 */
	.long	M0APP_IRQHandler          /*  17 */
	.long	DMA_IRQHandler            /*  18 */
	.long	0x00000000                /*  19 Reserved */
	.long	FLASHEEPROM_IRQHandler    /*  20 */
	.long	ETHERNET_IRQHandler       /*  21 */
	.long	SDIO_IRQHandler           /*  22 */
	.long	LCD_IRQHandler            /*  23 */
	.long	USB0_IRQHandler           /*  24 */
	.long	USB1_IRQHandler           /*  25 */
	.long	SCT_IRQHandler            /*  26 */
	.long	RITIMER_IRQHandler        /*  27 */
	.long	TIMER0_IRQHandler         /*  28 */
	.long	TIMER1_IRQHandler         /*  29 */
	.long	TIMER2_IRQHandler         /*  30 */
	.long	TIMER3_IRQHandler         /*  31 */
	.long	MCPWM_IRQHandler          /*  32 */
	.long	ADC0_IRQHandler           /*  33 */
	.long	I2C0_IRQHandler           /*  34 */
	.long	I2C1_IRQHandler           /*  35 */
	.long	SPI_IRQHandler            /*  36 */
	.long	ADC1_IRQHandler           /*  37 */
	.long	SSP0_IRQHandler           /*  38 */
	.long	SSP1_IRQHandler           /*  39 */
	.long	USART0_IRQHandler         /*  40 */
	.long	UART1_IRQHandler          /*  41 */
	.long	USART2_IRQHandler         /*  42 */
	.long	USART3_IRQHandler         /*  43 */
	.long	I2S0_IRQHandler           /*  44 */
	.long	I2S1_IRQHandler           /*  45 */
	.long	SPIFI_IRQHandler          /*  46 */
	.long	SGPIO_IRQHandler          /*  47 */
	.long	PIN_INT0_IRQHandler       /*  48 */
	.long	PIN_INT1_IRQHandler       /*  49 */
	.long	PIN_INT2_IRQHandler       /*  50 */
	.long	PIN_INT3_IRQHandler       /*  51 */
	.long	PIN_INT4_IRQHandler       /*  52 */
	.long	PIN_INT5_IRQHandler       /*  53 */
	.long	PIN_INT6_IRQHandler       /*  54 */
	.long	PIN_INT7_IRQHandler       /*  55 */
	.long	GINT0_IRQHandler          /*  56 */
	.long	GINT1_IRQHandler          /*  57 */
	.long	EVENTROUTER_IRQHandler    /*  58 */
	.long	C_CAN1_IRQHandler         /*  59 */
	.long	0x00000000                /*  60 Reserved */
	.long	ADCHS_IRQHandler          /*  61 */
	.long	ATIMER_IRQHandler         /*  62 */
	.long	RTC_IRQHandler            /*  63 */
	.long	0x00000000                /*  64 Reserved */
	.long	WWDT_IRQHandler           /*  65 */
	.long	M0SUB_IRQHandler          /*  66 */
	.long	C_CAN0_IRQHandler         /*  67 */
	.long	QEI_IRQHandler            /*  68 */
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
	def_irq_handler	DAC_IRQHandler
	def_irq_handler	M0APP_IRQHandler
	def_irq_handler	DMA_IRQHandler
	def_irq_handler	FLASHEEPROM_IRQHandler
	def_irq_handler	ETHERNET_IRQHandler
	def_irq_handler	SDIO_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	USB0_IRQHandler
	def_irq_handler	USB1_IRQHandler
	def_irq_handler	SCT_IRQHandler
	def_irq_handler	RITIMER_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	MCPWM_IRQHandler
	def_irq_handler	ADC0_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	SPI_IRQHandler
	def_irq_handler	ADC1_IRQHandler
	def_irq_handler	SSP0_IRQHandler
	def_irq_handler	SSP1_IRQHandler
	def_irq_handler	USART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	USART2_IRQHandler
	def_irq_handler	USART3_IRQHandler
	def_irq_handler	I2S0_IRQHandler
	def_irq_handler	I2S1_IRQHandler
	def_irq_handler	SPIFI_IRQHandler
	def_irq_handler	SGPIO_IRQHandler
	def_irq_handler	PIN_INT0_IRQHandler
	def_irq_handler	PIN_INT1_IRQHandler
	def_irq_handler	PIN_INT2_IRQHandler
	def_irq_handler	PIN_INT3_IRQHandler
	def_irq_handler	PIN_INT4_IRQHandler
	def_irq_handler	PIN_INT5_IRQHandler
	def_irq_handler	PIN_INT6_IRQHandler
	def_irq_handler	PIN_INT7_IRQHandler
	def_irq_handler	GINT0_IRQHandler
	def_irq_handler	GINT1_IRQHandler
	def_irq_handler	EVENTROUTER_IRQHandler
	def_irq_handler	C_CAN1_IRQHandler
	def_irq_handler	ADCHS_IRQHandler
	def_irq_handler	ATIMER_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	WWDT_IRQHandler
	def_irq_handler	M0SUB_IRQHandler
	def_irq_handler	C_CAN0_IRQHandler
	def_irq_handler	QEI_IRQHandler

	.end
