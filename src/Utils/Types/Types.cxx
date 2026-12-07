module;

#include <type_traits>
#include <concepts>
#include <utility>

export module Utils.Types;
export import :Helpers;

export namespace TinyEngine
{
template <typename T>
concept Numeric = std::is_integral_v<T> or std::is_floating_point_v<T>;

// clang-format off
// Add component "Type"
// Add system "Type"
// clang-format on
} // namespace TinyEngine
