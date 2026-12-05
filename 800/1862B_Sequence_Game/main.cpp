/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:56:55 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 17:27:22 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

ostream & operator<<(ostream & os, const vector<int> tab)
{
	for(size_t i = 0; i < tab.size(); i++)
	{
		os << tab[i];
		if (i + 1 != tab.size())
			os << " ";
	}
	return (os);
}

void	solve(vector<int> & b)
{
	vector<int> a;

	a.push_back(b[0]);
	for (int i = 1; i < b.size(); i++)
	{
		if (b[i - 1] <= b[i])
			a.push_back(b[i]);
		else
		{
			a.push_back(b[i]);
			a.push_back(b[i]);
		}
	}
	cout << a.size() << endl;
	cout << a << endl;
}

int	main(void)
{
	int	t;
	int	n;
	int	a;
	vector<int>	b;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n;
		for (; n > 0; n--)
		{
			cin >> a;
			b.push_back(a);
		}
		solve(b);
		b.clear();
	}
	return (0);
}
