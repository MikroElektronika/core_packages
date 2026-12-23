if(${MCU_NAME} MATCHES "^MCXA456VLL$|^MCXA456VLQ$|^MCXA456VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
