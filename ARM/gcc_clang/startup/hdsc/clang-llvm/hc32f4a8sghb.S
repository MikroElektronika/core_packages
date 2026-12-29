/* Note: MikroE startup for HC32F4A8SGHB: CMSIS 5 GCC startup with the vector table of
 * the XHSC SDK (startup_hc32f4a8.S), generated for MikroE implementation.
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
	.equ	Heap_Size, 0x00000200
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

	.section .vectors, "a"
	.align	2
	.globl	__Vectors
__Vectors:
	.long	__StackTop                /*   0 */
	.long	Reset_Handler             /*   1 */
	.long	NMI_Handler               /*   2 */
	.long	HardFault_Handler         /*   3 */
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	0                         /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	IRQ000_Handler            /*  16 */
	.long	IRQ001_Handler            /*  17 */
	.long	IRQ002_Handler            /*  18 */
	.long	IRQ003_Handler            /*  19 */
	.long	IRQ004_Handler            /*  20 */
	.long	IRQ005_Handler            /*  21 */
	.long	IRQ006_Handler            /*  22 */
	.long	IRQ007_Handler            /*  23 */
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
	.long	IRQ032_Handler            /*  48 */
	.long	IRQ033_Handler            /*  49 */
	.long	IRQ034_Handler            /*  50 */
	.long	IRQ035_Handler            /*  51 */
	.long	IRQ036_Handler            /*  52 */
	.long	IRQ037_Handler            /*  53 */
	.long	IRQ038_Handler            /*  54 */
	.long	IRQ039_Handler            /*  55 */
	.long	IRQ040_Handler            /*  56 */
	.long	IRQ041_Handler            /*  57 */
	.long	IRQ042_Handler            /*  58 */
	.long	IRQ043_Handler            /*  59 */
	.long	IRQ044_Handler            /*  60 */
	.long	IRQ045_Handler            /*  61 */
	.long	IRQ046_Handler            /*  62 */
	.long	IRQ047_Handler            /*  63 */
	.long	IRQ048_Handler            /*  64 */
	.long	IRQ049_Handler            /*  65 */
	.long	IRQ050_Handler            /*  66 */
	.long	IRQ051_Handler            /*  67 */
	.long	IRQ052_Handler            /*  68 */
	.long	IRQ053_Handler            /*  69 */
	.long	IRQ054_Handler            /*  70 */
	.long	IRQ055_Handler            /*  71 */
	.long	IRQ056_Handler            /*  72 */
	.long	IRQ057_Handler            /*  73 */
	.long	IRQ058_Handler            /*  74 */
	.long	IRQ059_Handler            /*  75 */
	.long	IRQ060_Handler            /*  76 */
	.long	IRQ061_Handler            /*  77 */
	.long	IRQ062_Handler            /*  78 */
	.long	IRQ063_Handler            /*  79 */
	.long	IRQ064_Handler            /*  80 */
	.long	IRQ065_Handler            /*  81 */
	.long	IRQ066_Handler            /*  82 */
	.long	IRQ067_Handler            /*  83 */
	.long	IRQ068_Handler            /*  84 */
	.long	IRQ069_Handler            /*  85 */
	.long	IRQ070_Handler            /*  86 */
	.long	IRQ071_Handler            /*  87 */
	.long	IRQ072_Handler            /*  88 */
	.long	IRQ073_Handler            /*  89 */
	.long	IRQ074_Handler            /*  90 */
	.long	IRQ075_Handler            /*  91 */
	.long	IRQ076_Handler            /*  92 */
	.long	IRQ077_Handler            /*  93 */
	.long	IRQ078_Handler            /*  94 */
	.long	IRQ079_Handler            /*  95 */
	.long	IRQ080_Handler            /*  96 */
	.long	IRQ081_Handler            /*  97 */
	.long	IRQ082_Handler            /*  98 */
	.long	IRQ083_Handler            /*  99 */
	.long	IRQ084_Handler            /* 100 */
	.long	IRQ085_Handler            /* 101 */
	.long	IRQ086_Handler            /* 102 */
	.long	IRQ087_Handler            /* 103 */
	.long	IRQ088_Handler            /* 104 */
	.long	IRQ089_Handler            /* 105 */
	.long	IRQ090_Handler            /* 106 */
	.long	IRQ091_Handler            /* 107 */
	.long	IRQ092_Handler            /* 108 */
	.long	IRQ093_Handler            /* 109 */
	.long	IRQ094_Handler            /* 110 */
	.long	IRQ095_Handler            /* 111 */
	.long	IRQ096_Handler            /* 112 */
	.long	IRQ097_Handler            /* 113 */
	.long	IRQ098_Handler            /* 114 */
	.long	IRQ099_Handler            /* 115 */
	.long	IRQ100_Handler            /* 116 */
	.long	IRQ101_Handler            /* 117 */
	.long	IRQ102_Handler            /* 118 */
	.long	IRQ103_Handler            /* 119 */
	.long	IRQ104_Handler            /* 120 */
	.long	IRQ105_Handler            /* 121 */
	.long	IRQ106_Handler            /* 122 */
	.long	IRQ107_Handler            /* 123 */
	.long	IRQ108_Handler            /* 124 */
	.long	IRQ109_Handler            /* 125 */
	.long	IRQ110_Handler            /* 126 */
	.long	IRQ111_Handler            /* 127 */
	.long	IRQ112_Handler            /* 128 */
	.long	IRQ113_Handler            /* 129 */
	.long	IRQ114_Handler            /* 130 */
	.long	IRQ115_Handler            /* 131 */
	.long	IRQ116_Handler            /* 132 */
	.long	IRQ117_Handler            /* 133 */
	.long	IRQ118_Handler            /* 134 */
	.long	IRQ119_Handler            /* 135 */
	.long	IRQ120_Handler            /* 136 */
	.long	IRQ121_Handler            /* 137 */
	.long	IRQ122_Handler            /* 138 */
	.long	IRQ123_Handler            /* 139 */
	.long	IRQ124_Handler            /* 140 */
	.long	IRQ125_Handler            /* 141 */
	.long	IRQ126_Handler            /* 142 */
	.long	IRQ127_Handler            /* 143 */
	.long	IRQ128_Handler            /* 144 */
	.long	IRQ129_Handler            /* 145 */
	.long	IRQ130_Handler            /* 146 */
	.long	IRQ131_Handler            /* 147 */
	.long	IRQ132_Handler            /* 148 */
	.long	IRQ133_Handler            /* 149 */
	.long	IRQ134_Handler            /* 150 */
	.long	IRQ135_Handler            /* 151 */
	.long	IRQ136_Handler            /* 152 */
	.long	IRQ137_Handler            /* 153 */
	.long	IRQ138_Handler            /* 154 */
	.long	IRQ139_Handler            /* 155 */
	.long	IRQ140_Handler            /* 156 */
	.long	IRQ141_Handler            /* 157 */
	.long	IRQ142_Handler            /* 158 */
	.long	IRQ143_Handler            /* 159 */
	.size	__Vectors, . - __Vectors
