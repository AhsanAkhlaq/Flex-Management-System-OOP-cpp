#include <SFML/Graphics.hpp>
#include<Windows.h>
#include<string>
using namespace std;
void signInForm(string& userVal, string& passVal)
{
    sf::RenderWindow window(sf::VideoMode(600, 800), "Flex Management System");

    sf::Font font;
    if (!font.loadFromFile("arial.ttf"))
    {
        throw "Font File not found.";
    }


    sf::Texture img;
    if (!img.loadFromFile("logo.jpg"))
    {
        throw "Logo file not found.";
    }
    sf::Texture imgBG;
    if (!imgBG.loadFromFile("background.jpg"))
    {
        throw "Background img file not found.";
    }
    sf::Sprite logo;
    logo.setTexture(img);
    logo.setPosition(160, 100);
    sf::Sprite BG;
    BG.setTexture(imgBG);
    BG.setPosition(0, 0);
    sf::Font fontbold;
    if (!fontbold.loadFromFile("arialbold.ttf"))
    {
        throw "Font Bold file not found.";
    }
    userVal = ""; passVal = "";
    string dummyPass = "";

    sf::Text text("Welcome to Flex!", fontbold, 43);
    text.setPosition(115, 260);
    text.setFillColor(sf::Color(0, 0, 0, 220));

    sf::Text username("Username: ", font, 28);
    username.setPosition(120, 180 + 160);
    username.setFillColor(sf::Color::Black);

    sf::Text password("Password: ", font, 28);
    password.setPosition(120, 270 + 160);
    password.setFillColor(sf::Color::Black);

    sf::Text button("Submit", fontbold, 25);
    button.setPosition(240, 360 + 174);
    button.setFillColor(sf::Color::White);
    sf::RectangleShape buttonRect;
    buttonRect.setSize(sf::Vector2f(340, 40));
    buttonRect.setFillColor(sf::Color(0, 155, 255, 255));
    buttonRect.setOutlineColor(sf::Color::Black);
    buttonRect.setOutlineThickness(2.0f);
    buttonRect.setPosition(120, 360 + 170);

    bool close = false;

    sf::RectangleShape userRect;
    userRect.setSize(sf::Vector2f(340, 35));
    userRect.setFillColor(sf::Color::Transparent);
    userRect.setOutlineColor(sf::Color::Black);
    userRect.setOutlineThickness(2.0f);
    userRect.setPosition(120, 220 + 160);
    sf::Text userDisp(userVal, font, 26);
    userDisp.setPosition(130, 222 + 160);
    userDisp.setFillColor(sf::Color::Black);

    sf::RectangleShape passRect;
    passRect.setSize(sf::Vector2f(340, 35));
    passRect.setFillColor(sf::Color::Transparent);
    passRect.setOutlineColor(sf::Color::Black);
    passRect.setOutlineThickness(2.0f);
    passRect.setPosition(120, 310 + 160);
    sf::Text passDisp(dummyPass, fontbold, 38);
    passDisp.setPosition(130, 310 + 160);
    passDisp.setFillColor(sf::Color::Black);

    sf::Vector2i mousePos;
    bool inputUser = false, inputPass = false;
    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            mousePos = sf::Mouse::getPosition(window);
            if (event.type == sf::Event::Closed)
            {
                exit(0);
            }
            else if (event.type == sf::Event::TextEntered)
            {
                if (event.text.unicode == 27)
                {
                    exit(0);
                }
            }
            else if (userRect.getGlobalBounds().contains(mousePos.x, mousePos.y))
            {
                userRect.setFillColor(sf::Color(235, 235, 235, 255));
                buttonRect.setFillColor(sf::Color(0, 155, 255, 255));  //reset
                passRect.setFillColor(sf::Color::White);
                if (event.type == sf::Event::MouseButtonPressed)
                {
                    if (event.mouseButton.button == sf::Mouse::Left)
                    {
                        inputUser = true;
                        inputPass = false;
                    }
                }
            }
            else if (passRect.getGlobalBounds().contains(mousePos.x, mousePos.y))
            {
                passRect.setFillColor(sf::Color(235, 235, 235, 255));
                userRect.setFillColor(sf::Color::White);
                buttonRect.setFillColor(sf::Color(0, 155, 255, 255));
                if (event.type == sf::Event::MouseButtonPressed)
                {
                    if (event.mouseButton.button == sf::Mouse::Left)
                    {
                        inputPass = true;
                        inputUser = false;
                    }
                }
            }
            else if (buttonRect.getGlobalBounds().contains(mousePos.x, mousePos.y))
            {
                buttonRect.setFillColor(sf::Color(30, 116, 255, 255));
                userRect.setFillColor(sf::Color::White);
                passRect.setFillColor(sf::Color::White);
                if (event.type == sf::Event::MouseButtonPressed)
                {
                    if (event.mouseButton.button == sf::Mouse::Left)
                    {
                        close = true;
                    }
                }
            }
            else
            {
                userRect.setFillColor(sf::Color::White);
                passRect.setFillColor(sf::Color::White);
                buttonRect.setFillColor(sf::Color(0, 155, 255, 255));
                if (event.type == sf::Event::MouseButtonPressed)
                {
                    inputUser = inputPass = false;
                }
            }


            if (inputUser)
            {
                userRect.setFillColor(sf::Color(0,0,0,15));
                if (event.type == sf::Event::TextEntered)
                {
                    if (event.text.unicode < 128)
                    {
                        if (event.text.unicode == 8 && userVal != "")
                        {
                            userVal.pop_back();
                        }
                        else if (event.text.unicode == 13 || event.text.unicode == 9)  //enter
                        {
                            //input password
                            inputUser = false;
                            inputPass = true;
                        }
                        else if (event.text.unicode == 27)
                        {
                            exit(0);
                        }
                        else if (event.text.unicode != '\b')
                        {
                            userVal += static_cast<char>(event.text.unicode);
                        }
                       
                        userDisp.setString(userVal);
                    }
                }
            }
            else if (inputPass)
            {
                passRect.setFillColor(sf::Color(0, 0, 0, 15));
                if (event.type == sf::Event::TextEntered)
                {
                    if (event.text.unicode < 128)
                    {
                        if (event.text.unicode == 8 && passVal != "")
                        {
                            passVal.pop_back();
                            dummyPass.pop_back();
                        }
                        else if (event.text.unicode == 9)
                        {
                            inputUser = true;
                            inputPass = false;
                        }
                        else if (event.text.unicode == 13) //etner
                        {
                            close = true;

                        }
                        else if (event.text.unicode == 27)
                        {
                            exit(0);
                        }
                        else if (event.text.unicode != '\b')
                        {
                            passVal += static_cast<char>(event.text.unicode);
                            dummyPass += "*";
                        }

                        passDisp.setString(dummyPass);
                    }
                }
            }
        }

        window.clear(sf::Color::White);
        if (close)
        {
            button.setString("Submitted!");
            button.setPosition(230, 360 + 174);
            buttonRect.setFillColor(sf::Color(4, 66, 149, 255));
        }
        window.draw(BG);
        window.draw(logo);
        window.draw(text);
        window.draw(username);
        window.draw(userRect);
        window.draw(userDisp);
        window.draw(password);
        window.draw(passRect);
        window.draw(passDisp);
        window.draw(buttonRect);
        window.draw(button);
        window.display();
        if (close)
        {
            Sleep(400);
            window.close();
        }
    }
}