/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:34:58 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/30 16:59:35 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"

# define SCAV_DESTRUCTOR "ScavTrap destructor was called!"
# define SCAV_CONSTRUCTOR "ScavTrap constructor was called!"
# define GATE_KEEPER "ScavTrap has entered Gate Keeper Mode!"
# define SCAV_COPY_CONSTRUCTOR "ScavTrap copy constructor was called!"
# define SCAV_DEF_CONSTRUCTOR "ScavTrap default constructor was called!"
# define SCAV_ASSIGN_OPERATOR "ScavTrap overload assignment operator was called!"

class ScavTrap : public ClapTrap {
	public:
		ScavTrap(void);
		~ScavTrap(void);
		ScavTrap(std::string name);
		ScavTrap(const ScavTrap& other);
		ScavTrap& operator=(const ScavTrap& other);
		void attack(const std::string& target);
		void guardGate(void) const;
};

#endif