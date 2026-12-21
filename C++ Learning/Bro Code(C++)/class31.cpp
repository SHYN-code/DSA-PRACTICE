#include <iostream>
#include <ctime>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void chooseWinner(char player, char computer);



int main()
{
    //!Game of rock paoer scissors
    char player;
    char computer;

    player = getUserChoice();
    std::cout << "Your choice : ";
    showChoice(player);

    computer = getComputerChoice();
    std::cout << "Computer's choice : ";
    showChoice(computer);

    chooseWinner(player,computer);
}


char getUserChoice(){
    char player;
    std::cout << "Rock-Paper-Scissors Game!\n";

    do{
    std::cout << "*************************\n";
    std::cout << "'r' for rock\n'p for paper\n's' for scissors : ";
    std::cin >> player;
}while(player != 'r' && player != 'p' && player != 's');

return player;
}
    
char getComputerChoice(){
    srand(time(0));
    int num = rand() % 3 + 1;

    switch(num){
        case 1 : return 'r';
        case 2 : return 'p';
        default : return 's';

    }
}
void showChoice(char choice){
    switch(choice){
        case 'r' : std::cout << "Rock\n";
            break;
        case 'p' : std::cout << "Paper\n";
            break;
        case 's' : std::cout << "Scissors\n";
            break;
    }
}
void chooseWinner(char player, char computer){
    switch(player){
        case 'r' : if(computer == 'r'){
                        std::cout << "It is a tie!\n";
                    }else if(computer == 'p'){
                        std::cout << "You Lose!\n";
                    }else{
                        std::cout << "You Win!\n";
                    }
                    break;
        case 'p' : if(computer == 'r'){
                        std::cout << "You Win!\n";
                    }else if(computer == 'p'){
                        std::cout << "It is a tie!\n";
                    }else{
                        std::cout << "You lose!\n";
                    }
                    break;
        case 's' : if(computer == 'r'){
                        std::cout << "You lose!\n";
                    }else if(computer == 'p'){
                        std::cout << "You Win!\n";
                    }else{
                        std::cout << "It is a tie!\n";
                    }
                    break;

    }
    
}