#include <Game.hpp>

nasic::Game::Game()
{

}

nasic::Game::~Game()
{

}

void nasic::Game::init()
{
    using nasic::Game;
    //if the game is not in an uninitialized state
    //when it is first run, bail
    if(!m_state == state::s_uninitialized)
        return;

    sf::VideoMode mode = sf::VideoMode::getDesktopMode();

    m_window.create(sf::VideoMode(mode.width,mode.height,mode.bitsPerPixel), "Not Another Space Invaders Clone", sf::Style::Fullscreen);
    m_state = state::s_intro;

    while(!isQuitting())
    {
        run();
    }
    std::cout<<"Quitting..."<<std::endl;
    m_window.close();
}

bool nasic::Game::isQuitting()
{
    using nasic::Game;
    return m_state == state::s_quit;
}

void nasic::Game::run()
{
    switch(m_state)
    {
    case state::s_intro:
    {
        intro();
        m_state = state::s_menu;
    }
    break;

    case state::s_menu:
    {
        menu();
    }
    break;

    case state::s_info:
    {
        info();
    }
    break;

    case state::s_options:
    {
        options();
    }
    break;

    case state::s_level:
    {
        level();
    }
    break;

    case state::s_win:
    {
        win();
    }
    break;

    case state::s_lose:
    {
        lose();
    }
    break;

    default:
        break;
    }
}

void nasic::Game::intro()
{
    using nasic::Game;
    m_window.setTitle("Intro");
    std::cout<<"Intro State"<<std::endl;

    //create an intro object
    nasic::intro gameIntro;
    gameIntro.show(m_window);

}

void nasic::Game::menu()
{
    m_window.setTitle("Menu");
    std::cout<<"Menu State"<<std::endl;

    //create a menu object
    nasic::menu gameMenu;
    gameMenu.show(m_window);
    if(gameMenu.menuState() == nasic::menu::s_play)
        m_state = state::s_level;
    else if(gameMenu.menuState() == nasic::menu::s_options)
        m_state = state::s_options;
    else if(gameMenu.menuState() == nasic::menu::s_info)
        m_state = state::s_info;
    else if(gameMenu.menuState() == nasic::menu::s_quit)
        m_state = state::s_quit;

}

void nasic::Game::info()
{
    m_window.setTitle("Info");
    std::cout<<"Info State"<<std::endl;

    //create an info object

}

void nasic::Game::options()
{
    m_window.setTitle("Options");
    std::cout<<"Options State"<<std::endl;

    //create an options object

}

void nasic::Game::level()
{
    m_window.setTitle("Level");
    std::cout<<"Level State"<<std::endl;

    //create a level object

}

void nasic::Game::win()
{
    m_window.setTitle("You Win");
    std::cout<<"Win State"<<std::endl;

    //create a win object

}

void nasic::Game::lose()
{
    m_window.setTitle("You Lose");
    std::cout<<"Lose State"<<std::endl;

    //create a lose object

}

//initialize static member variables
sf::Uint32 nasic::Game::m_state = s_uninitialized;
sf::RenderWindow nasic::Game::m_window;
