/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   addresses.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:19:43 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/09 11:38:36 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

int main(void)
{
	std::string phrase = "Les dragons dorment mal.";
	std::string* phrasePtr = &phrase;
	std::string& phraseRef = phrase;
	
	std::cout << "L'adresse de phrase: " << &phrase << std::endl;
	std::cout << "L'adresse de phrasePtr: " << phrasePtr << std::endl;
	std::cout << "L'adresse de phraseRef: " << &phraseRef << std::endl;
	
	std::cout << "Valeur de phrase: " << phrase << std::endl;
	std::cout << "Valeur de phrasePtr: " << *phrasePtr << std::endl;
	std::cout << "Valeur de phraseRef: " << phraseRef << std::endl;
}