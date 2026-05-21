#include <SFML/Graphics.hpp>
#include<iostream>
#include "window.h"
#include "player.h"
#include "key.h"
#include "wall.h"


boundary::boundary() {
	passage.setSize({ 100,720 });
	passage.setPosition({604,720});
	passage.setFillColor(sf::Color::Green);

}