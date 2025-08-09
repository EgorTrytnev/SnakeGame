#include <iostream>
#include <cmath>

#include "snake.hpp"
#include "area.hpp"
#include "eat.hpp"


int main(){

    SnakeApp::Area *area = new SnakeApp::Area(20, 20);

    SnakeApp::Snake *snake = new SnakeApp::Snake(10, 10);

    SnakeApp::Eat *food = new SnakeApp::Eat();
    
    srand(time(NULL));


    area->updateArea(snake->getListPart(), food);

    area->printAreaAndSnake(snake->getListPart(), food);

    

    bool gameEnd = false;
    while (!gameEnd)
    {
        
        
        char command;
        std::cin >> command;

        switch (command) {
            case 'w':
                snake->moveUp();
                break;
            case 's':
                snake->moveDown();
                break;
            case 'a':
                snake->moveLeft();
                break;
            case 'd':
                snake->moveRight();
                break;
            case 'q':
                delete area;
                delete snake;
                delete food;
                return 0;
            default:
                std::cout << "N/A" << std::endl;
        }
        gameEnd = snake->checkOutOfArea() || snake->checkCollisionWithSelf();

        if(food->isEaten(snake)){
            std::cout << "Food eaten!" << std::endl;
            snake->addPart();
            food->generateFood(20, 20);
        }

        area->updateArea(snake->getListPart(), food);
        area->printAreaAndSnake(snake->getListPart(), food);


    }
    if(gameEnd){
        std::cout << "gameOver!" << std::endl;
    }
    
    return 0;
}


