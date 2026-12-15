if(${MCU_NAME} MATCHES "^MCXA144VFT$|^MCXA144VLH$|^MCXA144VLL$|^MCXA144VMP$|^MCXA144VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
