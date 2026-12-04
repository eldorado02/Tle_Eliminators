/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:48:54 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 17:49:24 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

vector<string> ft_split(const string& src, const string & sep)
{
    vector<string> result;
    string current;

	current = "";
    for (size_t i = 0; i < src.length(); ++i)
	{
        if (sep.find(src[i]) != string::npos)
		{
            if (!current.empty())
                result.push_back(current);
            current.clear();
        }
		else
            current.append(1u, src[i]);
    }
    if (!current.empty())
        result.push_back(current);
    return (result);
}


int	main(int ac, char **av)
{
	int	t;
	int	n;

	cin >> t;
	for (int i = 0; i < t; i++)
	{
		
	}
}