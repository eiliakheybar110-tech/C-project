
#include "formula.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int colFromChar(char c) { return c - 'A'; }

void processInput(Sheet *s, char *input) {
    char cell[4];
    char expr[128];

    if (sscanf(input, "%3s = %[^\n]", cell, expr) != 2) {
        printf("Invalid input\n");
        return;
    }

    int row = cell[1] - '1';
    int col = colFromChar(cell[0]);

    Cell *c = getCell(s, row, col);
    if (!c) {
        printf("Invalid cell\n");
        return;
    }

    int err = 0;
    double val = evalExpression(s, expr, &err);
    if (err) {
        printf("Error in expression\n");
        return;
    }

    strcpy(c->formula, expr);
    c->value = val;
    printf("%s = %lf\n", cell, val);
}

double evalExpression(Sheet *s, char *expr, int *err) {
    // Very simplified: only numbers or sin(number)
    if (strncmp(expr, "sin(", 4) == 0) {
        double x = atof(expr + 4);
        return sin(x);
    }
    return atof(expr);
}
