module;

export module Renderer:Component;

import :Types;
import Math;

export namespace TinyEngine
{
struct [[nodiscard]] RenderCmp
{
  explicit constexpr RenderCmp(
    float const width, float const height, Color const& color = { 255, 255, 255, 255 }) noexcept
      : width_{ width }
      , height_{ height }
      , color_{ color }
  {
  }

  [[nodiscard]] constexpr auto Width(this auto&& self) noexcept { return self.width_; }
  [[nodiscard]] constexpr auto Height(this auto&& self) noexcept { return self.height_; }
  [[nodiscard]] constexpr auto& FillColor(this auto&& self) noexcept { return self.color_; }

private:
  float width_{ };
  float height_{ };
  Color color_{ };
};
} // namespace TinyEngine
