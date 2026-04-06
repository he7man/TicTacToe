#include <iostream> 


struct board{

public:
static constexpr int sizeX = 3;
static constexpr int sizeY = 3; 
bool gameOver = 0;

char Board[sizeX][sizeY]{
{'1','2','3'},  
{'4','5','6'},
{'7','8','9'}
};


void drawBoard();

bool logic();

void input();




};
