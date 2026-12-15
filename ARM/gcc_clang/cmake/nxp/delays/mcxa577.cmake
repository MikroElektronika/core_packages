if(${MCU_NAME} MATCHES "^MCXA577VLL$|^MCXA577VLQ$|^MCXA577VPN$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
