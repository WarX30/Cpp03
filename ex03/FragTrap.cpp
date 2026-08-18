#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("Default", 100, 100, 30)
{
	std::cout << "FragTrap Default Constructor called!" << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name, 100, 100, 30)
{
	std::cout << "FragTrap Constructor for name" << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	std::cout << "FragTrap named" << other._name
			  << " has been copied with Copy Constructor"
			  << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{
	if (this != &other)
		ClapTrap::operator=(other);
	return *this;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap Destructor for " << this->_name
			  << " called" << std::endl;
}

void	FragTrap::attack(const std::string &target)
{
	if (this->_HP > 0 && this->_EP > 0)
	{
		std::cout << "FragTrap " << this->_name
				  << " attacks " << target 
				  << ", causing " << this->_AD
				  << " points of damage!" << std::endl;
		this->_EP--;
	}
	else if (this->_EP == 0)
	{
		std::cout << "\033[31mFragTrap " << this->_name
				  << " cannot attack, because he has no energy.\033[0m"
				  << std::endl;
	}
	else if (this->_HP == 0)
	 	std::cout << "\033[31mFragTrap " << this->_name
				  << " cannot attack, because he has no HP left.\033[0m"
				  << std::endl;
}

void	FragTrap::highFiveGuys(void)
{
	std::cout << "FragTrap " << this->_name
			  << ": You want a high five?\n\t*WHAMM*\nHere you go."
			  << std::endl;
}
