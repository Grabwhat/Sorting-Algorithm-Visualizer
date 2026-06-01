#include "headers/bubblesort.h"
#include "headers/render.h"
#include <vector>
#include <algorithm>
#include <sfml/Graphics.hpp>

void bubbleSort(std::vector<int>& arr, sf::RenderWindow& window){
    size_t n = arr.size(); 
    if (n < 2) return;
    bool swapped;

    for (size_t i = 0; i < n; i++){
        swapped = false;

        for (size_t j = 0; j < n - i - 1; j++){

            while (const std::optional event = window.pollEvent()){
                if (event->is<sf::Event::Closed>()){
                    window.close();
                    return;
                }
            }
            
            if (arr[j] > arr[j+1]){
                std::swap(arr[j], arr[j+1]);
                swapped = true;

                render(window, arr, j, j + 1, SIZE_MAX, n - i,
                       sf::Color::White, sf::Color::Green);

                sf::sleep(sf::milliseconds(5));
            }
        }

        if (!swapped){
            break;
        }
    }
}