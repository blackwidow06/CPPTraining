/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   summonOnStack.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:34:58 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/08 14:39:27 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Monster.hpp"

void summonOnStack(std::string name)
{
	Monster monster(name);
	monster.roar();
}