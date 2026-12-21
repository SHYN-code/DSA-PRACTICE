#include <iostream>
int main()
{
    //! sizeof() = determine the size in bytes of a:
    //*            variable, data type, class, objects, etc.

    double gpa = 9.5;
    std::string name = "Bro";
    char grade = 'O';
    bool student = true;
    char grades[] = {'A','B','C','D','F'};
    int num = 9;

    std::cout << sizeof(gpa) << "bytes\n";
    std::cout << sizeof(double) << "bytes\n";
    std::cout << sizeof(name) << "bytes\n";
    std::cout << sizeof(grade) << "bytes\n";
    std::cout << sizeof(student) << "bytes\n";
    std::cout << sizeof(grades) << "bytes\n";
    std::cout << sizeof(grades)/sizeof(char) << "bytes\n";    //*To check how many elements in array.
    std::cout << sizeof(num) << "bytes\n";
}
