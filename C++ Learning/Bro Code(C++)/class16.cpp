#include <iostream>
int main()
{
    //!Temperature conversion scale.

    double temp;
    char unit;

    std::cout <<"********** Temperature Conversion **********"<<'\n';
    std::cout << "F = Farenheit\n";
    std::cout << "C = celcius\n";
    std::cout << "What unit would you like to convert to : ";
    std::cin >> unit;

    if(unit == 'F' || unit == 'f'){
        std::cout << "Enter the temperature in celcius : ";
        std::cin >> temp;

        temp = (1.8 *temp) + 32;
        std::cout << "Temperautre is : "<<temp <<"F\n";
    }
    else if(unit == 'C' || unit == 'c'){
        std::cout << "Enter the temperature in Fahrenheit : ";
        std::cin >> temp;

        temp = (temp -32)/1.8;
        std::cout << "Temperautre is : "<<temp <<"C\n";
    }else{
        std::cout << "Please enter in only C or F.";
    



    std::cout <<"********************************************";
}