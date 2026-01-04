#include <iostream>
#include <exception>
#include <Game.hpp>

int main()
{
    try
    {
        nasic::Game::init();
    }
    catch(std::exception& e)
    {
        std::cout<<e.what()<<std::endl;
    }
    return 0;
}
