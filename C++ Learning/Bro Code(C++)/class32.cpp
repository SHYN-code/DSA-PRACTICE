#include <iostream>
int main()
{
    //!Arrays = a data structure that can hold multiple values.
    //*         values are accessed by an index number.
    //*         Kind of like a variable that holds multiple values.
    //*         Store values of same data type.

    std::string cars[] = {"Corvet", "Mustang", "Camry"};

    cars[0] = "Camaro";

    std::cout << cars[0] <<'\n';
    std::cout << cars[1] <<'\n';
    std::cout << cars[2] <<'\n';



    //?Example 2

    std::string cars1[3];

    cars1[0] = "Camaro";
    cars1[1] = "Mustang";
    cars1[2] = "Camry";

    std::cout << cars1[0] <<'\n';
    std::cout << cars1[1] <<'\n';
    std::cout << cars1[2] <<'\n';



    //?Example 3

    double prices[] = {5.00, 7.50, 9.99, 15.00};

    std::cout << prices[0] << '\n';
    std::cout << prices[1] << '\n';
    std::cout << prices[2] << '\n';
    std::cout << prices[3] << '\n';


    return 0;
}