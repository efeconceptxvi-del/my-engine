#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#ifndef key_h
#define key_h

class man ;
class screen ;
class pass {
private:
	sf::CircleShape jane;
	man* name;


public:
	pass();
	
	void changemetric();
	const sf::CircleShape pullshape() const {
		return jane;
	}
};

#endif
