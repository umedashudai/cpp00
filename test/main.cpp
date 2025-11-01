/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 18:40:39 by shuu              #+#    #+#             */
/*   Updated: 2025/07/01 18:49:46 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Bureaucrat.hpp"

int main() 
{
    Bureaucrat b("Shudai", 5);
    std::cout << b.getGrade() << ' ' <<b.getName() << std::endl;
    b.setGrade(3);
    std::cout << b.getGrade() << std::endl;
    b.setName("Umeda");
    std::cout << b.getName() << std::endl;
    return 0;
}
