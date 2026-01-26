/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:54 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 16:57:11 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <string>

class ClapTrap
{
	public:
		ClapTrap();
		ClapTrap(unsigned hp, unsigned ep, unsigned ad);
		ClapTrap(const std::string& newName);
		ClapTrap(const std::string& newName, unsigned hp, unsigned ep, unsigned ad);
		ClapTrap(const ClapTrap& other);
		ClapTrap& operator=(const ClapTrap& other);
		virtual ~ClapTrap();

		virtual void	attack(const std::string& target);
		void			takeDamage(unsigned int amount);
		void			beRepaired(unsigned int amount);

		virtual const std::string&	getName() const;
		unsigned int				getHitPoints() const;
		unsigned int				getEnergyPoints() const;
		unsigned int				getAttackDamage() const;

	protected:
		std::string	name;
		unsigned int			hitPoints;
		unsigned int			energyPoints;
		unsigned int			attackDamage;
};

std::ostream& operator<<(std::ostream& os, const ClapTrap& clap);

#endif
