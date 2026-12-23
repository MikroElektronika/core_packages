if(${MCU_NAME} MATCHES "^MCXA143VFM$|^MCXA143VFT$|^MCXA143VLF$|^MCXA143VLH$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
