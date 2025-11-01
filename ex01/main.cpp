/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 18:13:07 by shuu              #+#    #+#             */
/*   Updated: 2025/10/31 22:50:21 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

int main(void)
{
    std::string str;
    PhoneBook pb;

    while (str != "EXIT")
    {
        std::cout << "Enter a command > ";
        getline(std::cin, str);
        if (str == "ADD")
            pb.add();
        else if (str == "SEARCH")
            pb.search();
        else
            continue;
        if (std::cin.eof())
		{
			std::cout << std::endl;
			return (0);
		}
    }
    return (0);
}
