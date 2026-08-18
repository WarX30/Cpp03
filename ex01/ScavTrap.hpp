#pragma once

#include "ClapTrap.hpp"
#include <string>

class ScavTrap : public ClapTrap
{
	private:
		bool	_guarding_gate;

	public:
	// Constructors
		ScavTrap();
		ScavTrap(std::string name);
		ScavTrap(const ScavTrap &other);
		ScavTrap &operator=(const ScavTrap &other);
	
	// Deconstructors
		~ScavTrap();
	
	// Methods
		void	attack(const std::string &target);
		void	guardGate(void);
};
