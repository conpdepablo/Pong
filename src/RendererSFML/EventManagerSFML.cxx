module;

#include <optional> // std::optional
#include <SFML/Graphics.hpp>

export module RendererSFML.EventManager;

import RendererSFML.Window;

export namespace TinyEngine
{
struct [[nodiscard]] EventManager
{
  explicit EventManager(Window& window) noexcept
      : window_{ window }
  {
  }

  auto PollEvents() -> void
  {
    auto& nativeWindow = window_.NativeWindow();
    while (std::optional const event = nativeWindow.pollEvent())
    {
      HandleEvent(*event);
    }
  }

private:
  auto HandleEvent(sf::Event const& event) -> void
  {
    if (event.is<sf::Event::Closed>())
    {
      window_.Close();
    }
  }

  Window& window_;
};
} // namespace TinyEngine
