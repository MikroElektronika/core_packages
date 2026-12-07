/* Note: MikroE GCC startup for BAT32G439GK100FA (BAT32G439): CMSIS 5 GCC startup with the vector table and the reset sequence of the CMSemicon
 * C startup (startup_BAT32G439.c, 256 entries), generated for MikroE implementation (gen_cms439).
 * clang-llvm (ld.lld + picolibc) variant. */
	.syntax	unified
	.arch	armv8-m.main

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
	.long	MemManage_Handler         /*   4 */
	.long	BusFault_Handler          /*   5 */
	.long	UsageFault_Handler        /*   6 */
	.long	SecureFault_Handler       /*   7 */
	.long	0                         /*   8 */
	.long	0                         /*   9 */
	.long	0                         /*  10 */
	.long	SVC_Handler               /*  11 */
	.long	DebugMon_Handler          /*  12 */
	.long	0                         /*  13 */
	.long	PendSV_Handler            /*  14 */
	.long	SysTick_Handler           /*  15 */
	.long	IRQ0_Handler              /*  16 */
	.long	IRQ1_Handler              /*  17 */
	.long	IRQ2_Handler              /*  18 */
	.long	IRQ3_Handler              /*  19 */
	.long	IRQ4_Handler              /*  20 */
	.long	IRQ5_Handler              /*  21 */
	.long	IRQ6_Handler              /*  22 */
	.long	IRQ7_Handler              /*  23 */
	.long	IRQ8_Handler              /*  24 */
	.long	IRQ9_Handler              /*  25 */
	.long	IRQ10_Handler             /*  26 */
	.long	IRQ11_Handler             /*  27 */
	.long	IRQ12_Handler             /*  28 */
	.long	IRQ13_Handler             /*  29 */
	.long	IRQ14_Handler             /*  30 */
	.long	IRQ15_Handler             /*  31 */
	.long	IRQ16_Handler             /*  32 */
	.long	IRQ17_Handler             /*  33 */
	.long	IRQ18_Handler             /*  34 */
	.long	IRQ19_Handler             /*  35 */
	.long	IRQ20_Handler             /*  36 */
	.long	IRQ21_Handler             /*  37 */
	.long	IRQ22_Handler             /*  38 */
	.long	IRQ23_Handler             /*  39 */
	.long	IRQ24_Handler             /*  40 */
	.long	IRQ25_Handler             /*  41 */
	.long	IRQ26_Handler             /*  42 */
	.long	IRQ27_Handler             /*  43 */
	.long	IRQ28_Handler             /*  44 */
	.long	IRQ29_Handler             /*  45 */
	.long	IRQ30_Handler             /*  46 */
	.long	IRQ31_Handler             /*  47 */
	.long	IRQ32_Handler             /*  48 */
	.long	IRQ33_Handler             /*  49 */
	.long	IRQ34_Handler             /*  50 */
	.long	IRQ35_Handler             /*  51 */
	.long	IRQ36_Handler             /*  52 */
	.long	IRQ37_Handler             /*  53 */
	.long	IRQ38_Handler             /*  54 */
	.long	IRQ39_Handler             /*  55 */
	.long	IRQ40_Handler             /*  56 */
	.long	IRQ41_Handler             /*  57 */
	.long	IRQ42_Handler             /*  58 */
	.long	IRQ43_Handler             /*  59 */
	.long	IRQ44_Handler             /*  60 */
	.long	IRQ45_Handler             /*  61 */
	.long	IRQ46_Handler             /*  62 */
	.long	IRQ47_Handler             /*  63 */
	.long	IRQ48_Handler             /*  64 */
	.long	IRQ49_Handler             /*  65 */
	.long	IRQ50_Handler             /*  66 */
	.long	IRQ51_Handler             /*  67 */
	.long	IRQ52_Handler             /*  68 */
	.long	IRQ53_Handler             /*  69 */
	.long	IRQ54_Handler             /*  70 */
	.long	IRQ55_Handler             /*  71 */
	.long	IRQ56_Handler             /*  72 */
	.long	IRQ57_Handler             /*  73 */
	.long	IRQ58_Handler             /*  74 */
	.long	IRQ59_Handler             /*  75 */
	.long	IRQ60_Handler             /*  76 */
	.long	IRQ61_Handler             /*  77 */
	.long	IRQ62_Handler             /*  78 */
	.long	IRQ63_Handler             /*  79 */
	.long	IRQ64_Handler             /*  80 */
	.long	IRQ65_Handler             /*  81 */
	.long	IRQ66_Handler             /*  82 */
	.long	IRQ67_Handler             /*  83 */
	.long	IRQ68_Handler             /*  84 */
	.long	IRQ69_Handler             /*  85 */
	.long	IRQ70_Handler             /*  86 */
	.long	IRQ71_Handler             /*  87 */
	.long	IRQ72_Handler             /*  88 */
	.long	IRQ73_Handler             /*  89 */
	.long	IRQ74_Handler             /*  90 */
	.long	IRQ75_Handler             /*  91 */
	.long	IRQ76_Handler             /*  92 */
	.long	IRQ77_Handler             /*  93 */
	.long	IRQ78_Handler             /*  94 */
	.long	IRQ79_Handler             /*  95 */
	.long	IRQ80_Handler             /*  96 */
	.long	IRQ81_Handler             /*  97 */
	.long	IRQ82_Handler             /*  98 */
	.long	IRQ83_Handler             /*  99 */
	.long	IRQ84_Handler             /* 100 */
	.long	IRQ85_Handler             /* 101 */
	.long	IRQ86_Handler             /* 102 */
	.long	IRQ87_Handler             /* 103 */
	.long	IRQ88_Handler             /* 104 */
	.long	IRQ89_Handler             /* 105 */
	.long	IRQ90_Handler             /* 106 */
	.long	IRQ91_Handler             /* 107 */
	.long	IRQ92_Handler             /* 108 */
	.long	IRQ93_Handler             /* 109 */
	.long	IRQ94_Handler             /* 110 */
	.long	IRQ95_Handler             /* 111 */
	.long	IRQ96_Handler             /* 112 */
	.long	IRQ97_Handler             /* 113 */
	.long	IRQ98_Handler             /* 114 */
	.long	IRQ99_Handler             /* 115 */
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
	.long	IRQ144_Handler            /* 160 */
	.long	IRQ145_Handler            /* 161 */
	.long	IRQ146_Handler            /* 162 */
	.long	IRQ147_Handler            /* 163 */
	.long	IRQ148_Handler            /* 164 */
	.long	IRQ149_Handler            /* 165 */
	.long	IRQ150_Handler            /* 166 */
	.long	IRQ151_Handler            /* 167 */
	.long	IRQ152_Handler            /* 168 */
	.long	IRQ153_Handler            /* 169 */
	.long	IRQ154_Handler            /* 170 */
	.long	IRQ155_Handler            /* 171 */
	.long	IRQ156_Handler            /* 172 */
	.long	IRQ157_Handler            /* 173 */
	.long	IRQ158_Handler            /* 174 */
	.long	IRQ159_Handler            /* 175 */
	.long	IRQ160_Handler            /* 176 */
	.long	IRQ161_Handler            /* 177 */
	.long	IRQ162_Handler            /* 178 */
	.long	IRQ163_Handler            /* 179 */
	.long	IRQ164_Handler            /* 180 */
	.long	IRQ165_Handler            /* 181 */
	.long	IRQ166_Handler            /* 182 */
	.long	IRQ167_Handler            /* 183 */
	.long	IRQ168_Handler            /* 184 */
	.long	IRQ169_Handler            /* 185 */
	.long	IRQ170_Handler            /* 186 */
	.long	IRQ171_Handler            /* 187 */
	.long	IRQ172_Handler            /* 188 */
	.long	IRQ173_Handler            /* 189 */
	.long	IRQ174_Handler            /* 190 */
	.long	IRQ175_Handler            /* 191 */
	.long	IRQ176_Handler            /* 192 */
	.long	IRQ177_Handler            /* 193 */
	.long	IRQ178_Handler            /* 194 */
	.long	IRQ179_Handler            /* 195 */
	.long	IRQ180_Handler            /* 196 */
	.long	IRQ181_Handler            /* 197 */
	.long	IRQ182_Handler            /* 198 */
	.long	IRQ183_Handler            /* 199 */
	.long	IRQ184_Handler            /* 200 */
	.long	IRQ185_Handler            /* 201 */
	.long	IRQ186_Handler            /* 202 */
	.long	IRQ187_Handler            /* 203 */
	.long	IRQ188_Handler            /* 204 */
	.long	IRQ189_Handler            /* 205 */
	.long	IRQ190_Handler            /* 206 */
	.long	IRQ191_Handler            /* 207 */
	.long	IRQ192_Handler            /* 208 */
	.long	IRQ193_Handler            /* 209 */
	.long	IRQ194_Handler            /* 210 */
	.long	IRQ195_Handler            /* 211 */
	.long	IRQ196_Handler            /* 212 */
	.long	IRQ197_Handler            /* 213 */
	.long	IRQ198_Handler            /* 214 */
	.long	IRQ199_Handler            /* 215 */
	.long	IRQ200_Handler            /* 216 */
	.long	IRQ201_Handler            /* 217 */
