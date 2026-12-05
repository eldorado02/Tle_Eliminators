/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 15:51:36 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 16:00:18 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	t;
	int	n;
	int	k;
	int	a;
	bool	res;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n >> k;
		res = false;
		for (; n > 0; n--)
		{
			cin >> a;
			if (res == false && a == k)
				res = true;
		}
		if (res == true)
			cout << "YES" << endl;
		else
			cout << "NO" << endl;
	}
	return (0);
}