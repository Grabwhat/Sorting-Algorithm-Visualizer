#include "headers/quicksort.h"
#include "headers/render.h"
#include <vector>
#include <algorithm>
#include <sfml/Graphics.hpp>

// Moves all element less than pivot to the left side of the array
int partition(std::vector<int>& arr, int low, int high,
              sf::RenderWindow& window)
{
    int pivot = arr[high];
    int i = low;

    for (int j = low; j < high; j++){

        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
                return i;
            }
        }

        render(window, arr, j, -1, high, SIZE_MAX,
               sf::Color::Green, sf::Color::White);

        sf::sleep(sf::milliseconds(10));

        if (arr[j] < pivot){
            // Moves arr[j] to the leftmost side of the array
            std::swap(arr[i], arr[j]);

            render(window, arr, i, j, high, SIZE_MAX,
                sf::Color::Green, sf::Color::White);
                
            sf::sleep(sf::milliseconds(10));

            i++;
        }
    }
    // After all swaps, we can swap the pivot into the correct position
    std::swap(arr[i], arr[high]);

    render(window, arr, i, SIZE_MAX, i, SIZE_MAX,
        sf::Color::Green, sf::Color::White);

    sf::sleep(sf::milliseconds(10));

    return i;
}

void quickSort(std::vector<int>& arr, int low, int high,
              sf::RenderWindow& window)
{
    if (!window.isOpen()) return;

    if (low >= high) return;

    int pivot_idx = partition(arr, low, high, window);

    quickSort(arr, low, pivot_idx - 1, window);     // left side
    quickSort(arr, pivot_idx + 1, high, window);    // right side
}