add_subdirectory(EntityManager/src)

add_cpp_module(Utils
   FILES
      Types/Helpers.cxx
      Types/Types.cxx
      Math/Vector2D.cxx
      Math/Box2D.cxx
      Math/Math.cxx
   LIBS
      TinyEngine_EntityManager
)
