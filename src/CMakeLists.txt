add_library(icoco)

target_sources(
    icoco
    PRIVATE
        ICoCoExceptions.cpp
        ICoCoField.cpp
        ICoCoProblem.cpp
        ICoCoTrioField.cpp
    PUBLIC
        FILE_SET HEADERS
        BASE_DIRS "${PROJECT_SOURCE_DIR}/include"
        FILES
            "${PROJECT_SOURCE_DIR}/include/ICoCo_DeclSpec.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoExceptions.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoExceptions.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoField.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoField.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoMEDDoubleField.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoMEDDoubleField.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoMEDIntField.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoMEDIntField.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoProblem.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoProblem.hxx"
            "${PROJECT_SOURCE_DIR}/include/ICoCoTrioField.h"
            "${PROJECT_SOURCE_DIR}/include/ICoCoTrioField.hxx"
)

set_target_properties(
    icoco
    PROPERTIES
        VERIFY_INTERFACE_HEADER_SETS ON
)

install(
    TARGETS icoco
    EXPORT icoco_targets
    FILE_SET HEADERS
)
