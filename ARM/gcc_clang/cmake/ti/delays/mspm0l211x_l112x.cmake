if(${MCU_NAME} MATCHES "^MSPM0L1126$|^MSPM0L1126-Q1$|^MSPM0L1127$|^MSPM0L1127-Q1$|^MSPM0L2116$|^MSPM0L2117$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
