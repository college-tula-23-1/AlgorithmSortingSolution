#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    srand(time(nullptr));

    std::vector<int> numbers(10);
    
    for (int i{}; i < numbers.size(); i++)
        numbers[i] = rand() % 100;
    std::for_each(numbers.begin(), numbers.end(),
        [](auto item) { std::cout << item << " "; });
    std::cout << "\n";

    /*for (int i{}; i < numbers.size(); i++)
    {
        int indexMin = i;
        for (int j{ i + 1 }; j < numbers.size(); j++)
            if (numbers[j] < numbers[indexMin])
                indexMin = j;
        std::swap(numbers[i], numbers[indexMin]);
    }*/

    for (size_t i{}; i < numbers.size(); i++)
        for (size_t j{ numbers.size() - 1 }; j > i; j--)
            if (numbers[j] < numbers[j - 1])
                std::swap(numbers[j], numbers[j - 1]);



    std::for_each(numbers.begin(), numbers.end(),
        [](auto item) { std::cout << item << " "; });
    std::cout << "\n";
}
