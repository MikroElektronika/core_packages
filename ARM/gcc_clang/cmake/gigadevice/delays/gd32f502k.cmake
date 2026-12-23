if(${MCU_NAME} MATCHES "^GD32F502KBU6$|^GD32F502KCU6$|^GD32F502KEU6$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
