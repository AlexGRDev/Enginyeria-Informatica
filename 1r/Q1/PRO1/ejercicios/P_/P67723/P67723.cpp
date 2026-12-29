/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   P67723.cpp                                         :+:      :+:    :+:   */
/*                                                  +:+ +:+         +:+     */
/*   By: agarcia2 <agarcia2@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 14:06:32 by agarcia2          #+#    #+#             */
/*   Updated: 2026/12/28 14:06:32 by agarcia2         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

//@pre: la funcion recibe &a e &b
//@post; la fucnion ha de devolver mcd de &a y &b
int	mcd(int &a, int &b)
{
	int	rest;
	while (b != 0)
	{
		rest = a % b;
		a = b;
		b = rest;
	}
	return a;
}

int	main()
{
	int	x;
	int	y;

	std::cin >> x >> y;
	std::cout << "El mcd de " << x << " i " << y << " es " << mcd(x, y) << "." << '\n';
}
