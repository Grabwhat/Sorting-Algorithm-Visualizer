#include "headers/finish.h"
#include "headers/render.h"
#include <vector>
#include <sfml/Graphics.hpp>

void finishAnimation(std::vector<int>& arr, 
                     sf::RenderWindow& window)
{
    for (size_t i = 0; i < arr.size(); i++){
        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
                return;
            }
        }

        render(window, arr, SIZE_MAX, SIZE_MAX, SIZE_MAX, i,
               sf::Color::White, sf::Color::Yellow);
        sf::sleep(sf::milliseconds(10));
    }
}