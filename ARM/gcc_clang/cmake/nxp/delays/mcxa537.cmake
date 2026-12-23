if(${MCU_NAME} MATCHES "^MCXA537VLL$|^MCXA537VLQ$|^MCXA537VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
