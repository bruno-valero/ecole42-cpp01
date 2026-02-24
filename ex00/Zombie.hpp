/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:04:08 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 13:36:27 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>
# include <iostream>

class Zombie
{

	private:
		std::string	name;

	public:
		Zombie(void);
		Zombie(std::string	name);
		Zombie(const Zombie &other);
		Zombie	&operator=(const Zombie &other);
		~Zombie(void);
		void	announce(void) const;
};

Zombie	*newZombie( std::string name );
void	randomChump(std::string name);

#endif
