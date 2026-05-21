#pragma once
#include <SFML/Graphics.hpp>
#include <iostream>
#ifndef window_h
#define window_h

class man ;
class pass;
class boundary;
class screen {
private:
	sf::RenderWindow view;
	sf::Clock tick;
	man* fill=nullptr;
	pass* gate = nullptr;
	boundary* coal = nullptr;


public:
	float dt;
	screen();
	sf::RenderWindow &toaccesview() {
		return view;
	}
	
	void render();
	void timemath();

	
};

#endif // !window_h

