#include "headers/insertion.h"
#include "headers/render.h"
#include <vector>
#include <sfml/Graphics.hpp>

void insertionSort(std::vector<int>& arr, sf::RenderWindow& window){
    size_t n = arr.size();

    for (size_t i = 1; i < n; i++){
        int key = arr[i];
        int j = i - 1;

        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
                return;
            }
        }

        while (j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }

        arr[j+1] = key;

        render(window, arr, j, i, SIZE_MAX, n,
               sf::Color::White, sf::Color::Green);

        sf::sleep(sf::milliseconds(50));
    }
}