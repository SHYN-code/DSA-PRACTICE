#include <iostream>
template <typename T, typename U>

// int max(int x,int y){
//     return(x>y) ? x : y;
// }

// double max(double x,double y){
//     return(x>y) ? x : y;
// }

// char max(char x,char y){
//     return(x>y) ? x : y;
// }
auto max(T x, U y){                   //*Can receive two data types
    return(x>y) ? x : y;
}
int main()
{
    //! function template = describes what a function looks like.
    //*                     Can be used to generate as many overloaded function as needed, each using different data types

    std::cout << max(1,2) << '\n';




    return 0;
}