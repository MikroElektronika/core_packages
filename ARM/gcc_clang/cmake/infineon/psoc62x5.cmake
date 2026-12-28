# Dual-core MCUs (NECTO core_info): CORE_DIR is core_m4ef (Cortex-M4, primary) or core_m0plus.
if(${MCU_NAME} MATCHES "^CY8C6245AZI-S3D02$|^CY8C6245AZI-S3D12$|^CY8C6245AZI-S3D42$|^CY8C6245AZI-S3D62$|^CY8C6245AZI-S3D72$|^CY8C6245AZQ-S3D72$|^CY8C6245FNI-S3D11$|^CY8C6245FNI-S3D41$|^CY8C6245FNI-S3D71$|^CY8C6245FNQ-S3D41$|^CY8C6245FNQ-S3D71$|^CY8C6245LQI-S3D02$|^CY8C6245LQI-S3D12$|^CY8C6245LQI-S3D42$|^CY8C6245LQI-S3D62$|^CY8C6245LQI-S3D72$|^CY8C6245LQQ-S3D72$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psoc6_03/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psoc6_03/thirdparty/psoc6_03)
    set(${thirdpartyInstall} psoc6_03/thirdparty/psoc6_03 PARENT_SCOPE)
endif()
