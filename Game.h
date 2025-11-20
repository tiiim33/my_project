#ifndef GAME_H
#define GAME_H

#include <iostream>
#include <conio.h>


const int width = 10;
const int height = 20;

extern bool gameOver;
extern int carX, carY;
extern int score;
extern int passedObstacles;

extern int obstacleX, obstacleY;
extern int obstacleW, obstacleH;

int Rand(int max);

void Setup();
void NewObstacle();
void Draw();
void Input();
void Logic();

#endif 

