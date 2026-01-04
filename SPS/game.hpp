
#ifndef GAME_HPP
#define GAME_HPP

#include <iostream>
#include <SFML/Graphics.hpp>

namespace nasic
{
    class Game
    {
        public:
            Game();
            ~Game();

            static void init();

    private:
            static void run();

            static void intro();
            static void menu();
            static void options();
            static void info();
            static void level();
            static void win();
            static void lose();

            static bool isQuitting();

            enum state
            {
                s_uninitialized,
                s_intro,
                s_menu,
                s_info,
                s_options,
                s_level,
                s_win,
                s_lose,
                s_quit
            };

        private:
            static sf::Uint32 m_state;
            static sf::RenderWindow m_window;
    };
}

#endif // GAME_HPP


