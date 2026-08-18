#pragma once

#include "ClapTrap.hpp"

class	FragTrap : virtual public ClapTrap
{
	public:
	// Constrcutors
		FragTrap();
		FragTrap(std::string name);
		FragTrap(const FragTrap &other);
	
	// Deconstructors
		~FragTrap();
	
	// Overloaded Operators
		FragTrap &operator=(const FragTrap &other);
	
	// Methods
		void	attack(const std::string &target);
		void	highFiveGuys(void);
};
