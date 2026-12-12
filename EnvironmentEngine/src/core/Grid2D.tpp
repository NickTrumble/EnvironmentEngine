#include "Grid2D.hpp"
#include <stdexcept>
#include <sstream>

template<typename T>
const T& Grid2D<T>::getAt(int i, int j) const {
	if (!inBounds(i, j))
		throw std::out_of_range("Grid coordinates out of bounds");
	return grid[j * width + i];
}

template<typename T>
const T& Grid2D<T>::at(int i, int j) const {
	return grid[j * width + i];
}

template<typename T>
T& Grid2D<T>::getAt(int i, int j) {
	if (!inBounds(i, j))
		throw std::out_of_range("Grid coordinates out of bounds");
	return grid[j * width + i];
}

template<typename T>
T& Grid2D<T>::at(int i, int j) {
	return grid[j * width + i];
}


template<typename T>
int Grid2D<T>::getWidth() const {
	return width;
}

template<typename T>
int Grid2D<T>::getHeight() const {
	return height;
}

template<typename T>
void Grid2D<T>::setAt(int i, int j, T val) {
	if (!inBounds(i, j))
		throw std::out_of_range();
	grid[j * width + i] = val;
}

template<typename T>
size_t Grid2D<T>::size() const {
	return grid.size();
}

template<typename T>
T* Grid2D<T>::getGrid() const {
	return grid.data();
}

template<typename T>
bool Grid2D<T>::inBounds(int i, int j) const {
	return i >= 0 && i < width && j >= 0 && j < height;
}

template<typename T>
void Grid2D<T>::fill(T val) {
	for (int i = 0; i < width * height; i++)
		grid[i] = val;
}

template<typename T>
std::string Grid2D<T>::toString() const {
	std::ostringstream output;

	output << "Grid2D: \n";

	for (int i = 0; i < width; i++) {
		for (int j = 0; j < height; j++) {
			output << at(i, j);
			output << " ";
		}
		output << "\n";
	}
	return output.str();
}
