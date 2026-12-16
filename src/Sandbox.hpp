#pragma once

#include "Deltaframe.hpp"
#include "Microcosm.hpp"
#include "Seekra.hpp"

class Sandbox : public Microcosm {
   public:
    Sandbox(sf::RenderWindow& window);
    void Update() override;
    void Draw() override;

   private:
    Seekra seekra;
    Deltaframe deltaframe;
};