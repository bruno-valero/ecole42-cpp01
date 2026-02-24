/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 15:43:11 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 17:47:21 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "File.hpp"

int	main(int argc, char **argv)
{
	if (argc < 4)
	{
		std::cerr
			<< "Wrong params - see example: "
			<< argv[0]
			<< " <file_name> <str_to_find> <str_to_sub>"
			<< std::endl;
		return (1);
	}
	File	file(argv[1]);
	file.replace(argv[2], argv[3]);
}
