/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/12 12:15:22 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:50:55 by pmunoz-p         ###   ########.fr       */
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
};

std::ostream &operator<<(std::ostream &copy, Fixed const &fix);

#endif