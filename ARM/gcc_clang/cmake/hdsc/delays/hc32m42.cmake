if(${MCU_NAME} MATCHES "^HC32M423FATB$|^HC32M423JATB$|^HC32M423KATB$|^HC32M423LATB$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
