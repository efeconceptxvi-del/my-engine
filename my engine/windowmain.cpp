#include <SFML/Graphics.hpp>
#include<iostream>
#include "window.h"
#include "player.h"
#include "wall.h"
#include "key.h"
#include "header.h"

screen::screen() {
	view.create(sf::VideoMode({ 1280,720 }), " the  view", sf::Style::Default);
	view.setFramerateLimit(30);
	fill =  &b;
	gate =  &d;
	coal = &c;
}

void screen::render() {
	
	

	view.clear(sf::Color::Blue);
	view.draw(fill->getShape());
	view.draw(gate->pullshape());
	view.draw(coal->wllshape());
	view.display();
}



void screen::timemath() {

	dt = tick.restart().asSeconds();

}