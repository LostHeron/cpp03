/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:22:54 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 16:55:11 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
# define DIAMONDTRAP_HPP

# include "FragTrap.hpp"
# include "ScavTrap.hpp"

class DiamondTrap: public ScavTrap, public FragTrap
{
	public:
		DiamondTrap();
		DiamondTrap(unsigned hp, unsigned ep, unsigned ad);
		DiamondTrap(const std::string& newName);
		DiamondTrap(const std::string& newName, unsigned hp, unsigned ep, unsigned ad);
		DiamondTrap(const DiamondTrap& other);
		DiamondTrap&	operator=(const DiamondTrap& other);
		~DiamondTrap();


		const std::string&	getName() const;
		void				whoAmI();
		void				attack(const std::string& target);
		
	private:
		std::string name;
};

std::ostream&	operator<<(std::ostream& os, const DiamondTrap& dt);

#endif
