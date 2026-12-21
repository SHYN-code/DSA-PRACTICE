#include <iostream>

    class Human{
        public:
            std::string name;
            std::string occupation;
            int age;                    //* We can set default like age = 19;

            void eat(){
                std::cout << "This person is eating\n";
            }
            void drink(){
                std::cout << "This person is drinking\n";
            }
            void sleep(){
                std::cout << "This person is sleeping\n";
            }
    };


int main()
{
    //! object = A collection of attributes and methods 
    //*         They can have characteristics anf could perform actions
    //*         Can be used to mimic real world items(eg phone, book, dog)
    //*         Created from a class which acts as a "blue-print"


    Human human1;
    Human human2;


    human1.name = "Rick";
    human1.occupation = "Scientist";
    human1.age = 99;

    human1.name = "Morty";
    human1.occupation = "Student";
    human1.age = 19;

    std::cout << human1.name <<'\n';
    std::cout << human1.occupation <<'\n';
    std::cout << human1.age <<'\n';


    human1.eat();
    human1.drink();
    human1.sleep();




    return 0;
}