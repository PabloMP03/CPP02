/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 16:15:39 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/10/22 22:42:54 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>

class Fixed
{
private:
    int set_val;
    static const int nb_bits;
public:
    Fixed();
    Fixed(const Fixed &copy);
    Fixed& operator=(const Fixed &copy);
    ~Fixed();

    int getnew_bitsBits() const;
    void setnew_bitsBits(int const new_bits);
};

#endif