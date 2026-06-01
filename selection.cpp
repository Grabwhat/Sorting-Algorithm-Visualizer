#include "headers/selection.h"
#include "headers/render.h"
#include <vector>
#include <utility>
#include <sfml/Graphics.hpp>

void selectionSort(std::vector<int>& arr, sf::RenderWindow& window){
    size_t n = arr.size();

    for (size_t i = 0; i < n; i++){

        size_t min_index = i;

        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
                return;
            }
        }

        for (size_t j = i + 1; j < n; j++){
            if (arr[j] < arr[min_index]){
                min_index = j;
            }
        }

        if (min_index != i)
            std::swap(arr[i], arr[min_index]);

        render(window, arr, min_index, i, SIZE_MAX, n,
               sf::Color::White, sf::Color::Green);

        sf::sleep(sf::milliseconds(50));
    }
}