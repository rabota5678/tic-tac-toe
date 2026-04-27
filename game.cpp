#include "game.h"
#include <iostream>
using namespace std;

char board[9]; 


//отрисовка меню



//заполнение доски
void inBoard() {                        
	for (int i = 0; i < 9; i++) {
		 board[i] = i + '1';
	}
}
//отрисовка доски
void drawBoard() {
	cout << "Tic-Tac-Toe" << endl;

	for (int i = 0; i < 9; i++) {
		cout << board[i] << ' ';

		if ((i + 1) % 3 == 0)
			cout << '\n';
	}
}




//запись хода
void makeMove(int cell, char symbol) {
	board[cell - 1] = symbol; 
}
bool checkMove(int cell) {
	// 1. Проверка диапазона
	if (cell < 1 || cell > 9) return false;
	// 2. Проверка занятости
	if (board[cell - 1] == 'x' || board[cell - 1] == 'o') return false;
	return true; 
}




//проверка на победу
bool checkWin() {
	// 1. Проверяем горизонтали и вертикали в одном цикле
	for (int i = 0; i < 3; i++) {
		// Ряды (индексы: 0-1-2, 3-4-5, 6-7-8)
		// Формула i*3 дает начало каждой строки
		if (board[i * 3] == board[i * 3 + 1] && board[i * 3 + 1] == board[i * 3 + 2])
			return true;
		// Столбцы (индексы: 0-3-6, 1-4-7, 2-5-8)
		// Шаг всегда +3
		if (board[i] == board[i + 3] && board[i + 3] == board[i + 6])
			return true;
	}
	// 2. Диагонали (тут всего две, их проще прописать руками)
	// Главная: 0-4-8
	if (board[0] == board[4] && board[4] == board[8]) return true;
	// Побочная: 2-4-6
	if (board[2] == board[4] && board[4] == board[6]) return true;
	return false; // Если никто не выиграл
}
