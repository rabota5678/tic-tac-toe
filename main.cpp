#include "game.h"
#include <iostream>
#include <Windows.h>
using namespace std;

int main() {
    int XorO = 2;
    int cell;
    int sizeBoard;
    cout << "enter the size of the board side";
    cin >> sizeBoard;
   

    while (true) {
        drawBoard();
        cout << "Player " << ((XorO % 2 == 0) ? 'X' : 'O') << " turn: ";
        cin >> cell;


        //ход     
        if (checkMove(cell)) {
            char s = (XorO % 2 == 0) ? 'x' : 'o';
            /*
            char s;
            if (XorO % 2 == 0)
                 s = 'x'; // Если четное число (ход Х)
            else
                s = 'o'; // Если нечетное (ход О)
            */
            makeMove(cell, s);
            XorO++;
        }
        else {
            cout << "Error! Busy or wrong number.";
            cin.clear(); cin.ignore(100, '\n'); cin.get();
        }

        if (checkWin()) { // Если функция проверки вернула true
            drawBoard();
            cout << "WE HAVE A WINNER!" << endl;
            break; 
        }
        if (XorO == 11) { // Если сделали 9 ходов (начинали с 2)
            cout << "DRAW! (Ничья)" << endl;
            break;
        }
    }
    return 0;
}