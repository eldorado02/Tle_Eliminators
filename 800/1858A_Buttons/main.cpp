/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 19:56:24 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 20:10:16 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main()
{
	int	t;
	int	a;
	int	b;
	int	c;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> a >> b >> c;
		if ((a > b) || (a == b && c % 2 != 0))
		{
			cout << "First" << endl;
		}
		else
		{
			cout << "Second" << endl;
		}
	}
	return (0);
}