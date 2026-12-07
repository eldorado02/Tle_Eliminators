/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 21:26:59 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 21:31:29 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	t;
	int	x;
	int	k;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> x >> k;
		if (x % k != 0)
		{
			cout << 1 << endl;
			cout << x << endl;
			continue;
		}
		cout << 2 << endl;
		cout << x + 1 << " " << -1 << endl;
	}
}
