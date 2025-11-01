/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 17:48:49 by shuu              #+#    #+#             */
/*   Updated: 2025/08/01 19:22:12 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "iostream"

int main(void)
{
    std::string str = "Christopher";
    std::cout << str.length() << std::endl;
    std::cout << str.substr(0, 8) + "." << std::endl;
    return (0);
}