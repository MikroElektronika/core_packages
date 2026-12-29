if(${MCU_NAME} MATCHES "^CYT4DNJBAS$|^CYT4DNJBBS$|^CYT4DNJBCS$|^CYT4DNJBDS$|^CYT4DNJBES$|^CYT4DNJBFS$|^CYT4DNJBGS$|^CYT4DNJBHS$|^CYT4DNJBJS$|^CYT4DNJBKS$|^CYT4DNJBLS$|^CYT4DNJBMS$|^CYT4DNJBNS$|^CYT4DNJBPS$|^CYT4DNJBQS$|^CYT4DNJBRS$|^CYT4DNJBSS$|^CYT4DNJBZS$")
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
