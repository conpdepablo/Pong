module;

#include <cstdint>

export module Renderer:Types;

export namespace TinyEngine
{
struct [[nodiscard]] Color
{
  std::uint8_t r{ 0 };
  std::uint8_t g{ 0 };
  std::uint8_t b{ 0 };
  std::uint8_t a{ 255 };
};
} // namespace TinyEngine
