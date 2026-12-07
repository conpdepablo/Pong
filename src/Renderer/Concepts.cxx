module;

#include <concepts>
#include <cstdint>

export module Renderer:Concepts;

import :Types;
import Math;

export namespace TinyEngine
{
template <typename W>
concept WindowConcept =
  std::constructible_from<W, Math::Vector2D<std::uint32_t> const&> &&
  requires(W window, W const cwindow)
  {
    { cwindow.IsOpen() } -> std::same_as<bool>;
    { window.Close() } -> std::same_as<void>;
    { window.Clear() } -> std::same_as<void>;
    { window.Display() } -> std::same_as<void>;
  };

template <typename E, typename W>
concept EventManagerConcept =
  WindowConcept<W> &&
  std::constructible_from<E, W&> &&
  requires(E events, E const cevents, Key const key)
  {
    { events.PollEvents() } -> std::same_as<void>;
    { cevents.IsKeyPressed(key) } -> std::same_as<bool>;
  };

template <typename D, typename W>
concept DrawerConcept =
  WindowConcept<W> &&
  std::constructible_from<D, W&> &&
  requires(D drawer, Math::Box2D<float> const& box, Color const& color)
  {
    { drawer.DrawRectangle(box, color) } -> std::same_as<void>;
  };

template <typename B>
concept RendererBackend =
  requires
  {
    typename B::Window;
    typename B::EventManager;
    typename B::Drawer;
  } &&
  WindowConcept<typename B::Window> &&
  EventManagerConcept<typename B::EventManager, typename B::Window> &&
  DrawerConcept<typename B::Drawer, typename B::Window>;
} // namespace TinyEngine
