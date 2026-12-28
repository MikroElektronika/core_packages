if(${MCU_NAME} MATCHES "^MSPM0L1116$|^MSPM0L1116-Q1$|^MSPM0L1117-Q1$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
