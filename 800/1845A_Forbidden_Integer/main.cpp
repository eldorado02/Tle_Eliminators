/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 20:56:29 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/07 21:21:40 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

void	solve(int n, int k, int x)
{
	if (x != 1)
	{
		cout << "YES" << endl;
		cout << n << endl;
		for (int i = 0; i < n ; i++)
		{
			cout << 1;
			if (i + 1 != n)
				cout << " ";
		}
		cout << endl;
		return ;
	}
	else if (((x == 1 && k <= 2) && (n % 2 != 0)) || 
		((x == 1 && k <= 1) && (n % 2 == 0))) 
	{
		cout << "NO" << endl;
	}
	else if (x == 1)
	{
		cout << "YES" << endl;
		cout << static_cast<int>(n / 2) << endl;
		if (n % 2 != 0)
		{
			for (int i = 0; i < static_cast<int>(ceil(n / 2)) - 1; i++)
				cout << 2 << " ";
			cout << 3 << endl;
		}
		else
		{
			for (int i = 0; i < n / 2; i++)
			{	
				cout << 2;
				if (i + 1 != n)
					cout << " ";
			}
			cout << endl;
		}
	}
}

int	main()
{
	int	t;
	int	n;
	int	k;
	int	x;
	
	cin >> t;
	for (; t > 0; t--)
	{
		cin >> n >> k >> x;
		solve(n, k, x);	
	}
	return (0);
}