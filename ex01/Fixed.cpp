/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 12:14:45 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:50:46 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::nb_bits = 8;

Fixed::Fixed() : set_val(0){
    std::cout << "Default constructor" << std::endl;
}

Fixed::Fixed(const int i){
    std::cout << "Int constructor" << std::endl;
    this->set_val = i << this->nb_bits;
}

Fixed::Fixed(const float fnum){
    std::cout << "Float constructor" << std::endl;
    this->set_val = roundf(fnum * (1 << this->nb_bits));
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
    return this->set_val;
}

void Fixed::setnew_bitsBits(int const new_bits){
    this->set_val = new_bits;
    return ;
}

float Fixed::toFloat()const{
	return ((float)this->set_val / (float)(1 << this->nb_bits));
}

int Fixed::toInt()const{
    return (this->set_val >> this->nb_bits);
}

std::ostream &operator<<(std::ostream &copy, Fixed const &fix){
    copy << fix.toFloat();
    return copy;
}

Fixed::~Fixed(){
    std::cout << "Destroyed" << std::endl;
}
