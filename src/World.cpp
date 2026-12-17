#include <SFML/Graphics.hpp>

#include "MarineMicrocosm.hpp"
#include "Sandbox.hpp"
#include "World.hpp"

World::World(sf::RenderWindow& window) : window(window) {
    // load Sandbox
    // microcosm = std::make_unique<Sandbox>(window);
    // load MarineMicrocosm
    microcosm = std::make_unique<MarineMicrocosm>(window);
}

void World::Update() {
    if (paused) {
        return;
    }

    microcosm->Update();
}

void World::Draw() { microcosm->Draw(); }

void World::TogglePause() { paused = !paused; }