#include "Sandbox.hpp"

Sandbox::Sandbox(sf::RenderWindow& window)
    : Microcosm(window), seekra(window_size), deltaframe(window_size) {
    InitializeLumies(20);
}

void Sandbox::Update() {
    UpdateLumies();
    seekra.Move();
    deltaframe.Update();
}

void Sandbox::Draw() {
    seekra.Draw(window);
    for (const auto& lumie : lumies) {
        lumie.Draw(window);
    }
    deltaframe.Draw(window);
}