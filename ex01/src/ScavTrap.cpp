/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:37:23 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 16:57:20 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(void) : ClapTrap() {
	this->hp = 100;
	this->ep = 50;
	this->ad = 20;
	std::cout << SCAV_DEF_CONSTRUCTOR << std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name) {
	this->hp = 100;
	this->ep = 50;
	this->ad = 20;
	std::cout << SCAV_CONSTRUCTOR << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other) : ClapTrap(other) {
	std::cout << SCAV_COPY_CONSTRUCTOR << std::endl;
}

ScavTrap::~ScavTrap(void) {
	std::cout << SCAV_DESTRUCTOR << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other) {
	std::cout << SCAV_ASSIGN_OPERATOR << std::endl;
	if (this != &other) {
		this->hp = other.hp;
		this->ep = other.ep;
		this->ad = other.ad;
		this->name = other.name;
	} 
	return (*this);
}

void ScavTrap::guardGate(void) const {
	std::cout << GATE_KEEPER << std::endl;
}

void ScavTrap::attack(const std::string& target) {
	if (this->hp <= 0 || this->ep <= 0 || target.empty())
		return ;
	--this->ep;
	std::cout << "ScavTrap " << this->name << " attacks " << target << ", causing " << this->ad <<  " points of damage!" << std::endl;
}