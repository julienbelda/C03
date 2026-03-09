/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jul <jul@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:08:57 by julienbelda       #+#    #+#             */
/*   Updated: 2026/03/09 16:21:37 by jul              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

#include <iostream>

int main (void)
{
	ClapTrap perso1("JUL");
	ScavTrap perso2("JETT");
	FragTrap perso3("REYNA");

	std::cout << " TEST CLAPTRAP " << std::endl;
	perso1.attack("Omen");
	perso1.takeDamage(5);
	perso1.beRepaired(3);
	perso1.takeDamage(4);
	perso1.attack("Omen");
	perso1.beRepaired(3);
	perso1.attack("Omen");

	std::cout << " TEST SCAVTRAP " << std::endl;	
	perso2.attack("raze");
	perso2.takeDamage(5);
	perso2.beRepaired(3);
	perso2.takeDamage(4);
	perso2.attack("sage");
	perso2.beRepaired(3);
	perso2.attack("gazo");
	perso2.beRepaired(3);
	perso2.guardGate();

	std::cout << " TEST FRAGTRAP " << std::endl;	
	perso3.attack("raze");
	perso3.takeDamage(5);
	perso3.beRepaired(3);
	perso3.takeDamage(4);
	perso3.attack("sage");
	perso3.beRepaired(3);
	perso3.attack("gazo");
	perso3.beRepaired(3);
	perso3.attack("1");
	perso3.highFivesGuys();

	return (0);
}