/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:37:23 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 16:59:27 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(void) : ClapTrap() {
	this->hp = 100;
	this->ep = 100;
	this->ad = 30;
	std::cout << FRAG_DEF_CONSTRUCTOR << std::endl;
}

FragTrap::FragTrap(std::string name) : ClapTrap(name) {
	this->hp = 100;
	this->ep = 100;
	this->ad = 30;
	std::cout << FRAG_CONSTRUCTOR << std::endl;
}

FragTrap::FragTrap(const FragTrap& other) : ClapTrap(other) {
	std::cout << FRAG_COPY_CONSTRUCTOR << std::endl;
}

FragTrap::~FragTrap(void) {
	std::cout << FRAG_DESTRUCTOR << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other) {
	std::cout << FRAG_ASSIGN_OPERATOR << std::endl;
	if (this != &other) {
		this->hp = other.hp;
		this->ep = other.ep;
		this->ad = other.ad;
		this->name = other.name;
	}
	return (*this);
}

void FragTrap::highFivesGuys(void) const {
	std::cout << HIGH_FIVES << std::endl;
}

void FragTrap::attack(const std::string& target) {
	if (this->hp <= 0 || this->ep <= 0 || target.empty())
		return ;
	--this->ep;
	std::cout << "FragTrap " << this->name << " attacks " << target << ", causing " << this->ad <<  " points of damage!" << std::endl;
}