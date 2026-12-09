if(${MCU_NAME} MATCHES "^STM32U385CG$|^STM32U385KG$|^STM32U385RG$|^STM32U385VG$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000/17)")
endif()
