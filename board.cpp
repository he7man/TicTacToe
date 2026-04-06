#include "board.h"

void board::drawBoard()
{
std::cout << "---------"<<std::endl;
std::cout <<Board[0][0] <<" | " <<Board[0][1] <<" | " <<Board[0][2] <<std::endl;
std::cout <<Board[1][0] <<" | " <<Board[1][1] <<" | " <<Board[1][2] <<std::endl;
std::cout <<Board[2][0] <<" | " <<Board[2][1] <<" | " <<Board[2][2] <<std::endl;
std::cout << "---------"<<std::endl;

}
bool board::logic()
{
    if (
            // ---
        (Board[0][0] == 'X' && Board[0][1] == 'X' && Board[0][2] == 'X') ||
        (Board[0][0] == 'O' && Board[0][1] == 'O' && Board[0][2] == 'O') ||
        (Board[1][0] == 'X' && Board[1][1] == 'X' && Board[1][2] == 'X') ||
        (Board[1][0] == 'O' && Board[1][1] == 'O' && Board[1][2] == 'O') ||
        (Board[2][0] == 'O' && Board[2][1] == 'O' && Board[2][2] == 'O') ||
        (Board[2][0] == 'X' && Board[2][1] == 'X' && Board[2][2] == 'X') ||
           // |
        (Board[0][0] == 'X' && Board[1][0] == 'X' && Board[2][0] == 'X') ||
        (Board[0][0] == 'O' && Board[1][0] == 'O' && Board[2][0] == 'O') ||
        (Board[0][1] == 'X' && Board[1][1] == 'X' && Board[2][1] == 'X') ||
        (Board[0][1] == 'O' && Board[1][1] == 'O' && Board[2][1] == 'O') ||
        (Board[0][2] == 'O' && Board[1][2] == 'O' && Board[2][2] == 'O') ||
        (Board[0][2] == 'X' && Board[1][2] == 'X' && Board[2][2] == 'X') ||
        // \ /
        (Board[0][0] == 'X' && Board[1][1] == 'X' && Board[2][2] == 'X') ||
        (Board[0][0] == 'O' && Board[1][1] == 'O' && Board[2][2] == 'O') ||
        (Board[0][2] == 'O' && Board[1][1] == 'O' && Board[2][0] == 'O') ||
        (Board[0][2] == 'X' && Board[1][1] == 'X' && Board[2][0] == 'X') 

 

       )
    {
        std::cout << "WYGRALES!!" << std::endl;
        return gameOver = true;
    }
    else
    {
        return gameOver = false;
    }
}


void board::input()
{
int i = 0;

while(gameOver!=true)
{
char input;
const char xo[2]{'X','O'};


std::cout <<"PODAJ NUMER 1-9 ,aktualny znak " <<xo[i] <<" : ";

std::cin >>input;


 
switch(input){

case '1': Board[0][0] =xo[i];break;
case '2': Board[0][1] =xo[i];break;
case '3': Board[0][2] =xo[i];break;
case '4': Board[1][0] =xo[i];break;
case '5': Board[1][1] =xo[i];break;
case '6': Board[1][2] =xo[i];break;
case '7': Board[2][0] =xo[i];break;
case '8': Board[2][1] =xo[i];break;
case '9': Board[2][2] =xo[i];break;
case 'p': break;
default: std::cout <<"Wrong Input" <<std::endl;

}
 board::logic();
 board::drawBoard();
if(i == 0){i++;}
else i =0;


}

}
