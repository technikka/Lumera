#pragma once
#include <SFML/Graphics.hpp>
#include <cmath>
#include <random>
#include "PerlinNoise.hpp"

static std::random_device rd;
static std::mt19937 gen(rd());

class Rock {
   public:
    Rock(sf::RenderWindow& window) : window(window) {
        DefineShape();
        SetPosition();
    }
    void Draw() const {
        sf::RenderStates states;
        states.transform = transform.getTransform();
        window.draw(body, states);
    }

   private:
    sf::VertexArray body{sf::PrimitiveType::TriangleFan};
    // VertexArray doesn't naturally inherit from Transformable
    sf::Transformable transform;

    siv::PerlinNoise perlin{gen()};

    sf::RenderWindow& window;
    sf::Vector2u window_size = window.getSize();

    float degreesToRadians(float degrees) {
        constexpr float PI = 3.14159265358979323846f;
        return degrees * (PI / 180.f);
    }

    // Selects random position within bounds of window.
    void SetPosition() {
        sf::FloatRect bounds = body.getBounds();
        float width = bounds.size.x / 2;
        float height = bounds.size.y / 2;

        float left_boundary = 0.f + width;
        float right_boundary = static_cast<float>(window_size.x) - width;
        float top_boundary = 0.f + height;
        float bottom_boundary = static_cast<float>(window_size.y) - height;

        std::uniform_real_distribution<float> dist_x(left_boundary,
                                                     right_boundary);
        std::uniform_real_distribution<float> dist_y(top_boundary,
                                                     bottom_boundary);
        float random_x = dist_x(gen);
        float random_y = dist_y(gen);

        transform.setPosition({random_x, random_y});
    }

    void DefineShape() {
        int point_count = 64;
        body.resize(point_count + 2);

        float current_angle = 0;
        int angle_increment = 360 / point_count;

        for (int i = 0; i < point_count; ++i) {
            float radians = degreesToRadians(current_angle);
            float noise_x = 10.f + std::cos(radians);
            float noise_y = 10.f + std::sin(radians);

            float noise = perlin.noise2D_01(noise_x, noise_y);
            float radius = 30.f + noise * 40.f;

            float x = 10.f + radius * std::cos(radians);
            float y = 10.f + radius * std::sin(radians);

            body[i + 1].position = {x, y};
            current_angle += angle_increment;
        }

        body[point_count + 1].position = body[1].position;

        for (std::size_t i = 0; i < body.getVertexCount(); ++i) {
            body[i].color = sf::Color(201, 181, 138);
        }
    }
};