/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:28:26 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 18:38:45 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main(void) {
	ClapTrap clap("Clap");
	ClapTrap clapCopy(clap);
	ClapTrap clapAssign;
	
	clapAssign = clap;
	clap.attack("Target");
	clap.takeDamage(5);
	clap.beRepaired(2);

	ScavTrap scav("Scav");
	ScavTrap scavCopy(scav);
	ScavTrap scavAssign;
	
	scavAssign = scav;
	scav.attack("Target");
	scav.takeDamage(10);
	scav.beRepaired(4);
	scav.guardGate();

	FragTrap frag("Frag");
	FragTrap fragCopy(frag);
	FragTrap fragAssign;
	
	fragAssign = frag;
	frag.attack("Target");
	frag.takeDamage(20);
	frag.beRepaired(10);
	frag.highFivesGuys();
	for (int i = 0; i < 105; ++i)
		fragCopy.attack("Dummy");
	clapCopy.takeDamage(30);
	scavCopy.takeDamage(150);
	fragAssign.takeDamage(200);
	return (0);
}