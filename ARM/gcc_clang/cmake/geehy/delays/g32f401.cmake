if(${MCU_NAME} MATCHES "^G32F401C8$|^G32F401K8$|^G32F401T8$|^G32M4115H8$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/6)")
endif()
