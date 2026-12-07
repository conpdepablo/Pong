add_subdirectory(Utils)
add_subdirectory(Renderer)
add_subdirectory(RendererSFML)
add_subdirectory(Game)

add_library(TinyEngine INTERFACE)

target_link_libraries(TinyEngine INTERFACE Utils Renderer RendererSFML Game)
