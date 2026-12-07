# Add generic Renderer module
add_cpp_module(Renderer
   FILES
      Types.cxx
      RenderCmp.cxx
      Concepts.cxx
      RenderSys.cxx
      Renderer.cxx
   LIBS
      Utils
      Physics
)
