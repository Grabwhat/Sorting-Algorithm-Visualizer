#include <vector>
#include <sfml/Graphics.hpp>

#ifndef MERGESORT_H
#define MERGESORT_H

void merge(std::vector<int>& arr, std::vector<int>& temp,
            int left, int mid, int right, sf::RenderWindow& window);

void mergeSortHelper(std::vector<int>& arr, std::vector<int>& temp,
                     int left, int right, sf::RenderWindow& window);

void mergeSort(std::vector<int>& v, sf::RenderWindow& window);

#endif