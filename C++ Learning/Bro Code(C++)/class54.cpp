#include <iostream>

struct Car{
    std::string model;
    int year;
    std::string color;
};

void printCar(Car &car);
void paintCar(Car &car,std::string color);

int main()
{
    //! How to pass a struct to a function

    Car car1;
    Car car2;

    car1.model = "Mustang";
    car1.year = 1999;
    car1.color = "cyan";

    car2.model = "Corvette";
    car2.year = 2024;
    car2.color = "green";

    
    std::cout << &car1 << '\n';

    paintCar(car1, "orange");
    paintCar(car2, "white");

    printCar(car1);
    printCar(car2);




    return 0;
}
void printCar(Car &car){              //? it creates a copy, if original then use &.
    std::cout << &car << '\n';        //? after using &, we will have the same address location
    std::cout << car.model << '\n';
    std::cout << car.year << '\n';
    std::cout << car.color << '\n';
}
void paintCar(Car &car,std::string color){
    car.color = color;
}