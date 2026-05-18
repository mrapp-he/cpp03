/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:32:08 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 16:48:47 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(void) : _hp(10), _ep(10), _ad(0) {
	std::cout << CLAP_DEF_CONSTRUCTOR << std::endl;
}

ClapTrap::ClapTrap(std::string name) : _hp(10), _ep(10), _ad(0), _name(name) {
	std::cout << CLAP_CONSTRUCTOR << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : _hp(other._hp), _ep(other._ep), _ad(other._ad), _name(other._name) {
	std::cout << CLAP_COPY_CONSTRUCTOR << std::endl;
}

ClapTrap::~ClapTrap(void) {
	std::cout << CLAP_DESTRUCTOR << std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
	std::cout << CLAP_ASSIGN_OPERATOR << std::endl;
	if (this != &other) {
		this->_hp = other._hp;
		this->_ep = other._ep;
		this->_ad = other._ad;
		this->_name = other._name;
	}
	return (*this);
}

void ClapTrap::attack(const std::string& target) {
	if (this->_hp <= 0 || this->_ep <= 0 || target.empty())
		return ;
	--this->_ep;
	std::cout << "ClapTrap " << this->_name << " attacks " << target << ", causing " << this->_ad <<  " points of damage!" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount) {
	if (this->_hp <= 0 || this->_ep <= 0)
		return ;
	this->_hp -= amount;
	std::cout << "ClapTrap " << this->_name << " has taken " << amount << " points of damage!" << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount) {
	if (this->_hp <= 0 || this->_ep <= 0)
		return ;
	this->_hp += amount;
	--this->_ep;
	std::cout << "ClapTrap " << this->_name << " has gained " << amount << " hit points!" << std::endl;
}