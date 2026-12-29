# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m7_0 (primary), core_m7_1 (.. core_m7_3) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT3DLABAS$|^CYT3DLABBS$|^CYT3DLABCS$|^CYT3DLABDS$|^CYT3DLABES$|^CYT3DLABFS$|^CYT3DLABGS$|^CYT3DLABHS$|^CYT3DLABSS$|^CYT3DLABZS$|^CYT3DLBBAS$|^CYT3DLBBBS$|^CYT3DLBBCS$|^CYT3DLBBDS$|^CYT3DLBBES$|^CYT3DLBBFS$|^CYT3DLBBGS$|^CYT3DLBBHS$|^CYT3DLBBSS$|^CYT3DLBBZS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviic2d4m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviic2d4m/thirdparty/tviic2d4m)
    set(${thirdpartyInstall} tviic2d4m/thirdparty/tviic2d4m PARENT_SCOPE)
endif()
