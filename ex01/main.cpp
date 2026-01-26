/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:36 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 11:52:05 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

#define MSG(msg) std::cout << "~~~~~~~~~~~~~~~ " msg " ~~~~~~~~~~~~~~~~~~~~~" << std::endl;
#define NL std::cout << std::endl;

int	main(void)
{
	{
		MSG("ScavTrap Default Constructor");
		ScavTrap noname;
		std::cout << noname << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap three unsigned Constructor");
		ScavTrap noname(3,4,5);
		std::cout << noname << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap name Constructor");
		ScavTrap anto("anto");
		std::cout << anto << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap name, three unsigned Constructor");
		ScavTrap anto("anto", 3, 4, 5);
		std::cout << anto << std::endl;
	}
	MSG("end");NL;NL;

	/*
	{
		MSG("ScavTrap initialized from a ClapTrap");
		ClapTrap clap_enzo("clap_enzo", 3,4,5);
		std::cout << clap_enzo << std::endl;
		ScavTrap scav_lucas(clap_enzo); ->> not working because no method with taht !
	}
	*/

	{
		MSG("ScavTrap copy constructor");
		ScavTrap anto("anto", 3, 4, 5);
		std::cout << "std::cout << anto << std::endl;" << std::endl;
		std::cout << anto << std::endl;
		ScavTrap leo(anto);
		std::cout << "std::cout << leo << std::endl;" << std::endl;
		std::cout << leo << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap assignement operator")
		ScavTrap anto("anto", 3, 4, 5);
		std::cout << anto << std::endl;
		NL;
		ScavTrap leo("leo", 7, 8, 9);
		std::cout << leo << std::endl;
		leo = anto;
		std::cout << "leo = anto" << std::endl;
		std::cout << leo << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap ability basic test")
		ScavTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("michel");
		std::cout << enzo << std::endl;
		NL;
		
		enzo.takeDamage(7);
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;


	{
		MSG("ScavTrap ability after death")
		ScavTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("michel");
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;
		
		enzo.takeDamage(179);
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(179);
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(179);
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("michel");
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	{
		MSG("ScavTrap no more energy")
		ScavTrap enzo("enzo", 300, 4, 5);
		std::cout << enzo << std::endl;
		NL;

		for (int i = 0; i < 5; i++)
			enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(80);
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("michel");
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(40);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	{
		ClapTrap *ptr_clap = new ScavTrap;
		ptr_clap->attack("yo");
		ptr_clap->::ClapTrap::attack("yo");
		delete ptr_clap;
	}
}

