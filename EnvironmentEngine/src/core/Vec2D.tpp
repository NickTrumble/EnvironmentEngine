#include "Vec2D.hpp"
#include <cmath>
#include <sstream>

template<typename T>
auto Vec2D<T>::getMagnitude() const {
	return std::hypot(x, y);
}

template<typename T>
T Vec2D<T>::getX() const {
	return x;
}

template<typename T>
T Vec2D<T>::getY() const {
	return y;
}

template<typename T>
void Vec2D<T>::setX(const T& x) {
	this->x = x;
}

template<typename T>
void Vec2D<T>::setY(const T& y) {
	this->y = y;
}

template<typename T>
void Vec2D<T>::set(const T& x, const T& y) {
	this->x = x;
	this->y = y;
}

template<typename T>
std::string Vec2D<T>::toString() const {
	std::ostringstream out;
	out << "{" << x << "," << y << "}";
	return out.str();
}