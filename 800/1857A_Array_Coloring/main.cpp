/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:12:13 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 20:25:33 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	t;
	int	n;
	int	n_pair;
	int	n_impair;
	int	a;

	cin >> t;
	for (; t > 0; t--)
	{
		n_pair = 0;
		n_impair = 0;
		cin >> n;
		for (; n > 0; n--)
		{
			cin >> a;
			if (a % 2 == 0)
				n_pair += 1;
			else
				n_impair += 1;
		}
		if (n_impair %2 == 0)
			cout << "YES" << endl;
		else
			cout << "NO" << endl;
	}
	return (0);
}