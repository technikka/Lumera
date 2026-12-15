#pragma once

#include "MovingObject.hpp"

class Jellie : public MovingObject {
   public:
    Jellie(sf::Vector2u window_size,
           std::optional<sf::Vector2f> position = std::nullopt);
    sf::FloatRect GetBounds() const override;
    sf::Vector2f GetPosition() const override;
    void Draw(sf::RenderWindow& window) const;

   private:
    sf::ConvexShape bell;
    void DefineShape();
    void SetPosition(std::optional<sf::Vector2f> position);
    sf::Vector2f GetRandomPosition(sf::Vector2u window_size);
};