/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Adventurer.cpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:39:47 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 12:09:39 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Adventurer.hpp"
#include <iostream>

unsigned int Adventurer::_memberCount = 0;

Adventurer::Adventurer(std::string name)
	: _name(name), _level(1), _goldAmount(0)
{
	_memberCount++;
	std::cout << "[Adventurer] " << _name << " rejoint la guilde" << std::endl;
}

Adventurer::~Adventurer()
{
	_memberCount--;
	std::cout << "[Adventurer] " << _name << " quitte la guilde" << std::endl;
}

std::string Adventurer::getName() const
{
	return this->_name;
}

unsigned int Adventurer::getLevel() const
{
	return this->_level;
}

unsigned int Adventurer::getGoldAmount() const
{
	return this->_goldAmount;
}

void Adventurer::earnGold(unsigned int amount)
{
	this->_goldAmount += amount;
}

bool Adventurer::spendGold(unsigned int amount)
{std::cout << Adventurer::getMemberCount() << std::endl;

{
    Adventurer elara("Elara");

    std::cout << Adventurer::getMemberCount() << std::endl;
}

std::cout << Adventurer::getMemberCount() << std::endl;
	
	if (amount <= this->_goldAmount)
	{
		this->_goldAmount -= amount;
		return (true);
	}
	return (false);
}

void Adventurer::levelUp()
{
	this->_level++;
}

unsigned int Adventurer::getMemberCount()
{
    return _memberCount;
}
