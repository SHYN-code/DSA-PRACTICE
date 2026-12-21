#include <iostream>

struct student{
    std::string name;
    double gpa;
    bool enrolled = true;
};

int main()
{
    //! Struct = 
    //*         A structure that group releated variables under one name structs can contain
    //*         many different data types(strings, int, doubles, bool, etc)
    //*         variables in a struct are known as "members"
    //*         members can be access with '.' -- "Class MemberAccess Operator"

    student student1;
    student1.name = "Spongebob";
    student1.gpa = 9.9;
    // student1.enrolled = true;

    student student2;
    student1.name = "Patrick";
    student1.gpa = 9.2;
    // student1.enrolled = true;

    student student3;
    student1.name = "Squidward";
    student1.gpa = 9.8;
    // student1.enrolled = false;

    std::cout << student1.name << '\n';
    std::cout << student1.gpa << '\n';
    std::cout << student1.enrolled << '\n';

    std::cout << student2.name << '\n';
    std::cout << student2.gpa << '\n';
    std::cout << student2.enrolled << '\n';

    std::cout << student3.name << '\n';
    std::cout << student3.gpa << '\n';
    std::cout << student3.enrolled << '\n';
 


    

    return 0;
}