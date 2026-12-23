if(${MCU_NAME} MATCHES "^TMPM4V1FWUG$|^TMPM4V2FWDUG$|^TMPM4V2FWQG$|^TMPM4V4FWUG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
