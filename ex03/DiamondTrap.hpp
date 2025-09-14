#pragma once

#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{

private:
	std::string name;

public:
	DiamondTrap();
	DiamondTrap(const DiamondTrap &other);
	DiamondTrap(const std::string &name);

	DiamondTrap &operator=(const DiamondTrap &other);

	~DiamondTrap();

	using ScavTrap::attack;
	void whoAmI();

};