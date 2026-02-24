/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 18:11:26 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 18:54:25 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl(void) {};
Harl::Harl(const Harl &other) {(void)other;};
Harl::~Harl()
{
	std::cout << "Destroying Harl" << std::endl;
};

Harl	&Harl::operator=(const Harl &other) {
	(void)other;
	return (*this);
};

void	Harl::debug( void ) const
{
	std::cout << "[ DEBUG ]"  << std::endl;
	std::cout << "Maybe the problem is HERE!!" << std::endl;
};

void	Harl::info( void ) const
{
	std::cout << "[ INFO ]"  << std::endl;
	std::cout << "The day is great :)" << std::endl;
};

void	Harl::warning( void ) const
{
	std::cout << "[ WARNING ]"  << std::endl;
	std::cout << "There are rain comming!" << std::endl;
};

void	Harl::error( void ) const
{
	std::cout << "[ ERROR ]"  << std::endl;
	std::cout << "We must find a shelter!!" << std::endl;
};

void	Harl::complain(std::string level) const
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	void (Harl::*methods[4])(void) const = {
		&Harl::debug,
		&Harl::info,
		&Harl::warning,
		&Harl::error
	};
	for (int i = 0; i < 4; i++)
	{
		if (level == levels[i])
		{
			(this->*methods[i])();
			break ;
		}
	}
};

int		Harl::getLevel(std::string level) const
{
	std::string levels[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	for (int i = 0; i < 4; i++)
	{
		if (level == levels[i])
			return (i);
	}
	return (-1);
};
