module;

#include <cstdint>

export module Game;

import Math;
import Renderer;

export namespace TinyEngine
{
template <RendererBackend Backend>
struct [[nodiscard]] Game
{
  using Window = typename Backend::Window;
  using EventManager = typename Backend::EventManager;
  using Drawer = typename Backend::Drawer;

  explicit Game(Math::Vector2D<std::uint32_t> const& windowSize)
      : window_{ windowSize }
      , events_{ window_ }
      , drawer_{ window_ }
  {
  }

  auto Run() -> void
  {
    while (window_.IsOpen())
    {
      events_.PollEvents();
      window_.Clear();
      window_.Display();
    }
  }

private:
  Window window_;
  EventManager events_;
  Drawer drawer_;
};
} // namespace TinyEngine
