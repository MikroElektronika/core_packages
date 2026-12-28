# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CY8C6248AZI-S2D14$|^CY8C6248AZI-S2D44$|^CY8C6248BZI-S2D44$|^CY8C6248FNI-S2D43$|^CY8C6248LQI-S2D02$|^CY8C6248LQI-S2D42$|^CY8C624AAZI-S2D14$|^CY8C624AAZI-S2D44$|^CY8C624ABZI-S2D04$|^CY8C624ABZI-S2D14$|^CY8C624ABZI-S2D44$|^CY8C624ABZI-S2D44A0$|^CY8C624AFNI-S2D43$|^CY8C624ALQI-S2D02$|^CY8C624ALQI-S2D42$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psoc6_02/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psoc6_02/thirdparty/psoc6_02)
    set(${thirdpartyInstall} psoc6_02/thirdparty/psoc6_02 PARENT_SCOPE)
endif()
