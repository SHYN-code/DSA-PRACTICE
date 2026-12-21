#include <iostream>

void printfInfo(const std::string name, const int age);

int main()
{
    //! const parameter = parameter that is effectively ready-only
    //*                   code is more secure & conveys intent
    //*                   useful for references and pointers

    std::string name = "Shah";
    int age = 21;

    printfInfo(name,age);

    return 0;




    return 0;
}
// void printfInfo(const std::string &name, const int &age){
//     name = " ";
//     age = 0;
//     std::cout << name << '\n';
//     std::cout << age << '\n';
// }