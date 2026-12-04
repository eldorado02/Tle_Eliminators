/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:26:37 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 18:40:36 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

bool	pre_solve(vector<int> & tab)
{
	int	excpect;

	if (tab[0] != 1)
		return (false);
	sort(tab.begin(), tab.end());
	excpect = 1;
	for (size_t i = 0; i < tab.size(); i++)
	{
		if (tab[i] != excpect)
			return (false);
		excpect += 1;
	}
	return (true);
}

void	solve(vector<int> & tab)
{
	if (pre_solve(tab) == true)
		cout << "YES" << endl;
	else
		cout << "NO" << endl;
}

int	main(void)
{
	int	t;
	int	n;
	int	nb;
	vector<int>	tab;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n;
		for (; n > 0; n--)
		{
			cin >> nb;
			tab.push_back(nb);
		}
		solve(tab);
		tab.clear();
	}
	return (0);
}