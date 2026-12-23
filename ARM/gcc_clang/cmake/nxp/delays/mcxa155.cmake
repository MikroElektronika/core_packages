if(${MCU_NAME} MATCHES "^MCXA155VFT$|^MCXA155VLH$|^MCXA155VLL$|^MCXA155VMP$|^MCXA155VPJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
