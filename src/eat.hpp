#pragma once
#include "snake.hpp"

namespace SnakeApp{
    struct eat
    {
        int x, y;
    };
    class Eat
    {
        private:
            eat food;
        public:
            
            bool isEaten(SnakeApp::Snake *snake);

            void generateFood(int width, int height);
            eat getFood() { return food; }


    };
}