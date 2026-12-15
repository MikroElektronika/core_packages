if(${MCU_NAME} MATCHES "^MCXA457VLL$|^MCXA457VLQ$|^MCXA457VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
