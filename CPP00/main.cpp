/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 08:28:16 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 12:20:48 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Adventurer.hpp"

int main(void)
{
	std::cout << "Bienvenue a Tavernia" << std::endl;

	//hero.earnGold(100);
	//hero.spendGold(30);
	//hero.levelUp();

	//if (hero.spendGold(50))
    //	std::cout << "Purchase successful!" << std::endl;
	//else
    //	std::cout << "Not enough gold!" << std::endl;

	//std::cout << Adventurer::getMemberCount() << std::endl;
	//std::cout << Adventurer::getMemberCount() << std::endl;
	//{
	//	Adventurer elara("Elara");

	//	std::cout << Adventurer::getMemberCount() << std::endl;
	//}
	//std::cout << Adventurer::getMemberCount() << std::endl;

    std::string name;

    while (true)
    {
        std::cout << "Quel est votre nom, aventurier ?" << std::endl;

        if (!std::getline(std::cin, name))
        {
            std::cout << "Entree fermee." << std::endl;
            return 1;
        }

        if (name.empty())
        {
            std::cout << "Le nom ne peut pas etre vide !" << std::endl;
            continue;
        }

        break;
	}

	Adventurer hero(name);

	std::cout << "===== ADVENTURER SHEET =====" << std::endl;
	std::cout << "Name: " << hero.getName() << std::endl;
	std::cout << "Level: " << hero.getLevel() << std::endl;
	std::cout << "Gold: " << hero.getGoldAmount() << std::endl;
	
	return (0);
}