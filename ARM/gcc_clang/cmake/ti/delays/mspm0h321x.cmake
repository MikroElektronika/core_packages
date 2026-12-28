if(${MCU_NAME} MATCHES "^MSPM0H3215$|^MSPM0H3215-Q1$|^MSPM0H3216$|^MSPM0H3216-Q1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
