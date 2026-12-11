/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Oracle.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: malavaud <malavaud@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:17:13 by malavaud          #+#    #+#             */
/*   Updated: 2026/12/10 11:16:03 by malavaud         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ORACLE_HPP
#define ORACLE_HPP

#include <string>

class Oracle
{
	private:
		void _whisperRumor() const;
		void _whisperWarning() const;
		void _whisperCurse() const;

	public:
		void consult(std::string level) const;
};

#endif