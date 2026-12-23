if(${MCU_NAME} MATCHES "^MCXA275VLH$|^MCXA275VLL$|^MCXA275VLQ$|^MCXA275VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
