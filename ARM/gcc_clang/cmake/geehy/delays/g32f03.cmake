if(${MCU_NAME} MATCHES "^G32F031E8$|^G32F031F8$|^G32F031G8$|^G32F031K8$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
