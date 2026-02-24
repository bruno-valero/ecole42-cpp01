/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:23:22 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 13:36:42 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	Zombie	brunofer;
	Zombie	sp42("SP 42");
	Zombie	*alocated = newZombie("alocated");

	brunofer.announce();
	sp42.announce();
	alocated->announce();
	randomChump("Tonny Clancy`s: Splinter Cell");
	delete alocated;
}
