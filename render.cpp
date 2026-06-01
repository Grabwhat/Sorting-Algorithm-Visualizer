#include <vector>
#include <sfml/Graphics.hpp>

void render(sf::RenderWindow& window, 
            const std::vector<int>& values, 
            size_t highlighted1 = -1, 
            size_t highlighted2 = -1,
            size_t pivot_index = -1,
            size_t finished_index = -1,
            sf::Color unsorted_color = sf::Color::Green, 
            sf::Color sorted_color = sf::Color::White,
            bool sortedFromRight = false)
{
    window.clear();
    const size_t no_index = SIZE_MAX;

    float barWidth = 
        window.getSize().x / 
        static_cast<float>(values.size());
    
    for (size_t i = 0; i < values.size(); i++){

        sf::RectangleShape bar;

        bar.setSize(
            sf::Vector2f(barWidth - 1, values[i])
        );

        bar.setPosition({
            i * static_cast<float>(barWidth),
            window.getSize().y - static_cast<float>(values[i])
        });

        if (i == pivot_index){
            bar.setFillColor(sf::Color::Blue);
        }

        else if (i == highlighted1 || i == highlighted2){
            bar.setFillColor(sf::Color::Red);
        }

        else if (finished_index != no_index){

            if (!sortedFromRight && i <= finished_index){
                bar.setFillColor(sorted_color);

            } else if (sortedFromRight && i >= finished_index){
                bar.setFillColor(sorted_color);

            } else{
                bar.setFillColor(unsorted_color);
            }

        } else{
            bar.setFillColor(unsorted_color);
        }

        window.draw(bar);
    }

    window.display();
}