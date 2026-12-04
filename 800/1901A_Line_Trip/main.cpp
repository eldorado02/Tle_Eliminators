/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:52:22 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 17:24:14 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

void	solve(vector<int> & tab, int x)
{
	vector<int>	tab_max;
	int	i;

	tab_max.push_back(tab[0]);
	for (i = 1; i < tab.size(); i++)
	{
		tab_max.push_back(tab[i] - tab[i  - 1]);
	}
	tab_max.push_back((x - tab[i - 1]) * 2);
	cout << *max_element(tab_max.begin(), tab_max.end()) << endl;
}

int	main(int ac, char **av)
{
	int	t;
	int	n;
	int	x;
	int	a;
	vector<int>	tab;
	
	cin >> t;
	for (int i = 0; i < t; i++)
	{
		cin >> n >> x;
		for (int j = 0; j < n; j++)
		{
			cin >> a;
			tab.push_back(a);
		}
		solve(tab, x);
		tab.clear();
	}
	return (0);
}
