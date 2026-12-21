#include <iostream>
int main(){

//!Arthematic operators
//                      Returns the result of a specific arithematic operation(+,-,*,/)
//                      first parenthesis then multi & div then add & sub.

int students = 20;
students+=1;
students++;


students-=1;
students--;


students*=2;


students/=2;

int remainder = students % 3;

std::cout <<students;
std::cout <<remainder;
}