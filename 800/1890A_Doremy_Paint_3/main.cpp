/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 20:25:36 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 20:57:22 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

class ErrorExcpetion : public std::exception
{
};

map<int, int>	create_map(vector<int> & tab)
{
	map<int, int>	my_map;
	int	n;

	n = 0;
	for (size_t i = 0; i < tab.size(); i++)
	{
		if (my_map.find(tab[i]) != my_map.end())
			my_map[tab[i]] = my_map.at(tab[i]) + 1;
		else
		{
			my_map[tab[i]] = 1;
			n += 1;
			if (n > 2)
				throw ErrorExcpetion();
		}
	}
	return (my_map);
}

bool	pre_solve(vector<int> & tab)
{
	map<int, int>	my_map;
	vector<int>			keys;
	map<int, int>::iterator	it;

	if (tab.size() == 2)
		return (true);
	try
	{
		my_map = create_map(tab);
	}
	catch (ErrorExcpetion & e)
	{
		return (false);
	}
	if (my_map.size() == 1)
		return (true);
	it = my_map.begin();
	for (; it != my_map.end(); ++it)
	{
		keys.push_back(it->first);
	}
	if (abs(my_map.at(keys[0]) - my_map.at(keys[1])) <= 1)
		return (true);
	return (false);
}

void	solve(vector<int> & tab)
{
	if (pre_solve(tab))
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