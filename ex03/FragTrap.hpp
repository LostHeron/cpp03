/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:41:24 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 15:37:16 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
# define FRAGTRAP_HPP

# include "ClapTrap.hpp"
# include <string>

class FragTrap: virtual public ClapTrap
{
	public:
		FragTrap();
		FragTrap(unsigned hp, unsigned ep, unsigned ad);
		FragTrap(const std::string& newName);
		FragTrap(const std::string& newName, unsigned hp, unsigned ep, unsigned ad);
		FragTrap(const FragTrap& other);
		virtual ~FragTrap();

		FragTrap& operator=(const FragTrap& other);

		void	attack(const std::string& target);
		void	highFivesGuys(void);
		
	private:
};

std::ostream& operator<<(std::ostream& os, const FragTrap& scav);

#endif
