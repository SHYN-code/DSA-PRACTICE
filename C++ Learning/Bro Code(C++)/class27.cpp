#include <iostream>

    double square(double l);
    std::string concatStrings(std::string string1, std::string string2);



int main()
{

    //? Examplke 1
    //!return = return a value back to the spot where you called the encompassing function

    double length = 5.0;
    double area = square(length);

    std::cout << "Area : " << area << "cm^2\n";




    //?Example 2
    std::string firstName = "Bro";
    std::string lastName = "Code";
    std::string fullName = concatStrings(firstName,lastName);

    std::cout <<"Hello " <<fullName;

}
double square(double l){
    return l*l;
}



std::string concatStrings(std::string string1, std::string string2){
    return string1 + ' ' + string2;
}

