#ifndef GRID_HPP
#define GRID_HPP

class Grid {
    private:
        int row, col;
        char** cell;

        public:
            Grid(int row, int col);
            ~Grid();

            char get(int row, int col) const;

            int getRowNum() const;
            int getColNum() const;

            // set the value of a given cell to the given value
            void set(int row, int col, char value);

            char** getRaw() const; // for requirement A for passing in a built array
};


#endif