if(${MCU_NAME} MATCHES "^MCXA344VFM$|^MCXA344VLF$|^MCXA344VLH$|^MCXA344VLL$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
