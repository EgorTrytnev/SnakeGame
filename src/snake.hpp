#pragma once
#include <iostream>
#include <vector>

#include "partOfSnake.hpp"

namespace SnakeApp{
    class Snake
    {
    private:
        std::vector<partOfSnake> head;


    public:
        Snake(int x, int y);
        ~Snake();

        //move
        int moveUp();
        int moveDown();
        int moveLeft();
        int moveRight();

        void addPart();

        //check gameOver
        bool checkOutOfArea();
        bool checkCollisionWithSelf();
        
        //get 
        const std::vector<partOfSnake> getListPart();
    };
}
