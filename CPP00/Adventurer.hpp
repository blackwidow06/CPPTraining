/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Adventurer.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:36:43 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 12:03:11 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ADVENTURER_HPP
#define ADVENTURER_HPP

#include <string>

class Adventurer
{
	private:
		std::string _name;
		unsigned int _level;
		unsigned int _goldAmount;
		static unsigned int _memberCount;
	
	public:
		Adventurer(std::string name);
		~Adventurer();
		
		std::string getName() const;
		unsigned int getLevel() const;
		unsigned int getGoldAmount() const;

		void earnGold(unsigned int amount);
		bool spendGold(unsigned int amount);
		void levelUp();
		void displaySheet() const;
		static unsigned int getMemberCount();
	
};

#endif