/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/20 11:30:44 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/30 11:33:47 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

# include <string>
# include <iostream>

# define CLAP_DESTRUCTOR "ClapTrap destructor was called!"
# define CLAP_CONSTRUCTOR "ClapTrap constructor was called!"
# define CLAP_COPY_CONSTRUCTOR "ClapTrap copy constructor was called!"
# define CLAP_DEF_CONSTRUCTOR "ClapTrap default constructor was called!"
# define CLAP_ASSIGN_OPERATOR "ClapTrap overload assignment operator was called!"

class ClapTrap {
	protected:
		unsigned int hp;
		unsigned int ep;
		unsigned int ad;
		std::string name;
	public:
		ClapTrap(void);
		~ClapTrap(void);
		ClapTrap(std::string name);
		ClapTrap(const ClapTrap& other);
		ClapTrap& operator=(const ClapTrap& other);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
		void attack(const std::string& target);
};

#endif