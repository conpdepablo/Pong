module;

export module Physics;
export import :Component;

import Math;

export namespace TinyEngine
{
template <class EntMgr_t>
struct [[nodiscard]] PhysicsSys
{
   explicit PhysicsSys(EntMgr_t& entMgr)
       : entMgr_{ entMgr }
   {
   }

   void Update(float const dt) const noexcept
   {
      auto& vect = entMgr_.template GetComponents<PhysicsCmp>();
      for (auto& v : vect)
      {
         v.Update(dt);
      }
   }

private:
   EntMgr_t& entMgr_;
};
} // namespace TinyEngine