/* ICG (initial configuration) words at 0x400, read by the MCU at reset: all ones = watchdogs off, HRC 16 MHz, no protection. */
	.org	0x400
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF
	.long	0xFFFFFFFF

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
	ldr	r0, =__StackTop
	msr	msp, r0
/* Enable the FPU (CP10 and CP11 full access) before any compiled code runs. */
	ldr	r0, =0xE000ED88
	ldr	r1, [r0]
	orr	r1, r1, #(0xF << 20)
	str	r1, [r0]
	dsb
	isb
	ldr	r0, =0xE000ED08
	ldr	r1, =__Vectors
	str	r1, [r0]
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
	def_irq_handler	MemManage_Handler
	def_irq_handler	BusFault_Handler
	def_irq_handler	UsageFault_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	IRQ000_Handler
	def_irq_handler	IRQ001_Handler
	def_irq_handler	IRQ002_Handler
	def_irq_handler	IRQ003_Handler
	def_irq_handler	IRQ004_Handler
	def_irq_handler	IRQ005_Handler
	def_irq_handler	IRQ006_Handler
	def_irq_handler	IRQ007_Handler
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
	def_irq_handler	IRQ032_Handler
	def_irq_handler	IRQ033_Handler
	def_irq_handler	IRQ034_Handler
	def_irq_handler	IRQ035_Handler
	def_irq_handler	IRQ036_Handler
	def_irq_handler	IRQ037_Handler
	def_irq_handler	IRQ038_Handler
	def_irq_handler	IRQ039_Handler
	def_irq_handler	IRQ040_Handler
	def_irq_handler	IRQ041_Handler
	def_irq_handler	IRQ042_Handler
	def_irq_handler	IRQ043_Handler
	def_irq_handler	IRQ044_Handler
	def_irq_handler	IRQ045_Handler
	def_irq_handler	IRQ046_Handler
	def_irq_handler	IRQ047_Handler
	def_irq_handler	IRQ048_Handler
	def_irq_handler	IRQ049_Handler
	def_irq_handler	IRQ050_Handler
	def_irq_handler	IRQ051_Handler
	def_irq_handler	IRQ052_Handler
	def_irq_handler	IRQ053_Handler
	def_irq_handler	IRQ054_Handler
	def_irq_handler	IRQ055_Handler
	def_irq_handler	IRQ056_Handler
	def_irq_handler	IRQ057_Handler
	def_irq_handler	IRQ058_Handler
	def_irq_handler	IRQ059_Handler
	def_irq_handler	IRQ060_Handler
	def_irq_handler	IRQ061_Handler
	def_irq_handler	IRQ062_Handler
	def_irq_handler	IRQ063_Handler
	def_irq_handler	IRQ064_Handler
	def_irq_handler	IRQ065_Handler
	def_irq_handler	IRQ066_Handler
	def_irq_handler	IRQ067_Handler
	def_irq_handler	IRQ068_Handler
	def_irq_handler	IRQ069_Handler
	def_irq_handler	IRQ070_Handler
	def_irq_handler	IRQ071_Handler
	def_irq_handler	IRQ072_Handler
	def_irq_handler	IRQ073_Handler
	def_irq_handler	IRQ074_Handler
	def_irq_handler	IRQ075_Handler
	def_irq_handler	IRQ076_Handler
	def_irq_handler	IRQ077_Handler
	def_irq_handler	IRQ078_Handler
	def_irq_handler	IRQ079_Handler
	def_irq_handler	IRQ080_Handler
	def_irq_handler	IRQ081_Handler
	def_irq_handler	IRQ082_Handler
	def_irq_handler	IRQ083_Handler
	def_irq_handler	IRQ084_Handler
	def_irq_handler	IRQ085_Handler
	def_irq_handler	IRQ086_Handler
	def_irq_handler	IRQ087_Handler
	def_irq_handler	IRQ088_Handler
	def_irq_handler	IRQ089_Handler
	def_irq_handler	IRQ090_Handler
	def_irq_handler	IRQ091_Handler
	def_irq_handler	IRQ092_Handler
	def_irq_handler	IRQ093_Handler
	def_irq_handler	IRQ094_Handler
	def_irq_handler	IRQ095_Handler
	def_irq_handler	IRQ096_Handler
	def_irq_handler	IRQ097_Handler
	def_irq_handler	IRQ098_Handler
	def_irq_handler	IRQ099_Handler
	def_irq_handler	IRQ100_Handler
	def_irq_handler	IRQ101_Handler
	def_irq_handler	IRQ102_Handler
	def_irq_handler	IRQ103_Handler
	def_irq_handler	IRQ104_Handler
	def_irq_handler	IRQ105_Handler
	def_irq_handler	IRQ106_Handler
	def_irq_handler	IRQ107_Handler
	def_irq_handler	IRQ108_Handler
	def_irq_handler	IRQ109_Handler
	def_irq_handler	IRQ110_Handler
	def_irq_handler	IRQ111_Handler
	def_irq_handler	IRQ112_Handler
	def_irq_handler	IRQ113_Handler
	def_irq_handler	IRQ114_Handler
	def_irq_handler	IRQ115_Handler
	def_irq_handler	IRQ116_Handler
	def_irq_handler	IRQ117_Handler
	def_irq_handler	IRQ118_Handler
	def_irq_handler	IRQ119_Handler
	def_irq_handler	IRQ120_Handler
	def_irq_handler	IRQ121_Handler
	def_irq_handler	IRQ122_Handler
	def_irq_handler	IRQ123_Handler
	def_irq_handler	IRQ124_Handler
	def_irq_handler	IRQ125_Handler
	def_irq_handler	IRQ126_Handler
	def_irq_handler	IRQ127_Handler
	def_irq_handler	IRQ128_Handler
	def_irq_handler	IRQ129_Handler
	def_irq_handler	IRQ130_Handler
	def_irq_handler	IRQ131_Handler
	def_irq_handler	IRQ132_Handler
	def_irq_handler	IRQ133_Handler
	def_irq_handler	IRQ134_Handler
	def_irq_handler	IRQ135_Handler
	def_irq_handler	IRQ136_Handler
	def_irq_handler	IRQ137_Handler
	def_irq_handler	IRQ138_Handler
	def_irq_handler	IRQ139_Handler
	def_irq_handler	IRQ140_Handler
	def_irq_handler	IRQ141_Handler
	def_irq_handler	IRQ142_Handler
	def_irq_handler	IRQ143_Handler

	.end
