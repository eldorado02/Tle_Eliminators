/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:28:21 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 20:50:07 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

void	solve(vector<int> & tab)
{
	int	diff;
	int	prev;
	int	temp;

	diff = INT_MAX;
	prev = -1;
	for (size_t i = 0; i < tab.size(); i++)
	{
		if (prev == -1)
			prev = tab[i];
		else
		{
			temp = tab[i] - prev;
			if (temp < diff)
				diff = temp;
			prev = tab[i];
		}
	}
	if (diff < 0)
	{
		cout << 0 << endl;
		return ;
	}
	cout << static_cast<int>(static_cast<double>(diff) / 2.0) + 1 << endl;
}

int	main(void)
{
	int	t;
	int	n;
	int	a;
	vector<int>	tab;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n;
		for (; n > 0; n--)
		{
			cin >> a;
			tab.push_back(a);
		}
		solve(tab);
		tab.clear();
	}
	return (0);
}
