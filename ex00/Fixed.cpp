/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 16:14:45 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:51:04 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::nb_bits = 8;

Fixed::Fixed() : set_val(0){
    std::cout << "Default constructor" << std::endl;
}

Fixed::Fixed(const Fixed &copy){
    std::cout << "Copy constructor" << std::endl;
    *this = copy;
}

Fixed& Fixed::operator=(const Fixed& fix){
    std::cout << "Assignment constructor" << std::endl;
    
        this->set_val = fix.getnew_bitsBits();
    return *this;
}

int Fixed::getnew_bitsBits()const{
    std::cout << "New bit function" << std::endl;
    return this->set_val;
}

void Fixed::setnew_bitsBits(int const new_bits){
    this->set_val = new_bits;
}

Fixed::~Fixed(){
    std::cout << "Destroyed" << std::endl;
}
