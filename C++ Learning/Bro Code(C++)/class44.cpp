#include <iostream>
void swap(std::string &x, std::string &y);
int main()
{
    //! Pass by value and pass by reference

    //todo : Swap two variables using normal method

    std::string x = "Kool-Aid";
    std::string y = "Water";
    // std::string temp;

    // temp = x;
    // x = y;
    // y = temp;

    // std::cout << "X : " <<x <<'\n';
    // std::cout << "Y : " <<y <<'\n';


    //todo : Swap two variables using function

    swap(x,y);              //*If we write only this, it will not work as it is pass by value, we switch the copies



    return 0;
}

void swap(std::string &x, std::string &y){
    std::string temp;
    temp = x;
    x = y;
    y = temp;}