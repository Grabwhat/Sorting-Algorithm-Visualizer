#include "headers/heap.h"
#include "headers/render.h"
#include <vector>
#include <utility>
#include <sfml/Graphics.hpp>

void heapify(std::vector<int>& arr, size_t n, size_t i, 
             size_t total_size, sf::RenderWindow& window)
{
    /*
    When we pass in a heap data structure, it isn't always going to be a max heap. So, heapify takes in a heap, and makes it a max heap.
    */

    size_t largest = i;         // initial largest value
    size_t left = 2 * i + 1;    // formula for left child
    size_t right = 2 * i + 2;   // formula for right child

    render(window, arr, left, largest, SIZE_MAX, total_size,
           sf::Color::Green, sf::Color::White, true);

    sf::sleep(sf::milliseconds(5));

    // See if we can get a new largest parent
    if (left < n && arr[left] > arr[largest]) 
        largest = left;

    render(window, arr, right, largest, SIZE_MAX, total_size,
           sf::Color::Green, sf::Color::White, true);

    sf::sleep(sf::milliseconds(5));

    // See if we can get a new largest parent
    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i){
        std::swap(arr[i], arr[largest]);

        render(window, arr, i, largest, SIZE_MAX, total_size,
               sf::Color::Green, sf::Color::White, true);

        sf::sleep(sf::milliseconds(5));

        /*
        We do a recursive call because after swapping children, those childrens' children might violate the heap property.

        So, we recursively fix the subtrees.
        */
        heapify(arr, n, largest, total_size, window);
    }
}
    
void heapSort(std::vector<int>& arr, sf::RenderWindow& window){
    // heapSort is where the sorting actually happens

    size_t n = arr.size();

    // build the heap structure
    size_t start = n / 2 - 1;
    for (size_t i = start + 1; i > 0; i--){
        heapify(arr, n, i - 1, n, window);
    }

    /*
    In a heap, we know arr[0] is the parent, which is the largest value. So, when we swap arr[0] and arr[n-1], then we get that parent node in the correctly sorted position...
    */

    for (size_t i = n - 1; i > 0; i--){
        std::swap(arr[0], arr[i]);

        render(window, arr, 0, i, SIZE_MAX, i,
               sf::Color::Green, sf::Color::White, true);

        sf::sleep(sf::milliseconds(5));

        //... but the heap might be broken, so we call heapify to fix
        heapify(arr, i, 0, i, window);
    } 

    render(window, arr, SIZE_MAX, SIZE_MAX, SIZE_MAX, n,
           sf::Color::Green, sf::Color::White, true);
}