/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 16:58:03 by shuu              #+#    #+#             */
/*   Updated: 2025/08/01 19:49:48 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <iostream>
#include <string>

class Contact {
    
    public :
        Contact();
        ~Contact();
        void setFirstName(std::string& firstName);
        void setLastName(std::string& lastName);
        void setNickName(std::string& nickName);
        void setPhoneNumber(std::string& nickName);
        void setDarkestSecret(std::string& nickName);
        std::string getFirstName() const;
        std::string getLastName() const;
        std::string getNickName() const;
        std::string getPhoneNumber() const;
        std::string getDarkestSecret() const;

    private :
        std::string _fn; 
        std::string _ln; 
        std::string _nck;
        std::string _pn;
        std::string _ds;
        bool iscontact;
};

#endif