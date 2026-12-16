#pragma once

#include "Lumie.hpp"
#include "SpatialGrid.hpp"

#include <SFML/Graphics.hpp>

class Microcosm {
   public:
    Microcosm(sf::RenderWindow& window);
    virtual ~Microcosm() = default;
    virtual void Update() = 0;
    virtual void Draw() = 0;

   protected:
    SpatialGrid spatial_grid;
    sf::RenderWindow& window;
    sf::Vector2u window_size = window.getSize();

    std::vector<Lumie> lumies;
    void InitializeLumies(int population);
    void UpdateLumies();
};