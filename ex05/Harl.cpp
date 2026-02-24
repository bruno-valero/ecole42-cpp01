/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 18:11:26 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 18:35:33 by bruno-valer      ###   ########.fr       */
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
	std::cout << "Debug: Maybe the problem is HERE!!" << std::endl;
};

void	Harl::info( void ) const
{
	std::cout << "Info: The day is great :)" << std::endl;
};

void	Harl::warning( void ) const
{
	std::cout << "Warning: There are rain comming!" << std::endl;
};

void	Harl::error( void ) const
{
	std::cout << "Error: We must find a shelter!!" << std::endl;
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
