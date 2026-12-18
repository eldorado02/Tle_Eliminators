/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 12:44:33 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/11 13:58:17 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

ostream & operator<<(ostream & os, const map<char, int> & my_map)
{
    map<char, int>::const_iterator    it;

    it = my_map.begin();
    for (; it != my_map.end(); ++it)
    {
        os << it->first << " " << it->second << endl;        
    }
    return (os);
}

map<char, int>  create_map(string & s)
{
    map<char, int>  my_map;

    for (size_t i = 0; i < s.size(); i++)
    {
        if (my_map.find(s[i]) == my_map.end())
        {
            my_map[s[i]] = 1;
        }
        else
        {
            my_map[s[i]] += 1;
        }
    }
    return (my_map);
}

void    make_pair(int & n, map<char, int> & my_map)
{
    map<char, int>::iterator    it;

    it = my_map.begin();
    for (; it != my_map.end() && n > 0; ++it)
    {
        if (it->second %2 != 0)
        {
            it->second -= 1;
            n -= 1;
        }
    }
}

bool    verif_map_good(map<char, int> & my_map)
{
    map<char, int>::iterator    it;
    int n;

    it = my_map.begin();
    n = 0;
    for (; it != my_map.end(); ++it)
    {
        if (it->second %2 != 0)
        {
            n += 1;
        }
    }
    if (n <= 1)
        return (true);
    return (false);
}


void    eliminate_all_exccessed_pair(int & k, map<char, int> & my_map)
{
    map<char, int>::iterator    it;
    int                         temp;

    it = my_map.begin();
    for (; it != my_map.end() && k > 0; ++it)
    {
        if (it->second >= k)
        {
            it->second -= k;
            k = 0;
        }
        else
        {
            temp = it->second % k;
            it->second -= temp;
            k -= temp;
        }
    }
}


bool    solve(int n, int k, string & s)
{
    map<char, int> my_map;

    my_map = create_map(s);
    make_pair(k, my_map);
    eliminate_all_exccessed_pair(k, my_map);    
    if (k == 0 && verif_map_good(my_map) == true)
        return (true);
    return (false);
}

int main(void)
{
    int t;
    int n;
    int k;
    string  s;

    cin >> t;
    for (; t > 0; t--)
    {
        cin >> n >> k >> s;
        if (solve(n, k, s))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return (0);
}