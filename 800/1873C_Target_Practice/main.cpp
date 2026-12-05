/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 16:16:02 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 16:47:03 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	get_point(int j, int i)
{
	int	n;
	int	x;

	x = 0;
	n = 10;

	if ((j == x + 4 || j == n - 5) && (i >= x + 4 && i <= n - 5))
		return (5);
	if ((j >= x + 3 && j <= n - 4) && (i >= x + 3 && i <= n - 4))
		return (4);
	if ((j >= x + 2 && j <= n - 3) && (i >= x + 2 && i <= n - 3))
		return (3);
	if ((j >= x + 1 && j <= n - 2) && (i >= x + 1 && i <= n - 2))
		return (2);
	if ((j >= x && j <= n - 1) && (i >= x && i <= n - 1))
		return (1);
	return (0);
}

void	solve(vector<string> & strs)
{
	int	j;
	int	i;
	int	res;

	j = 0;
	i = 0;
	res = 0;
	for (; j < 10; j++)
	{
		for (i = 0; i < 10; i++)
		{
			if (strs[j][i] == 'X')
			{
				res += get_point(j, i);
			}
		}
	}
	cout << res << endl;
}

int	main(void)
{
	int	t;
	string	buf;
	vector<string>	strs;

	cin >> t;
	for (; t > 0; t--)
	{
		for (int i = 0; i < 10; i++)
		{
			cin >> buf;
			strs.push_back(buf);
		}
		solve(strs);
		strs.clear();
	}	
	return (0);
}