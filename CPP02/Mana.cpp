/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Mana.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:58:06 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/11 13:08:21 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Mana.hpp"
#include <iostream>
#include <cmath>

Mana::Mana() : _rawValue(0)
{
	std::cout << "[Mana] Default constructor called" << std::endl;
}

Mana::~Mana()
{
	std::cout << "[Mana] Default constructor called" << std::endl;
}

int Mana::getRawBits() const
{
	std::cout << "[Mana] getRawbits() called" << std::endl;
	return (_rawValue);
}

void Mana::setRawBits(int const raw)
{
	_rawValue = raw;
}

Mana::Mana(const Mana& other)
	: _rawValue(other._rawValue)
{
	std::cout << "[Mana] Copy constructor called" << std::endl;
}

Mana& Mana::operator=(const Mana& other)
{
	std::cout << "[Mana] Copy assignment operator called" << std::endl;
	_rawValue = other._rawValue;
	return (*this);
}

Mana::Mana(const int value)
{
	std::cout << "[Mana] Int constructor called" << std::endl;
	_rawValue = value << _fractionalBits;
}

Mana::Mana(const float value)
{
	std::cout << "[Mana] Float constructor called" << std::endl;
	_rawValue = roundf(value * (1 << _fractionalBits));
}

float Mana::toFloat() const
{
	return ((float) _rawValue / (1 << _fractionalBits));
}

int Mana::toInt() const
{
	return (_rawValue >> _fractionalBits);
}

std::ostream& operator<<(std::ostream& out, const Mana& mana)
{
	out << mana.toFloat();
	return (out);
}