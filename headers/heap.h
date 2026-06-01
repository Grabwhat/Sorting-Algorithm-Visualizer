#include <vector>
#include <sfml/Graphics.hpp>

#ifndef HEAPSORT_H
#define HEAPSORT_H

void heapify(std::vector<int>& arr, size_t n, size_t i, 
             size_t total_size, sf::RenderWindow& window);
             
void heapSort(std::vector<int>& arr, sf::RenderWindow& window);

#endif