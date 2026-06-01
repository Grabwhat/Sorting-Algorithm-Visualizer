#include <vector>
#include <sfml/Graphics.hpp>

#ifndef RENDER_H
#define RENDER_H

void render(sf::RenderWindow& window, 
            const std::vector<int>& values,
            size_t highlighted1 = -1,
            size_t highlighted2 = -1,
            size_t pivot_index = -1,
            size_t finished_index = -1,
            sf::Color unsorted_color = sf::Color::Green,
            sf::Color sorted_color = sf::Color::White,
            bool sortedFromRight = false);

#endif