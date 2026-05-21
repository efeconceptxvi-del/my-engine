#include <iostream>
#include <sfml/Graphics.hpp>
#include "window.h"
#include "player.h"
#include "wall.h"
#include "key.h"
#include "Header.h"

pass::pass() {
	jane.setRadius({ 20.0f });
	jane.setFillColor(sf::Color::Yellow);
	jane.setPosition({300,300});
	name = &b;

}

void pass::changemetric() {
	if (name->getboundary().findIntersection(jane.getGlobalBounds())) {
	
		name->changecolor();

	
	}
}

