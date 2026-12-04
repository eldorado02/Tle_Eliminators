/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:02:49 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 18:11:23 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

int	main(void)
{
	int	t;
	int	n;

	cin >> t;
	for (int i =0; i < t; i++)
	{
		cin >> n;
		if ((n - 1) % 3 == 0 || (n + 1) % 3 == 0)
			cout << "First" << endl;
		else
			cout << "Second" << endl;
	}
	return (0);
}
