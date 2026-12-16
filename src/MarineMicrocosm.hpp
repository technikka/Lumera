#pragma once

#include "Microcosm.hpp"

class MarineMicrocosm : public Microcosm {
   public:
    MarineMicrocosm(sf::RenderWindow& window);
    void Update() override;
    void Draw() override;
};