if(${MCU_NAME} MATCHES "^GD32A103CBT7$|^GD32A103RBT7$|^GD32A103TBU7$|^GD32A103VBT7$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
