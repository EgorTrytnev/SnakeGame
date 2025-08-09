#include "eat.hpp"
namespace SnakeApp{
    bool SnakeApp::Eat::isEaten(SnakeApp::Snake *snake)
    {
        if (snake->getListPart().front().x == food.x && snake->getListPart().front().y == food.y) {
            return true;
        }
        return false;
    }

    void SnakeApp::Eat::generateFood(int width, int height){
        food.x = rand() % width;
        food.y = rand() % height;
    }
}