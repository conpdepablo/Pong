include(FetchContent)

# SFML configuration
option(SFML_BUILD_GRAPHICS "Build SFML Graphics" ON)
option(SFML_BUILD_AUDIO "Build SFML Audio" OFF)
option(SFML_BUILD_NETWORK "Build SFML Network" OFF)
option(SFML_BUILD_EXAMPLES "Build SFML Examples" OFF)
option(SFML_BUILD_TEST_SUITE "Build SFML Tests" OFF)

# Download SFML for Github
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.1.0
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)

# Add RendererSFML module
add_cpp_module(RendererSFML
   FILES
      DrawerSFML.cxx
      EventManagerSFML.cxx
      WindowSFML.cxx
      RendererSFML.cxx
   LIBS
      SFML::Graphics
      Renderer
      Utils
)
