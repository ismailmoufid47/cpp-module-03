#include <iostream>
#include "DiamondTrap.hpp"
int main( void )
{
	DiamondTrap a("DiamondA");
	DiamondTrap b(a);
	DiamondTrap c = DiamondTrap("DiamondC");

	c = b;

	a.attack("Target1");
	b.takeDamage(5);
	b.beRepaired(3);
	c.attack("Target2");
	c.takeDamage(15);
	c.beRepaired(10);

	return 0;

}