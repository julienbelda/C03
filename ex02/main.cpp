/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julienbelda <julienbelda@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:08:57 by julienbelda       #+#    #+#             */
/*   Updated: 2025/12/06 12:08:58 by julienbelda      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

#include <iostream>

int main()
{
    std::cout << "=== ClapTrap / ScavTrap / FragTrap demo ===\n";

    ClapTrap basic("Basic");
    basic.attack("training dummy");
    basic.takeDamage(5);
    basic.beRepaired(3);

    std::cout << "\n-- ScavTrap scope begins --\n";
    {
        ScavTrap guardian("Guardian");
        guardian.attack("intruder");
        guardian.guardGate();
        guardian.takeDamage(30);
        guardian.beRepaired(20);
    }
    std::cout << "-- ScavTrap scope ends --\n";

    std::cout << "\n-- FragTrap scope begins --\n";
    {
        FragTrap striker("Striker");
        striker.attack("target dummy");
        striker.highFivesGuys();
        striker.takeDamage(40);
        striker.beRepaired(25);

        std::cout << "\nCopy and assignment checks for FragTrap\n";
        FragTrap copy(striker);
        FragTrap assigned("TempFrag");
        assigned = striker;
        assigned.attack("another target");
        assigned.highFivesGuys();
    }
    std::cout << "-- FragTrap scope ends --\n";

    std::cout << "=== End of demo ===\n";
    return 0;
}
