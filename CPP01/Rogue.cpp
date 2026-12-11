/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rogue.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:59:29 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 09:57:32 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Rogue.hpp"
#include <iostream>

Rogue::Rogue(std::string name) 
	: _name(name)
{
	_weapon = NULL;
}

void Rogue::equip(Weapon& weapon)
{
	_weapon = &weapon;
}

void Rogue::attack() const
{
	if (_weapon == NULL)
	{
		std::cout << _name << " attaque a mains nues" << std::endl;
	}
	else
	{
		std::cout << _name << " attaque avec son "
			<< _weapon->getType() << std::endl;
	}
}