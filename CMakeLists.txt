cmake_minimum_required(VERSION 3.23)

project(
    ICoCoAPI
    VERSION 2.0
    LANGUAGES CXX
)

option(BUILD_SHARED_LIBS "Build a shared version of the library" ON)

include(GNUInstallDirs)

add_subdirectory(src)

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
