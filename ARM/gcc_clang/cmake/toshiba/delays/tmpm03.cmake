if(${MCU_NAME} MATCHES "^TMPM036FWFG$|^TMPM037FWUG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
