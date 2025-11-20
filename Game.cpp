#include "Game.h"

bool gameOver;
int carX, carY;
int score;
int passedObstacles;

int obstacleX, obstacleY;
int obstacleW, obstacleH;

int simpleRand = 0; 

int Rand(int max) {
    simpleRand = (simpleRand * 3 + 7) % 100;
    return simpleRand % max;
}


void Setup() {
    gameOver = false;
    carX = width / 2;
    carY = height - 1;
    score = 0;
    passedObstacles = 0;

    int type = Rand(3);
    if (type == 0) { obstacleW = 1; obstacleH = 1; }
    else if (type == 1) { obstacleW = 2; obstacleH = 1; }
    else { obstacleW = 2; obstacleH = 2; }

    obstacleX = Rand(width - obstacleW);
    obstacleY = 0;
}

void NewObstacle() {
    int type = Rand(3);
    if (type == 0) { obstacleW = 1; obstacleH = 1; }
    else if (type == 1) { obstacleW = 2; obstacleH = 1; }
    else { obstacleW = 2; obstacleH = 2; }

    obstacleX = Rand(width - obstacleW);
    obstacleY = 0;
}

void Draw() {
    system("cls");
    std::cout << "== Console Racing ==" << '\n';
    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            if (y == carY && x == carX) std::cout << 'A';
            else if (y >= obstacleY && y < obstacleY + obstacleH &&
                x >= obstacleX && x < obstacleX + obstacleW) std::cout << '#';
            else std::cout << ' ';
        }
        std::cout << '\n';
    }
    std::cout << "Score: " << score << "  Passed: " << passedObstacles << '\n';
}

void Input() {
    if (_kbhit()) {
        char ch = _getch();
        if (ch == 'a') carX--;
        else if (ch == 'd') carX++;
        else if (ch == 'x') gameOver = true;
    }
    if (carX < 0) carX = 0;
    if (carX >= width) carX = width - 1;
}

void Logic() {
    obstacleY++;
    if (obstacleY > height) {
        NewObstacle();
        score++;
        passedObstacles++;
    }

    if (carY >= obstacleY && carY < obstacleY + obstacleH &&
        carX >= obstacleX && carX < obstacleX + obstacleW)
        gameOver = true;
}
