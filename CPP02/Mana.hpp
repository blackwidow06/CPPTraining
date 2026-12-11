/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Mana.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 14:51:10 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/11 13:03:28 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MANA_HPP
#define MANA_HPP

#include <string>
#include <iostream>

class Mana
{
	private:
		int _rawValue;
		static const int _fractionalBits = 8;

	public:
		Mana();
		~Mana();
		Mana (const Mana& other);
		Mana& operator=(const Mana& other);
		Mana(const int value);
		Mana(const float value);
		

		int getRawBits() const;
		void setRawBits(int const raw);
		float toFloat() const;
		int toInt() const;

};

std::ostream& operator<<(std::ostream& out, const Mana& mana);

#endif