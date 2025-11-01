/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bureaucrat.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 18:35:09 by shuu              #+#    #+#             */
/*   Updated: 2025/07/01 18:45:50 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BUREAUCRAT_HPP
#define BUREAUCRAT_HPP

#include <iostream>

class Bureaucrat 
{
public:
    Bureaucrat(std::string name, int grade);
    ~Bureaucrat();
    void setGrade(int grade);
    int getGrade() const;
    void setName(std::string name);
    std::string getName() const;

private:
    std::string _name;
    int _grade;
};

#endif
