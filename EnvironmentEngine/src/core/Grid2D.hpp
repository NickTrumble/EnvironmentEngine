#pragma once
#include <vector>
#include <string>

template<typename T>
class Grid2D {
public:
	Grid2D(int width, int height, const T& initialVal = T{}) :
		width(width), height(height),
		grid(checkedSize(width, height), initialVal) {
	}

	int getHeight() const;
	int getWidth() const;
	const T& getAt(int i, int j) const;
	const T& at(int i, int j) const;
	T& getAt(int i, int j);
	T& at(int i, int j);
	void setAt(int i, int j, T val);
	void fill(T val);
	size_t size() const;
	T* getGrid();
	bool inBounds(int i, int j) const;
	std::string toString() const;

private:
	const int width;
	const int height;

	std::vector<T> grid;

	static int checkedSize(int width, int height);
};

#include "Grid2D.tpp"
