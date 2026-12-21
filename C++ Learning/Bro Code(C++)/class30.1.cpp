#include <iostream>

//*This one I tried myself first

double BALANCE = 0;
double n;
void deposit();
void balance();
void withdraw();


int main()
{
    //!Create a banking program for practice.
    int x;
    std::cout <<"********** Welcome to Your Bank Account **********\n";
    std::cout <<"Type 1 to check balance : \nType 2 to deposit : \nType 3 for withdraw : \n";
    std::cout <<"Type 0 to exit the account : ";
    
    

    do{

        
        std::cin >> x;


        // if(x==1){                    //*Tried using loop, it also works fine
        //     balance();
        // }
        // if(x==2){
        //     deposit();
        // }
        // if(x==3){
        //     withdraw();
        // }



        switch(x){
        case 1 :
            balance();
            break;
        case 2 :
            deposit();
            break;
        case 3 :
            withdraw();
            break;
        case 0:
            break;
        default :
            std::cout<<"Enter valid integer";
    }

    }while(x!=0);

    std::cout <<"*********************************************";  
}



void balance(){

    std::cout << "Your Balance is : " << BALANCE <<'\n';
}


void deposit(){

    std::cout << "Enter the amount you want to deposit : ";
    std::cin >> n;
    BALANCE+=n;
    std::cout << "Amount successfully deposited\n";
}


void withdraw(){

    std::cout << "Enter the amount you want to withdraw : ";
    std::cin >> n;

    if(n>BALANCE){
        std::cout <<"Insufficient Balance!\n";
    }else{
        BALANCE-=n;
        std::cout << "Amount successfully withdrawn\n";
    }
    
}