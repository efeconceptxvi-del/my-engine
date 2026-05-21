#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#ifndef player_h
#define player_h

class screen ;
class boundary ;
class man {
	private:
		sf::CircleShape john;
		screen* face=nullptr;
		boundary* entrance;
public:
	sf::Vector2f safepoint = john.getPosition();
	man();
	void movement();
	
	const sf::CircleShape &getShape() const {return john;}

	sf::FloatRect getboundary() {
		return john.getGlobalBounds();
	}
	sf::CircleShape changecolor() {
		john.setFillColor(sf::Color::Red);

		return john;
	}
};





#endif