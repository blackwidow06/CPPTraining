/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:20:14 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 11:31:13 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include "Oracle.hpp"

int main (void)
{
	Oracle oracle;

	oracle.consult("RUMOR");
	oracle.consult("WARNING");
	oracle.consult("CURSE");
	oracle.consult("BLABLA");
	
	return (0);
}