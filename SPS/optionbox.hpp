#ifndef OPTIONBOX_HPP
#define OPTIONBOX_HPP

#include <iostream>
#include <SFML/Graphics.hpp>
#include <THOR/Graphics.hpp>
#include <button.hpp>

namespace gui
{
    class optionbox : public sf::Drawable
    {
        public:
            optionbox();
            optionbox(std::string label, sf::Vector2f pos, sf::Uint32 precision, sf::RenderWindow& window);
            ~optionbox();

            sf::Uint32 getVal(){return m_val;};
            void setVal(int v){m_val = v;};
            void incVal(){m_val++;};
            void decVal(){m_val--;};
            sf::Uint32 getUpBtn(){return m_up.getState();};
            sf::Uint32 getDownBtn(){return m_down.getState();};
            sf::Uint32 getUpClicks();
            sf::Uint32 getDownClicks();
            void setFocus(bool f){m_focused = f;};

            void update(sf::Event& e, sf::RenderWindow& window);

            virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const;

        private:

        sf::Text m_label;
        sf::Text m_valLabel;

        float m_initialPos;
        sf::Uint32 m_val;
        sf::Uint32 m_precision;
        sf::Uint32 m_returnval;
        sf::Uint32 m_upclicks;
        sf::Uint32 m_downclicks;
        bool m_focused;

        sf::ConvexShape m_box;

        gui::button m_up;
        gui::button m_down;

        sf::RectangleShape m_line;
        sf::RectangleShape m_marker;

        sf::Font myfont;
    };
}

#endif // OPTIONBOX_HPP

