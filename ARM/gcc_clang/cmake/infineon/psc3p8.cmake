# Multi-core MCUs (NECTO core_info): CORE_DIR is core_m33ef (main core, primary), core_ppca0_m33ef or core_ppca1_m33ef (PPCA cores).
if(${MCU_NAME} MATCHES "^PSC3P8FES2PLGQ1$|^PSC3P8FES2PLHQ1$|^PSC3P8GFS3PACQ1$|^PSC3P8GFS3PAFQ1$|^PSC3P8GFS3PAHQ1$|^PSC3P8GFS3PLGQ1$|^PSC3P8GFS3PLHQ1$")
    set(${linkerScript} linker_scripts/${vendor}/${CORE_DIR}/${mcu_match}.ld PARENT_SCOPE)
    set(${startupFile} startup/${vendor}/${CORE_DIR}/${mcu_match}.S PARENT_SCOPE)
    list(APPEND local_list_include system/src/${vendor}/psc3_p8/init_clock.c)
    list(APPEND local_dir_install system/src/infineon/psc3_p8/thirdparty/psc3_p8)
    set(${thirdpartyInstall} psc3_p8/thirdparty/psc3_p8 PARENT_SCOPE)
endif()
