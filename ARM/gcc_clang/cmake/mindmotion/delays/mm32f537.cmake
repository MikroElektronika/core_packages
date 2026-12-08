if(${MCU_NAME} MATCHES "^MM32F5375G4QV$|^MM32F5375G6PV$|^MM32F5375G6QV$|^MM32F5375G7PV$|^MM32F5375G8PV$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
