#include "ClapTrap.hpp"

int	main(void)
{
	ClapTrap a;
	ClapTrap b("Joe");

	for (int i = 0; i < 11; i++)
		a.attack("Joe");
	b.takeDamage(10);
	a.beRepaired(10);
	b.beRepaired(5);
	b.attack("some other robot");
	a.takeDamage(5);
	a.attack("some other other robot");
	b.takeDamage(10);
	b.beRepaired(3);
	b.beRepaired(3);
	return 0;
}
