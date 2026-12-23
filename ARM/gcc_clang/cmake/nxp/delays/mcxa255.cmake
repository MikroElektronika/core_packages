if(${MCU_NAME} MATCHES "^MCXA255VLH$|^MCXA255VLL$|^MCXA255VLQ$|^MCXA255VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
