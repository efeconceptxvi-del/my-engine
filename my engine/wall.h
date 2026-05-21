#pragma once
#include <SFML/Graphics.hpp>
#include<iostream>
#ifndef wall_h
#define wall_h
class man;
class pass;
class screen ;
class boundary {
private :
	sf::RectangleShape passage;
public:
	boundary();
		sf::FloatRect getGlobalBoundary() {
		return passage.getGlobalBounds();
	}

		const sf::RectangleShape wllshape() const{
		
			return passage;
		}
};

;

#endif // !window
