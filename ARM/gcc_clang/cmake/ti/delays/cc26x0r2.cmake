if(${MCU_NAME} MATCHES "^CC2640R2F$|^CC2640R2F-Q1$|^CC2640R2L$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
