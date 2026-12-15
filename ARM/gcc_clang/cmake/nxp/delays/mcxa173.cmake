if(${MCU_NAME} MATCHES "^MCXA173VFM$|^MCXA173VLF$|^MCXA173VLH$|^MCXA173VLL$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
