#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Graphics/Sprite.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/Window/Keyboard.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <SFML/Window/WindowStyle.hpp>
#include <cstdlib>
#include <ctime>

int main(){
    const float TREE_POSITION_HORIZONTAL = 810;
    const float TREE_POSITION_VERTICAL = 0;
    sf::VideoMode vm(1920, 1080);
    sf::RenderWindow window(vm, "Timber", sf::Style::Default);
    //background
    sf::Texture texture_background;
    texture_background.loadFromFile("/home/rocks/games/timber/graphics/background.png");
    sf::Sprite sprite_background;
    sprite_background.setTexture(texture_background);
    sprite_background.setPosition(0,0);
    //tree
    sf::Texture texture_tree;
    texture_tree.loadFromFile("/home/rocks/games/timber/graphics/tree.png");
    sf::Sprite sprite_tree;
    sprite_tree.setTexture(texture_tree);
    sprite_tree.setPosition(TREE_POSITION_HORIZONTAL, TREE_POSITION_VERTICAL);
    //bee
    sf::Texture texture_bee;
    texture_bee.loadFromFile("/home/rocks/games/timber/graphics/bee.png");
    sf::Sprite sprite_bee;
    sprite_bee.setTexture(texture_bee);
    sprite_bee.setPosition(0, 800);
    bool bee_active = false;
    float bee_speed = 0;
    //clouds
    sf::Texture texture_cloud;
    texture_cloud.loadFromFile("/home/rocks/games/timber/graphics/cloud.png");
    sf::Sprite sprite_cloud1;
    sf::Sprite sprite_cloud2;
    sf::Sprite sprite_cloud3;
    sprite_cloud1.setTexture(texture_cloud);
    sprite_cloud2.setTexture(texture_cloud);
    sprite_cloud3.setTexture(texture_cloud);
    sprite_cloud1.setPosition(0,0);
    sprite_cloud2.setPosition(0,250);
    sprite_cloud3.setPosition(0,500);
    bool cloud1Active = false;
    bool cloud2Active = false;
    bool cloud3Active = false;
    float cloud1Speed = 0;
    float cloud2Speed = 0;
    float cloud3Speed = 0;
    //clock
    sf::Clock clock;
    while(window.isOpen()){
        if(sf::Keyboard::isKeyPressed(sf::Keyboard::Escape)){
            window.close();
        }
        //time
        sf::Time dt = clock.restart();
        //bee_settings
        if(!bee_active){
            srand((int)time(0));
            bee_speed = (rand() % 200) + 200;
            srand((int) time(0) * 10);
            float height = (rand() % 500) + 500;
            sprite_bee.setPosition(2000, height);
            bee_active = true;
        }else{
            sprite_bee.setPosition(
                sprite_bee.getPosition().x - 
                (bee_speed * dt.asSeconds()),
                sprite_bee.getPosition().y
            );
            if(sprite_bee.getPosition().x < -100){
                bee_active = false;
            }
        }
        //window clear
        window.clear();
        //background
        window.draw(sprite_background);
        //tree
        window.draw(sprite_tree);
        //bee
        window.draw(sprite_bee);
        //clouds
        window.draw(sprite_cloud1);
        window.draw(sprite_cloud2);
        window.draw(sprite_cloud3);
        //display
        window.display();
    }
    return 0;
}