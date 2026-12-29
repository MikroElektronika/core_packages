if(${MCU_NAME} MATCHES "^TLE9842-2QX$|^TLE9842QX$|^TLE9843-2QX$|^TLE9843QX$|^TLE9844-2QX$|^TLE9844QX$|^TLE9845QX$")
    list(APPEND local_list_macros "getClockValue(_clock) (_clock/1000UL/4)")
endif()
