/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 17:26:27 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/04 17:59:55 by arafaram         ###   ########.fr       */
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

void	solve(const string & s, int n)
{
	vector<string>	strs;
	int				res;

	res = 0;
	strs = ft_split(s, "#");
	for (int i = 0; i < strs.size(); i++)
	{
		if (strs[i].size() >= 3)
		{
			cout << 2 << endl;
			return ;
		}
		else
			res += strs[i].size();
	}
	cout << res << endl;
}

int	main(int ac, char **av)
{
	int	t;
	int	n;
	string	s;

	cin >> t;
	for (int i = 0; i < t; i++)
	{
		cin >> n;
		cin >> s;
		solve(s, n);
		s.clear();	
	}
	return (0);
}