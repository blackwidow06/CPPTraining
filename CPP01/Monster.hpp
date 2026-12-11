/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Monster.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:07:47 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/09 09:12:51 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MONSTER_HPP
#define MONSTER_HPP

#include <string>

class Monster
{
	private:
		std::string _name;

	public:
		Monster();
		Monster(std::string name);
		~Monster();

		void roar() const;
		void summonOnStack(std::string name);
		Monster* summonOnHeap(std::string name);
		void setName(std::string name);
		Monster* summonHorde(int count, std::string name);
};

#endif