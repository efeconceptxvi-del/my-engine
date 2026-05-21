#include <SFML/Graphics.hpp>
#include<iostream>
#include "window.h"
#include "player.h"
#include "key.h"
#include "wall.h"
#include "Header.h"

man::man() {
	john.setRadius(50.0f);
	john.setFillColor(sf::Color::Black);
	face =  &a;
	entrance =  &c;
	john.setPosition({40,40});
}

void man::movement() {

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up)) {
		john.move({ 0,-50.0f * face->dt });

		if (john.getGlobalBounds().findIntersection(entrance->getGlobalBoundary()) && john.getFillColor() == sf::Color::Transparent) {
			john.move(safepoint);


		}
	}

	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down)) {
		john.move({ 0,50.0f * face->dt });

		if (john.getGlobalBounds().findIntersection(entrance->getGlobalBoundary()) && john.getFillColor() == sf::Color::Black) {
			john.move(safepoint);


		}
	}
	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left)) {
		john.move({ -50.0f * face->dt,0 });

		if (john.getGlobalBounds().findIntersection(entrance->getGlobalBoundary()) && john.getFillColor() == sf::Color::Black) {
			john.move(safepoint);


		}
	}


	if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D) || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right)) {
		john.move({ 50.0f * face->dt,0 });

		if (john.getGlobalBounds().findIntersection(entrance->getGlobalBoundary()) && john.getFillColor() == sf::Color::Black) {
			john.move(safepoint);


		}
	}

}
