/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook_utils.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 21:13:23 by shuu              #+#    #+#             */
/*   Updated: 2025/08/01 21:56:18 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

std::string add_spaces(size_t spaces)
{
    size_t i;
    std::string str;

    i = 0;
    while (i++ < spaces)
        str.append(" ");
    return (str);
}

std::string fix_width(std::string str, long unsigned max)
{
    if (str.size() > max)
    {
        str.resize(max);
        str[str.size() - 1] = '.';
    }
    return (str);
}

int search_ui(Contact *contact)
{
    char c;
    int i;
    std::string str;

    std::cout << " ___________________________________________ " << std::endl;
	std::cout << "|     Index|First Name| Last Name|  Nickname|" << std::endl;
	std::cout << "|----------|----------|----------|----------|" << std::endl;
	c = '0';
    i = 0;

    while (++c <= '8')
    {
        if (contact[c - 1].getFirstName().size() && ++i)
        {
            str = c;
            str = fix_width(str, 10);
            std::cout << "|" << add_spaces(10 - str.size()) << str;
            str = fix_width(contact[c - 1].getFirstName(), 10);
            std::cout << "|" << add_spaces(10 - str.size()) << str;
            str = fix_width(contact[c - 1].getLastName(), 10);
            std::cout << "|" << add_spaces(10 - str.size()) << str;
            str = fix_width(contact[c - 1].getNickName(), 10);
            std::cout << "|" << add_spaces(10 - str.size()) << str;
            std::cout << "|" << std::endl;
        }
    }
    std::cout << "---------------------------------------------" << std::endl;
    return (i);
}