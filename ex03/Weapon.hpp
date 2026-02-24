/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 14:14:50 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 15:34:27 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WEAPON_HPP
# define WEAPON_HPP

#include <string>
# include <iostream>

class Weapon
{
	private:
		std::string	type;

	public:
		Weapon(void);
		Weapon(std::string type);
		Weapon(const Weapon &other);
		~Weapon(void);
		Weapon				&operator=(const Weapon &other);
		const std::string	&getType(void) const;
		void				setType(std::string type);
};

#endif