/* 256-entry table as the vendor startup; the user option bytes (init_clock.c) follow at 0x400 */
	.org	0x400
	.size	__Vectors, . - __Vectors

	.text
	.thumb
	.thumb_func
	.align	2
	.globl	Reset_Handler
	.type	Reset_Handler, %function
Reset_Handler:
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
	def_irq_handler	SecureFault_Handler
	def_irq_handler	DebugMon_Handler
	def_irq_handler	SVC_Handler
	def_irq_handler	PendSV_Handler
	def_irq_handler	SysTick_Handler
	def_irq_handler	IRQ0_Handler
	def_irq_handler	IRQ1_Handler
	def_irq_handler	IRQ2_Handler
	def_irq_handler	IRQ3_Handler
	def_irq_handler	IRQ4_Handler
	def_irq_handler	IRQ5_Handler
	def_irq_handler	IRQ6_Handler
	def_irq_handler	IRQ7_Handler
	def_irq_handler	IRQ8_Handler
	def_irq_handler	IRQ9_Handler
	def_irq_handler	IRQ10_Handler
	def_irq_handler	IRQ11_Handler
	def_irq_handler	IRQ12_Handler
	def_irq_handler	IRQ13_Handler
	def_irq_handler	IRQ14_Handler
	def_irq_handler	IRQ15_Handler
	def_irq_handler	IRQ16_Handler
	def_irq_handler	IRQ17_Handler
	def_irq_handler	IRQ18_Handler
	def_irq_handler	IRQ19_Handler
	def_irq_handler	IRQ20_Handler
	def_irq_handler	IRQ21_Handler
	def_irq_handler	IRQ22_Handler
	def_irq_handler	IRQ23_Handler
	def_irq_handler	IRQ24_Handler
	def_irq_handler	IRQ25_Handler
	def_irq_handler	IRQ26_Handler
	def_irq_handler	IRQ27_Handler
	def_irq_handler	IRQ28_Handler
	def_irq_handler	IRQ29_Handler
	def_irq_handler	IRQ30_Handler
	def_irq_handler	IRQ31_Handler
	def_irq_handler	IRQ32_Handler
	def_irq_handler	IRQ33_Handler
	def_irq_handler	IRQ34_Handler
	def_irq_handler	IRQ35_Handler
	def_irq_handler	IRQ36_Handler
	def_irq_handler	IRQ37_Handler
	def_irq_handler	IRQ38_Handler
	def_irq_handler	IRQ39_Handler
	def_irq_handler	IRQ40_Handler
	def_irq_handler	IRQ41_Handler
	def_irq_handler	IRQ42_Handler
	def_irq_handler	IRQ43_Handler
	def_irq_handler	IRQ44_Handler
	def_irq_handler	IRQ45_Handler
	def_irq_handler	IRQ46_Handler
	def_irq_handler	IRQ47_Handler
	def_irq_handler	IRQ48_Handler
	def_irq_handler	IRQ49_Handler
	def_irq_handler	IRQ50_Handler
	def_irq_handler	IRQ51_Handler
	def_irq_handler	IRQ52_Handler
	def_irq_handler	IRQ53_Handler
	def_irq_handler	IRQ54_Handler
	def_irq_handler	IRQ55_Handler
	def_irq_handler	IRQ56_Handler
	def_irq_handler	IRQ57_Handler
	def_irq_handler	IRQ58_Handler
	def_irq_handler	IRQ59_Handler
	def_irq_handler	IRQ60_Handler
	def_irq_handler	IRQ61_Handler
	def_irq_handler	IRQ62_Handler
	def_irq_handler	IRQ63_Handler
	def_irq_handler	IRQ64_Handler
	def_irq_handler	IRQ65_Handler
	def_irq_handler	IRQ66_Handler
	def_irq_handler	IRQ67_Handler
	def_irq_handler	IRQ68_Handler
	def_irq_handler	IRQ69_Handler
	def_irq_handler	IRQ70_Handler
	def_irq_handler	IRQ71_Handler
	def_irq_handler	IRQ72_Handler
	def_irq_handler	IRQ73_Handler
	def_irq_handler	IRQ74_Handler
	def_irq_handler	IRQ75_Handler
	def_irq_handler	IRQ76_Handler
	def_irq_handler	IRQ77_Handler
	def_irq_handler	IRQ78_Handler
	def_irq_handler	IRQ79_Handler
	def_irq_handler	IRQ80_Handler
	def_irq_handler	IRQ81_Handler
	def_irq_handler	IRQ82_Handler
	def_irq_handler	IRQ83_Handler
	def_irq_handler	IRQ84_Handler
	def_irq_handler	IRQ85_Handler
	def_irq_handler	IRQ86_Handler
	def_irq_handler	IRQ87_Handler
	def_irq_handler	IRQ88_Handler
	def_irq_handler	IRQ89_Handler
	def_irq_handler	IRQ90_Handler
	def_irq_handler	IRQ91_Handler
	def_irq_handler	IRQ92_Handler
	def_irq_handler	IRQ93_Handler
	def_irq_handler	IRQ94_Handler
	def_irq_handler	IRQ95_Handler
	def_irq_handler	IRQ96_Handler
	def_irq_handler	IRQ97_Handler
	def_irq_handler	IRQ98_Handler
	def_irq_handler	IRQ99_Handler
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
	def_irq_handler	IRQ144_Handler
	def_irq_handler	IRQ145_Handler
	def_irq_handler	IRQ146_Handler
	def_irq_handler	IRQ147_Handler
	def_irq_handler	IRQ148_Handler
	def_irq_handler	IRQ149_Handler
	def_irq_handler	IRQ150_Handler
	def_irq_handler	IRQ151_Handler
	def_irq_handler	IRQ152_Handler
	def_irq_handler	IRQ153_Handler
	def_irq_handler	IRQ154_Handler
	def_irq_handler	IRQ155_Handler
	def_irq_handler	IRQ156_Handler
	def_irq_handler	IRQ157_Handler
	def_irq_handler	IRQ158_Handler
	def_irq_handler	IRQ159_Handler
	def_irq_handler	IRQ160_Handler
	def_irq_handler	IRQ161_Handler
	def_irq_handler	IRQ162_Handler
	def_irq_handler	IRQ163_Handler
	def_irq_handler	IRQ164_Handler
	def_irq_handler	IRQ165_Handler
	def_irq_handler	IRQ166_Handler
	def_irq_handler	IRQ167_Handler
	def_irq_handler	IRQ168_Handler
	def_irq_handler	IRQ169_Handler
	def_irq_handler	IRQ170_Handler
	def_irq_handler	IRQ171_Handler
	def_irq_handler	IRQ172_Handler
	def_irq_handler	IRQ173_Handler
	def_irq_handler	IRQ174_Handler
	def_irq_handler	IRQ175_Handler
	def_irq_handler	IRQ176_Handler
	def_irq_handler	IRQ177_Handler
	def_irq_handler	IRQ178_Handler
	def_irq_handler	IRQ179_Handler
	def_irq_handler	IRQ180_Handler
	def_irq_handler	IRQ181_Handler
	def_irq_handler	IRQ182_Handler
	def_irq_handler	IRQ183_Handler
	def_irq_handler	IRQ184_Handler
	def_irq_handler	IRQ185_Handler
	def_irq_handler	IRQ186_Handler
	def_irq_handler	IRQ187_Handler
	def_irq_handler	IRQ188_Handler
	def_irq_handler	IRQ189_Handler
	def_irq_handler	IRQ190_Handler
	def_irq_handler	IRQ191_Handler
	def_irq_handler	IRQ192_Handler
	def_irq_handler	IRQ193_Handler
	def_irq_handler	IRQ194_Handler
	def_irq_handler	IRQ195_Handler
	def_irq_handler	IRQ196_Handler
	def_irq_handler	IRQ197_Handler
	def_irq_handler	IRQ198_Handler
	def_irq_handler	IRQ199_Handler
	def_irq_handler	IRQ200_Handler
	def_irq_handler	IRQ201_Handler

	.end
