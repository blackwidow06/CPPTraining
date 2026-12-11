/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Oracle.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:59:08 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 11:35:17 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Oracle.hpp"
#include <iostream>

void Oracle::_whisperRumor() const
{
	std::cout << "[RUMOR] Une rumeur circule..." << std::endl;
}

void Oracle::_whisperWarning() const
{
	std::cout << "[WARNING] Un danger approche..." << std::endl;
}

void Oracle::_whisperCurse() const
{
	std::cout << "[CURSE] Une malediction pese sur vous..." << std::endl;
}

void Oracle::consult(std::string level) const
{
	std::string levels[3] =
	{
		"RUMOR",
		"WARINING",
		"CURSE"
	};

	void (Oracle::*action[3])() const = 
	{
		&Oracle::_whisperRumor,
		&Oracle::_whisperWarning,
		&Oracle::_whisperCurse
	};

	int i = 0;
	while (i < 3)
	{
		if (level == levels[i])
		{
			(this->*action[i])();
			return;
		}
		i++;
	}
	std::cout << "[Oracle] Les astres sont muets." << std::endl;
}