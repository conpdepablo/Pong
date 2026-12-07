export module RendererSFML;

import Renderer;
export import RendererSFML.Drawer;
export import RendererSFML.EventManager;
export import RendererSFML.Window;

export namespace TinyEngine
{
/// SFML implementation satisfying the RendererBackend concept.
struct SFMLBackend
{
  using Window = TinyEngine::Window;
  using EventManager = TinyEngine::EventManager;
  using Drawer = TinyEngine::Drawer;
};

static_assert(RendererBackend<SFMLBackend>);
} // namespace TinyEngine
