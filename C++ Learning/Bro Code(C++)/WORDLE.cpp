//! Make a wordle game.

#include <iostream>
#include <string>
#include <ctime>

void computerGuess(std::string *words,std::string *computer);
void startGame(std::string computer,std::string &user, std::string *spaces,std::string *guess, int &attempt);

int main()
{
    std::string words[8] = {"APPLE", "TOUCH", "PHONE", "GREEN", "WATCH", "TABLE", "COLOR", "NOTES"};
 
    std::string computer;
    std::string user;
    int attempt = 6;
    std::string spaces[5] = {"_","_","_","_","_"};
    std::string guess[5] = {"_","_","_","_","_"};

    std::cout <<"***** Welcome to the game of wordle *****\n";

    computerGuess(words,&computer);

    do{
        startGame(computer,user,spaces,guess,attempt);
        attempt--;
    }while(computer != user && attempt > 0);


    if(user == computer){
        std::cout <<"YOU WIN!\n";
    }else{
        std::cout <<"YOU LOSE!\n";
        std::cout <<"The correct guess was : " <<computer <<'\n';
    }
    
   


}
void computerGuess(std::string *words,std::string *computer){

    srand(time(0));
    int x = rand() % 8;
    *computer = words[x];
    
}
void startGame(std::string computer,std::string &user,std::string *spaces,std::string *guess,int &attempt){
    std::cout << "Enter any word of length 5 alphabets : ";
    std::cin >> user;

    for(int i = 0; i<=4;i++){
        if(computer[i] == user[i]){
            spaces[i] = user[i];
            // std::cout << "\033[32m]" << user[i] << " \033[0m" << " ";      //*WAS TRYING SOMETHING
        }  
    }
    if(user[0] == computer[1] || user[0] == computer[2] ||user[0] == computer[3] ||user[0] == computer[4]){
        guess[0] = user[0];
    }
    if(user[1] == computer[0] || user[1] == computer[2] ||user[1] == computer[3] ||user[1] == computer[4]){
        guess[1] = user[1];
    }
    if(user[2] == computer[1] || user[2] == computer[0] ||user[2] == computer[3] ||user[2] == computer[4]){
        guess[2] = user[2];
    }
    if(user[3] == computer[1] || user[3] == computer[2] ||user[3] == computer[0] ||user[3] == computer[4]){
        guess[3] = user[3];
    }
    if(user[4] == computer[1] || user[4] == computer[2] ||user[4] == computer[3] ||user[4] == computer[0]){
        guess[4] = user[4];
    }

    std::cout << "Correct ones displayed below and alphabets at wrong place on right.\n";

    for(int i = 0;i <=4; i++){
        std::cout << spaces[i]<< "";}
    std::cout << "      ";

    for(int i = 0;i <=4; i++){
        std::cout << guess[i]<< "";
    }

    for(int i = 0; i <= 4; i++){
        guess[i] = "_";
    }

    std::cout << "\n";
    

    std::cout << "ATTEMPTS LEFT : " <<attempt -1 <<'\n';

    
}