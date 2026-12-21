#include <iostream>
int main()
{
    //!ternary operator(?:)  =  replacement of if- else statement
    //*                      condition ? expression1 : expression2;

    int grade = 90;

    grade >= 50 ? std::cout<<"You Pass!" : std::cout<<"You fail!";



    int num = 9;
    num % 2 == 1 ? std::cout<<"ODD" : std::cout<<"Even";     //*or just num % 2 as 1 is true and 0 is false



    bool hungry = true;

    hungry == true ? std::cout<<"You are hungry" : std::cout<<"You are full";   //* or hungey ? 
    //* or we can write this as
    std::cout << (hungry ? "You are hungry" : "You are full");



    
}


