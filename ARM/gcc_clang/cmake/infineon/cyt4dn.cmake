# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m7_0 (primary), core_m7_1 (.. core_m7_3) or core_m0plus.
if(${MCU_NAME} MATCHES "^CYT4DNJBAS$|^CYT4DNJBBS$|^CYT4DNJBCS$|^CYT4DNJBDS$|^CYT4DNJBES$|^CYT4DNJBFS$|^CYT4DNJBGS$|^CYT4DNJBHS$|^CYT4DNJBJS$|^CYT4DNJBKS$|^CYT4DNJBLS$|^CYT4DNJBMS$|^CYT4DNJBNS$|^CYT4DNJBPS$|^CYT4DNJBQS$|^CYT4DNJBRS$|^CYT4DNJBSS$|^CYT4DNJBZS$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/tviic2d6m/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/tviic2d6m/thirdparty/tviic2d6m)
    set(${thirdpartyInstall} tviic2d6m/thirdparty/tviic2d6m PARENT_SCOPE)
endif()
