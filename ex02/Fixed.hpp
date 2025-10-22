/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/15 12:26:49 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:50:06 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
    int set_val;
    static const int nb_bits;
public:
    Fixed();
    Fixed(const int i);
    Fixed(const float fnum);
    Fixed(const Fixed &copy);
    Fixed& operator=(const Fixed &copy);
    ~Fixed();

    int getnew_bitsBits() const;
    void setnew_bitsBits(int const new_bits);
    float toFloat()const;
    int toInt()const;

    bool operator>(Fixed fix)const;
	bool operator<(Fixed fix)const;
	bool operator>=(Fixed fix)const;
	bool operator<=(Fixed fix)const;
	bool operator==(Fixed fix)const;
	bool operator!=(Fixed fix)const;

	float operator+(Fixed fix)const;
	float operator-(Fixed fix)const;
	float operator*(Fixed fix)const;
	float operator/(Fixed fix)const;

	Fixed operator++();
	Fixed operator--();
	Fixed operator++(int);
	Fixed operator--(int);

    static Fixed& min(Fixed &fix1, Fixed &fix2);
    static const Fixed& min(const Fixed &fix1, const Fixed &fix2);
    static Fixed& max(Fixed &fix, Fixed &fix2);
    static const Fixed& max(const Fixed &fix, const Fixed &fix2);
};

std::ostream &operator<<(std::ostream &copy, Fixed const &fix);

#endif