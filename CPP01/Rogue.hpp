/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Rogue.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:58:58 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 10:06:13 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROGUE_HPP
#define ROGUE_HPP

#include <string>
#include "Weapon.hpp"

class Rogue
{
	private:
		std::string _name;
		Weapon* _weapon;

	public:
		Rogue(std::string name);
		void equip(Weapon& weapon);
		void attack() const;
};

#endif