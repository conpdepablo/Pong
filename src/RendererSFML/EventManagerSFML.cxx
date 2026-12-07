module;

#include <optional> // std::optional
#include <SFML/Graphics.hpp>

export module RendererSFML.EventManager;

import Renderer;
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

  [[nodiscard]] auto IsKeyPressed(Key const key) const noexcept -> bool
  {
    return sf::Keyboard::isKeyPressed(ToSfmlKey(key));
  }

private:
  [[nodiscard]] static constexpr auto ToSfmlKey(Key const key) noexcept -> sf::Keyboard::Key
  {
    switch (key)
    {
      case Key::W: return sf::Keyboard::Key::W;
      case Key::S: return sf::Keyboard::Key::S;
      case Key::A: return sf::Keyboard::Key::A;
      case Key::D: return sf::Keyboard::Key::D;
      case Key::Up: return sf::Keyboard::Key::Up;
      case Key::Down: return sf::Keyboard::Key::Down;
      case Key::Left: return sf::Keyboard::Key::Left;
      case Key::Right: return sf::Keyboard::Key::Right;
      case Key::Space: return sf::Keyboard::Key::Space;
      case Key::Escape: return sf::Keyboard::Key::Escape;
      case Key::Unknown:
      default: return sf::Keyboard::Key::Unknown;
    }
  }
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
