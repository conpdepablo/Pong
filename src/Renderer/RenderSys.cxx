module;

export module Renderer:System;

import :Component;
import :Concepts;

import Physics;

export namespace TinyEngine
{
template <class EntMgr_t, RendererBackend Backend>
struct [[nodiscard]] RenderSys
{
  using Window = typename Backend::Window;
  using Drawer = typename Backend::Drawer;

  explicit RenderSys(EntMgr_t& entMgr, Window& window) noexcept
      : entMgr_{ entMgr }
      , drawer_{ window }
  {
  }

  auto Update() -> void
  {
    auto const& renderEntities = entMgr_.template GetEntitiesWith<RenderCmp, PhysicsCmp>();
    for (auto const ent : renderEntities)
    {
      auto const& pos = entMgr_.template GetComponent<PhysicsCmp>(ent);
      auto const& ren = entMgr_.template GetComponent<RenderCmp>(ent);

      Math::Box2D<float> const box{ pos.Position(), ren.Width(), ren.Height() };
      drawer_.DrawRectangle(box, ren.FillColor());
    }
  }

private:
  EntMgr_t& entMgr_;
  Drawer drawer_;
};
} // namespace TinyEngine
