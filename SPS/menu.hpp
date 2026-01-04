#ifndef MENU_HPP
#define MENU_HPP

#include <iostream>
#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <THOR/Shapes.hpp>
#include <starfield.hpp>
#include <hexgrid.hpp>
#include <opstruct.hpp>

namespace nasic
{
    class menu
    {
        public:
            menu();
            ~menu();
            void show(sf::RenderWindow& window);
            const sf::Uint32 menuState() const {return m_choice;};

            enum choice
            {
                s_uninitialized,
                s_undecided,
                s_play,
                s_info,
                s_options,
                s_quit
            };

        private:
            static choice m_choice;
            nasic::opstruct m_options;
            std::string m_filename;
            sf::Uint32 m_initialVol;
            sf::Uint32 m_initialEff;
            sf::Uint32 m_initialDif;
    };
}

#endif // MENU_HPP
