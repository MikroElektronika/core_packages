if(${MCU_NAME} MATCHES "^PIC32CX1025MTSH128$|^PIC32CX2051MTSH128$|^PIC32CX5112MTSH128$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
