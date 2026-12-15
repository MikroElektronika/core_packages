if(${MCU_NAME} MATCHES "^MCXA166VLH$|^MCXA166VLL$|^MCXA166VLQ$|^MCXA166VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
