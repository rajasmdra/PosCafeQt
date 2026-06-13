cmake_minimum_required(VERSION 3.19)
project(POSCafe LANGUAGES CXX)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(POSCafe
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    menuitem.h menuitem.cpp
    orderitem.h orderitem.cpp
    order.h order.cpp
    payment.h payment.cpp

)

target_link_libraries(POSCafe
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS POSCafe
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET POSCafe
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
