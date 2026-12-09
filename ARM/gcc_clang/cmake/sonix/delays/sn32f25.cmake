if(${MCU_NAME} MATCHES "^SN32F2551J$|^SN32F257F$|^SN32F258F$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
