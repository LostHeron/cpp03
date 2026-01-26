/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:33:40 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 15:37:14 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
# define SCAVTRAP_HPP

# include "ClapTrap.hpp"
# include <string>

class ScavTrap: virtual public ClapTrap
{
	public:
		ScavTrap();
		ScavTrap(unsigned hp, unsigned ep, unsigned ad);
		ScavTrap(const std::string& newName);
		ScavTrap(const std::string& newName, unsigned hp, unsigned ep, unsigned ad);
		ScavTrap(const ScavTrap& other);
		virtual ~ScavTrap();

		ScavTrap& operator=(const ScavTrap& other);

		void	attack(const std::string& target);
		void	GuardGate();
		
	private:
};

std::ostream& operator<<(std::ostream& os, const ScavTrap& scav);

#endif
