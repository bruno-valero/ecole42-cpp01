/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:46:17 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 13:48:47 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void)
{
	int	horde_size = 5;
	Zombie	*horde = zombieHorde(horde_size, std::string("Joffrey Baratheon, my dear friend"));

	for (int i = 0; i < horde_size; i++)
		horde[i].announce();
	delete[] horde;
}
