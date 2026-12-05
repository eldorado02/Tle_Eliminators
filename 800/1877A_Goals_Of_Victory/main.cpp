/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:03:21 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 16:12:25 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	t;
	int	res;
	int	n;
	int	a;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n;
		res = 0;
		n -= 1;
		for (; n > 0; n--)
		{
			cin >> a;
			res += a;
		}
		cout << -res << endl;
	}
	return (0);
}