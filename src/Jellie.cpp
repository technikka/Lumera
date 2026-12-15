#include "Jellie.hpp"

#include <optional>
#include <random>

static std::random_device rd;
static std::mt19937 gen(rd());

Jellie::Jellie(sf::Vector2u window_size, std::optional<sf::Vector2f> position)
    : MovingObject(window_size) {
    DefineShape();
    SetPosition(position);
};

void Jellie::DefineShape() {
    bell.setPointCount(12);

    bell.setPoint(0, {0.f, 30.f});
    bell.setPoint(1, {3.f, 18.f});
    bell.setPoint(2, {12.f, 8.f});
    bell.setPoint(3, {23.f, 2.f});
    bell.setPoint(4, {37.f, 0.f});
    bell.setPoint(5, {51.f, 2.f});
    bell.setPoint(6, {62.f, 8.f});
    bell.setPoint(7, {71.f, 18.f});
    bell.setPoint(8, {74.f, 30.f});
    bell.setPoint(9, {60.f, 35.f});
    bell.setPoint(10, {37.f, 37.f});
    bell.setPoint(11, {14.f, 35.f});

    bell.setFillColor(sf::Color(141, 215, 207, 160));
    SetBodyOrigin(bell);

    bell.setScale({2.f, 2.f});
}

sf::FloatRect Jellie::GetBounds() const { return bell.getGlobalBounds(); }
sf::Vector2f Jellie::GetPosition() const { return bell.getPosition(); }

void Jellie::Draw(sf::RenderWindow& window) const { window.draw(bell); }

void Jellie::SetPosition(std::optional<sf::Vector2f> position) {
    sf::Vector2f start_position =
        position.value_or(GetRandomPosition(window_size));
    bell.setPosition(start_position);
}

sf::Vector2f Jellie::GetRandomPosition(sf::Vector2u window_size) {
    std::uniform_real_distribution<float> x_dist(
        0.f, static_cast<float>(window_size.x));

    std::uniform_real_distribution<float> y_dist(
        0.f, static_cast<float>(window_size.y));

    return {x_dist(gen), y_dist(gen)};
}