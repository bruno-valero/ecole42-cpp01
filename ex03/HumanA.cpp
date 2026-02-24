/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:33:23 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:38:43 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(std::string &name, Weapon &weapon): name(name), weapon(weapon) {};
HumanA::HumanA(const char *name, Weapon &weapon): name(name), weapon(weapon) {};
HumanA::HumanA(const HumanA &other): name(other.name), weapon(other.weapon) {};
HumanA::~HumanA(void)
{
	std::cout << "DestroyingHumanA(" << name << ")" << std::endl;
};

HumanA	&HumanA::operator=(const HumanA &other)
{
	name = other.name;
	weapon = other.weapon;
	return (*this);
};

void	HumanA::attack(void) const
{
	std::cout << name << "attacks with their " <<  weapon.getType() << std::endl;
};

const Weapon	&HumanA::getWeapon(void) const
{
	return (weapon);
};

void			HumanA::setWeapon(Weapon &weapon)
{
	this->weapon = weapon;
};
