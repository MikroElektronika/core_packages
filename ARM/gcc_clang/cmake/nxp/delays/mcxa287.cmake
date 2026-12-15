if(${MCU_NAME} MATCHES "^MCXA287VLL$|^MCXA287VLQ$|^MCXA287VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
