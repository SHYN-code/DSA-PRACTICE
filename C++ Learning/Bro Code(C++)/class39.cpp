#include <iostream>
int main()
{
    //! fill() = Fills a range of elements with a specified value
    //*          fill(begin, end, value)

    const int SIZE = 100;
    std::string foods[SIZE];
    fill(foods, foods + (SIZE/2), "Pizza");
    fill(foods + (SIZE/2),foods + SIZE, "Hamburger");




    for(std::string food : foods){
        std::cout << food <<'\n';
    }
}