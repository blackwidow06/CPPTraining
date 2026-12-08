/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:20:14 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 15:10:30 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Monster.hpp"
#include "summonOnStack.cpp"
#include <iostream>


int main(void)
{
	Monster* monster = new Monster("Maeva");
	monster->roar();
	std::cout << "Avant delete" << std::endl;
	delete (monster);
	std::cout << "Apres delete" << std::endl;
}