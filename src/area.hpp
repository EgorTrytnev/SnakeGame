#pragma once
#include "partOfSnake.hpp"
#include "eat.hpp"
#include <vector>
#include <iostream>
#include <ncurses.h>
namespace SnakeApp{
    class Area
    {
    private:
        int **arrayArea;
        int width, height;
    public:
        Area(int width, int heigh);
        ~Area();

        int updateArea(std::vector<partOfSnake> snake, SnakeApp::Eat *eat);
        void printAreaAndSnake(const std::vector<partOfSnake> snake, SnakeApp::Eat *eat);

        
        
    };
}



