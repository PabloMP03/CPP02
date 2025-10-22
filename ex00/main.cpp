/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: pmunoz-p <pmunoz-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/11 16:16:51 by pmunoz-p          #+#    #+#             */
/*   Updated: 2025/09/22 18:22:22 by pmunoz-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

int main()
{
    Fixed a;
    Fixed b( a );
    Fixed c;

    c = b;

    std::cout << a.getnew_bitsBits() << std::endl;
    std::cout << b.getnew_bitsBits() << std::endl;
    std::cout << c.getnew_bitsBits() << std::endl;

    return 0;
}
