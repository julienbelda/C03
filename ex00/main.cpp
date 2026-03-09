/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jul <jul@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/06 12:07:45 by julienbelda       #+#    #+#             */
/*   Updated: 2026/03/08 21:05:11 by jul              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main (void)
{
	ClapTrap perso1("JUL");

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
	return (0);
}