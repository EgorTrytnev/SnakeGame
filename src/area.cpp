#include "area.hpp"



namespace SnakeApp{
    Area::Area(int width, int height)
    {
        this->width = width;
        this->height = height;
        arrayArea = new int*[width];
        for(int i = 0; i < width; i++){
            arrayArea[i] = new int[height];
        }
        for(int i = 0; i < width; i++){
            for(int j = 0; j < height; j++){
                arrayArea[i][j] = 0;
            }
        }
    }

    Area::~Area()
    {
        for(int i = 0; i < width; i++){
            delete[] arrayArea[i];

        }
        delete[] arrayArea;
    }
    int Area::updateArea(std::vector<partOfSnake> snake, SnakeApp::Eat *eat)
    {
        for(int i = 0; i < width; i++){
            for(int j = 0; j < height; j++){
                arrayArea[i][j] = 0;
            }
        }
        for (const auto& part : snake) {
            if (part.x >= 0 && part.x < width && part.y >= 0 && part.y < height) {
                arrayArea[part.x][part.y] = 1;
            }

        }
        while(arrayArea[eat->getFood().x][eat->getFood().y] == 1){
            eat->generateFood(width, height);
        }
        arrayArea[eat->getFood().x][eat->getFood().y] = 2;
        return 0;

    }
    void Area::printAreaAndSnake(const std::vector<partOfSnake> snake, SnakeApp::Eat *eat){   
        clear(); 
        for(int i = 0; i < width; i++){
            for(int j = 0; j < height; j++){
                if(arrayArea[i][j] == 0){
                    mvprintw(i, j * 2, ". ");
                }else if(arrayArea[i][j] == 1){
                    mvprintw(i, j * 2, "1 ");
                }
                else{
                    mvprintw(i, j * 2, "2 ");
                }
            }
            refresh();
        }
    }
    
}