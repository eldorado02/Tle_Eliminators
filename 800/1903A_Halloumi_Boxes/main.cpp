/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:17:59 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 16:40:27 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

bool	verif_is_sorted(vector<int> & tab)
{
	int	prev;

	if (tab.size() == 0)
		return (true);
	prev = tab[0];
	for (size_t i = 1; i < tab.size(); i++)
	{
		if (prev > tab[i])
			return (false);
		prev = tab[i];
	}
	return (true);
}

void	solve(vector<int> & tab, int k)
{
	if (k == 1 && verif_is_sorted(tab) == false)
	{
		cout << "NO" << endl;
		return ;
	}
	cout << "YES" << endl;
}

int	main(int ac, char **av)
{
	int	n;
	int	x;
	int	k;
	int	nb;
	vector<int>	temp;

	cin >> n;
	for (int i = 0; i < n; i++)
	{
		cin >> x >> k;
		for (int j = 0; j < x; j++)
		{
			cin >> nb;
			temp.push_back(nb);
		}
		solve(temp, k);
		temp.clear();
	}
	return (0);
}