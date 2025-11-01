/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 15:05:35 by shuu              #+#    #+#             */
/*   Updated: 2025/07/01 16:19:15 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <ctype.h>

int main(int ac, char *av[])
{
    int i;

    if (ac == 1)
    {
        std::cerr << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (1);
    }
    i = 1;
    while (av[i])
    {
        std::string str;
        size_t j = 0;
        str = av[i];
        while (j < str.size())
        {
            if (islower(str[j]))
                std::cout << (char)std::toupper(str[j]);
            else
                std::cout << str[j];
            j++;
        }
        i++;
    }
    std::cout << std::endl;
    return (0);
}