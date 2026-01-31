
#ifndef SHEET_H
#define SHEET_H

typedef struct {
    char formula[128];
    double value;
    int error;
} Cell;

typedef struct {
    int rows;
    int cols;
    Cell cells[20][20];
} Sheet;

void initSheet(Sheet *s, int r, int c);
Cell* getCell(Sheet *s, int row, int col);

#endif
