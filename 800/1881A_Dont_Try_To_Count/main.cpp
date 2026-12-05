/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 21:14:39 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/05 15:46:46 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

bool	verify_string(string & x, string & s)
{
	if (x.find(s) != string::npos)
		return (true);
	return (false);
}

void	solve(int n, int m, string & x, string & s)
{
	int	res;

	res = 0;
	while (x.size() <= 25)
	{
		if (verify_string(x, s))
		{
			cout << res << endl;
			return ;
		}
		x += x;
		res += 1;
	}
	if (verify_string(x, s))
	{
		cout << res << endl;
		return ;
	}
	cout << -1 << endl;
}

int	main(void)
{
	int	t;
	int	n;
	int	m;
	string x;
	string s;

	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n >> m >> x >> s;
		solve(n, m, x, s);
	}
	return (0);
}
