#include<iostream>
#include<stdlib.h>
#include<SDL2/SDL.h>


int main(){

    if(SDL_Init(SDL_INIT_VIDEO) == 0){
        std::cout<<"System is initialized and loaded successfully\n";
    }else{
        std::cout<<"System is failed to load successfully\n";
        SDL_GetError();
    }


    SDL_Window* window=SDL_CreateWindow("mytestwindow",50,50,380,480,SDL_WINDOW_SHOWN);

    
    bool gameIsrunning=true;
    int numkey=0;
    while (gameIsrunning)
    {
        SDL_Event event;
        while (SDL_PollEvent(&event))
        {
            if(event.type==SDL_QUIT){
                gameIsrunning=false;
            }
            if(event.type==SDL_MOUSEMOTION)
            {
                std::cout<<"Mouse have been moved inside the window\n";
            }
            if(event.type==SDL_MOUSEBUTTONDOWN){
                std::cout<<"Mouse have been moved downwards\n";
            }
            if(event.type==SDL_KEYDOWN)
            {
                std::cout<<++numkey;
                std::cout<<"A key have been pressed\n";
            }
        }
        
    }
    

    SDL_DestroyWindow(window);
    SDL_Quit();
    
}