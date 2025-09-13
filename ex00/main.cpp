#include <iostream>
#include "ClapTrap.hpp"

int main( void )
{
	ClapTrap a("Clappy");
	ClapTrap b = a;
	ClapTrap c;

	c = b;

	a.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	c.attack("Target2");
	c.takeDamage(15);
	c.beRepaired(10);

	return 0;

}