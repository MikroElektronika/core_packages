if(${MCU_NAME} MATCHES "^MCXA346VLH$|^MCXA346VLL$|^MCXA346VLQ$|^MCXA346VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
