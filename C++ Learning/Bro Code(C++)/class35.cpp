#include <iostream>
int main()
{
    //! foreach loop = loop that eases the travelsal over an iterable data set.

    std::string students[] = {"Spongebob", "Patrick", "Squidward"};

    for(std::string student : students){
        std::cout << student <<'\n';
    }
}