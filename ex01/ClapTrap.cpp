#include "ClapTrap.hpp"

#include <iostream>

ClapTrap::ClapTrap() : name("Default"), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << name << " constructed with default values." << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
	: name(other.name), hitPoints(other.hitPoints), energyPoints(other.energyPoints), attackDamage(other.attackDamage)
{
	std::cout << "ClapTrap " << name << " copy constructed." << std::endl;
}

ClapTrap::ClapTrap(const std::string &name)
	: name(name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << name << " constructed." << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		name = other.name;
		hitPoints = other.hitPoints;
		energyPoints = other.energyPoints;
		attackDamage = other.attackDamage;
	}
	std::cout << "ClapTrap " << name << " assigned." << std::endl;
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << name << " destructed." << std::endl;
}

void ClapTrap::attack(const std::string& target)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		--energyPoints;
		std::cout << "ClapTrap " << name << " attacks " << target
				  << ", causing " << attackDamage << " points of damage! "
				  << "(Energy left: " << energyPoints << ")" << std::endl;
	}
	else
		std::cout << "ClapTrap " << name << " cannot attack. "
				  << (hitPoints <= 0 ? "No hit points left." : "No energy points left.") << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints > 0)
	{
		hitPoints -= amount;
		if (hitPoints < 0) hitPoints = 0;
		std::cout << "ClapTrap " << name << " takes " << amount
				  << " points of damage! (Hit points left: " << hitPoints << ")" << std::endl;
	}
	else
		std::cout << "ClapTrap " << name << " is already at 0 hit points and cannot take more damage." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (energyPoints > 0 && hitPoints > 0)
	{
		--energyPoints;
		hitPoints += amount;
		std::cout << "ClapTrap " << name << " is repaired by " << amount
				  << " points! (Hit points: " << hitPoints << ", Energy left: " << energyPoints << ")" << std::endl;
	}
	else
		std::cout << "ClapTrap " << name << " cannot be repaired. "
				  << (hitPoints <= 0 ? "No hit points left." : "No energy points left.") << std::endl;
}