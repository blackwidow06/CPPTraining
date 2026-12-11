/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Knight.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:56:32 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 10:04:47 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Knight.hpp"
#include <iostream>

Knight::Knight(std::string name, Weapon& weapon)
	: _name(name), _weapon(weapon)
{
	
}

void Knight::attack() const
{
	std::cout << _name << " attaque avec son " << _weapon.getType() << std::endl;
}