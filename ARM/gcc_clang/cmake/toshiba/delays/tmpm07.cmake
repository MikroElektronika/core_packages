if(${MCU_NAME} MATCHES "^TMPM072FSUG$|^TMPM073FSDUG$|^TMPM074FSUG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
