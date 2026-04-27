#pragma once

void menu();

void inBoard(int s); //заполнение доски числами 

void drawBoard(); //отрисовка

void makeMove(int cell, char symbol); //сделать ход

bool checkMove(int cell);//проверить ход в ячейку

bool checkWin();  //проверка на выигрыш