#include "Game.h"

int main() {
    Setup();
    while (!gameOver) {
        Draw();
        Input();
        Logic();
    }
    std::cout << "Game Over! Final score: " << score << "  Passed: " << passedObstacles << '\n';
    return 0;
}
