#include <iostream>
#include <ctime>
int main()
{
    //!Pseudo random numbers--not truly random but close

    srand(time(NULL));

    int num1 = (rand() % 6) + 1;                       //*Between 0 and 32767  (rand())
    int num2 = (rand() % 6) + 1;  
    int num3 = (rand() % 6) + 1;  



    std::cout << num1 << '\n';
    std::cout << num2 << '\n';
    std::cout << num3 << '\n';
    
}