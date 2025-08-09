#include "snake.hpp"


namespace SnakeApp{

    Snake::Snake(int x, int y)
    {
        partOfSnake part(x, y);
        head.push_back(part);
    }

    Snake::~Snake()
    {
        head.clear();
    }

    int Snake::moveUp()
    {
        for (size_t i = head.size() - 1; i > 0; --i) {
            head[i] = head[i - 1];
        }
        head.front().x--;
        return 0;
    }
    int Snake::moveDown()
    {
        for (size_t i = head.size() - 1; i > 0; --i) {
            head[i] = head[i - 1];
        }
        head.front().x++;
        return 0;
    }
    int Snake::moveLeft()
    {
        for (size_t i = head.size() - 1; i > 0; --i) {
            head[i] = head[i - 1];
        }
        head.front().y--;
        return 0;
    }
    int Snake::moveRight()
    {
        for (size_t i = head.size() - 1; i > 0; --i) {
            head[i] = head[i - 1];
        }
        head.front().y++;
        return 0;
    }

    void Snake::addPart()
    {
        int posX = head.back().x;
        int posY = head.back().y;
        
        partOfSnake part(posX, posY);
        head.push_back(part);
    

        for(auto el : head){
            std::cout << "x: " << el.x << " y: " << el.y << std::endl; 
        }
        
    }

    bool Snake::checkOutOfArea()
    {
        if(head.front().x < 0 || head.front().x > 20 || head.front().y < 0 || head.front().y > 20){
            return true;
        }
        return false;
    }

    bool Snake::checkCollisionWithSelf()
    {
        for(int i = 1; i < head.size(); ++i){
            if(head.front().x == head[i].x && head.front().y == head[i].y){
                return true;
            }
        }
        return false;
    }

    // void snake::updateArea(int **area, partOfSnake el)
    // {
    //     //поменять 20 на значения поля, заданого пользователем
    //     for(int i = 0; i < 20; i++){
    //         for(int j = 0; j < 20; j++){
    //             if(i == el.x && j == el.y)
    //                 area[i][j] = 1;
    //             else
    //                 area[i][j] = 0;
    //         }
    //     }
    // }
    const std::vector<partOfSnake> Snake::getListPart()
    {
        return head;
    }

}