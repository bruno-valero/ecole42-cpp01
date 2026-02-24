/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   File.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 16:34:19 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 17:51:41 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "File.hpp"

File::File(void): _content(""), _name(""), _support_content("") {};
File::File(const std::string &name): _content(""), _name(name), _support_content("") {};
File::File(const char *name): _content(""), _name(name), _support_content("") {};
File::File(const File &other): _content(other._content), _name(other._name), _support_content(other._support_content) {};
File::~File(void)
{
	std::cout << "DestroyingFileInstance(" << _name << ")" << std::endl;
};

File				&File::operator=(const File &other)
{
	_name = other._name;
	_content = other._content;
	_support_content = other._support_content;
	return (*this);
};

bool				File::read(void)
{
	if (_name.empty())
	{
		std::cerr << "Error: FileName is empty" << std::endl;
		return (false);
	}
	std::ifstream	file(_name.c_str());
	if (!file.is_open())
	{
		std::cerr << "Error: Unalble to open the file " << _name << std::endl;
		return (false);
	}
	if (!_content.empty())
		_content.clear();
	if (!_support_content.empty())
		_support_content.clear();
	std::string	line;
	while (std::getline(file, line))
	{
		_content.append(line);
		_content.append("\n");
		_support_content.append(line);
		_support_content.append("\n");
	}
	file.close();
	return (true);
};

bool				File::write(const std::string &content)
{
	if (_name.empty())
	{
		std::cerr << "Error: FileName is empty" << std::endl;
		return (false);
	}
	std::ofstream	file(_name.c_str(), std::ios::trunc);
	if (!file.is_open())
	{
		std::cerr << "Error: Unalble to open the file " << _name << std::endl;
		return (false);
	}

	file << content;
	_content = content;
	_support_content = content;
	return (true);
};

const std::string	&File::getContent(void) const
{
	return (_content);
};

const std::string	&File::getName(void) const
{
	return (_name);
};

void				File::setName(const std::string &name)
{
	if (_name != name)
	{
		_name = name;
		_content.clear();
		_support_content.clear();
	}
};

bool				File::replace(const std::string &target, const std::string &value)
{
	if (!this->read())
		return (false);
	_support_content.clear();
	for (size_t i = 0; i < _content.length(); i++)
	{

		if (_content[i] == target[0])
		{
			size_t	j;
			for (j = 0; j < target.length(); j++)
				if (_content[i + j] != target[j])
					break ;
			if (j == target.length())
			{
				_support_content.append(value);
				i += j - 1;
			}
			else
				_support_content.append(1, _content[i]);
		}
		else
			_support_content.append(1, _content[i]);
	}
	if (!this->write(_support_content))
	{
		_support_content = _content;
		return (false);
	}
	_content = _support_content;
	return (true);
};

