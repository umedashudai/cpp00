/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/01 16:55:40 by shuu              #+#    #+#             */
/*   Updated: 2025/10/01 21:24:35 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook(void){};
PhoneBook::~PhoneBook(void){};

void PhoneBook::add()
{
    std::string fn;
    std::string ln;
    std::string nck;
    std::string pn;
    std::string ds;

    std::cout << "First Name:";
    std::cin >> fn;
    std::cout << "Last Name:";
    std::cin >> ln;
    std::cout << "Nick Name:";
    std::cin >> nck;
    std::cout << "Phone Number:";
    std::cin >> pn;
    std::cout << "Darkest Sercret:";
    std::cin >> ds;

    if (!fn.empty() && !ln.empty() && !nck.empty() 
    && !pn.empty() && !ds.empty())
        _cur_i = (_cur_i + 1) % 8;
    else
    {
        std::cout << "Put on all fields Some fields are empty" << std::endl; 
        return ;
    }
    _contact[_cur_i].setFirstName(fn);
    _contact[_cur_i].setLastName(ln);
    _contact[_cur_i].setNickName(nck);
    _contact[_cur_i].setPhoneNumber(pn);
    _contact[_cur_i].setDarkestSecret(ds);
}

void PhoneBook::search()
{
    std::string str;
    
    if (!search_ui(this->_contact))
    {
        std::cout << std::endl << "Phonebook is empty!" << std::endl;
        return ;
    }
    while (!std::cin.eof())
    {
        std::cout << "Select an index: ";
        if (std::getline(std::cin, str) && str != "")
        {
            if (str.size() == 1 && str[0] >= '1' && str[0] <= '8' && 
            this->_contact[str[0] - 1].getFirstName().size())
                break;
        }
        if (str != "")
            std::cout << "Invaild index!" << std::endl;
    }
    if (!std::cin.eof())
        this->print(this->_contact[str[0] - 1]);
}

void PhoneBook::print(Contact contact)
{
    std::cout << std::endl << "Requesting contact information..." << std::endl;
	if (!contact.getFirstName().size())
	{
		std::cout << "Failed to get info for this contact" << std::endl;
		return ;
	}
    std::cout << "Frist Name: " << contact.getFirstName() << std::endl;
    std::cout << "Last Name: " <<  contact.getLastName() << std::endl;
    std::cout << "Ncikname: " << contact.getNickName() << std::endl;
    std::cout << "PhoneNumber: " << contact.getPhoneNumber() << std::endl;
    std::cout << "Darkest Serect: " << contact.getDarkestSecret() << std::endl;
}