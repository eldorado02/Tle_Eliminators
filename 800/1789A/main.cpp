/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:28:18 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/11 14:34:16 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

bool    solve(vector<int> & tab)
{
    int n;

    for (size_t i = 0; i < tab.size(); i++)
    {
        for (size_t j = i + 1; j < tab.size(); j++)
        {
            n = __gcd(tab[i], tab[j]);     
            if (n == 1 || n == 2)
                return (true);
        }
    }
    return (false);
}

int main(void)
{
    int t;
    int n;
    int a;
    vector<int> tab;

    cin >> t;
    for (; t > 0; t--)
    {
        cin >> n;
        for (; n > 0; n--)
        {
            cin >> a;
            tab.push_back(a);
        }
        if (solve(tab))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
        tab.clear();
    }
}