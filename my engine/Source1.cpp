#include <SFML/Graphics.hpp>
#include<iostream>
#include "window.h"

#include "player.h"
#include "wall.h"
#include "key.h"
#include "Header.h"

screen a;
man b;
boundary c;
pass d;

int main() {
	
	 
	while (a.toaccesview().isOpen()) {
		a.timemath();
		while (const std::optional event = a.toaccesview().pollEvent()) {
		
			while (event->is<sf::Event::Closed>()) {
				a.toaccesview().close();
			
			}
		
		}

		b.movement();
		a.render();

	}
	return 0;
}