/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:33:23 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:38:38 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(void): name("brunofer"), weapon(NULL) {};
HumanB::HumanB(std::string name): name(name), weapon(NULL) {};
HumanB::HumanB(const char *name): name(name), weapon(NULL) {};
HumanB::HumanB(const HumanB &other): name(other.name), weapon(other.weapon) {};
HumanB::~HumanB(void)
{
	std::cout << "DestroyingHumanB(" << name << ")" << std::endl;
};

HumanB	&HumanB::operator=(const HumanB &other)
{
	name = other.name;
	weapon = other.weapon;
	return (*this);
};

void	HumanB::attack(void) const
{
	if (!weapon)
		return;
	std::cout << name << "attacks with their " <<  weapon->getType() << std::endl;
};

const Weapon	*HumanB::getWeapon(void) const
{
	return (weapon);
};

void			HumanB::setWeapon(Weapon &weapon)
{

	this->weapon = &weapon;
};
