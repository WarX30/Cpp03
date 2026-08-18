#pragma once

#include "ScavTrap.hpp"
#include "FragTrap.hpp"

class DiamondTrap : public ScavTrap, public FragTrap
{
	private:
		std::string	_name;
	
	public:
	// Constrcutors
		DiamondTrap();
		DiamondTrap(std::string name);
		DiamondTrap(const DiamondTrap &other);
	
	// Deconstructors
		~DiamondTrap();
	
	// Overloaded Operators
		DiamondTrap &operator=(const DiamondTrap &other);
	
	// Methods
		void	attack(const std::string &target);
		void	whoAmI(void);	
};
