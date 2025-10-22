/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:24:45 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:48:20 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

const int Fixed::nb_bits = 8;

Fixed::Fixed() : set_val(0){
}

Fixed::Fixed(const int i) : set_val(i){
    this->set_val = i << this->nb_bits;
}

Fixed::Fixed(const float fnum) : set_val(0){
    this->set_val = roundf(fnum * (1 << this->nb_bits));
}

Fixed::Fixed(const Fixed &copy){
    *this = copy;
}

Fixed& Fixed::operator=(const Fixed& fix){
    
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

bool Fixed::operator>(Fixed fix) const{
	return (this->toFloat() > fix.toFloat());
}

bool Fixed::operator<(Fixed fix) const{
	return (this->toFloat() < fix.toFloat());
}

bool Fixed::operator>=(Fixed fix) const{
	return (this->toFloat() >= fix.toFloat());
}

bool Fixed::operator<=(Fixed fix) const{
	return (this->toFloat() <= fix.toFloat());
}

bool Fixed::operator==(Fixed fix) const{
	return (this->toFloat() == fix.toFloat());
}

bool Fixed::operator!=(Fixed fix) const{
	return (this->toFloat() != fix.toFloat());
}

float Fixed::operator+(Fixed fix) const{
	return (this->toFloat() + fix.toFloat());
}

float Fixed::operator-(Fixed fix) const{
	return (this->toFloat() - fix.toFloat());
}

float Fixed::operator*(Fixed fix) const{
	return (this->toFloat() * fix.toFloat());
}

float Fixed::operator/(Fixed fix) const{
	return (this->toFloat() / fix.toFloat());
}

Fixed Fixed::operator++(){
	this->set_val++;
	return *this;
}

Fixed Fixed::operator--(){
	this->set_val--;
	return *this;
}

Fixed Fixed::operator++(int){
	Fixed tmp = *this;

	++this->set_val;
	return tmp;
}

Fixed Fixed::operator--(int){
	Fixed tmp = *this;

    --this->set_val;
	return tmp;
}

Fixed& Fixed::min(Fixed &fix1, Fixed &fix2){
    if (fix1.operator<(fix2))
        return fix1;
    return fix2;
}

const Fixed& Fixed::min(const Fixed &fix1, const Fixed &fix2){
    if (fix1.operator<(fix2))
        return fix1;
    return fix2;
}

Fixed& Fixed::max(Fixed &fix1, Fixed &fix2){
    if (fix1.operator>(fix2))
        return fix1;
    return fix2;
}

const Fixed& Fixed::max(const Fixed &fix1, const Fixed &fix2){
    if (fix1.operator>(fix2))
        return fix1;
    return fix2;
}

Fixed::~Fixed(){
}
