cmake_minimum_required(VERSION 3.20.0)
project(Gravity02 VERSION 0.0.5 LANGUAGES C CXX)

add_library(glad STATIC third_party/glad/glad.c)
target_include_directories(glad PUBLIC third_party/glad/include)

include(FetchContent)

FetchContent_Declare(
    SDL3
    GIT_REPOSITORY https://github.com/libsdl-org/SDL.git
    GIT_TAG        release-3.4.x
)
FetchContent_MakeAvailable(SDL3)

FetchContent_Declare(
    glm
    GIT_REPOSITORY https://github.com/g-truc/glm.git
    GIT_TAG        1.0
)
FetchContent_MakeAvailable(glm)

# 2. Fetch Dear ImGui
FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG        docking
)
FetchContent_MakeAvailable(imgui)


# 3. Create a custom target for ImGui
add_library(imgui STATIC
    ${imgui_SOURCE_DIR}/imgui.cpp
    ${imgui_SOURCE_DIR}/imgui_demo.cpp
    ${imgui_SOURCE_DIR}/imgui_draw.cpp
    ${imgui_SOURCE_DIR}/imgui_tables.cpp
    ${imgui_SOURCE_DIR}/imgui_widgets.cpp
    # Include SDL3 Platform Backend
    ${imgui_SOURCE_DIR}/backends/imgui_impl_sdl3.cpp
    # Include your choice of Renderer Backend (e.g., OpenGL3)
    ${imgui_SOURCE_DIR}/backends/imgui_impl_opengl3.cpp
)

# 4. Configure include directories and link requirements for ImGui
target_include_directories(imgui PUBLIC 
    ${imgui_SOURCE_DIR} 
    ${imgui_SOURCE_DIR}/backends
)
target_link_libraries(imgui PRIVATE SDL3::SDL3)

find_package(OpenGL REQUIRED)



add_executable(Gravity02
    src/main.cpp
    src/core/application.cpp
    src/core/window.cpp
    src/camera/camera.cpp
    src/physics/physics.cpp
    src/rendering/rasterization.cpp
    src/rendering/shapes.cpp
    src/scene/primitive_type.cpp
    src/scene/scene.cpp
)
target_include_directories(Gravity02 PRIVATE src)

target_link_libraries(Gravity02 PRIVATE imgui glad SDL3::SDL3 OpenGL::GL glm::glm)

if(WIN32)
    add_custom_command(
        TARGET Gravity02 POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy
        $<TARGET_FILE:SDL3::SDL3-shared>
        $<TARGET_FILE_DIR:Gravity02>
        VERBATIM
    )
endif()
