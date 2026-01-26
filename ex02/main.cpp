/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:36 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 15:53:02 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "FragTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

#define MSG(msg) std::cout << "~~~~~~~~~~~~~~~ " msg " ~~~~~~~~~~~~~~~~~~~~~" << std::endl;
#define NL std::cout << std::endl;

int	main(void)
{
	MSG("test new scav in ptr to clap");
	{
	ClapTrap *ptr_a = new ScavTrap("a");
	ptr_a->attack("coucou");
	delete ptr_a;
	}
	MSG("end");NL;NL;


	MSG("test new scav and frag in ptr to clap");
	{
	ClapTrap *tabl[2];
	tabl[0] = new ScavTrap("MyScav");
	tabl[1] = new FragTrap("MyFrag");
	NL;
	tabl[0]->attack("enzo");
	tabl[0]->::ClapTrap::attack("enzo");
	tabl[1]->attack("enzo");
	tabl[1]->::ClapTrap::attack("enzo");
	NL;
	delete tabl[0];
	delete tabl[1];
	}
	MSG("end");NL;NL;


	MSG("test highFivesGuys");
	{
		FragTrap enzo("enzo");
		enzo.highFivesGuys();
	}
	MSG("end");NL;NL;

	MSG("test default constructor");
	{
		FragTrap frag;
		std::cout << frag << std::endl;
	}
	MSG("end");NL;NL;

	MSG("test constructor one name");
	{
		FragTrap enzo("enzo");
		std::cout << enzo << std::endl;
	}
	MSG("end");NL;NL;

	MSG("test constructor 3 ints");
	{
		FragTrap frag(35, 36, 37);
		std::cout << frag << std::endl;
	}
	MSG("end");NL;NL;

	MSG("test constructor 1 string, 3 ints");
	{
		FragTrap frag("frag", 35, 36, 37);
		std::cout << frag << std::endl;
	}
	MSG("end");NL;NL;

	MSG("test copy constructor");
	{
		FragTrap source("source");
		std::cout << source << std::endl;
		NL;
		FragTrap copy(source);
		std::cout << copy << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	MSG("test assignement constructor");
	{
		FragTrap source("source", 4, 5, 6);
		std::cout << source << std::endl;
		NL;
		FragTrap dest("dest");
		std::cout << dest << std::endl;
		NL;
		std::cout << "dest = source" << std::endl;
		dest = source;
		std::cout << dest << std::endl;
	}
	MSG("end");NL;NL;

	MSG("test basic ability")
	{
		FragTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;
		enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;
		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(20);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(20);
		std::cout << enzo << std::endl;
		NL;
		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	MSG("test ability after death");
	{
		FragTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(1000);
		std::cout << enzo << std::endl;
		NL;
		enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;
		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(20);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(20);
		std::cout << enzo << std::endl;
		NL;
		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	MSG("test ability after no energy");
	{
		FragTrap enzo("enzo", 100, 5, 100);
		std::cout << enzo << std::endl;
		NL;
		for (int i = 0; i < 6; i++)
			enzo.beRepaired(7);
		std::cout << enzo << std::endl;
		NL;
		enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;
		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(31);
		std::cout << enzo << std::endl;
		NL;
		enzo.takeDamage(31);
		std::cout << enzo << std::endl;
		NL;
		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;
}

