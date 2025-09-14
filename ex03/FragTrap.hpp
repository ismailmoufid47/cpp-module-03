#pragma once

#include "ClapTrap.hpp"

class FragTrap : virtual public ClapTrap
{

public:
	FragTrap();
	FragTrap(const FragTrap &other);
	FragTrap(const std::string &name);

	FragTrap &operator=(const FragTrap &other);

	~FragTrap();

	void highFivesGuys();
};