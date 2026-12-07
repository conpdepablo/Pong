module;

#include <type_traits>
#include <cstdint>
#include <format>
#include <tuple>
#include <cmath>

export module Math:Vector2D;

import Utils.Types;

export namespace TinyEngine::Math
{
template <Numeric T>
struct [[nodiscard]] Vector2D
{
  explicit constexpr Vector2D() noexcept = default;

  explicit constexpr Vector2D(T x, T y) noexcept
      : x_{ x }
      , y_{ y }
  {
  }

  [[nodiscard]] constexpr auto Get() const noexcept { return std::tuple{ X(), Y() }; }
  [[nodiscard]] constexpr auto& X(this auto&& self) noexcept { return self.x_; }
  [[nodiscard]] constexpr auto& Y(this auto&& self) noexcept { return self.y_; }

  constexpr Vector2D& operator+=(Vector2D const& other) noexcept
  {
    x_ += other.x_;
    y_ += other.y_;
    return *this;
  }

  [[nodiscard]] constexpr Vector2D operator+(Vector2D const& other) const noexcept
  {
    return Vector2D{ x_ + other.x_, y_ + other.y_ };
  }

  constexpr Vector2D& operator-=(Vector2D const& other) noexcept
  {
    x_ -= other.x_;
    y_ -= other.y_;
    return *this;
  }

  [[nodiscard]] constexpr Vector2D operator-(Vector2D const& other) const noexcept
  {
    return Vector2D{ x_ - other.x_, y_ - other.y_ };
  }

  constexpr Vector2D& operator*=(T scalar) noexcept
  {
    x_ *= scalar;
    y_ *= scalar;
    return *this;
  }

  [[nodiscard]] constexpr Vector2D operator*(T const scalar) const noexcept
  {
    return Vector2D{ x_ * scalar, y_ * scalar };
  }

  [[nodiscard]] static constexpr Vector2D Zero() noexcept { return Vector2D{ T{ }, T{ } }; }

private:
  T x_{ };
  T y_{ };
};
} // namespace TinyEngine

export namespace std
{
template <TinyEngine::Numeric T>
struct formatter<TinyEngine::Math::Vector2D<T>>
{
  constexpr auto parse(format_parse_context& ctx) { return ctx.begin(); }

  auto format(TinyEngine::Math::Vector2D<T> const& p, format_context& ctx) const
  {
    return format_to(ctx.out(), "[{}, {}]", p.X(), p.Y());
  }
};
} // namespace std
