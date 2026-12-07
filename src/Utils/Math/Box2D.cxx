module;

#include <type_traits>
#include <cstdint>
#include <format>

export module Math:Box2D;

import :Vector2D;
import Utils.Types;

export namespace TinyEngine::Math
{
template <Numeric T>
struct [[nodiscard]] Box2D
{
  using Vector2Dt = Vector2D<T>;

  explicit constexpr Box2D() noexcept
      : Box2D{ Vector2Dt::Zero(), T{ }, T{ } }
  {
  }

  explicit constexpr Box2D(Vector2Dt const origin, T const width, T const height) noexcept
      : origin_{ origin }
      , width_{ width }
      , height_{ height }
  {
  }

  explicit constexpr Box2D(T const x, T const y, T const width, T const height) noexcept
      : Box2D{ Vector2Dt{ x, y }, width, height }
  {
  }

  [[nodiscard]] constexpr auto& Origin(this auto&& self) noexcept { return self.origin_; }
  [[nodiscard]] constexpr auto End(this auto&& self) { return self.origin_ + Vector2Dt{ self.width_, self.height_ }; }
  [[nodiscard]] constexpr auto Get() const noexcept { return std::tuple{ origin_.X(), origin_.Y(), width_, height_ }; }
  [[nodiscard]] constexpr auto Width() const noexcept { return width_; }
  [[nodiscard]] constexpr auto Height() const noexcept { return height_; }

private:
  Vector2Dt origin_{ };
  T width_{ };
  T height_{ };
};
} // namespace TinyEngine

export namespace std
{
template <TinyEngine::Numeric T>
struct formatter<TinyEngine::Math::Box2D<T>>
{
  constexpr auto parse(format_parse_context& ctx) { return ctx.begin(); }

  auto format(TinyEngine::Math::Box2D<T> const& p, format_context& ctx) const
  {
    return format_to(ctx.out(), "[{}] -> [{}]", p.Origin(), p.End());
  }
};
} // namespace std
