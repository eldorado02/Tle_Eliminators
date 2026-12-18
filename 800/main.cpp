/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 14:28:18 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/11 14:54:00 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

bool    solve(int n, int a, int b)
{
    if (n == a && a == b)
        return (true);
    if (a + b <= n -2)
        return (true);
    return (false);
}

int main(void)
{
    int t;
    int n, a, b;

    cin >> t;
    for (; t > 0; t--)
    {
        cin >> n >> a >> b;
        if (solve(n, a, b))
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
}