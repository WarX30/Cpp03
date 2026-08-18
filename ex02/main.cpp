#include "FragTrap.hpp"
#include <iostream>

int main(void)
{
	std::cout << "===== CONSTRUCTORS =====" << std::endl;

	ClapTrap clap("Clap");
	FragTrap frag("Frag");

	std::cout << "\n===== INITIAL ATTACK =====" << std::endl;

	clap.attack("Target");
	frag.attack("Target");

	std::cout << "\n===== HIGH FIVE =====" << std::endl;

	frag.highFiveGuys();

	std::cout << "\n===== DAMAGE / REPAIR =====" << std::endl;

	frag.takeDamage(40);
	frag.beRepaired(20);

	std::cout << "\n===== COPY CONSTRUCTOR =====" << std::endl;

	FragTrap copy(frag);

	copy.attack("CopyTarget");
	copy.highFiveGuys();

	std::cout << "\n===== COPY ASSIGNMENT =====" << std::endl;

	FragTrap assigned("Assigned");

	assigned = frag;

	assigned.attack("AssignedTarget");
	assigned.highFiveGuys();

	std::cout << "\n===== ENERGY TEST =====" << std::endl;

	for (int i = 0; i < 100; i++)
		frag.attack("Target");

	frag.attack("Target");

	std::cout << "\n===== DEAD TEST =====" << std::endl;

	FragTrap dead("Dead");

	dead.takeDamage(200);
	dead.attack("Target");
	dead.beRepaired(50);
	dead.highFiveGuys();

	std::cout << "\n===== DESTRUCTION =====" << std::endl;

	return 0;
}
