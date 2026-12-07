module;

#include <SFML/Graphics.hpp>

export module RendererSFML.Drawer;

import Math;
import Renderer;
import RendererSFML.Window;

export namespace TinyEngine
{
struct [[nodiscard]] Drawer
{
  explicit Drawer(Window& window) noexcept
      : window_{ window }
  {
  }

  auto DrawRectangle(Math::Box2D<float> const& box, Color const& color) -> void
  {
    auto const [x, y, width, height] = box.Get();

    sf::RectangleShape shape{ { width, height } };
    shape.setPosition({ x, y });
    shape.setFillColor(sf::Color{ color.r, color.g, color.b, color.a });

    window_.NativeWindow().draw(shape);
  }

private:
  Window& window_;
};
} // namespace TinyEngine
