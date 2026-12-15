if(${MCU_NAME} MATCHES "^MCXA286VLL$|^MCXA286VLQ$|^MCXA286VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
