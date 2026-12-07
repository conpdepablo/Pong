module;

export module Input:Component;

import Math;
import Renderer;

export namespace TinyEngine
{
struct [[nodiscard]] InputCmp
{
  using Vector2Df = Math::Vector2D<float>;

  explicit constexpr InputCmp(Key const upKey, Key const downKey) noexcept
      : upKey_{ upKey }
      , downKey_{ downKey }
  {
  }

  [[nodiscard]] constexpr auto UpKey() const noexcept -> Key { return upKey_; }
  [[nodiscard]] constexpr auto DownKey() const noexcept -> Key { return downKey_; }

private:
  Key upKey_{ Key::W };
  Key downKey_{ Key::S };
};
} // namespace TinyEngine
