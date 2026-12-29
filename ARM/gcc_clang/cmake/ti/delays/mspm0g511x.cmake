if(${MCU_NAME} MATCHES "^MSPM0G5115$|^MSPM0G5116$|^MSPM0G5117$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
