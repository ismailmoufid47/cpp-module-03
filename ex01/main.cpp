#include <iostream>
#include "ScavTrap.hpp"

int main( void )
{
	ScavTrap a("Scavy");
	ScavTrap b = a;
	ScavTrap c;

	c = b;

	a.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	c.attack("Target2");
	c.takeDamage(15);
	c.beRepaired(10);

	return 0;

}