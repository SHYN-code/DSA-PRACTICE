#include <iostream>
int main()
{
    //!Do while = do some block of code then repeat agin if condition is true


    int number;

    do{
        std::cout << "Enter a positive # : ";
        std::cin >> number;
    }while(number < 0);

    std::cout << "The # is : " << number;
    

    
    
}