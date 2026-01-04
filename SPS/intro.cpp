
#include <intro.hpp>

nasic::intro::intro()
{

}

nasic::intro::~intro()
{

}

void nasic::intro::show(sf::RenderWindow& window)
{
    using nasic::intro;

    if(!m_introstate == introstate::s_uninitialized)
        return;

    m_introstate = introstate::s_playing;

    sf::Clock clock;

    //create the intro image
    sf::Texture tex;
    if(!tex.loadFromFile("img/intro.png"))
    {
        std::cerr<<"Could not load image."<<std::endl;
    }

    sf::Sprite sprite;
    sprite.setTexture(tex);
    sprite.setOrigin(sprite.getGlobalBounds().width/2.f, sprite.getGlobalBounds().height/4.f);
    sprite.setPosition(window.getSize().x/2.f, window.getSize().y/2.f);
    sprite.setTextureRect(sf::IntRect(0,0,800,230));

    while(m_introstate == introstate::s_playing
          && clock.getElapsedTime().asSeconds() < 5.f)
    {
        window.clear();

        if(clock.getElapsedTime().asSeconds() > 3.f)
        {
            sprite.setTextureRect(sf::IntRect(0,230,800,230));
        }

        window.draw(sprite);

        window.display();
    }
    return;
}

//instantiate static members
sf::Uint32 nasic::intro::m_introstate = uninitialized;

