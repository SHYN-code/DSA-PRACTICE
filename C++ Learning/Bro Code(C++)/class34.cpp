#include <iostream>
int main()
{
    //! Iterate over the elements of an array.

    std::string students[] = {"Spongebob", "Patrick", "Squidward"};

    //std::cout << students[0] <<'\n';        //*Same for 1,2 etc but we can use loop

    for(int i = 0; i < sizeof(students)/sizeof(std::string); i++){
        std::cout << students[i] << '\n';
    }
}