/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 15:09:13 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/11 13:09:08 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Mana.hpp"
#include <iostream>

int main()
{
    Mana a(10);
    Mana b(42.42f);

    std::cout << "a toFloat: " << a.toFloat() << std::endl;
    std::cout << "b toFloat: " << b.toFloat() << std::endl;
    std::cout << "b toInt: " << b.toInt() << std::endl;

    std::cout << a << " " << b << std::endl;
    
    return (0);
}