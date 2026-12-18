/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: arafaram <arafaram@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 10:24:16 by arafaram          #+#    #+#             */
/*   Updated: 2026/12/11 12:34:52 by arafaram         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <bits/stdc++.h>

using namespace std;

class Point
{
	private:
		int _x;
		int _y;

	public:
		Point(void){};
		Point(int x, int y) {
			this->_x = x;
			this->_y = y;
		};
		Point(const Point & rhs){
			*this = rhs;
		};
		Point & operator=(const Point & src){
			if (this != &src){
				this->_x = src._x;
				this->_y = src._y;
			}
			return (*this);
		};

		bool	operator==(const Point &b){
			if (this->_x == b._x && this->_y == b._y){
				return (true);
			}
			return (false);
		}
		
		Point operator+(const Point & b){
			Point p;
		
			p._x = this->_x + b._x;
			p._y = this->_y + b._y;
			return (p);
		};

		int	getX(void) const{
			return (this->_x);
		}

		int	getY(void) const{
			return (this->_y);
		}
};

ostream & operator<<(ostream & os, const Point & p)
{
	os << "x : " << p.getX() << " | y : " << p.getY() << endl;
	return (os);
}

vector<Point> create_increment(Point & chess)
{
	vector<Point>	p;

	if (chess.getX() == chess.getY())
	{
		p.push_back(Point(chess.getX(), chess.getY()));
		p.push_back(Point(chess.getX(), -chess.getY()));
		p.push_back(Point(-chess.getX(), chess.getY()));
		p.push_back(Point(-chess.getX(), -chess.getY()));
		return (p);
	}
	p.push_back(Point(chess.getX(), chess.getY()));
	p.push_back(Point(chess.getX(), -chess.getY()));
	p.push_back(Point(-chess.getX(), chess.getY()));
	p.push_back(Point(-chess.getX(), -chess.getY()));
	p.push_back(Point(chess.getY(), chess.getX()));
	p.push_back(Point(chess.getY(), -chess.getX()));
	p.push_back(Point(-chess.getY(), chess.getX()));
	p.push_back(Point(-chess.getY(), -chess.getX()));
	return (p);
}

bool	verif_is_same(vector<Point> & p, Point & point)
{
	for (size_t i = 0; i < p.size(); i++)
	{
		if (p[i] == point)
			return (true);
	}
	return (false);
}

int	solve(Point & chess, Point & king, Point & queen)
{
	vector<Point> p;
	vector<Point>	r;
	int				res;
	Point			temp;

	p = create_increment(chess);
	res = 0;
	for (size_t i = 0; i < p.size(); i++)
	{
		temp = king + p[i];
		r.push_back(temp);
	}
	for (size_t i = 0; i < p.size(); i++)
	{
		temp = queen + p[i];
		if (verif_is_same(r, temp) == true)
			res += 1;
	}
	return (res);
}

int main(void)
{
	int	t;
	Point	chess;
	Point	king;
	Point	queen;
	int	a, b;
	
	cin >> t;
	for (; t > 0; t--)
	{
		cin >> a >> b;
		chess = Point(a, b);
		cin >> a >> b;
		king = Point(a, b);
		cin >> a >> b;
		queen = Point(a, b);
		cout << solve(chess, king, queen) << endl;
	}
	return (0);
}