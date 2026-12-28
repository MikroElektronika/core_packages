if(${MCU_NAME} MATCHES "^MSPM0C1105$|^MSPM0C1105-Q1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
