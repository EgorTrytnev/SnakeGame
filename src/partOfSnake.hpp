#pragma once

namespace SnakeApp{

    struct partOfSnake
    {
        int x;
        int y;

        partOfSnake(int x, int y){
            this->x = x;
            this->y = x;
        }
    };

}