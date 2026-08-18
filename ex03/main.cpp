#include "DiamondTrap.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "===== CONSTRUCTORS =====" << std::endl;

	ClapTrap clap("Clap");
	ScavTrap scav("Scav");
	FragTrap frag("Frag");
	DiamondTrap diamond("Diamond");
	std::cout << std::endl;

	std::cout << "===== DIAMOND ATTACK =====" << std::endl;

	diamond.attack("Target");
	std::cout << std::endl;

	std::cout << "===== SPECIAL FUNCTIONS =====" << std::endl;

	diamond.whoAmI();
	diamond.guardGate();
	diamond.highFiveGuys();
	std::cout << std::endl;

	std::cout << "===== DAMAGE / REPAIR =====" << std::endl;

	diamond.takeDamage(40);
	diamond.beRepaired(20);
	std::cout << std::endl;

	std::cout << "===== COPY CONSTRUCTOR =====" << std::endl;

	DiamondTrap copy(diamond);
	copy.whoAmI();
	copy.attack("CopyTarget");
	copy.guardGate();
	copy.highFiveGuys();
	std::cout << std::endl;

	std::cout << "===== COPY ASSIGNMENT =====" << std::endl;

	DiamondTrap assigned("Assigned");
	assigned = diamond;
	assigned.whoAmI();
	assigned.attack("AssignedTarget");
	assigned.guardGate();
	assigned.highFiveGuys();
	std::cout << std::endl;

	std::cout << "===== DEFAULT CONSTRUCTOR =====" << std::endl;

	DiamondTrap defaultDiamond;
	defaultDiamond.whoAmI();
	defaultDiamond.attack("DefaultTarget");
	std::cout << std::endl;

	std::cout << "===== DESTRUCTION =====" << std::endl;

	return (0);
}
