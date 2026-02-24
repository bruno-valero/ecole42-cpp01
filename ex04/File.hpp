/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   File.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 16:17:59 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 17:44:24 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FILE_HPP
# define FILE_HPP

# include <iostream>
# include <string>
# include <fstream>

class File
{
	private:
		std::string	_content;
		std::string	_name;
		std::string	_support_content;

	public:
		File(void);
		File(const std::string &name);
		File(const char *name);
		File(const File &other);
		~File(void);
		File				&operator=(const File &other);
		bool				read(void);
		bool				write(const std::string &content);
		const std::string	&getContent(void) const;
		const std::string	&getName(void) const;
		void				setName(const std::string &name);
		bool				replace(const std::string &target, const std::string &value);
};

#endif
