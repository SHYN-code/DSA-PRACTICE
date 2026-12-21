#include <iostream>
#include <cmath>
int main()
{
    //!Math related functions

    double x = 3;
    double y =4;
    double z;

    //*z = std::max(x,y);
    //*z = std::min(x,y);
    //*z = pow(2,3);                    //?Two to the power of 3
    //*z = sqrt(9);
    //*z = abs(-3)                           //?absolute value    --- here will be 3
    z = round(x);                         
    z=ceil(x);                              //round up
    z=floor(x);                            //round down
    
    
    
    std::cout << z;



}