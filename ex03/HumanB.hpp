/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:25:39 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:35:19 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
# define HUMANB_HPP

#include "Weapon.hpp"

class HumanB
{
	private:
		std::string	name;
		Weapon		*weapon;

	public:
		HumanB(void);
		HumanB(std::string name);
		HumanB(const char *name);
		HumanB(const HumanB &other);
		~HumanB(void);
		HumanB			&operator=(const HumanB &other);
		void			attack(void) const;
		const Weapon	*getWeapon(void) const;
		void			setWeapon(Weapon &weapon);
};

#endif
