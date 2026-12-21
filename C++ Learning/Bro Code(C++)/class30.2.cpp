#include <iostream>
#include <iomanip>

void showBalance(double balance);
double deposit();
double withdraw(double balance);


int main()
{
    //!Banking program
    double balance = 0;
    int choice = 0;

    do{
    std::cout <<"********** Welcome to Your Bank Account **********\n";
    std::cout <<"Enter your choice";
    std::cout <<"1. Show Balance : \n2. Deposit Money: \n3. Withdraw Money : \n";
    std::cout <<"4. Exit : ";

    std::cin >> choice;

    std::cin.clear();
    fflush(stdin);

    switch(choice){
        case 1 : showBalance(balance);
            break;
        case 2 : balance += deposit();
                 showBalance(balance);
            break;
        case 3 : balance -= withdraw(balance);
                 showBalance(balance);
            break;
        case 4 : std::cout <<"Thanks for visiting!\n";
            break;
        default : std::cout <<"Invalid Choice!\n";

    }
    }while(choice!=0);
    
}
void showBalance(double balance){
    std::cout <<"Your balance is : $" <<std::setprecision(2) <<std::fixed <<balance <<'\n';
}
double deposit(){

    double amount = 0;
    std::cout <<"Enter amount to be deposited";
    std::cin >> amount;

    if(amount>0){
        return amount;
    }else{
        std::cout <<"That's not a valid amount\n";
        return 0;
    }

    
}
double withdraw(double balance){
    double amount = 0;
    std::cout << "Enter amount to be withdrawn : ";
    std::cin >> amount;

    if(amount>balance){
        std::cout << "Insufficient Funds\n";
        return 0;
    }else if(amount<0){
        std::cout << "That's not a valid amount\n";
        return 0;
    }else{
        return amount;
    }
    
}