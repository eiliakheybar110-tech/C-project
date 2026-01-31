
#include "sheet.h"
#include <string.h>

void initSheet(Sheet *s, int r, int c) {
    s->rows = r;
    s->cols = c;
    for (int i=0;i<r;i++)
        for (int j=0;j<c;j++) {
            s->cells[i][j].value = 0;
            s->cells[i][j].error = 0;
            strcpy(s->cells[i][j].formula, "");
        }
}

Cell* getCell(Sheet *s, int row, int col) {
    if (row < 0 || col < 0 || row >= s->rows || col >= s->cols)
        return NULL;
    return &s->cells[row][col];
}
