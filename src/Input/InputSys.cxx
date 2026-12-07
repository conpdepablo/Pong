module;

#include <cstddef>

export module Input;
export import :Component;

import Physics;
import Renderer;

export namespace TinyEngine
{
template <class EntMgr_t, RendererBackend Backend>
struct [[nodiscard]] InputSys
{
  using EventManager = typename Backend::EventManager;

  explicit InputSys(EntMgr_t& entMgr, EventManager const& events) noexcept
      : entMgr_{ entMgr }
      , events_{ events }
  {
  }

  auto Update() const noexcept -> void
  {
    auto const entityCount = entMgr_.GetEntityNumber();
    for (std::size_t eId = 0; eId < entityCount; ++eId)
    {
      if (!entMgr_.template HasComponent<InputCmp>(eId))
      {
        continue;
      }

      auto& input = entMgr_.template GetComponent<InputCmp>(eId);
      float yDir = 0.0f;
      if (events_.IsKeyPressed(input.UpKey()))
      {
        yDir -= 300.f; // TODO: Move to a config file?
      }
      if (events_.IsKeyPressed(input.DownKey()))
      {
        yDir += 300.f; // TODO: Move to a config file?
      }

      if (entMgr_.template HasComponent<PhysicsCmp>(eId))
      {
        entMgr_.template GetComponent<PhysicsCmp>(eId).Velocity() = InputCmp::Vector2Df{ 0.0f, yDir };
      }
    }
  }

private:
  EntMgr_t& entMgr_;
  EventManager const& events_;
};
} // namespace TinyEngine
