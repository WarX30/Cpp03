#include "ScavTrap.hpp"
#include <iostream>

int main(void)
{
	std::cout << "===== CONSTRUCTORS =====" << std::endl;
	ClapTrap clap("Clap");
	ScavTrap scav("Scav");
	std::cout << "\n===== ATTACK =====" << std::endl;
	clap.attack("Target");
	scav.attack("Target");
	std::cout << "\n===== GUARD GATE =====" << std::endl;
	scav.guardGate();
	scav.guardGate();
	std::cout << "\n===== DAMAGE / REPAIR =====" << std::endl;
	scav.takeDamage(30);
	scav.beRepaired(20);
	
	std::cout << "\n===== COPY CONSTRUCTOR =====" << std::endl;
	ScavTrap copy(scav);
	copy.attack("CopyTarget");
	copy.guardGate();
	
	std::cout << "\n===== COPY ASSIGNMENT =====" << std::endl;
	ScavTrap assigned("Assigned");
	assigned = scav;
	assigned.attack("AssignedTarget");
	assigned.guardGate();
	std::cout << "\n===== ENERGY TEST =====" << std::endl;
	for (int i = 0; i < 50; i++)
		scav.attack("Target");
	scav.attack("Target");
	std::cout << "\n===== DESTRUCTION =====" << std::endl;
	return 0;
}
