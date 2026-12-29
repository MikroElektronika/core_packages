if(${MCU_NAME} MATCHES "^SN32F735J$|^SN32F736J$|^SN32F737F$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
