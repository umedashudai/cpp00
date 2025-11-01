/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 19:14:05 by shuu              #+#    #+#             */
/*   Updated: 2025/10/01 21:15:36 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact(){}

Contact::~Contact(){}

void Contact::setFirstName(std::string& firstName)
{
    this->_fn = firstName;
}

void Contact::setLastName(std::string& lastName)
{
    this->_ln = lastName;
}

void Contact::setNickName(std::string& nickName)
{
    this->_nck = nickName;
}

void Contact::setPhoneNumber(std::string& phoneNumber)
{
    this->_pn = phoneNumber;
}

void Contact::setDarkestSecret(std::string& darkestSecret)
{
    this->_ds = darkestSecret;
}

std::string Contact::getFirstName(void) const
{
    return (this->_fn);
}

std::string Contact::getLastName() const
{
    return (this->_ln);
}

std::string Contact::getNickName() const
{
    return (this->_nck);
}
