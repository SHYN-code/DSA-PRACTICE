#include <iostream>
int main()
{
    //! While statement

    std::string name;


    while(name.empty()){
        std::cout <<"Enter Your name : ";
        std::getline(std::cin,name);
    }

    std::cout<<"Hello " << name <<'\n';
}