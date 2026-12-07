module;

#include <chrono>
#include <cstddef>
#include <cstdint>

export module Game;

import Input;
import Math;
import Physics;
import Renderer;
import TinyEngine.EntityManager;

template <class EntMgr_t>
void CreateLeftPanel(EntMgr_t& mgr)
{
  using namespace TinyEngine;

  // Create the components
  auto const leftPos = Math::Vector2D<float>{ 10, 100 };

  [[maybe_unused]] auto const& leftEntity = mgr.CreateEntity(
    PhysicsCmp{ leftPos }, RenderCmp{ 15, 60, Color{ 255, 255, 255, 255 } }, InputCmp{ Key::W, Key::S });
}

template <class EntMgr_t>
void CreateRightPanel(EntMgr_t& mgr)
{
  using namespace TinyEngine;

  // Create the components
  auto const leftPos = Math::Vector2D<float>{ 1180, 100 };

  [[maybe_unused]] auto const& leftEntity
    = mgr.CreateEntity(PhysicsCmp{ leftPos }, RenderCmp{ 15, 60, Color{ 0, 255, 0, 255 } });
}

export namespace Pong
{
template <TinyEngine::RendererBackend Backend>
struct [[nodiscard]] Game
{
  using Window = typename Backend::Window;
  using EventManager = typename Backend::EventManager;
  using EntMgr_t = TinyEngine::EntityManager<TinyEngine::PhysicsCmp, TinyEngine::RenderCmp, TinyEngine::InputCmp>;

  explicit Game(TinyEngine::Math::Vector2D<std::uint32_t> const& windowSize)
      : window_{ windowSize }
      , events_{ window_ }
  {
    CreateLeftPanel(entMgr_);
    CreateRightPanel(entMgr_);
  }

  auto Run() -> void
  {
    using Clock = std::chrono::steady_clock;
    auto lastTime = Clock::now();

    while (window_.IsOpen())
    {
      auto const now = Clock::now();
      float const dt = std::chrono::duration<float>{ now - lastTime }.count();
      lastTime = now;

      events_.PollEvents();
      input_.Update();
      physics_.Update(dt);

      window_.Clear();
      render_.Update();
      window_.Display();
    }
  }

private:
  Window window_;
  EventManager events_;

  EntMgr_t entMgr_{ };
  TinyEngine::InputSys<EntMgr_t, Backend> input_{ entMgr_, events_ };
  TinyEngine::PhysicsSys<EntMgr_t> physics_{ entMgr_ };
  TinyEngine::RenderSys<EntMgr_t, Backend> render_{ entMgr_, window_ };
};
} // namespace Pong
