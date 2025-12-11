/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julienbelda <julienbelda@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:08:08 by julienbelda       #+#    #+#             */
/*   Updated: 2025/12/06 12:08:09 by julienbelda      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

#include <iostream>

int main()
{
    std::cout << "=== ClapTrap and ScavTrap demo ===\n";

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

        std::cout << "\nCopy and assignment checks\n";
        ScavTrap copy(guardian);
        ScavTrap assigned("Temporary");
        assigned = guardian;
        assigned.attack("another intruder");
    }
    std::cout << "-- ScavTrap scope ends --\n";

    std::cout << "=== End of demo ===\n";
    return 0;
}
