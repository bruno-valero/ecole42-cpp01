/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:24:58 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:35:14 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef HUMANA_HPP
# define HUMANA_HPP

#include "Weapon.hpp"

class HumanA
{
	private:
		std::string	name;
		Weapon		&weapon;

	public:
		HumanA(std::string &name, Weapon &weapon);
		HumanA(const char *name, Weapon &weapon);
		HumanA(const HumanA &other);
		~HumanA(void);
		HumanA			&operator=(const HumanA &other);
		void			attack(void) const;
		const Weapon	&getWeapon(void) const;
		void			setWeapon(Weapon &weapon);
};

#endif
