/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jweber <jweber@student.42Lyon.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:50:36 by jweber            #+#    #+#             */
/*   Updated: 2026/01/22 10:32:42 by jweber           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include <iostream>

#define MSG(msg) std::cout << "~~~~~~~~~~~~~~~ " msg " ~~~~~~~~~~~~~~~~~~~~~" << std::endl;
#define NL std::cout << std::endl;

int	main(void)
{
	{
		MSG("default construct");
		ClapTrap a;
		std::cout << a << std::endl;;
	}
	MSG("end");NL;NL;

	{
		MSG ("constructor name");
		ClapTrap anto("anto");
		std::cout << anto << std::endl;;
	}
	MSG("end");NL;NL;

	{
		MSG ("copy constructor ");
		ClapTrap anto("anto");
		std::cout << anto << std::endl;;
		NL;
		ClapTrap anto_cpy(anto);
		std::cout << anto_cpy << std::endl;;
		NL;
	}
	MSG("end");NL;NL;

	{
		MSG("assignement operator");
		ClapTrap Leo("Leo");
		std::cout << Leo << std::endl;
		NL;
		ClapTrap ridou("ridou");
		std::cout << ridou << std::endl;
		NL;
		std::cout << "Leo = ridou" << std::endl;
		Leo = ridou;
		std::cout << "Leo variable stats: " << std::endl;
		std::cout << Leo << std::endl;
		std::cout << "ridou variable stats: " << std::endl;
		std::cout << ridou << std::endl;
	}
	MSG("end");NL;NL;

	{
		MSG("test ability basic");
		ClapTrap yoyo("yoyo");
		std::cout << yoyo << std::endl;
		NL;
		yoyo.attack("Paulo");
		std::cout << yoyo << std::endl;
		NL;
		yoyo.takeDamage(3);
		std::cout << yoyo << std::endl;
		NL;
		yoyo.beRepaired(20);
		std::cout << yoyo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	{
		MSG("test ability after death");
		ClapTrap yoyo("yoyo");
		std::cout << yoyo << std::endl;
		NL;
		yoyo.takeDamage(20);
		std::cout << yoyo << std::endl;
		NL;
		yoyo.attack("Paulo");
		std::cout << yoyo << std::endl;
		NL;
		yoyo.takeDamage(3);
		std::cout << yoyo << std::endl;
		NL;
		yoyo.beRepaired(20);
		std::cout << yoyo << std::endl;
		NL;
	}
	MSG("end");NL;NL;

	{
		MSG("test no more energy");
		ClapTrap yoyo("yoyo");
		std::cout << yoyo << std::endl;
		NL;
		for (int i = 0; i < 11 ; i++)
		{
			yoyo.attack("bully");
		}
		NL;
		yoyo.attack("Paulo");
		std::cout << yoyo << std::endl;
		NL;
		yoyo.takeDamage(3);
		std::cout << yoyo << std::endl;
		NL;
		yoyo.beRepaired(20);
		std::cout << yoyo << std::endl;
		NL;
	}
	MSG("end");NL;NL;
}
