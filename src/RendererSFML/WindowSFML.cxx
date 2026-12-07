module;

#include <cstdint>
#include <SFML/Graphics.hpp>

export module RendererSFML.Window;

import Math;

export namespace TinyEngine
{
struct [[nodiscard]] Window
{
  explicit Window(Math::Vector2D<std::uint32_t> const& size)
      : width_{ size.X() }
      , height_{ size.Y() }
      , window_{ sf::VideoMode({ size.X(), size.Y() }), "SFML works!" }
  {
  }

  [[nodiscard]] auto IsOpen() const noexcept -> bool { return window_.isOpen(); }
  auto Close() noexcept -> void { window_.close(); }
  auto Clear() noexcept -> void { window_.clear(); }
  auto Display() noexcept -> void { window_.display(); }

  [[nodiscard]] auto NativeWindow(this auto& self) noexcept -> sf::RenderWindow& { return self.window_; }
  [[nodiscard]] auto NativeWindow(this auto const& self) noexcept -> sf::RenderWindow const& { return self.window_; }

private:
  std::uint32_t width_{ };
  std::uint32_t height_{ };
  sf::RenderWindow window_{ };
};
} // namespace TinyEngine
