if(${MCU_NAME} MATCHES "^SN32F745J$|^SN32F746J$|^SN32F747F$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
