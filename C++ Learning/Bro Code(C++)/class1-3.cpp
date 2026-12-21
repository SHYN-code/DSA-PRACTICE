#include <iostream>
int main()
{
    
//     //!class 1
    
    std::cout << "I like pizza!"<< std::endl;          //standard character output
    std::cout << "It's really good!"<< '\n';           //to end the line


// //!class 2
// int x; //decleration
// x = 5;  //assignment
// int y=6;
// int sum = x+y;
// std::cout << x << '\n';
// std::cout << y << '\n';
// std::cout << sum << '\n';


// int age = 21;
// int year = 2021;
// int days = 7.5;             // will print 7

// double price = 10.99;       //number include decimal
// double gpa = 9.5;
// double temp = 25.1;


// char grade = 'A';          //store single character
// char initial = 'B';

//boolean(true or false)
// bool student = true;
// bool power = false;
// bool forsale = true;


//string(objects that represents a sequence of text)
std::string name = "SHAH";
std::string day = "Friday";

std::cout<<name <<'\n';
std::cout<< "Hello " <<name <<'\n';
std::cout<< "Your name is " <<name << " and today is " <<day <<'\n';





//!class 3
// The const keyword specifies that a vriable's value is constant
// tells the compiler to prevent anything from modifying it
// (read-only)

const double PI = 3.14159;
double radius = 10;
double circumference = 2* PI * radius;
std::cout << circumference << "cm";







}
