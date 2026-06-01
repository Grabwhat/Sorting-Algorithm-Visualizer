#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <limits>
#include <sfml/Graphics.hpp>

// Headers
#include "headers/mergesort.h"
#include "headers/quicksort.h"
#include "headers/bubblesort.h"
#include "headers/selection.h"
#include "headers/insertion.h"
#include "headers/heap.h"
#include "headers/render.h"
#include "headers/finish.h"

int optionSelection(){

    std::cout << "Select a Sorting Algorithm: \n\n";
    std::cout << "1. Bubble Sort\n";
    std::cout << "2. Merge Sort\n";
    std::cout << "3. Quick Sort\n";
    std::cout << "4. Selection Sort\n";
    std::cout << "5. Insertion Sort\n";
    std::cout << "6. Heap Sort\n";

    auto n = 1; 
    while (true){
        std::cout << "\nOption: ";
        std::cin >> n;

        if (std::cin.fail() || (n <= 0 || n > 6)){
            std::cout << "Invalid Option. Pick #1-6.\n";

            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            continue;

        } else {
            switch(n){
                case 1:
                    std::cout << "\n\nInteresting Option!\n";
                    std::cout << "Bubble Sort is stable, and has an average time complexity of O(n^2), with O(1) space complexity.\n\n";

                    std::cout << "Bubble Sort compares two adjacent values and swaps them if one is greater than another.\n";

                    break;
                
                case 2:
                    std::cout << "\n\nGreat Option!\n";
                    std::cout << "Merge Sort is stable, and has an average time complexity of O(n log n), with O(n) space complexity.\n\n";

                    std::cout << "Merge Sort uses a divide-and-conquer strategy that uses recursion to split the array in half, sort those halves, and finally merge them.\n";

                    break;
        
                case 3:
                    std::cout << "\n\nFantastic Option!\n";
                    std::cout << "Quick Sort is not stable, but has an average time complexity of O(n log n), with O(log n) space complexity.\n\n";

                    std::cout << "Quick Sort picks a 'pivot' index and repeatedly partitions the array into two based on all the elements that are smaller or larger than the pivot value.\n";

                    break;
                
                case 4:
                    std::cout << "\n\nCool Pick!\n";
                    std::cout << "Selection Sort is not stable, but has an average time complexity of O(n^2), with O(1) space complexity.\n\n";

                    std::cout << "Selection Sort scans the array to find the minimum value, and performs swaps into the correct posistion.\n";

                    break;
                
                case 5:
                    std::cout << "\n\nNice Choice!\n";
                    std::cout << "Insertion Sort is stable, and has an average time complexity of O(n^2), with O(1) space complexity.\n\n";

                    std::cout << "Insertion Sort divides the array into an 'unsorted' and 'sorted' section, then repeatedly takes unsorted elements and correctly places them into the sorted section.\n";

                    break;
                
                case 6:
                    std::cout << "\n\nAmazing Choice!\n";
                    std::cout << "Heap Sort is not stable, but has an average time complexity of O(n log n), with O(1) space complexity.\n\n";

                    std::cout << "Heap Sort transforms the array into a max-heap data structure to find the largest element, then repeatedly moves that element to the end of the array.\n";

                    break;
            }

            while (true){
                std::cout << "\nAre you sure you want to select this option? (Y/N): ";

                char option; std::cin >> option;
                if (option == 'y' || option == 'Y') return n;
                else if (option == 'n' || option == 'N') break;
                else {
                    std::cout << "\nInvalid Option. Pick (Y/N).";
                    continue;
                }
            }

        }
    }

    return n;
}

int main(){
    while (true){

        int n = optionSelection();

        sf::RenderWindow window(
            sf::VideoMode({1350, 550}),
            "Sorting Visualizer"
        );

        std::vector<int> values(100);

        std::random_device rd;
        std::mt19937 gen(rd());
        std::uniform_int_distribution<int> dist(50, 440);

        std::generate(values.begin(), values.end(), [&](){
            return dist(gen);
        });

        sf::sleep(sf::milliseconds(500));
        
        switch(n){
            case 1:
                bubbleSort(values, window); break;
            
            case 2:
                mergeSort(values, window); break;

            case 3:
                quickSort(values, 0, 99, window); break;
            
            case 4:
                selectionSort(values, window); break;
            
            case 5:
                insertionSort(values, window); break;
            
            case 6:
                heapSort(values, window); break;
        }

        sf::sleep(sf::milliseconds(700));
        finishAnimation(values, window);
        sf::sleep(sf::milliseconds(2500));

        if (window.isOpen()) window.close();
        
        char continue_or_not = 'n';
        while (true){
            std::cout << "\nDo you want to visualize another sorting algorithm? (Y/N): ";

            char option; std::cin >> option;
            if (option == 'y' || option == 'Y' || option == 'n' || option == 'N'){
                continue_or_not = option; break;
            }
            else {
                std::cout << "\nInvalid Option. Pick (Y/N).";
                continue;
            }
        }

        if (continue_or_not == 'n' || continue_or_not == 'N'){
            std::cout << "\nGoodbye!\n"; break;
        }

        else 
            continue;
    }

    return 0;
}