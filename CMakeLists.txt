cmake_minimum_required(VERSION 3.27)

project(
    ICoCoAPI
    VERSION 2.0
    LANGUAGES CXX
)

##
# Options
#

option(BUILD_SHARED_LIBS "Build a shared version of the library" ON)
option(ICoCoAPI_ENABLE_DOC "Build and install Doxygen documentation of ICoCo")

##
# Sources
#

include(GNUInstallDirs)

add_subdirectory(src)

##
# Documentation
#

if(ICoCoAPI_ENABLE_DOC)
    find_package(Doxygen REQUIRED)

    # forge a custom Doxyfile
    file(READ "${CMAKE_CURRENT_SOURCE_DIR}/Doxyfile" DOXYFILE_CONTENT)
    string(APPEND DOXYFILE_CONTENT "PROJECT_NUMBER = ${PROJECT_VERSION}\n")
    string(APPEND DOXYFILE_CONTENT "OUTPUT_DIRECTORY = ${CMAKE_CURRENT_BINARY_DIR}/doc\n")
    string(APPEND DOXYFILE_CONTENT "WARN_LOGFILE = ${CMAKE_CURRENT_BINARY_DIR}/doxygen_warn.log\n")
    file(WRITE "${CMAKE_CURRENT_BINARY_DIR}/Doxyfile" "${DOXYFILE_CONTENT}")

    doxygen_add_docs(
        doc
        CONFIG_FILE "${CMAKE_CURRENT_BINARY_DIR}/Doxyfile"
        ALL
    )
endif()

##
# Install
#

install(
    EXPORT icoco_targets
    DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/ICoCoAPI"
    NAMESPACE ICoCoAPI::
    FILE ICoCoAPITargets.cmake
)

include(CMakePackageConfigHelpers)

configure_package_config_file(
    "${CMAKE_CURRENT_SOURCE_DIR}/cmake/ICoCoAPIConfig.cmake.in"
    "${CMAKE_CURRENT_BINARY_DIR}/ICoCoAPIConfig.cmake"
    INSTALL_DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/ICoCoAPI"
)

write_basic_package_version_file(
    "${CMAKE_CURRENT_BINARY_DIR}/ICoCoAPIVersion.cmake"
    COMPATIBILITY ExactVersion
)

install(
    FILES
        "${CMAKE_CURRENT_BINARY_DIR}/ICoCoAPIConfig.cmake"
        "${CMAKE_CURRENT_BINARY_DIR}/ICoCoAPIVersion.cmake"
    DESTINATION "${CMAKE_INSTALL_LIBDIR}/cmake/ICoCoAPI"
)

if(ICoCoAPI_ENABLE_DOC)
    install(
        DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}/doc/html"
        DESTINATION "${CMAKE_INSTALL_DOCDIR}"
    )
endif()
