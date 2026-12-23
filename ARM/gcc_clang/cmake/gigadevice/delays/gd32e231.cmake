if(${MCU_NAME} MATCHES "^GD32E231K8Q6$|^GD32E231T8O6$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
