//! Connect Four.
#include <iostream>

void drawBoard(char *spaces);
void player1Move(char *spaces, char player1);
void player2Move(char *spaces, char player2);
bool checkWin(char *spaces, char player1, char player2);
bool checktie(char *spaces, char player1, char player2);

int main()
{
  
    char spaces[42] = {'.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.','.'};
    char player1 = 'X';
    char player2 = 'O';
    bool run = true;

    drawBoard(spaces);

    while(run){
        player1Move(spaces,player1);
        drawBoard(spaces);
        
        if(checkWin(spaces, player1, player2)){
            run = false;
            break;
        }else if(checktie(spaces, player1, player2)){
            run = false;
            break;
        }

        player2Move(spaces,player2);
        drawBoard(spaces);
        if(checkWin(spaces, player1, player2)){
            run = false;
            break;
        }else if(checktie(spaces, player1, player2)){
            run = false;
            break;
        }
    }

    std::cout<< "THANKS FOR PLAYING!";



}
void drawBoard(char *spaces){
    std::cout <<'\n';  
    std::cout <<"  1  |  2  |  3  |  4  |  5  |  6  |  7  "<<'\n';  
    std::cout <<"     |     |     |     |     |     |     "<<'\n';
    std::cout <<"  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<"  |  "<<spaces[3]<<"  |  "<<spaces[4]<<"  |  "<<spaces[5]<<"  |  "<<spaces[6]<<"  "<<'\n';
    std::cout <<"_____|_____|_____|_____|_____|_____|_____"<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n';
    std::cout <<"  "<<spaces[7]<<"  |  "<<spaces[8]<<"  |  "<<spaces[9]<<"  |  "<<spaces[10]<<"  |  "<<spaces[11]<<"  |  "<<spaces[12]<<"  |  "<<spaces[13]<<"  "<<'\n';
    std::cout <<"_____|_____|_____|_____|_____|_____|_____"<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n';
    std::cout <<"  "<<spaces[14]<<"  |  "<<spaces[15]<<"  |  "<<spaces[16]<<"  |  "<<spaces[17]<<"  |  "<<spaces[18]<<"  |  "<<spaces[19]<<"  |  "<<spaces[20]<<"  "<<'\n';
    std::cout <<"_____|_____|_____|_____|_____|_____|_____"<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n';
    std::cout <<"  "<<spaces[21]<<"  |  "<<spaces[22]<<"  |  "<<spaces[23]<<"  |  "<<spaces[24]<<"  |  "<<spaces[25]<<"  |  "<<spaces[26]<<"  |  "<<spaces[27]<<"  "<<'\n';
    std::cout <<"_____|_____|_____|_____|_____|_____|_____"<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n';
    std::cout <<"  "<<spaces[28]<<"  |  "<<spaces[29]<<"  |  "<<spaces[30]<<"  |  "<<spaces[31]<<"  |  "<<spaces[32]<<"  |  "<<spaces[33]<<"  |  "<<spaces[34]<<"  "<<'\n';
    std::cout <<"_____|_____|_____|_____|_____|_____|_____"<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n'; 
    std::cout <<"  "<<spaces[35]<<"  |  "<<spaces[36]<<"  |  "<<spaces[37]<<"  |  "<<spaces[38]<<"  |  "<<spaces[39]<<"  |  "<<spaces[40]<<"  |  "<<spaces[41]<<"  "<<'\n';
    std::cout <<"     |     |     |     |     |     |     "<<'\n';   
}

