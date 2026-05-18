/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:28:26 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 18:38:12 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main(void) {
	ScavTrap alpha("Alpha");
	ScavTrap beta(alpha);
	ScavTrap gamma;
	
	gamma = alpha;
	alpha.attack("Target");
	alpha.takeDamage(10);
	alpha.beRepaired(3);
	alpha.guardGate();
	for (int i = 0; i < 52; ++i)
		beta.attack("Dummy");
	gamma.takeDamage(120);
	gamma.beRepaired(10);
	return (0);
}