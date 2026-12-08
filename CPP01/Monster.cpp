/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Monster.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:11:08 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 14:24:23 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Monster.hpp"
#include <iostream>

Monster::Monster(std::string name)
	: _name(name)
{
	std::cout << "[Monster] " << _name << " apparait." << std::endl;
}

Monster::~Monster()
{
	std::cout << "[Monster] " << _name << " disparait." << std::endl;
}

void Monster::roar() const
{
	std::cout << _name << " : GRAAAOUUU !" << std::endl;
}
