/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   summonHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 08:56:38 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/09 11:00:10 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Monster.hpp"
#include <sstream>
#include <string>

Monster* summonHorde(int count, std::string name)
{	
	if (count <= 0)
		return (NULL);

	Monster* monster = new Monster[count];

	int i;
	i = 0;
	while (i < count)
	{
		std::ostringstream oss;
		oss << name << "_" << i;
		std::string newName = oss.str();
		monster[i].setName(newName);
		i++;
	}
	return (monster);
}