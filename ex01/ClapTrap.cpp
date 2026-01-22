/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:51 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 11:34:40 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "ClapTrap.hpp"

ClapTrap::ClapTrap():
	name("NoName"),
	hitPoints(10),
	energyPoints(10),
	attackDamage(0)
{
	std::cout << "ClapTrap '" << this->name << "' default constructor called"
		<< std::endl;
}

ClapTrap::ClapTrap(unsigned hp, unsigned ep, unsigned ad):
	name("NoName"),
	hitPoints(hp),
	energyPoints(ep),
	attackDamage(ad)
{
	std::cout << "ClapTrap '" << this->name << "' constructor with three unsigned called"
		<< std::endl;
}

ClapTrap::ClapTrap(const std::string& newName):
	name(newName),
	hitPoints(10),
	energyPoints(10),
	attackDamage(0)
{
	std::cout << "ClapTrap '" << this->name << "' constructor with one string called"
		<< std::endl;
}

ClapTrap::ClapTrap(const std::string& newName, unsigned hp, unsigned ep, unsigned ad):
	name(newName),
	hitPoints(hp),
	energyPoints(ep),
	attackDamage(ad)
{
	std::cout << "ClapTrap '" << this->name << "' constructor with one string, three unsigned called"
		<< std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other):
	name(other.name + "_copy"),
	hitPoints(other.hitPoints),
	energyPoints(other.energyPoints),
	attackDamage(other.attackDamage)
{
	std::cout << "ClapTrap '" << this->name << "' copy constructor called"
		<< "using '" << other.name << "' data !"
		<< std::endl;
}

ClapTrap& ClapTrap::operator=(const ClapTrap& other)
{
	std::cout << "ClapTrap '" << this->name << "' assignement overload called "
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

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap '" << this->name << "' destructor called"
		<< std::endl;
}

std::ostream& operator<<(std::ostream& os, const ClapTrap& clap)
{
	os << "ClapTrap '" << clap.getName() << "' statistics: "
		<< "hp: " << clap.getHitPoints() << "; "
		<< "ep: " << clap.getEnergyPoints() << "; "
		<< "ad: " << clap.getAttackDamage() << "; "; 
	return (os);
}

void	ClapTrap::attack(const std::string& target)
{
	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap '" << this->name << "' has no"
			" energy point left, therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "ClapTrap '" << this->name << "' is dead"
			", therefore can not attack '" << target << "'"
			<< std::endl;
		return ;
	}
	this->energyPoints--;
	std::cout << "ClapTrap '" << this->name << "' attacks '"
		<< target << "' causing " << this->attackDamage
		<< " damage" << std::endl;
}

void	ClapTrap::takeDamage(unsigned int amount)
{
	if (this->hitPoints == 0)
	{
		std::cout << "ClapTrap '" << this->name << " is already dead"
			<< ", therefore can not take more damage" << std::endl;
	}
	else if (this->hitPoints > amount)
	{
		std::cout << "ClapTrap '" << this->name
			<< "' takes " << amount << " damage points"
			<< "passing from " << this->hitPoints << " to "
			<< this->hitPoints - amount << std::endl;
		this->hitPoints -= amount;
	}
	else
	{

		std::cout << "ClapTrap '" << this->name
			<< "' takes " << amount << " damage "
			<< "but only have " << this->hitPoints << ", so dies ! "
			<< "passing from " << this->hitPoints << " to 0"
			<< std::endl;
		this->hitPoints = 0;
	}
}

void	ClapTrap::beRepaired(unsigned int amount)
{

	if (this->energyPoints == 0)
	{
		std::cout << "ClapTrap '" << this->name << "' has no"
			" energy point left, therefore can not be repaired"
			<< std::endl;
		return ;
	}
	if (this->hitPoints == 0)
	{
		std::cout << "ClapTrap '" << this->name << "' is dead"
			", therefore can not be repaired"
			<< std::endl;
		return ;
	}
	std::cout << "ClapTrap '" << this->name << "' is repaired of "
		<< amount << " passing from " << this->hitPoints << " to "
		<< this->hitPoints + amount << std::endl;
	this->hitPoints += amount;
	this->energyPoints--;
}

const std::string&	ClapTrap::getName() const
{
	return (this->name);
}

unsigned int	ClapTrap::getHitPoints() const
{
	return (this->hitPoints);
}

unsigned int	ClapTrap::getEnergyPoints() const
{
	return (this->energyPoints);
}

unsigned int	ClapTrap::getAttackDamage() const
{
	return (this->attackDamage);
}

