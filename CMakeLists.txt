cmake_minimum_required(VERSION 3.16)

project(PosQt_Main VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOMOC ON)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 6.2 COMPONENTS Quick REQUIRED)

qt_add_executable(appPosQt_Main
    main.cpp
)

qt_add_qml_module(appPosQt_Main
    URI PosQt_Main
    VERSION 1.0
    QML_FILES main.qml
    QML_FILES Home.qml main.qml tacpoint.qml
    SOURCES router.h router.cpp
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
set_target_properties(appPosQt_Main PROPERTIES
#    MACOSX_BUNDLE_GUI_IDENTIFIER com.example.appPosQt_Main
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(appPosQt_Main
    PRIVATE Qt6::Quick)

include(GNUInstallDirs)
install(TARGETS appPosQt_Main
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR})
