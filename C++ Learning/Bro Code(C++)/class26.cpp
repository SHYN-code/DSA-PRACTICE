#include <iostream>

void happyBirthday(std::string name,int age){
    std::cout << "Happy Birthday to " <<name << '\n';
    std::cout << "Happy Birthday to " << name <<'\n';
    std::cout << "Happy Birthday dear " << name <<'\n';
    std::cout << "Happy Birthday to "<< name <<'\n';
    std::cout << "You are "<< age <<" years old" <<'\n';
}


int main()
{
    //!Functions = Block of reusable cocde

    std::string name = "SHUNTARO";
    int age = 21;

    happyBirthday(name,age);

}