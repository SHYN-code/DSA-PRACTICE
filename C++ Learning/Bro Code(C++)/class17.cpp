#include <iostream>
int main()
{
    //!Useful String Methods


    std::string name;
    std::cout << "Enter your name : ";
    std::getline(std::cin, name);

    // if(name.length() > 12){
    //     std::cout << "Your name can't be over 12 characters";
    // }
    // else{
    //     std::cout << "Welcome "<<name;
    // }


    // if(name.empty()){
    //     std::cout << "You didn't enter your name";
    // }
    // else{
    //     std::cout << "Hello " << name;
    // }


    // name.clear();
    // std::cout << "Hello " << name;



    // name.append("@gmail.com");
    // std::cout << "Your username now is " <<name;



    std::cout <<name.at(0);              //*Returns index character
    name.insert(0,"@");                  //*Adds sign at index

    std::cout <<name.find(' ');          //*Finds the index of character

    name.erase(0,3);                     //*Delete these characters(exclusive)

}