#include "Grid.hpp"
#include <iostream>

Grid::Grid(int row, int col)
    : row(row), col(col) {

        cell = new char*[row];

        for (int i = 0; i < row; i++) {
            cell[i] = new char[col];

            for (int j = 0; j < col; j++) {
                cell[i][j] = '.';
            }
        }
    }

    Grid::~Grid() {
        for (int i = 0; i < row; i++) {
            delete [] cell[i];
        }
        delete[] cell;
    }

    char Grid::get(int row, int col) const {
        if (row < 0 || row >= this->row || col < 0 || col >= this->col || col >= this->col) {
            throw std::out_of_range("out of bound inputs");
        }
        return cell[row][col];
    }

    int Grid::getRowNum() const {
        return row;
    }
    int Grid::getColNum() const {
        return col;
    }

    void Grid::set(int row, int col, char value) {
        if (row < 0 || row >= this->row || col < 0 || col >= this->col || col >= this->col) {
            throw std::out_of_range("out of bound inputs");
        }
        cell[row][col] = value;
    }

    char** Grid::getRaw() const {
        return cell;
    }
    