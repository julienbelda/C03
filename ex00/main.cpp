/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: julienbelda <julienbelda@student.42.fr>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:07:45 by julienbelda       #+#    #+#             */
/*   Updated: 2025/12/06 12:07:46 by julienbelda      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

#include <iostream>

int main()
{
    std::cout << "=== ClapTrap demo ===\n";

    ClapTrap alpha("Alpha");
    ClapTrap beta("Beta");

    alpha.attack("a training dummy");
    beta.takeDamage(3);
    beta.beRepaired(5);

    for (int i = 0; i < 10; ++i)
    {
        alpha.attack("practice target");
    }

    alpha.takeDamage(15);
    alpha.beRepaired(2);
    alpha.attack("last target");

    std::cout << "=== End of demo ===\n";
    return 0;
}
