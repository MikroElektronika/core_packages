if(${MCU_NAME} MATCHES "^HT32F72388-48LQFP$|^HT32F72388-64LQFP$|^HT32F72388-80LQFP$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
