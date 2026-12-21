#include <iostream>
void walk(int steps);
int main()
{
    //! Recursion = a programming technique where a function invokes itself from within
    //*             break a complex concept into a repeatable single step

    //*             less code and is cleaner
    //*             useful for sorting and searching algorithms

    //?             Disadvantage = uses more memory and is slower

    walk(100);



    return 0;
}
void walk(int steps){
    if(steps > 0){
        std::cout <<"You take a step!\n";
        walk(steps - 1);
    }
}