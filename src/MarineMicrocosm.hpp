#pragma once

#include "Microcosm.hpp"
#include "Rock.hpp"

class MarineMicrocosm : public Microcosm {
   public:
    MarineMicrocosm(sf::RenderWindow& window);
    void Update() override;
    void Draw() override;

   private:
    std::vector<Rock> rocks;
    int rock_count = 3;

    void InitializeRocks();
};