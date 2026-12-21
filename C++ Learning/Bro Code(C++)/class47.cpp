#include <iostream>
int main()
{
    //! Pointers = Variable that stores a momory address of another variable
    //!            Sometimes it's easier to work with an address

    //* "&" address-of operator
    //* "*" dereference operator


    std::string name = "Bro";
    std::string *pName = &name;


    int age = 19;
    int *pAge = &age;

    std::string freePizzas[5] = {"Pizza1","Pizza2","Pizza3","Pizza4","Pizza5",};
    std::string *pfreePizzas = freePizzas;     //?Array is already an address so we dont need & 


    std::cout << pName;
    std::cout << *pName;                 //? * to access the value at the momory location
    std::cout << *pAge;
    std::cout << *pfreePizzas;            //? Will print pizza1  *(pfreePizzas + 0)



}