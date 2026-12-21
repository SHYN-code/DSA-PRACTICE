#include <iostream>
int main()
{
    //!Break Statement = Break out of loop
    //!Continue = skip current iteration


    for(int i = 0; i<=20; i++){
        if(i == 13){
            break;
        }
        std::cout << i << '\n';
    }
}