#include <iostream>
#include <vector>

//typedef std::vector<std::pair<std::string, int>> pairlist_t;
typedef std::string text_t;
typedef int number_t;
using text1_t = std::string;


int main(){
    //typedef = reserved keyword used to create an aditional name(alias)
    //          for another data type.
    //          New Identifier for an existing type.
    //          Helps with readability and reduces typos.
    //          use when there is clear benifit
    //          Replaced with 'using' keyboard for templates

    // pairlist_t pairlist;

    text_t firstName = "Bro";
    text1_t secondName = "Shah";
    number_t age = 21;
    std::cout<<firstName<<'\n';
    std::cout << age << '\n';
    std::cout <<secondName <<'\n';
}