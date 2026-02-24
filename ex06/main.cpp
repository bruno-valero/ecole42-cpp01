/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 18:04:21 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 18:57:23 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int argc, char **argv)
{
	if (argc < 2)
		return (1);
	Harl	harl;
	int		level = harl.getLevel(argv[1]);
	switch (level)
	{
	case 0:
		harl.complain("DEBUG");
		// fall-through
	case 1:
		harl.complain("INFO");
		// fall-through
	case 2:
		harl.complain("WARNING");
		// fall-through
	case 3:
		harl.complain("ERROR");
		break;
	default:
		std::cout << "[ Provavelmente reclamando sobre problemas insignificantes ]" << std::endl;
	}
	return (0);
}
