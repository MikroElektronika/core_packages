if(${MCU_NAME} MATCHES "^STM32H5F5IJ$|^STM32H5F5LJ$|^STM32H5F5VJ$|^STM32H5F5ZJ$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
