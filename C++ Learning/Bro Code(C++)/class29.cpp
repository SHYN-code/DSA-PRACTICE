#include <iostream>
int myNum  = 3;                  //*Global variable
void printNum();
int main()
{
    //! Local variable = 
    //*                 declared inside a function or block()
    //! Global variable = 
    //*                 declared outside of all functions
 
    int myNum = 1;                        //*Local variable
    std::cout << ::myNum;                 //*Sculpt resolution operator (will now use global variable)
    

    printNum();
    
}
void printNum(){
    std::cout << myNum;
}

//*Function will use local variable first