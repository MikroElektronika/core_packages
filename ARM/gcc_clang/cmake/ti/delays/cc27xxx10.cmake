if(${MCU_NAME} MATCHES "^CC2744R7-Q1$|^CC2745P10-Q1$|^CC2745R10-Q1$|^CC2745R7-Q1$|^CC2755P10$|^CC2755R10$|^CC2755R7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
