#include <iostream>

enum Day{sunday=0, monday=1 , tuesday=2 ,wednesday=3 ,thurday=4 ,friday=5 ,saturday=6};
int main()
{
    //! enums = a-user defined data type that consists of paired named-integer constants.
    //!         GREAT if you have a set of potential options

    Day today = sunday;

    switch(today){                                      //todo : We can't use strings in switch
        case sunday : std::cout << "It is sunday!\n";
                        break;
        case monday : std::cout << "It is monday!\n";   //? We can write monday or 1
                        break;
        case tuesday : std::cout << "It is tueday!\n";
                        break;
        case wednesday : std::cout << "It is wednesday!\n";
                        break;
        case thurday : std::cout << "It is thurday!\n";
                        break;
        case friday : std::cout << "It is friday!\n";
                        break;
        case saturday : std::cout << "It is saturday!\n";
                        break;
        
    }


    


    return 0;
}