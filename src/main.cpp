#include <cstdint>

import Game;
import Math;
import RendererSFML;

int main()
{
  using namespace TinyEngine;

  Math::Vector2D<std::uint32_t> const windowSize{ 1200, 800 };
  Game<SFMLBackend> game{ windowSize };
  game.Run();
}
