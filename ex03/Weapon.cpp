/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:19:10 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:34:33 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(void): type("sword") {};
Weapon::Weapon(std::string type): type(type) {}
Weapon::Weapon(const Weapon &other): type(other.type) {};
Weapon::~Weapon(void)
{
	std::cout << "DestroyingWeapon(" << type << ")" << std::endl;
};

Weapon				&Weapon::operator=(const Weapon &other)
{
	type = other.type;
	return (*this);
}

const std::string	&Weapon::getType(void) const
{
	return (type);
};

void				Weapon::setType(std::string type)
{
	this->type = type;
};
