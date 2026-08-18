#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("Default", 100, 50, 20)
{
	this->_guarding_gate = false;
	std::cout << "ScavTrap Default Constructor called!" << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name, 100, 50, 20)
{
	this->_guarding_gate = false;
	std::cout << "ScavTrap Constructor for name" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other), _guarding_gate(other._guarding_gate)
{
	std::cout << "ScavTrap named" << other._name
			  << " has been copied with Copy Constructor"
			  << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
	if (this != &other)
	{
		ClapTrap::operator=(other);
		this->_guarding_gate = other._guarding_gate;
	}
	return *this;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap Destructor for " << this->_name
			  << " called" << std::endl;
}

void	ScavTrap::attack(const std::string &target)
{
	if (this->_HP > 0 && this->_EP > 0)
	{
		std::cout << "ScavTrap " << this->_name
				  << " attacks " << target 
				  << ", causing " << this->_AD
				  << " points of damage!" << std::endl;
		this->_EP--;
	}
	else if (this->_EP == 0)
	{
		std::cout << "\033[31mScavTrap " << this->_name
				  << " cannot attack, because he has no energy.\033[0m"
				  << std::endl;
	}
	else if (this->_HP == 0)
	 	std::cout << "\033[31mScavTrap " << this->_name
				  << " cannot attack, because he has no HP left.\033[0m"
				  << std::endl;
}

void	ScavTrap::guardGate(void)
{
	if (this->_guarding_gate == false)
	{
		this->_guarding_gate = true;
		std::cout << "ScavTrap " << this->_name << " is now guarding the gate."
				  << std::endl;
	}
	else
	{
		std::cout << "\033[33mScavTrap " << this->_name << " is already guarding the gate.\033[0m"
				  << std::endl;
	}
}
