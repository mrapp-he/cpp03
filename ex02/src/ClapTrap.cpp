/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:32:08 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 16:56:48 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void) : hp(10), ep(10), ad(0) {
	std::cout << CLAP_DEF_CONSTRUCTOR << std::endl;
}

ClapTrap::ClapTrap(std::string name) : hp(10), ep(10), ad(0), name(name) {
	std::cout << CLAP_CONSTRUCTOR << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : hp(other.hp), ep(other.ep), ad(other.ad), name(other.name) {
	std::cout << CLAP_COPY_CONSTRUCTOR << std::endl;
}

ClapTrap::~ClapTrap(void) {
	std::cout << CLAP_DESTRUCTOR << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
	std::cout << CLAP_ASSIGN_OPERATOR << std::endl;
	if (this != &other) {
		this->hp = other.hp;
		this->ep = other.ep;
		this->ad = other.ad;
		this->name = other.name;
	}
	return (*this);
}

void ClapTrap::attack(const std::string& target) {
	if (this->hp <= 0 || this->ep <= 0 || target.empty())
		return ;
	--this->ep;
	std::cout << "ClapTrap " << this->name << " attacks " << target << ", causing " << this->ad <<  " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	if (this->hp <= 0 || this->ep <= 0)
		return ;
	this->hp -= amount;
	std::cout << "ClapTrap " << this->name << " has taken " << amount << " points of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (this->hp <= 0 || this->ep <= 0)
		return ;
	this->hp += amount;
	--this->ep;
	std::cout << "ClapTrap " << this->name << " has gained " << amount << " hit points!" << std::endl;
}