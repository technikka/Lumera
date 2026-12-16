#pragma once

#include "Deltaframe.hpp"
#include "Jellie.hpp"
#include "Microcosm.hpp"
#include "Seekra.hpp"
#include "SpatialGrid.hpp"

class World {
   public:
    World(sf::RenderWindow& window);
    void TogglePause();
    void Update();
    void Draw();

   private:
    bool paused = false;
    std::unique_ptr<Microcosm> microcosm;
    sf::RenderWindow& window;
    sf::Vector2u window_size = window.getSize();
    // Seekra seekra;
    // Deltaframe deltaframe;
    // Jellie jellie;
};
