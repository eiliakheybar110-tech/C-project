
#ifndef FORMULA_H
#define FORMULA_H
#include "sheet.h"

void processInput(Sheet *s, char *input);
double evalExpression(Sheet *s, char *expr, int *err);

#endif
