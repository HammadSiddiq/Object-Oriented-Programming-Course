#ifndef OPTIONS_HPP
#define OPTIONS_HPP

#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <THOR/Graphics.hpp>
#include <iostream>
#include <fstream>
#include <boost/archive/xml_oarchive.hpp>
#include <boost/archive/xml_iarchive.hpp>
#include <starfield.hpp>
#include <hexgrid.hpp>
#include <button.hpp>
#include <optionbox.hpp>
#include <opstruct.hpp>

namespace nasic
{

class options
{
public:
    options();
    ~options();
    void show(sf::RenderWindow& window);

    int optionState()
    {
        return m_optionstate;
    };

    enum optionstate
    {
        uninitialized,
        settingoptions,
        done
    };

private:
    static sf::Uint32 m_optionstate;
    nasic::opstruct m_options;
    float m_vol;
    float m_eff;
    float m_diff;
    std::string m_filename;
    sf::Uint32 m_initialVol;
    sf::Uint32 m_initialEff;
    sf::Uint32 m_initialDif;
};

}

#endif // OPTIONS_HPP