void player1Move(char *spaces, char player1){
    int x;
    std::cout << "Enter column (1-7) in which you want to drop 'X' : ";
    std::cin >> x;
    if(x <= 0 && x > 7){
        std::cout << "Enter valid column number.";
    }else{
        if(x==1){
            if(spaces[35] == '.'){
                spaces[35] = player1;
            }else if(spaces[28] == '.'){
                spaces[28] = player1;
            }else if(spaces[21] == '.'){
                spaces[21] = player1;
            }else if(spaces[14] == '.'){
                spaces[14] = player1;
            }else if(spaces[7] == '.'){
                spaces[7] = player1;
            }else if(spaces[0] == '.'){
                spaces[0] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==2){
            if(spaces[36] == '.'){
                spaces[36] = player1;
            }else if(spaces[29] == '.'){
                spaces[29] = player1;
            }else if(spaces[22] == '.'){
                spaces[22] = player1;
            }else if(spaces[15] == '.'){
                spaces[15] = player1;
            }else if(spaces[8] == '.'){
                spaces[8] = player1;
            }else if(spaces[1] == '.'){
                spaces[1] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==3){
            if(spaces[37] == '.'){
                spaces[37] = player1;
            }else if(spaces[30] == '.'){
                spaces[30] = player1;
            }else if(spaces[23] == '.'){
                spaces[23] = player1;
            }else if(spaces[16] == '.'){
                spaces[16] = player1;
            }else if(spaces[9] == '.'){
                spaces[9] = player1;
            }else if(spaces[2] == '.'){
                spaces[2] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==4){
            if(spaces[38] == '.'){
                spaces[38] = player1;
            }else if(spaces[31] == '.'){
                spaces[31] = player1;
            }else if(spaces[24] == '.'){
                spaces[24] = player1;
            }else if(spaces[17] == '.'){
                spaces[17] = player1;
            }else if(spaces[10] == '.'){
                spaces[10] = player1;
            }else if(spaces[3] == '.'){
                spaces[3] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==5){
            if(spaces[39] == '.'){
                spaces[39] = player1;
            }else if(spaces[32] == '.'){
                spaces[32] = player1;
            }else if(spaces[25] == '.'){
                spaces[25] = player1;
            }else if(spaces[18] == '.'){
                spaces[18] = player1;
            }else if(spaces[11] == '.'){
                spaces[11] = player1;
            }else if(spaces[4] == '.'){
                spaces[4] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==6){
            if(spaces[40] == '.'){
                spaces[40] = player1;
            }else if(spaces[33] == '.'){
                spaces[33] = player1;
            }else if(spaces[26] == '.'){
                spaces[26] = player1;
            }else if(spaces[19] == '.'){
                spaces[19] = player1;
            }else if(spaces[12] == '.'){
                spaces[12] = player1;
            }else if(spaces[5] == '.'){
                spaces[5] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==7){
            if(spaces[41] == '.'){
                spaces[41] = player1;
            }else if(spaces[34] == '.'){
                spaces[34] = player1;
            }else if(spaces[27] == '.'){
                spaces[27] = player1;
            }else if(spaces[20] == '.'){
                spaces[20] = player1;
            }else if(spaces[13] == '.'){
                spaces[13] = player1;
            }else if(spaces[6] == '.'){
                spaces[6] = player1;
            }else{
                std::cout << "The Column is full.";
            }
        }else{
            std::cout <<"Enter valid Column!";
        }
    }
}
void player2Move(char *spaces, char player2){
    int x;
    std::cout << "Enter column (1-7) in which you want to drop 'O' : ";
    std::cin >> x;
    if(x <= 0 || x > 7){
        std::cout << "Enter valid column number.";
    }else{
        if(x==1){
            if(spaces[35] == '.'){
                spaces[35] = player2;
            }else if(spaces[28] == '.'){
                spaces[28] = player2;
            }else if(spaces[21] == '.'){
                spaces[21] = player2;
            }else if(spaces[14] == '.'){
                spaces[14] = player2;
            }else if(spaces[7] == '.'){
                spaces[7] = player2;
            }else if(spaces[0] == '.'){
                spaces[0] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==2){
            if(spaces[36] == '.'){
                spaces[36] = player2;
            }else if(spaces[29] == '.'){
                spaces[29] = player2;
            }else if(spaces[22] == '.'){
                spaces[22] = player2;
            }else if(spaces[15] == '.'){
                spaces[15] = player2;
            }else if(spaces[8] == '.'){
                spaces[8] = player2;
            }else if(spaces[1] == '.'){
                spaces[1] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==3){
            if(spaces[37] == '.'){
                spaces[37] = player2;
            }else if(spaces[30] == '.'){
                spaces[30] = player2;
            }else if(spaces[23] == '.'){
                spaces[23] = player2;
            }else if(spaces[16] == '.'){
                spaces[16] = player2;
            }else if(spaces[9] == '.'){
                spaces[9] = player2;
            }else if(spaces[2] == '.'){
                spaces[2] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==4){
            if(spaces[38] == '.'){
                spaces[38] = player2;
            }else if(spaces[31] == '.'){
                spaces[31] = player2;
            }else if(spaces[24] == '.'){
                spaces[24] = player2;
            }else if(spaces[17] == '.'){
                spaces[17] = player2;
            }else if(spaces[10] == '.'){
                spaces[10] = player2;
            }else if(spaces[3] == '.'){
                spaces[3] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==5){
            if(spaces[39] == '.'){
                spaces[39] = player2;
            }else if(spaces[32] == '.'){
                spaces[32] = player2;
            }else if(spaces[25] == '.'){
                spaces[25] = player2;
            }else if(spaces[18] == '.'){
                spaces[18] = player2;
            }else if(spaces[11] == '.'){
                spaces[11] = player2;
            }else if(spaces[4] == '.'){
                spaces[4] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==6){
            if(spaces[40] == '.'){
                spaces[40] = player2;
            }else if(spaces[33] == '.'){
                spaces[33] = player2;
            }else if(spaces[26] == '.'){
                spaces[26] = player2;
            }else if(spaces[19] == '.'){
                spaces[19] = player2;
            }else if(spaces[12] == '.'){
                spaces[12] = player2;
            }else if(spaces[5] == '.'){
                spaces[5] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else if(x==7){
            if(spaces[41] == '.'){
                spaces[41] = player2;
            }else if(spaces[34] == '.'){
                spaces[34] = player2;
            }else if(spaces[27] == '.'){
                spaces[27] = player2;
            }else if(spaces[20] == '.'){
                spaces[20] = player2;
            }else if(spaces[13] == '.'){
                spaces[13] = player2;
            }else if(spaces[6] == '.'){
                spaces[6] = player2;
            }else{
                std::cout << "The Column is full.";
            }
        }else{
            std::cout <<"Enter valid Column!";
        }
    }  
}
bool checkWin(char *spaces, char player1, char player2){
    //? For rows

    for(int i = 0; i < 42; i+=7){
        for(int j = i; j <= i + 3; j++){
            if(spaces[j] != '.' && spaces[j] == spaces[j+1] && spaces[j+1] == spaces[j+2] && spaces[j+2] == spaces[j+3]){
                if(spaces[j] == player1){
                    std::cout << "Player 1 WONN!\n";
                    return true;
                }else if(spaces[j] == player2){
                    std::cout << "Player 2 WONN!\n";
                    return true;
                }
            }
        }
    }

    //?For Columns

    for(int i = 0; i <= 6; i++){
        for(int j = i; j <= i + 14; j+=7){
            if(spaces[j] != '.' && spaces[j] == spaces[j+7] && spaces[j+7] == spaces[j+14] && spaces[j+14] == spaces[j+21]){
                if(spaces[j] == player1){
                    std::cout << "Player 1 WONN!\n";
                    return true;
                }else if(spaces[j] == player2){
                    std::cout << "Player 2 WONN!\n";
                    return true;
                }
            }
        }
    }

    //?For Diagonal 1
    for(int i = 0; i <= 3; i++){
        for(int j = i; j <= i + 14; j+=7){
            if(spaces[j] != '.' && spaces[j] == spaces[j+8] && spaces[j+8] == spaces[j+16] && spaces[j+16] == spaces[j+24]){
                if(spaces[j] == player1){
                    std::cout << "Player 1 WONN!\n";
                    return true;
                }else if(spaces[j] == player2){
                    std::cout << "Player 2 WONN!\n";
                    return true;
                }
            }
        }
    }

    

    //?For Doagonal 2
    for(int i = 3; i <= 6; i++){
        for(int j = i; j <= i + 14; j+=7){
            if(spaces[j] != '.' && spaces[j] == spaces[j+6] && spaces[j+6] == spaces[j+12] && spaces[j+12] == spaces[j+18]){
                if(spaces[j] == player1){
                    std::cout << "Player 1 WONN!\n";
                    return true;
                }else if(spaces[j] == player2){
                    std::cout << "Player 2 WONN!\n";
                    return true;
                }
            }
        }
    }

    return false;
}






bool checktie(char *spaces, char player1, char player2){
    for(int i = 0; i < 42; i++){
        if(spaces[i] == '.'){
            return false;
        }
    }
    std::cout << " It's a Tie!\n";
    return true; 
}