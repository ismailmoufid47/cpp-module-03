#include <iostream>
#include "FragTrap.hpp"

int main( void )
{
	FragTrap a("Scavy");
	FragTrap b = a;
	FragTrap c;

	c = b;

	a.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	c.attack("Target2");
	c.takeDamage(15);
	c.beRepaired(10);

	return 0;

}