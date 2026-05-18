/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:28:26 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 18:38:04 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main(void) {
	ClapTrap alpha("Alpha");
	ClapTrap beta(alpha);
	ClapTrap gamma;
	
	gamma = alpha;
	alpha.attack("Target");
	alpha.takeDamage(4);
	alpha.beRepaired(2);
	for (int i = 0; i < 12; ++i)
		beta.attack("Dummy");
	gamma.takeDamage(20);
	gamma.beRepaired(5);
	return (0);
}