if(${MCU_NAME} MATCHES "^HC32F150F8$|^HC32F150J8$|^HC32F150KA$|^HC32F156F8$|^HC32F156J8$|^HC32F156KA$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
