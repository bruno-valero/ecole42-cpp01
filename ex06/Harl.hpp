/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 18:04:54 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 18:46:23 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

# include <string>
# include <iostream>

class Harl
{
	private:
		void debug( void ) const;
		void info( void ) const;
		void warning( void ) const;
		void error( void ) const;
	public:
		Harl(void);
		Harl(const Harl &other);
		~Harl();
		Harl	&operator=(const Harl &other);
		void	complain(std::string level) const;
		int		getLevel(std::string level) const;
};


#endif
