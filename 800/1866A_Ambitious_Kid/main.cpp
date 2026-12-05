/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:52:32 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 16:54:23 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	n;
	int	a;
	int	res;

	res = 999999999;
	cin >> n;
	for (; n > 0; n--)
	{
		cin >> a;
		a = abs(a);
		if (res > a)
			res = a;
	}
	cout << res << endl;
	return (0);
}