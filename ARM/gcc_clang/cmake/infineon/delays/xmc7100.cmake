if(${MCU_NAME} MATCHES "^XMC7100-E272K4160$|^XMC7100-F100K1088$|^XMC7100-F100K2112$|^XMC7100-F100K4160$|^XMC7100-F144K2112$|^XMC7100-F144K4160$|^XMC7100-F176K4160$|^XMC7100D-E272K4160$|^XMC7100D-F100K2112$|^XMC7100D-F100K4160$|^XMC7100D-F144K2112$|^XMC7100D-F144K4160$|^XMC7100D-F176K4160$")
    if("${CORE_DIR}" MATCHES "^core_m0plus")
        # FOSC_KHZ_VALUE (the definition "clock") is the Cortex-M7 clock CLK_FAST. The Cortex-M0+ runs
        # at CLK_SLOW, which comes from the other PLL with the same reference clock (see init_clock.c).
        list(APPEND local_list_macros
            "CLK_REF_KHZ ((unsigned long long)FOSC_KHZ_VALUE * (((VALUE_FAST_0_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) * (1UL << ((VALUE_CLK_ROOT_SELECT1 >> 4) & 0x3UL)) * ((1UL == (VALUE_CLK_ROOT_SELECT1 & 0xFUL)) ? (((VALUE_CLK_PLL400M0_CONFIG >> 8) & 0x1FUL) * ((VALUE_CLK_PLL400M0_CONFIG >> 16) & 0x1FUL)) : 1UL) / ((1UL == (VALUE_CLK_ROOT_SELECT1 & 0xFUL)) ? (VALUE_CLK_PLL400M0_CONFIG & 0xFFUL) : 1UL))"
            "CLK_HF0_KHZ (CLK_REF_KHZ * ((0UL != (VALUE_CLK_ROOT_SELECT0 & 0xFUL)) ? (VALUE_CLK_PLL_CONFIG0 & 0x7FUL) : 1UL) / ((0UL != (VALUE_CLK_ROOT_SELECT0 & 0xFUL)) ? (((VALUE_CLK_PLL_CONFIG0 >> 8) & 0x1FUL) * ((VALUE_CLK_PLL_CONFIG0 >> 16) & 0x1FUL)) : 1UL) / (1UL << ((VALUE_CLK_ROOT_SELECT0 >> 4) & 0x3UL)))"
            "CM0P_CLOCK_KHZ ((unsigned long)(CLK_HF0_KHZ / (((VALUE_MEM_CLOCK_CTL >> 8) & 0xFFUL) + 1UL) / (((VALUE_SLOW_CLOCK_CTL >> 8) & 0xFFUL) + 1UL)))"
            "getClockValue(_clock) (((FOSC_KHZ_VALUE == (_clock)) ? CM0P_CLOCK_KHZ : (_clock))/1000UL/4)")
    else()
        list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/2)")
    endif()
endif()
