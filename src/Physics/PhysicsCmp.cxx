module;

export module Physics:Component;

import Math;
import Utils.Types;

export namespace TinyEngine
{
struct [[nodiscard]] PhysicsCmp
{
  using Vector2Df = Math::Vector2D<float>;

  explicit PhysicsCmp(Vector2Df const position, Vector2Df const velocity)
      : position_{ position }
      , velocity_{ velocity }
  {
  }

  explicit PhysicsCmp(Vector2Df const position)
      : position_{ position }
      , velocity_{ Vector2Df::Zero() }
  {
  }

  constexpr void Update(float const dt) noexcept { position_ += (velocity_ * dt); }
  [[nodiscard]] constexpr auto& Position(this auto&& self) noexcept { return self.position_; }
  [[nodiscard]] constexpr auto& Velocity(this auto&& self) noexcept { return self.velocity_; }

private:
  Vector2Df position_{ };
  Vector2Df velocity_{ };
};
} // namespace TinyEngine
