#ifndef POINT_H
#define POINT_H
#include <iostream>
#include <algorithm>

using namespace std;


class Point {
private:
	int x, y;
public:
	Point() : x(0), y(0) {};
	void Set(int x, int y) {
		this->x = x;
		this->y = y;
	};
	void Move(int dx, int dy) {
		x += dx;
		y += dy;
	}
	void Reflect() {
		x *= -1;
		y *= -1;
	}
	void Rotate() {
		swap(x, y);
		y *= -1;
	}
	int GetHorizontal() {
		return x;
	}
	int GetVertical() {
		return y;
	}
};

#endif
