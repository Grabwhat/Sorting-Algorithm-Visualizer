#include "headers/mergesort.h"
#include "headers/render.h"
#include <vector>
#include <sfml/Graphics.hpp>

void merge(std::vector<int>& arr, std::vector<int>& temp,
            int left, int mid, int right, sf::RenderWindow& window)
{
    int i = left;
    int j = mid + 1;
    int k = left;

    // Compares both left and right halves
    while (i <= mid && j <= right){
        if (arr[i] <= arr[j]){
            temp[k++] = arr[i++];

        } else{
            temp[k++] = arr[j++];
        }
    }

    // Add remaining elements from left side
    while (i <= mid){
        temp[k++] = arr[i++];
    }

    // Add remaining elements from right side
    while (j <= right){
        temp[k++] = arr[j++];
    }

    // Copy all elements from temp to arr
    for (int x = left; x <= right; x++){
        arr[x] = temp[x];

        while (const std::optional event = window.pollEvent()){
            if (event->is<sf::Event::Closed>()){
                window.close();
                return;
            }
        }

        render(window, arr, x, SIZE_MAX, SIZE_MAX, SIZE_MAX,
            sf::Color::Green, sf::Color::White);

        sf::sleep(sf::milliseconds(10));
    }
}

void mergeSortHelper(std::vector<int>& arr, std::vector<int>& temp,
                     int left, int right, sf::RenderWindow& window)
{
    if (left >= right) return;

    // Prevents integer overflow
    int mid = left + (right - left) / 2;

    // Recursively sorts left and right havles
    mergeSortHelper(arr, temp, left, mid, window);
    mergeSortHelper(arr, temp, mid + 1, right, window);

    merge(arr, temp, left, mid, right, window);
}

void mergeSort(std::vector<int>& arr, sf::RenderWindow& window){
    std::vector<int> temp(arr.size());

    mergeSortHelper(arr, temp, 0, arr.size() - 1, window);
}