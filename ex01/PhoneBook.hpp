/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: shuu <shuu@student.42.fr>                  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/01 16:58:06 by shuu              #+#    #+#             */
/*   Updated: 2025/08/01 21:59:22 by shuu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

#ifndef PHONEBOOK_H
# define PHONEBOOK_H

class PhoneBook {

    public :
        PhoneBook(void);
        ~PhoneBook(void);
        void add(void);
        void search(void);
        void print(Contact contact);
        Contact getContact(size_t i);
    private :
        Contact _contact[8];
        size_t _cur_i;
};
#endif