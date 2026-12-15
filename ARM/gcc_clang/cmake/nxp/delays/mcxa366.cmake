if(${MCU_NAME} MATCHES "^MCXA366VLH$|^MCXA366VLL$|^MCXA366VLQ$|^MCXA366VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
