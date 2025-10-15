#include "Visual.h"
#include <SFML/Graphics.hpp>
#include <iostream>

void afficher_liste_sfml(Elem* tete) {
    sf::RenderWindow window(sf::VideoMode({1200, 400}), "Liste Chaînée - SFML 3", sf::Style::Default);

    sf::Font font;
    if (!font.openFromFile("C:/Windows/Fonts/arial.ttf")) {
        std::cerr << "Erreur : impossible de charger la police." << std::endl;
        return;
    }

    float x = 50.f;
    float y = 150.f;
    float boxWidth = 120.f;
    float boxHeight = 60.f;

    while (window.isOpen()) {
        while (auto event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        window.clear(sf::Color(30, 30, 30));

        Elem* courant = tete;
        float currentX = x;

        while (courant) {
            sf::RectangleShape rect({boxWidth, boxHeight});
            rect.setFillColor(sf::Color(100, 200, 250));
            rect.setOutlineColor(sf::Color::White);
            rect.setOutlineThickness(2);
            rect.setPosition({currentX, y});
            window.draw(rect);

            sf::Text text(font, courant->nom + ":" + std::to_string(courant->val), 20);
            text.setFillColor(sf::Color::Black);
            text.setPosition({currentX + 10, y + 15});
            window.draw(text);

            if (courant->suiv) {
                sf::Vertex line[2];
                line[0].position = {currentX + boxWidth, y + boxHeight / 2};
                line[0].color = sf::Color::White;
                line[1].position = {currentX + boxWidth + 40, y + boxHeight / 2};
                line[1].color = sf::Color::White;

                window.draw(line, 2, sf::PrimitiveType::Lines);

                sf::ConvexShape arrow;
                arrow.setPointCount(3);
                arrow.setPoint(0, {0, 0});
                arrow.setPoint(1, {-10, -5});
                arrow.setPoint(2, {-10, 5});
                arrow.setFillColor(sf::Color::White);
                arrow.setPosition({currentX + boxWidth + 40, y + boxHeight / 2});
                window.draw(arrow);
            }

            courant = courant->suiv;
            currentX += boxWidth + 80;
        }

        window.display();
    }
}
