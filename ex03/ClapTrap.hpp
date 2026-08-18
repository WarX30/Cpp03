#ifndef  CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <iostream>
# include <string>

class	ClapTrap
{
	protected:
		std::string		_name;
		unsigned int	_HP;
		unsigned int	_EP;
		unsigned int	_AD;
	
	public:
	// Constructors
		ClapTrap();
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap &other);
		ClapTrap(std::string name, unsigned int hp, unsigned int ep, unsigned int ad);
	
	// Overloaded Operators
		ClapTrap	&operator=(const ClapTrap &other);
	
	// Deconstructors
		virtual	~ClapTrap();

	// Methods
		void	attack(const std::string &target);
		void	takeDamage(unsigned int amount);
		void	beRepaired(unsigned int amount);
};

#endif
