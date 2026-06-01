#include <vector>
#include <sfml/Graphics.hpp>

#ifndef QUICKSORT_H
#define QUICKSORT_H

int partition(std::vector<int>& arr, int low, int high,
              sf::RenderWindow& window);
              
void quickSort(std::vector<int>& arr, int low, int high,
              sf::RenderWindow& window);

#endif