if(${MCU_NAME} MATCHES "^TMPM066FWUG$|^TMPM067FWQG$|^TMPM068FWXBG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
