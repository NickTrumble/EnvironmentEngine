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
		throw std::out_of_range("Grid coordinates out of bounds.");
	grid[j * width + i] = val;
}

template<typename T>
size_t Grid2D<T>::size() const {
	return grid.size();
}

template<typename T>
T* Grid2D<T>::getGrid() {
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

	for (int j = 0; j < height; j++) {
		for (int i = 0; i < width; i++) {
			output << at(i, j);
			output << " ";
		}
		output << "\n";
	}
	return output.str();
}

template<typename T>
int Grid2D<T>::checkedSize(int width, int height)
{
	if (width <= 0 || height <= 0)
		throw std::invalid_argument("Grid width and height must be greater than 0.");
	if (width > std::numeric_limits<int>::max() / height)
		throw std::invalid_argument("Grid dimensions too large.");

	return width * height;
}
