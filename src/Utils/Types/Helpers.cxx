module;

#include <type_traits>
#include <concepts>
#include <utility>
#include <limits>
#include <cstdint>

export module Utils.Types:Helpers;

export namespace TinyEngine
{
// clang-format off

template <std::size_t N>
using index_t =
    std::conditional_t<
        (N <= std::numeric_limits<std::uint8_t>::max()), std::uint8_t,
        std::conditional_t<
            (N <= std::numeric_limits<std::uint16_t>::max()), std::uint16_t,
            std::conditional_t<
                (N <= std::numeric_limits<std::uint32_t>::max()), std::uint32_t,
                std::size_t
            >
        >
    >;

template <typename T, typename... Ts>
struct type_index;

template <typename T, typename... Ts>
struct type_index<T, T, Ts...> : std::integral_constant<index_t<sizeof...(Ts) + 1>, 0> {};

template <typename T, typename U, typename... Ts>
struct type_index<T, U, Ts...> : std::integral_constant<index_t<sizeof...(Ts) + 1>, 1 + type_index<T, Ts...>::value> {};

template <typename T, typename... Ts>
constexpr index_t<sizeof...(Ts)> type_index_v = type_index<T, Ts...>::value;
// clang-format on
} // namespace TinyEngine
