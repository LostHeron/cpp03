/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 15:26:04 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 17:06:41 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "DiamondTrap.hpp"
#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

DiamondTrap::DiamondTrap():
	ClapTrap("NoName_clap_name", 100, 50, 30),
	ScavTrap(),
	FragTrap(),
	name("NoName")
{
	std::cout << "DiamondTrap '" << this->name << "' default constructor called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(unsigned hp, unsigned ep, unsigned ad):
	ClapTrap("NoName_clap_name", hp, ep, ad),
	ScavTrap(),
	FragTrap(),
	name("NoName")
{
	std::cout << "DiamondTrap '" << this->name 
		<< "' constructor with three unsigned called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(const std::string& newName):
	ClapTrap(newName + "_clap_name", 100, 50, 30),
	ScavTrap(),
	FragTrap(),
	name(newName)
{
	std::cout << "DiamondTrap '" << this->name 
		<< "' constructor with one string called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(const std::string& newName, 
						 unsigned hp, unsigned ep, unsigned ad):
	ClapTrap(newName + "_clap_name", hp, ep, ad),
	ScavTrap(),
	FragTrap(),
	name(newName)
{
	std::cout << "DiamondTrap '" << this->name 
		<< "' constructor with one string, three unsigned called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap& other):
	ClapTrap(other.name + "_copy" + "_clap_name",
		  other.hitPoints, other.energyPoints, other.attackDamage),
	ScavTrap(),
	FragTrap(),
	name(other.name + "_copy")
{
	this->::ClapTrap::name = this->name + "_clap_name";
	std::cout << "DiamondTrap '" << this->name
		<< "' called using '" << other.name << "' data !"
		<< std::endl;
}

DiamondTrap&	DiamondTrap::operator=(const DiamondTrap& other)
{
	std::cout << "DiamondTrap '" << this->name 
		<< "' assignemement operator called using '" << other.name
		<< "' data !" << std::endl;
	if (this != &other)
	{
		this->hitPoints = other.hitPoints;
		this->energyPoints = other.energyPoints;
		this->attackDamage = other.attackDamage;
	}
	return (*this);
}

DiamondTrap::~DiamondTrap()
{
	std::cout << "DiamondTrap '" << this->name << "' ('" <<
		this->::ClapTrap::name << "') destructor called"
		<< std::endl;
}

std::ostream&	operator<<(std::ostream& os, const DiamondTrap& dt)
{
	os << "DiamondTrap '" << dt.getName() << "' ('" << dt.::ClapTrap::getName()
		<< "') statistics: "
		<< "hp: " << dt.getHitPoints() << "; "
		<< "ep: " << dt.getEnergyPoints() << "; "
		<< "ad: " << dt.getAttackDamage() << "; "; 
	return (os);
}

const std::string&	DiamondTrap::getName() const
{
	return (this->name);
}

void	DiamondTrap::attack(const std::string& target)
{
	this->::ScavTrap::attack(target);
};

void	DiamondTrap::whoAmI()
{
	std::cout << "Diamond name: '" << this->name << "', "
		<< "Clap name: '" << this->::ClapTrap::name << "'"
		<< std::endl;
}
