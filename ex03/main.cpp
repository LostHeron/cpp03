/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:36 by jweber            #+#    #+#             */
/*   Updated: 2026/01/26 17:05:34 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "DiamondTrap.hpp"
#include <iostream>

#define MSG(msg) std::cout << "~~~~~~~~~~~~~~~ " msg " ~~~~~~~~~~~~~~~~~~~~~" << std::endl;
#define NL std::cout << std::endl;

int	main(void)
{
	MSG("DiamondTrap default constructor")
	{
		DiamondTrap dt;
		std::cout << dt << std::endl;
	}
	MSG("end");NL;NL;

	MSG("DiamondTrap constructor 3 unsigned")
	{
		DiamondTrap dt(3, 4, 5);
		std::cout << dt << std::endl;
	}
	MSG("end");NL;NL;

	MSG("DiamondTrap constructor with string")
	{
		DiamondTrap dt("enzo");
		std::cout << dt << std::endl;
	}
	MSG("end");NL;NL;

	MSG("DiamondTrap constructor with 1 string, 3 unsigned")
	{
		DiamondTrap dt("enzo", 3, 4, 5);
		std::cout << dt << std::endl;
	}
	MSG("end");NL;NL;

	MSG("DiamondTrap copy constructor")
	{
		DiamondTrap src("src");
		std::cout << src << std::endl;
		NL;
		DiamondTrap dest(src);
		std::cout << dest << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	MSG("DiamondTrap assignement operator")
	{
		DiamondTrap src("src", 3, 4, 5);
		std::cout << src << std::endl;
		NL;
		DiamondTrap dest("dest");
		std::cout << dest << std::endl;
		NL;
		std::cout << "dest = src" << std::endl;
		dest = src;
		std::cout << dest << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	MSG("ability basic test")
	{
		DiamondTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(21);
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(53);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;

		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;

		enzo.whoAmI();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;


	MSG("ability after death test")
	{
		DiamondTrap enzo("enzo");
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(1000);
		std::cout << enzo << std::endl;
		NL;

		enzo.attack("bully");
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(21);
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(53);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;

		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;

		enzo.whoAmI();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;


	MSG("ability with no energy test")
	{
		DiamondTrap enzo("enzo", 113, 4, 15);
		std::cout << enzo << std::endl;
		NL;

		for (int i = 0; i < 5; i++)
			enzo.attack("bully");

		enzo.attack("antonio");
		std::cout << enzo << std::endl;
		NL;

		enzo.takeDamage(21);
		std::cout << enzo << std::endl;
		NL;

		enzo.beRepaired(53);
		std::cout << enzo << std::endl;
		NL;

		enzo.GuardGate();
		std::cout << enzo << std::endl;
		NL;

		enzo.highFivesGuys();
		std::cout << enzo << std::endl;
		NL;

		enzo.whoAmI();
		std::cout << enzo << std::endl;
		NL;
	}
	MSG("end");NL;NL;


	MSG("test with new")
	{
		ClapTrap *ptr_a = new DiamondTrap("enzo");
		delete ptr_a;
	}
}
