if(${MCU_NAME} MATCHES "^MCXA536VLL$|^MCXA536VLQ$|^MCXA536VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
