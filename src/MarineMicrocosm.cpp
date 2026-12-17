#include "MarineMicrocosm.hpp"
#include <iostream>
#include "Rock.hpp"

MarineMicrocosm::MarineMicrocosm(sf::RenderWindow& window) : Microcosm(window) {
    InitializeRocks();
}

void MarineMicrocosm::InitializeRocks() {
    for (int i = 0; i < rock_count; ++i) {
        rocks.emplace_back(window);
    }
    std::cout << rocks.size() << '\n';
}

void MarineMicrocosm::Update() {}

void MarineMicrocosm::Draw() {
    window.clear(sf::Color(18, 111, 128));

    for (const auto& rock : rocks) {
        rock.Draw();
    }
}