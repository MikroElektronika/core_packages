if(${MCU_NAME} MATCHES "^MCXA343VFM$|^MCXA343VLF$|^MCXA343VLH$|^MCXA343VLL$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
