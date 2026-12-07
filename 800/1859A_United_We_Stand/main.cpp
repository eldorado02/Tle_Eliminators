/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 19:02:29 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 19:53:29 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

ostream & operator<<(ostream & os, const vector<int> & vec)
{
	for (size_t i = 0; i < vec.size(); i++)
	{
		os << vec[i] ;
		if (i + 1 != vec.size())
			os << " ";
	}
	return (os);
}



void	solve(vector<int> & tab)
{
	vector<int>  b;
	vector<int>  c;
	int	min;

	min = *min_element(tab.begin(), tab.end());
	for (size_t i = 0; i < tab.size(); i++)
	{
		if (min == tab[i])
		{
			b.push_back(tab[i]);
		}
		else
		{
			c.push_back(tab[i]);
		}
	}
	if (c.size() == 0)
	{
		cout << -1 << endl;
		return ;
	}
	cout << b.size() << " " << c.size() << endl;
	cout << b << endl;
	cout << c << endl;
}

int	main()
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