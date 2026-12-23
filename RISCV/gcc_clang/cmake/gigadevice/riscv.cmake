if(${MCU_NAME} MATCHES "(^GD32VF103[CRTV](.+)6$)")
    list(APPEND local_list_include system/src/${vendor}/system_gd32vf103x.c)
endif()
# 16 KB of flash is too small for the whole cstdio module, so it is linked only when used
if(${MCU_NAME} MATCHES "^GD32VF103[CRTV]4.*$")
    add_compile_definitions("NO_FORCED_CSTDIO")
endif()
