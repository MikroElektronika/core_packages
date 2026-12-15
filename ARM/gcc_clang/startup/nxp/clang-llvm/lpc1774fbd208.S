/* Note: MikroE startup for LPC1774FBD208: CMSIS 5 GCC startup with the vector table of the NXP startup
 * (Keil.LPC1700_DFP.2.7.2/Device/Source/ARM/startup_LPC177x_8x.s), generated for MikroE implementation (gen_nxp).
 * Entry 7 holds the LPC boot ROM valid-image checksum, computed by the linker script.
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv7-m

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
	.long	WDT_IRQHandler            /*  16 */
	.long	TIMER0_IRQHandler         /*  17 */
	.long	TIMER1_IRQHandler         /*  18 */
	.long	TIMER2_IRQHandler         /*  19 */
	.long	TIMER3_IRQHandler         /*  20 */
	.long	UART0_IRQHandler          /*  21 */
	.long	UART1_IRQHandler          /*  22 */
	.long	UART2_IRQHandler          /*  23 */
	.long	UART3_IRQHandler          /*  24 */
	.long	PWM1_IRQHandler           /*  25 */
	.long	I2C0_IRQHandler           /*  26 */
	.long	I2C1_IRQHandler           /*  27 */
	.long	I2C2_IRQHandler           /*  28 */
	.long	SPIFI_IRQHandler          /*  29 */
	.long	SSP0_IRQHandler           /*  30 */
	.long	SSP1_IRQHandler           /*  31 */
	.long	PLL0_IRQHandler           /*  32 */
	.long	RTC_IRQHandler            /*  33 */
	.long	EINT0_IRQHandler          /*  34 */
	.long	EINT1_IRQHandler          /*  35 */
	.long	EINT2_IRQHandler          /*  36 */
	.long	EINT3_IRQHandler          /*  37 */
	.long	ADC_IRQHandler            /*  38 */
	.long	BOD_IRQHandler            /*  39 */
	.long	USB_IRQHandler            /*  40 */
	.long	CAN_IRQHandler            /*  41 */
	.long	DMA_IRQHandler            /*  42 */
	.long	I2S_IRQHandler            /*  43 */
	.long	ENET_IRQHandler           /*  44 */
	.long	MCI_IRQHandler            /*  45 */
	.long	MCPWM_IRQHandler          /*  46 */
	.long	QEI_IRQHandler            /*  47 */
	.long	PLL1_IRQHandler           /*  48 */
	.long	USBActivity_IRQHandler    /*  49 */
	.long	CANActivity_IRQHandler    /*  50 */
	.long	UART4_IRQHandler          /*  51 */
	.long	SSP2_IRQHandler           /*  52 */
	.long	LCD_IRQHandler            /*  53 */
	.long	GPIO_IRQHandler           /*  54 */
	.long	PWM0_IRQHandler           /*  55 */
	.long	EEPROM_IRQHandler         /*  56 */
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
	def_irq_handler	WDT_IRQHandler
	def_irq_handler	TIMER0_IRQHandler
	def_irq_handler	TIMER1_IRQHandler
	def_irq_handler	TIMER2_IRQHandler
	def_irq_handler	TIMER3_IRQHandler
	def_irq_handler	UART0_IRQHandler
	def_irq_handler	UART1_IRQHandler
	def_irq_handler	UART2_IRQHandler
	def_irq_handler	UART3_IRQHandler
	def_irq_handler	PWM1_IRQHandler
	def_irq_handler	I2C0_IRQHandler
	def_irq_handler	I2C1_IRQHandler
	def_irq_handler	I2C2_IRQHandler
	def_irq_handler	SPIFI_IRQHandler
	def_irq_handler	SSP0_IRQHandler
	def_irq_handler	SSP1_IRQHandler
	def_irq_handler	PLL0_IRQHandler
	def_irq_handler	RTC_IRQHandler
	def_irq_handler	EINT0_IRQHandler
	def_irq_handler	EINT1_IRQHandler
	def_irq_handler	EINT2_IRQHandler
	def_irq_handler	EINT3_IRQHandler
	def_irq_handler	ADC_IRQHandler
	def_irq_handler	BOD_IRQHandler
	def_irq_handler	USB_IRQHandler
	def_irq_handler	CAN_IRQHandler
	def_irq_handler	DMA_IRQHandler
	def_irq_handler	I2S_IRQHandler
	def_irq_handler	ENET_IRQHandler
	def_irq_handler	MCI_IRQHandler
	def_irq_handler	MCPWM_IRQHandler
	def_irq_handler	QEI_IRQHandler
	def_irq_handler	PLL1_IRQHandler
	def_irq_handler	USBActivity_IRQHandler
	def_irq_handler	CANActivity_IRQHandler
	def_irq_handler	UART4_IRQHandler
	def_irq_handler	SSP2_IRQHandler
	def_irq_handler	LCD_IRQHandler
	def_irq_handler	GPIO_IRQHandler
	def_irq_handler	PWM0_IRQHandler
	def_irq_handler	EEPROM_IRQHandler

	.end
