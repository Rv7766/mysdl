#include<iostream>
#include<stdlib.h>
#include<SDL2/SDL.h>


int main(){

    if (SDL_Init(SDL_INIT_VIDEO) < 0)
    {
        std::cout<<"SDL failed to initialized successfully!\n";
        SDL_GetError();
    }
    else
    {
        std::cout<<"SDL is initialized sucessfully!\n";
    }
    
    return EXIT_SUCCESS;
}