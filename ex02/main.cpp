/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bruno-valero <bruno-valero@student.42.f    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/24 13:54:13 by bruno-valer       #+#    #+#             */
/*   Updated: 2026/02/24 14:03:31 by bruno-valer      ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int main(void)
{
	std::string	initial("HI THIS IS BRAIN");
	std::string	*stringPTR = &initial;
	std::string	&stringREF = initial;

	std::cout << "address-initial[" << &initial << ']' << std::endl;
	std::cout << "valueof-stringPTR[" << stringPTR << ']' << std::endl;
	std::cout << "address-stringREF[" << &stringREF << ']' << std::endl;

	std::cout << "valueof-initial[" << initial << ']' << std::endl;
	std::cout << "*(valueof-stringPTR)[" << *stringPTR << ']' << std::endl;
	std::cout << "valueof-stringREF[" << stringREF << ']' << std::endl;
}
