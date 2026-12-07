add_subdirectory(Utils)
add_subdirectory(Physics)
add_subdirectory(Renderer)
add_subdirectory(Input)
add_subdirectory(RendererSFML)
add_subdirectory(Game)

add_library(TinyEngine INTERFACE)

target_link_libraries(TinyEngine INTERFACE Utils Physics Renderer Input RendererSFML Game)
