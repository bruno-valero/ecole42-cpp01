/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:13:35 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 13:34:59 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie::Zombie(void): name("brunofer") {};
Zombie::Zombie(std::string	name): name(name) {};
Zombie::Zombie(const Zombie &other): name(other.name) {};
Zombie::~Zombie(void) {
	std::cout << "Destroying(" << name << ")" << std::endl;
};

Zombie	&Zombie::operator=(const Zombie &other)
{
	this->name = other.name;
	return (*this);
};

void	Zombie::announce(void) const
{
	std::cout << name << ":  BraiiiiiiinnnzzzZ..." << std::endl;
}
