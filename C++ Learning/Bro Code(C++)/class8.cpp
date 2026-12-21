#include <iostream>
int main(){

    //!User input                     //without space

    std::string name;
    int age;

    // std::cout<<"What's Your name? : ";
    // std::cin>> name;

    // std::cout<<"What's your age? : ";
    // std::cin >> age;

    // std::cout << "Hello " << name <<'\n';
    // std::cout << "You are " << age << "years old.";
    



    //!With space
    std::cout << "What is your full name? : ";
    std::getline(std::cin >> std::ws ,name);           //*>> std::ws -- eliminate newline char or white spaces
    

}