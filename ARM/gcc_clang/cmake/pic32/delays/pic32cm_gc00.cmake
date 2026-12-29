if(${MCU_NAME} MATCHES "^PIC32CM5112GC00048$|^PIC32CM5112GC00064$|^PIC32CM5112GC00100$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
