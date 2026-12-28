if(${MCU_NAME} MATCHES "^HC32F467KGTI$|^HC32F467PGTI$|^HC32F467RGTI$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
