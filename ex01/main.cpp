/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jul <jul@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:08:08 by julienbelda       #+#    #+#             */
/*   Updated: 2026/03/09 15:51:12 by jul              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

#include <iostream>

int main (void)
{
	ClapTrap perso1("JUL");
	ScavTrap perso2("JETT");
	std::cout << " TEST CLAPTRAP " << std::endl;
    
	perso1.attack("PAUL");
	perso1.takeDamage(5);
	perso1.beRepaired(3);
	perso1.takeDamage(4);
	perso1.attack("PAUL");
	perso1.beRepaired(3);
	perso1.attack("PAUL");
	perso1.beRepaired(3);
	perso1.attack("PAUL");
	perso1.beRepaired(3);
	perso1.attack("PAUL");
	perso1.beRepaired(3);
	perso1.attack("PAUL");
	perso1.beRepaired(3);
	
	std::cout << " TEST SCAVTRAP " << std::endl;
	perso2.attack("Teddy");
	perso2.takeDamage(5);
	perso2.beRepaired(3);
	perso2.takeDamage(4);
	perso2.attack("Gomez");
	perso2.beRepaired(3);
	perso2.attack("Ramos");
	perso2.beRepaired(3);
	perso2.attack("1");
	perso2.beRepaired(3);
	perso2.attack("2");
	perso2.beRepaired(3);
	perso2.attack("3");
	perso2.beRepaired(3);
    perso2.guardGate();

    return 0;
}
