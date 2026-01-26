/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 15:44:38 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 15:49:26 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "FragTrap.hpp"
#include "ClapTrap.hpp"
#include <iostream>

FragTrap::FragTrap(): ClapTrap(100, 100, 30)
{
	std::cout << "FragTrap '" << this->name << "' default constructor called" << std::endl;
}

FragTrap::FragTrap(unsigned hp, unsigned ep, unsigned ad): ClapTrap(hp, ep, ad)
{
	std::cout << "FragTrap '" << this->name << "' with three unsigned called" << std::endl;
}

FragTrap::FragTrap(const std::string& newName): ClapTrap(newName, 100, 100, 30)
{
	std::cout << "FragTrap '" << this->name << "' with one string called" << std::endl;
}

FragTrap::FragTrap(const std::string& newName, 
				   unsigned hp, 
				   unsigned ep, 
				   unsigned ad): 
		ClapTrap(newName, hp, ep, ad)
{
	std::cout << "FragTrap '" << this->name << "' with one string, three unsigned called" << std::endl;
}

FragTrap::FragTrap(const FragTrap& other): ClapTrap(other)
{
	std::cout << "FragTrap '" << this->name << "' copy constructor called using '" 
		<< other.name << "' data !" << std::endl;
}

FragTrap::~FragTrap()
{
	std::cout << "FragTrap '" << this->name << "' destructor called" << std::endl;
}

void	FragTrap::attack(const std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "FragTrap '" << this->name << "' has no"
			" energy point left, therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "FragTrap '" << this->name << "' is dead"
			", therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	this->energyPoints--;
	std::cout << "FragTrap '" << this->name << "' attacks '"
		<< target << "' causing " << this->attackDamage
		<< " damage" << std::endl;
}

FragTrap& FragTrap::operator=(const FragTrap& other)
{

	std::cout << "FragTrap '" << this->name << "' assignement overload called "
		<< "using '" << other.name << "' data !"
		<< std::endl;
	if (this != &other)
	{
		this->::ClapTrap::operator=(other);
	}
	return (*this);
}

std::ostream& operator<<(std::ostream& os, const FragTrap& scav)
{
	os << "FragTrap '" << scav.getName() << "' statistics: "
		<< "hp: " << scav.getHitPoints() << "; "
		<< "ep: " << scav.getEnergyPoints() << "; "
		<< "ad: " << scav.getAttackDamage() << "; "; 
	return (os);
}


void	FragTrap::highFivesGuys()
{
	if (this->hitPoints == 0)
	{
		std::cout << "FragTrap '" << this->name << "' is dead"
			", therefore can not display msg"
			<< std::endl;
		return ;
	}
	std::cout << "FragTrap '" << this->name << "': Hey, high fives guys ?" << std::endl;
}
