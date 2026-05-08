/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 16:34:58 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/30 16:59:31 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"

# define FRAG_DESTRUCTOR "FragTrap destructor was called!"
# define FRAG_CONSTRUCTOR "FragTrap constructor was called!"
# define FRAG_COPY_CONSTRUCTOR "FragTrap copy constructor was called!"
# define FRAG_DEF_CONSTRUCTOR "FragTrap default constructor was called!"
# define HIGH_FIVES "FragTrap has sincerely requested high-fives to the guys!"
# define FRAG_ASSIGN_OPERATOR "FragTrap overload assignment operator was called!"

class FragTrap : public ClapTrap {
	public:
		FragTrap(void);
		~FragTrap(void);
		FragTrap(std::string name);
		FragTrap(const FragTrap& other);
		FragTrap& operator=(const FragTrap& other);
		void attack(const std::string& target);
		void highFivesGuys(void) const;
};

#endif