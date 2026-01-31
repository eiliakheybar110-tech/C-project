
#include "fileio.h"
#include <stdio.h>

void saveSheet(Sheet *s, const char *filename) {
    FILE *f = fopen(filename, "w");
    for (int i=0;i<s->rows;i++)
        for (int j=0;j<s->cols;j++)
            fprintf(f, "%d %d %lf\n", i, j, s->cells[i][j].value);
    fclose(f);
}
