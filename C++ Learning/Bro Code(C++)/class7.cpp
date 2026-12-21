#include <iostream>
int main(){

    //!type conversion = conversion a value of one data type to another
                       //Implicit = automatic
                       //Explicit = precede value with new data type(int)

    
    int x = 3.14;
    double y = (int) 3.14;


    std::cout << x;            //*Will be 3
    std::cout << y;            //*Will be 3


    char a = 100;
    

    std::cout <<a;             //*Will be d(ascii value)
    std::cout <<(char)100;     //*Will be d
    
    
    int correct = 8;
    int questions = 10;
    double score = correct/(double)questions*100;

    std::cout << score << "%";
}