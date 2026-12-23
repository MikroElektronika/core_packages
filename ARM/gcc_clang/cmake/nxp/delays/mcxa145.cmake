if(${MCU_NAME} MATCHES "^MCXA145VFT$|^MCXA145VLH$|^MCXA145VLL$|^MCXA145VMP$|^MCXA145VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
