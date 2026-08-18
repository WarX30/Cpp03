#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("Default"), _HP(10), _EP(10), _AD(0)
{
	std::cout << "ClapTrap named " << this->_name << " has been created!" << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name), _HP(10), _EP(10), _AD(0)
{
	std::cout << "ClapTrap named " << this->_name << " has been created!" << std::endl;
}

ClapTrap::ClapTrap(std::string name, unsigned int hp, unsigned int ep, unsigned int ad) :
	 _name(name), _HP(hp), _EP(ep), _AD(ad)
{
	std::cout << "ClapTrap named " << this->_name << " has been created!" << std::endl;

}

ClapTrap::ClapTrap(const ClapTrap &other): _name(other._name), _HP(other._HP), _EP(other._EP), _AD(other._AD)
{
	std::cout << "ClapTrap named " << other._name << " has been copied!" << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	if (this != &other)
	{
		this->_name = other._name;
		this->_HP = other._HP;
		this->_EP = other._EP;
		this->_AD = other._AD;
	}
	return *this;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << this->_name
			  << " has been destroyed!"
			  << std::endl;
}

void	ClapTrap::attack(const std::string &target)
{
	if (this->_HP > 0 && this->_EP > 0)
	{
		std::cout << "ClapTrap " << this->_name
				  << " attacks " << target 
				  << ", causing " << this->_AD
				  << " points of damage!" << std::endl;
		this->_EP--;
	}
	else if (this->_EP == 0)
	{
		std::cout << "\033[31mClapTrap " << this->_name
				  << " cannot attack, because he has no energy.\033[0m"
				  << std::endl;
	}
	else if (this->_HP == 0)
	 	std::cout << "\033[31mClaptrap " << this->_name
				  << " cannot attack, because he has no HP left.\033[0m"
				  << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->_HP == 0) 
	{
		std::cout << "\033[33mClapTrap " << this->_name
				  << " cannot be attacked, he is dead.\033[0m"
				  << std::endl;
		return ;
	}
	if (amount > this->_HP)
		this->_HP = 0;
	else
		this->_HP -= amount;
	std::cout << "ClapTrap " << this->_name
			  << " was attacked and lost " << amount
			  << " HP, he now has " << this->_HP
			  << " HP." << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->_HP == 0)
	{
		std::cout << "\033[31mClapTrap " << this->_name
				  << " cannot repair itself because it is dead.\033[0m"
				  << std::endl;
		return;
	}
	if (this->_EP == 0)
	{
		std::cout << "\033[31mClapTrap " << this->_name
				  << " cannot repair itself because it has no energy.\033[0m"
				  << std::endl;
		return;
	}
	this->_HP += amount;
	this->_EP--;
	std::cout << "ClapTrap " << this->_name
			  << " repaired itself and gained "
			  << amount << " HP."
			  << std::endl;
}
