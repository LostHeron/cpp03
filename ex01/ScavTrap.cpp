/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 10:40:12 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 11:43:33 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "ClapTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap(): ClapTrap(100, 50, 20)
{
	std::cout << "ScavTrap '" << this->name << "' default constructor called" << std::endl;
}

ScavTrap::ScavTrap(unsigned hp, unsigned ep, unsigned ad): ClapTrap(hp, ep, ad)
{
	std::cout << "ScavTrap '" << this->name << "' with three unsigned called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& newName): ClapTrap(newName, 100, 50, 20)
{
	std::cout << "ScavTrap '" << this->name << "' with one string called" << std::endl;
}

ScavTrap::ScavTrap(const std::string& newName, 
				   unsigned hp, 
				   unsigned ep, 
				   unsigned ad): 
		ClapTrap(newName, hp, ep, ad)
{
	std::cout << "ScavTrap '" << this->name << "' with one string, three unsigned called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other): ClapTrap(other)
{
	std::cout << "ScavTrap '" << this->name << "' copy constructor called using '" 
		<< other.name << std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap '" << this->name << "' destructor called" << std::endl;
}

void	ScavTrap::attack(const std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "ScavTrap '" << this->name << "' has no"
			" energy point left, therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "ScavTrap '" << this->name << "' is dead"
			", therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	this->energyPoints--;
	std::cout << "ScavTrap '" << this->name << "' attacks '"
		<< target << "' causing " << this->attackDamage
		<< " damage" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{

	std::cout << "ScavTrap '" << this->name << "' assignement overload called "
		<< "using '" << other.name << "' data !"
		<< std::endl;
	if (this != &other)
	{
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return (*this);
}

std::ostream& operator<<(std::ostream& os, const ScavTrap& scav)
{
	os << "ScavTrap '" << scav.getName() << "' statistics: "
		<< "hp: " << scav.getHitPoints() << "; "
		<< "ep: " << scav.getEnergyPoints() << "; "
		<< "ad: " << scav.getAttackDamage() << "; "; 
	return (os);
}


void	ScavTrap::GuardGate()
{
	if (this->hitPoints == 0)
	{
		std::cout << "ScavTrap '" << this->name << "' is dead"
			", therefore can not change state"
			<< std::endl;
		return ;
	}
	std::cout << "ScavTrap '" << this->name << "' is now in Gate Keeper mode" << std::endl;
}
