if(${MCU_NAME} MATCHES "^PIC32CX1025MTC128$|^PIC32CX2051MTC128$|^PIC32CX5112MTC128$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
