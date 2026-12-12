#pragma once

#include <string>
#include <ostream>
template<typename T>
class Vec2D {
public:
	Vec2D(const T& x = T{}, const T& y = T{}) :
		x(x), y(y) {}
	auto getMagnitude() const;
	T getX() const;
	T getY() const;
	void setX(const T& x);
	void setY(const T& x);
	void set(const T& x, const T& y);
	std::string toString() const;
private:
	T x;
	T y;
};

#include "Vec2D.tpp"	

template<typename T>
std::ostream& operator<<(std::ostream& out, const Vec2D<T>& vec) {
	return out << vec.toString();
}