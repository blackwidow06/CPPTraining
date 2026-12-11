/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Knight.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:56:45 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 10:03:15 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef KNIGHT_HPP
#define KNIGHT_HPP

#include <string>
#include "Weapon.hpp"

class Knight
{
	private:
		std::string _name;

	public:
		Weapon& _weapon;
		Knight(std::string name, Weapon &weapon);

		void attack() const;
};

#endif