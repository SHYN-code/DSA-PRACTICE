#include <iostream>

class Student{
    public:
        std::string name;
        int age;
        double gpa;


    Student(std::string x, int age, double gpa){
        name = x;            //* We can write name = x without use of 'this'
        this->age = age;
        this->gpa = gpa;
    

    }
};


int main()
{
    //!Constructor = special method that is automatically called when an object id instantiated 
    //*              useful for assigning calues to attributes as arguments

    Student student1("Spongebob", 25,9.8);

    std::cout << student1.name << '\n';
    std::cout << student1.age << '\n';
    std::cout << student1.gpa << '\n';



    return 0;
}