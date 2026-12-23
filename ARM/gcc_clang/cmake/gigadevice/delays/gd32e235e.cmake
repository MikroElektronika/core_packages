if(${MCU_NAME} MATCHES "^GD32E235EBP6TR$|^GD32E235EBP7TR$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
