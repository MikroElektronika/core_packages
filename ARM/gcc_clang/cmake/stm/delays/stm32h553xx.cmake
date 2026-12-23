if(${MCU_NAME} MATCHES "^STM32H553CG$|^STM32H553RG$|^STM32H553UG$|^STM32H553VG$|^STM32H553ZG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
