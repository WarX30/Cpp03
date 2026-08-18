#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() :
	ClapTrap("DefaultDt_clap_trap", 100, 50, 30), _name("DefaultDT")
{
	std::cout << "DiamondTrap Default Constructor called!" << std::endl;
}

DiamondTrap::DiamondTrap(std::string name) :
	ClapTrap(name + "_clap_trap", 100, 50, 30), _name(name)
{
	std::cout << "DiamondTrap Constructor for name" << std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other) :
	ClapTrap(other), ScavTrap(other), FragTrap(other), _name(other._name)
{
	std::cout << "DiamondTrap Copy Constructor called"
			  << std::endl;
}

DiamondTrap& DiamondTrap::operator=(const DiamondTrap& other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->_name = other._name;
	}
	return *this;
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap Destructor for " << this->_name
			  << " called" << std::endl;
}

void	DiamondTrap::attack(const std::string &target)
{
	ScavTrap::attack(target);
}

void	DiamondTrap::whoAmI(void)
{
	std::cout << "Hello i am a DiamondTrap named " << this->_name
			  << " and i am originated from the ClapTrap named "
			  << ClapTrap::_name << "." << std::endl;
}
